/* ===== 60020bd0  FUN_60020bd0  size=1508 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_60020bd0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulonglong *param_4,
            int param_5)

{
  short sVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulonglong *puVar8;
  undefined2 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  short sVar16;
  short sVar19;
  short sVar20;
  undefined8 uVar17;
  short sVar21;
  undefined8 uVar18;
  short sVar22;
  short sVar25;
  short sVar26;
  undefined8 uVar23;
  short sVar27;
  undefined8 uVar24;
  undefined8 uVar28;
  undefined2 uVar29;
  undefined8 uVar30;
  undefined2 uVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  
  iVar7 = 4;
  do {
    uVar14 = psllw(*param_3,4);
    uVar12 = psllw(*param_2,4);
    uVar23 = pmulhw(DAT_60056300,uVar12);
    uVar17 = pmulhw(DAT_600562f8,uVar14);
    sVar22 = (short)uVar23 - (short)DAT_600562e8;
    sVar25 = (short)((ulonglong)uVar23 >> 0x10) - (short)((ulonglong)DAT_600562e8 >> 0x10);
    sVar26 = (short)((ulonglong)uVar23 >> 0x20) - (short)((ulonglong)DAT_600562e8 >> 0x20);
    sVar27 = (short)((ulonglong)uVar23 >> 0x30) - (short)((ulonglong)DAT_600562e8 >> 0x30);
    sVar16 = (short)uVar17 - (short)DAT_600562e0;
    sVar19 = (short)((ulonglong)uVar17 >> 0x10) - (short)((ulonglong)DAT_600562e0 >> 0x10);
    sVar20 = (short)((ulonglong)uVar17 >> 0x20) - (short)((ulonglong)DAT_600562e0 >> 0x20);
    sVar21 = (short)((ulonglong)uVar17 >> 0x30) - (short)((ulonglong)DAT_600562e0 >> 0x30);
    uVar17 = pmaddwd(CONCAT44(CONCAT22((short)((ulonglong)uVar12 >> 0x10),
                                       (short)((ulonglong)uVar14 >> 0x10)),
                              CONCAT22((short)uVar12,(short)uVar14)),DAT_600562f0);
    uVar12 = pmaddwd(CONCAT26((short)((ulonglong)uVar12 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar14 >> 0x30),
                                       CONCAT22((short)((ulonglong)uVar12 >> 0x20),
                                                (short)((ulonglong)uVar14 >> 0x20)))),DAT_600562f0);
    iVar6 = (int)((ulonglong)DAT_600562d8 >> 0x20);
    uVar30 = CONCAT44(CONCAT22(sVar25,sVar25),CONCAT22(sVar22,sVar22));
    uVar32 = CONCAT44(CONCAT22(sVar19,sVar19),CONCAT22(sVar16,sVar16));
    uVar14 = CONCAT44((int)((ulonglong)uVar17 >> 0x20) - iVar6 >> 0xc,
                      (int)uVar17 - (int)DAT_600562d8 >> 0xc);
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20) - iVar6 >> 0xc,
                      (int)uVar12 - (int)DAT_600562d8 >> 0xc);
    uVar24 = CONCAT26(sVar27,CONCAT24(sVar27,CONCAT22(sVar26,sVar26)));
    uVar18 = CONCAT26(sVar21,CONCAT24(sVar21,CONCAT22(sVar20,sVar20)));
    uVar14 = packssdw(uVar14,uVar14);
    uVar12 = packssdw(uVar12,uVar12);
    uVar9 = (undefined2)((ulonglong)uVar14 >> 0x10);
    uVar28 = CONCAT44(CONCAT22(uVar9,uVar9),CONCAT22((short)uVar14,(short)uVar14));
    uVar9 = (undefined2)((ulonglong)uVar12 >> 0x10);
    uVar17 = CONCAT44(CONCAT22(uVar9,uVar9),CONCAT22((short)uVar12,(short)uVar12));
    uVar12 = *param_1;
    uVar23 = paddsw(uVar32,uVar12);
    uVar14 = paddsw(uVar30,uVar12);
    uVar12 = psubsw(uVar12,uVar28);
    sVar16 = (short)uVar23;
    sVar19 = (short)((ulonglong)uVar23 >> 0x10);
    cVar3 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) - (0xff < sVar19);
    uVar29 = CONCAT11(cVar3,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 - (0xff < sVar16));
    sVar20 = (short)((ulonglong)uVar23 >> 0x20);
    sVar25 = (short)((ulonglong)uVar23 >> 0x30);
    sVar16 = (short)uVar14;
    sVar19 = (short)((ulonglong)uVar14 >> 0x10);
    cVar4 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar19);
    uVar9 = CONCAT11(cVar4,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar14 - (0xff < sVar16));
    sVar21 = (short)((ulonglong)uVar14 >> 0x20);
    sVar26 = (short)((ulonglong)uVar14 >> 0x30);
    sVar16 = (short)uVar12;
    sVar19 = (short)((ulonglong)uVar12 >> 0x10);
    sVar22 = (short)((ulonglong)uVar12 >> 0x20);
    sVar27 = (short)((ulonglong)uVar12 >> 0x30);
    uVar10 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar25) *
                                                                                    (sVar25 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar23 >> 0x30) - (0xff < sVar25)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar20) * (sVar20 < 0x100) *
                                                  (char)((ulonglong)uVar23 >> 0x20) -
                                                  (0xff < sVar20)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar29)) >> 0x10),uVar29) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar26) *
                                                                                    (sVar26 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar26)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar21) * (sVar21 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar21)) << 0x20) >> 0x18),
                                      CONCAT12(cVar4,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar11 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar27) *
                                                                             (sVar27 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar12 >> 0x30)
                                                                            - (0xff < sVar27)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar22) * (sVar22 < 0x100) *
                                                      (char)((ulonglong)uVar12 >> 0x20) -
                                                      (0xff < sVar22)) << 0x20) >> 0x18),
                               (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) -
                               (0xff < sVar19)),
                      (ushort)(byte)((0 < sVar16) * (sVar16 < 0x100) * (char)uVar12 -
                                    (0xff < sVar16)));
    uVar33 = (uVar10 | uVar11 << 8) & _DAT_600562d0;
    uVar10 = (uVar11 | uVar15 << 8) & _DAT_600562c8 | (uVar15 | uVar10 >> 8) & _DAT_600562d0;
    *param_4 = (uVar33 << 0x10 | uVar33) & _DAT_600562c0 | (uVar10 & 0xffffffff) << 0x10;
    uVar12 = param_1[1];
    uVar23 = paddsw(uVar24,uVar12);
    uVar14 = paddsw(uVar18,uVar12);
    uVar12 = psubsw(uVar12,uVar17);
    sVar16 = (short)uVar23;
    sVar20 = (short)((ulonglong)uVar23 >> 0x10);
    sVar22 = (short)((ulonglong)uVar23 >> 0x20);
    sVar27 = (short)((ulonglong)uVar23 >> 0x30);
    sVar19 = (short)uVar14;
    sVar21 = (short)((ulonglong)uVar14 >> 0x10);
    cVar3 = (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar21);
    uVar9 = CONCAT11(cVar3,(0 < sVar19) * (sVar19 < 0x100) * (char)uVar14 - (0xff < sVar19));
    sVar25 = (short)((ulonglong)uVar14 >> 0x20);
    sVar1 = (short)((ulonglong)uVar14 >> 0x30);
    sVar19 = (short)uVar12;
    sVar21 = (short)((ulonglong)uVar12 >> 0x10);
    sVar26 = (short)((ulonglong)uVar12 >> 0x20);
    sVar2 = (short)((ulonglong)uVar12 >> 0x30);
    uVar11 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar27) *
                                                                             (sVar27 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar23 >> 0x30)
                                                                            - (0xff < sVar27)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar22) * (sVar22 < 0x100) *
                                                      (char)((ulonglong)uVar23 >> 0x20) -
                                                      (0xff < sVar22)) << 0x20) >> 0x18),
                               (0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) -
                               (0xff < sVar20)),
                      (ushort)(byte)((0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 -
                                    (0xff < sVar16)));
    uVar13 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar1) *
                                                                                    (sVar1 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar1)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar25) * (sVar25 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar25)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar2) *
                                                                             (sVar2 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar12 >> 0x30)
                                                                            - (0xff < sVar2)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar26) * (sVar26 < 0x100) *
                                                      (char)((ulonglong)uVar12 >> 0x20) -
                                                      (0xff < sVar26)) << 0x20) >> 0x18),
                               (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) -
                               (0xff < sVar21)),
                      (ushort)(byte)((0 < sVar19) * (sVar19 < 0x100) * (char)uVar12 -
                                    (0xff < sVar19)));
    uVar33 = (uVar15 | uVar11 << 8) & _DAT_600562c8;
    uVar15 = ((uVar11 | uVar13 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar13 | uVar15 << 8) & _DAT_600562d0;
    uVar11 = (uVar33 | uVar33 >> 0x10) & _DAT_600562c0;
    param_4[1] = uVar10 >> 0x20 | uVar15 << 0x20;
    param_4[2] = (uVar15 >> 0x20) << 0x10 | uVar11;
    puVar8 = (ulonglong *)((int)param_4 + param_5);
    uVar12 = param_1[2];
    uVar23 = paddsw(uVar32,uVar12);
    uVar14 = paddsw(uVar30,uVar12);
    uVar12 = psubsw(uVar12,uVar28);
    sVar16 = (short)uVar23;
    sVar19 = (short)((ulonglong)uVar23 >> 0x10);
    cVar3 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) - (0xff < sVar19);
    uVar31 = CONCAT11(cVar3,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 - (0xff < sVar16));
    sVar20 = (short)((ulonglong)uVar23 >> 0x20);
    sVar22 = (short)((ulonglong)uVar23 >> 0x30);
    sVar16 = (short)uVar14;
    sVar19 = (short)((ulonglong)uVar14 >> 0x10);
    cVar4 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar19);
    uVar29 = CONCAT11(cVar4,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar14 - (0xff < sVar16));
    sVar21 = (short)((ulonglong)uVar14 >> 0x20);
    sVar25 = (short)((ulonglong)uVar14 >> 0x30);
    sVar16 = (short)uVar12;
    sVar19 = (short)((ulonglong)uVar12 >> 0x10);
    cVar5 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) - (0xff < sVar19);
    uVar9 = CONCAT11(cVar5,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar12 - (0xff < sVar16));
    sVar16 = (short)((ulonglong)uVar12 >> 0x20);
    sVar19 = (short)((ulonglong)uVar12 >> 0x30);
    uVar10 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar22) *
                                                                                    (sVar22 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar23 >> 0x30) - (0xff < sVar22)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar20) * (sVar20 < 0x100) *
                                                  (char)((ulonglong)uVar23 >> 0x20) -
                                                  (0xff < sVar20)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar31)) >> 0x10),uVar31) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar25) *
                                                                                    (sVar25 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar25)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar21) * (sVar21 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar21)) << 0x20) >> 0x18),
                                      CONCAT12(cVar4,uVar29)) >> 0x10),uVar29) & 0xffffffff00ff00ff;
    uVar11 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar19) *
                                                                                    (sVar19 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar12 >> 0x30) - (0xff < sVar19)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar16) * (sVar16 < 0x100) *
                                                  (char)((ulonglong)uVar12 >> 0x20) -
                                                  (0xff < sVar16)) << 0x20) >> 0x18),
                                      CONCAT12(cVar5,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar33 = (uVar10 | uVar11 << 8) & _DAT_600562d0;
    uVar10 = (uVar11 | uVar15 << 8) & _DAT_600562c8 | (uVar15 | uVar10 >> 8) & _DAT_600562d0;
    *puVar8 = (uVar33 << 0x10 | uVar33) & _DAT_600562c0 | (uVar10 & 0xffffffff) << 0x10;
    uVar12 = param_1[3];
    uVar23 = paddsw(uVar24,uVar12);
    uVar14 = paddsw(uVar18,uVar12);
    uVar12 = psubsw(uVar12,uVar17);
    sVar16 = (short)uVar23;
    sVar20 = (short)((ulonglong)uVar23 >> 0x10);
    sVar22 = (short)((ulonglong)uVar23 >> 0x20);
    sVar27 = (short)((ulonglong)uVar23 >> 0x30);
    sVar19 = (short)uVar14;
    sVar21 = (short)((ulonglong)uVar14 >> 0x10);
    cVar3 = (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar21);
    uVar9 = CONCAT11(cVar3,(0 < sVar19) * (sVar19 < 0x100) * (char)uVar14 - (0xff < sVar19));
    sVar25 = (short)((ulonglong)uVar14 >> 0x20);
    sVar1 = (short)((ulonglong)uVar14 >> 0x30);
    sVar19 = (short)uVar12;
    sVar21 = (short)((ulonglong)uVar12 >> 0x10);
    sVar26 = (short)((ulonglong)uVar12 >> 0x20);
    sVar2 = (short)((ulonglong)uVar12 >> 0x30);
    uVar11 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar27) *
                                                                             (sVar27 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar23 >> 0x30)
                                                                            - (0xff < sVar27)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar22) * (sVar22 < 0x100) *
                                                      (char)((ulonglong)uVar23 >> 0x20) -
                                                      (0xff < sVar22)) << 0x20) >> 0x18),
                               (0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) -
                               (0xff < sVar20)),
                      (ushort)(byte)((0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 -
                                    (0xff < sVar16)));
    uVar13 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar1) *
                                                                                    (sVar1 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar1)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar25) * (sVar25 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar25)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar2) *
                                                                             (sVar2 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar12 >> 0x30)
                                                                            - (0xff < sVar2)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar26) * (sVar26 < 0x100) *
                                                      (char)((ulonglong)uVar12 >> 0x20) -
                                                      (0xff < sVar26)) << 0x20) >> 0x18),
                               (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) -
                               (0xff < sVar21)),
                      (ushort)(byte)((0 < sVar19) * (sVar19 < 0x100) * (char)uVar12 -
                                    (0xff < sVar19)));
    uVar33 = (uVar15 | uVar11 << 8) & _DAT_600562c8;
    uVar15 = ((uVar11 | uVar13 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar13 | uVar15 << 8) & _DAT_600562d0;
    uVar11 = (uVar33 | uVar33 >> 0x10) & _DAT_600562c0;
    puVar8[1] = uVar10 >> 0x20 | uVar15 << 0x20;
    puVar8[2] = (uVar15 >> 0x20) << 0x10 | uVar11;
    uVar14 = psllw(param_3[1],4);
    uVar12 = psllw(param_2[1],4);
    uVar23 = pmulhw(DAT_60056300,uVar12);
    uVar17 = pmulhw(DAT_600562f8,uVar14);
    sVar22 = (short)uVar23 - (short)DAT_600562e8;
    sVar25 = (short)((ulonglong)uVar23 >> 0x10) - (short)((ulonglong)DAT_600562e8 >> 0x10);
    sVar26 = (short)((ulonglong)uVar23 >> 0x20) - (short)((ulonglong)DAT_600562e8 >> 0x20);
    sVar27 = (short)((ulonglong)uVar23 >> 0x30) - (short)((ulonglong)DAT_600562e8 >> 0x30);
    sVar16 = (short)uVar17 - (short)DAT_600562e0;
    sVar19 = (short)((ulonglong)uVar17 >> 0x10) - (short)((ulonglong)DAT_600562e0 >> 0x10);
    sVar20 = (short)((ulonglong)uVar17 >> 0x20) - (short)((ulonglong)DAT_600562e0 >> 0x20);
    sVar21 = (short)((ulonglong)uVar17 >> 0x30) - (short)((ulonglong)DAT_600562e0 >> 0x30);
    uVar17 = pmaddwd(CONCAT44(CONCAT22((short)((ulonglong)uVar12 >> 0x10),
                                       (short)((ulonglong)uVar14 >> 0x10)),
                              CONCAT22((short)uVar12,(short)uVar14)),DAT_600562f0);
    uVar12 = pmaddwd(CONCAT26((short)((ulonglong)uVar12 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar14 >> 0x30),
                                       CONCAT22((short)((ulonglong)uVar12 >> 0x20),
                                                (short)((ulonglong)uVar14 >> 0x20)))),DAT_600562f0);
    iVar6 = (int)((ulonglong)DAT_600562d8 >> 0x20);
    uVar30 = CONCAT44(CONCAT22(sVar25,sVar25),CONCAT22(sVar22,sVar22));
    uVar32 = CONCAT44(CONCAT22(sVar19,sVar19),CONCAT22(sVar16,sVar16));
    uVar14 = CONCAT44((int)((ulonglong)uVar17 >> 0x20) - iVar6 >> 0xc,
                      (int)uVar17 - (int)DAT_600562d8 >> 0xc);
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20) - iVar6 >> 0xc,
                      (int)uVar12 - (int)DAT_600562d8 >> 0xc);
    uVar24 = CONCAT26(sVar27,CONCAT24(sVar27,CONCAT22(sVar26,sVar26)));
    uVar18 = CONCAT26(sVar21,CONCAT24(sVar21,CONCAT22(sVar20,sVar20)));
    uVar14 = packssdw(uVar14,uVar14);
    uVar12 = packssdw(uVar12,uVar12);
    uVar9 = (undefined2)((ulonglong)uVar14 >> 0x10);
    uVar28 = CONCAT44(CONCAT22(uVar9,uVar9),CONCAT22((short)uVar14,(short)uVar14));
    uVar9 = (undefined2)((ulonglong)uVar12 >> 0x10);
    uVar17 = CONCAT44(CONCAT22(uVar9,uVar9),CONCAT22((short)uVar12,(short)uVar12));
    uVar12 = param_1[0x10];
    uVar23 = paddsw(uVar32,uVar12);
    uVar14 = paddsw(uVar30,uVar12);
    uVar12 = psubsw(uVar12,uVar28);
    sVar16 = (short)uVar23;
    sVar19 = (short)((ulonglong)uVar23 >> 0x10);
    cVar3 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) - (0xff < sVar19);
    uVar29 = CONCAT11(cVar3,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 - (0xff < sVar16));
    sVar20 = (short)((ulonglong)uVar23 >> 0x20);
    sVar25 = (short)((ulonglong)uVar23 >> 0x30);
    sVar16 = (short)uVar14;
    sVar19 = (short)((ulonglong)uVar14 >> 0x10);
    cVar4 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar19);
    uVar9 = CONCAT11(cVar4,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar14 - (0xff < sVar16));
    sVar21 = (short)((ulonglong)uVar14 >> 0x20);
    sVar26 = (short)((ulonglong)uVar14 >> 0x30);
    sVar16 = (short)uVar12;
    sVar19 = (short)((ulonglong)uVar12 >> 0x10);
    sVar22 = (short)((ulonglong)uVar12 >> 0x20);
    sVar27 = (short)((ulonglong)uVar12 >> 0x30);
    uVar10 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar25) *
                                                                                    (sVar25 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar23 >> 0x30) - (0xff < sVar25)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar20) * (sVar20 < 0x100) *
                                                  (char)((ulonglong)uVar23 >> 0x20) -
                                                  (0xff < sVar20)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar29)) >> 0x10),uVar29) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar26) *
                                                                                    (sVar26 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar26)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar21) * (sVar21 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar21)) << 0x20) >> 0x18),
                                      CONCAT12(cVar4,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar11 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar27) *
                                                                             (sVar27 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar12 >> 0x30)
                                                                            - (0xff < sVar27)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar22) * (sVar22 < 0x100) *
                                                      (char)((ulonglong)uVar12 >> 0x20) -
                                                      (0xff < sVar22)) << 0x20) >> 0x18),
                               (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) -
                               (0xff < sVar19)),
                      (ushort)(byte)((0 < sVar16) * (sVar16 < 0x100) * (char)uVar12 -
                                    (0xff < sVar16)));
    uVar33 = (uVar10 | uVar11 << 8) & _DAT_600562d0;
    uVar10 = (uVar11 | uVar15 << 8) & _DAT_600562c8 | (uVar15 | uVar10 >> 8) & _DAT_600562d0;
    *(ulonglong *)((int)puVar8 + (0x18 - param_5)) =
         (uVar33 << 0x10 | uVar33) & _DAT_600562c0 | (uVar10 & 0xffffffff) << 0x10;
    uVar12 = param_1[0x11];
    uVar23 = paddsw(uVar24,uVar12);
    uVar14 = paddsw(uVar18,uVar12);
    uVar12 = psubsw(uVar12,uVar17);
    sVar16 = (short)uVar23;
    sVar20 = (short)((ulonglong)uVar23 >> 0x10);
    sVar22 = (short)((ulonglong)uVar23 >> 0x20);
    sVar27 = (short)((ulonglong)uVar23 >> 0x30);
    sVar19 = (short)uVar14;
    sVar21 = (short)((ulonglong)uVar14 >> 0x10);
    cVar3 = (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar21);
    uVar9 = CONCAT11(cVar3,(0 < sVar19) * (sVar19 < 0x100) * (char)uVar14 - (0xff < sVar19));
    sVar25 = (short)((ulonglong)uVar14 >> 0x20);
    sVar1 = (short)((ulonglong)uVar14 >> 0x30);
    sVar19 = (short)uVar12;
    sVar21 = (short)((ulonglong)uVar12 >> 0x10);
    sVar26 = (short)((ulonglong)uVar12 >> 0x20);
    sVar2 = (short)((ulonglong)uVar12 >> 0x30);
    uVar11 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar27) *
                                                                             (sVar27 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar23 >> 0x30)
                                                                            - (0xff < sVar27)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar22) * (sVar22 < 0x100) *
                                                      (char)((ulonglong)uVar23 >> 0x20) -
                                                      (0xff < sVar22)) << 0x20) >> 0x18),
                               (0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) -
                               (0xff < sVar20)),
                      (ushort)(byte)((0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 -
                                    (0xff < sVar16)));
    uVar13 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar1) *
                                                                                    (sVar1 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar1)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar25) * (sVar25 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar25)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar2) *
                                                                             (sVar2 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar12 >> 0x30)
                                                                            - (0xff < sVar2)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar26) * (sVar26 < 0x100) *
                                                      (char)((ulonglong)uVar12 >> 0x20) -
                                                      (0xff < sVar26)) << 0x20) >> 0x18),
                               (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) -
                               (0xff < sVar21)),
                      (ushort)(byte)((0 < sVar19) * (sVar19 < 0x100) * (char)uVar12 -
                                    (0xff < sVar19)));
    uVar33 = (uVar15 | uVar11 << 8) & _DAT_600562c8;
    uVar15 = ((uVar11 | uVar13 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar13 | uVar15 << 8) & _DAT_600562d0;
    uVar11 = (uVar33 | uVar33 >> 0x10) & _DAT_600562c0;
    *(ulonglong *)((int)puVar8 + (0x20 - param_5)) = uVar10 >> 0x20 | uVar15 << 0x20;
    *(ulonglong *)((int)puVar8 + (0x28 - param_5)) = (uVar15 >> 0x20) << 0x10 | uVar11;
    param_2 = param_2 + 2;
    param_3 = param_3 + 2;
    uVar12 = param_1[0x12];
    uVar23 = paddsw(uVar32,uVar12);
    uVar14 = paddsw(uVar30,uVar12);
    uVar12 = psubsw(uVar12,uVar28);
    sVar16 = (short)uVar23;
    sVar19 = (short)((ulonglong)uVar23 >> 0x10);
    cVar3 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) - (0xff < sVar19);
    uVar31 = CONCAT11(cVar3,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 - (0xff < sVar16));
    sVar20 = (short)((ulonglong)uVar23 >> 0x20);
    sVar22 = (short)((ulonglong)uVar23 >> 0x30);
    sVar16 = (short)uVar14;
    sVar19 = (short)((ulonglong)uVar14 >> 0x10);
    cVar4 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar19);
    uVar29 = CONCAT11(cVar4,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar14 - (0xff < sVar16));
    sVar21 = (short)((ulonglong)uVar14 >> 0x20);
    sVar25 = (short)((ulonglong)uVar14 >> 0x30);
    sVar16 = (short)uVar12;
    sVar19 = (short)((ulonglong)uVar12 >> 0x10);
    cVar5 = (0 < sVar19) * (sVar19 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) - (0xff < sVar19);
    uVar9 = CONCAT11(cVar5,(0 < sVar16) * (sVar16 < 0x100) * (char)uVar12 - (0xff < sVar16));
    sVar16 = (short)((ulonglong)uVar12 >> 0x20);
    sVar19 = (short)((ulonglong)uVar12 >> 0x30);
    uVar10 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar22) *
                                                                                    (sVar22 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar23 >> 0x30) - (0xff < sVar22)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar20) * (sVar20 < 0x100) *
                                                  (char)((ulonglong)uVar23 >> 0x20) -
                                                  (0xff < sVar20)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar31)) >> 0x10),uVar31) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar25) *
                                                                                    (sVar25 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar25)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar21) * (sVar21 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar21)) << 0x20) >> 0x18),
                                      CONCAT12(cVar4,uVar29)) >> 0x10),uVar29) & 0xffffffff00ff00ff;
    uVar11 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar19) *
                                                                                    (sVar19 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar12 >> 0x30) - (0xff < sVar19)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar16) * (sVar16 < 0x100) *
                                                  (char)((ulonglong)uVar12 >> 0x20) -
                                                  (0xff < sVar16)) << 0x20) >> 0x18),
                                      CONCAT12(cVar5,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar33 = (uVar10 | uVar11 << 8) & _DAT_600562d0;
    uVar10 = (uVar11 | uVar15 << 8) & _DAT_600562c8 | (uVar15 | uVar10 >> 8) & _DAT_600562d0;
    puVar8[3] = (uVar33 << 0x10 | uVar33) & _DAT_600562c0 | (uVar10 & 0xffffffff) << 0x10;
    uVar12 = param_1[0x13];
    uVar23 = paddsw(uVar24,uVar12);
    uVar14 = paddsw(uVar18,uVar12);
    uVar12 = psubsw(uVar12,uVar17);
    sVar16 = (short)uVar23;
    sVar20 = (short)((ulonglong)uVar23 >> 0x10);
    sVar22 = (short)((ulonglong)uVar23 >> 0x20);
    sVar27 = (short)((ulonglong)uVar23 >> 0x30);
    sVar19 = (short)uVar14;
    sVar21 = (short)((ulonglong)uVar14 >> 0x10);
    cVar3 = (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar14 >> 0x10) - (0xff < sVar21);
    uVar9 = CONCAT11(cVar3,(0 < sVar19) * (sVar19 < 0x100) * (char)uVar14 - (0xff < sVar19));
    sVar25 = (short)((ulonglong)uVar14 >> 0x20);
    sVar1 = (short)((ulonglong)uVar14 >> 0x30);
    sVar19 = (short)uVar12;
    sVar21 = (short)((ulonglong)uVar12 >> 0x10);
    sVar26 = (short)((ulonglong)uVar12 >> 0x20);
    sVar2 = (short)((ulonglong)uVar12 >> 0x30);
    uVar11 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar27) *
                                                                             (sVar27 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar23 >> 0x30)
                                                                            - (0xff < sVar27)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar22) * (sVar22 < 0x100) *
                                                      (char)((ulonglong)uVar23 >> 0x20) -
                                                      (0xff < sVar22)) << 0x20) >> 0x18),
                               (0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar23 >> 0x10) -
                               (0xff < sVar20)),
                      (ushort)(byte)((0 < sVar16) * (sVar16 < 0x100) * (char)uVar23 -
                                    (0xff < sVar16)));
    uVar13 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar1) *
                                                                                    (sVar1 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar14 >> 0x30) - (0xff < sVar1)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar25) * (sVar25 < 0x100) *
                                                  (char)((ulonglong)uVar14 >> 0x20) -
                                                  (0xff < sVar25)) << 0x20) >> 0x18),
                                      CONCAT12(cVar3,uVar9)) >> 0x10),uVar9) & 0xffffffff00ff00ff;
    uVar15 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar2) *
                                                                             (sVar2 < 0x100) *
                                                                             (char)((ulonglong)
                                                                                    uVar12 >> 0x30)
                                                                            - (0xff < sVar2)) <<
                                                              0x30) >> 0x28),
                                                      (0 < sVar26) * (sVar26 < 0x100) *
                                                      (char)((ulonglong)uVar12 >> 0x20) -
                                                      (0xff < sVar26)) << 0x20) >> 0x18),
                               (0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar12 >> 0x10) -
                               (0xff < sVar21)),
                      (ushort)(byte)((0 < sVar19) * (sVar19 < 0x100) * (char)uVar12 -
                                    (0xff < sVar19)));
    uVar33 = (uVar15 | uVar11 << 8) & _DAT_600562c8;
    uVar15 = ((uVar11 | uVar13 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar13 | uVar15 << 8) & _DAT_600562d0;
    uVar11 = (uVar33 | uVar33 >> 0x10) & _DAT_600562c0;
    puVar8[4] = uVar10 >> 0x20 | uVar15 << 0x20;
    puVar8[5] = (uVar15 >> 0x20) << 0x10 | uVar11;
    param_1 = param_1 + 4;
    param_4 = (ulonglong *)((int)puVar8 + param_5);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}



/* ===== 60021240  FUN_60021240  size=1508 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_60021240(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulonglong *param_4,
            int param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulonglong *puVar6;
  undefined2 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  short sVar10;
  short sVar13;
  short sVar14;
  undefined8 uVar11;
  short sVar15;
  ulonglong uVar12;
  short sVar16;
  short sVar17;
  short sVar20;
  short sVar22;
  undefined8 uVar18;
  short sVar21;
  short sVar23;
  ulonglong uVar19;
  short sVar24;
  short sVar26;
  short sVar27;
  undefined8 uVar25;
  short sVar28;
  short sVar29;
  short sVar31;
  short sVar32;
  undefined8 uVar30;
  short sVar33;
  undefined2 uVar34;
  undefined2 uVar35;
  undefined8 uVar36;
  ulonglong uVar37;
  undefined8 uVar38;
  
  iVar5 = 4;
  do {
    uVar18 = psllw(*param_3,4);
    uVar11 = psllw(*param_2,4);
    uVar30 = pmulhw(DAT_60056300,uVar11);
    uVar25 = pmulhw(DAT_600562f8,uVar18);
    sVar29 = (short)uVar30 - (short)DAT_600562e8;
    sVar31 = (short)((ulonglong)uVar30 >> 0x10) - (short)((ulonglong)DAT_600562e8 >> 0x10);
    sVar32 = (short)((ulonglong)uVar30 >> 0x20) - (short)((ulonglong)DAT_600562e8 >> 0x20);
    sVar33 = (short)((ulonglong)uVar30 >> 0x30) - (short)((ulonglong)DAT_600562e8 >> 0x30);
    sVar24 = (short)uVar25 - (short)DAT_600562e0;
    sVar26 = (short)((ulonglong)uVar25 >> 0x10) - (short)((ulonglong)DAT_600562e0 >> 0x10);
    sVar27 = (short)((ulonglong)uVar25 >> 0x20) - (short)((ulonglong)DAT_600562e0 >> 0x20);
    sVar28 = (short)((ulonglong)uVar25 >> 0x30) - (short)((ulonglong)DAT_600562e0 >> 0x30);
    uVar25 = pmaddwd(CONCAT44(CONCAT22((short)((ulonglong)uVar11 >> 0x10),
                                       (short)((ulonglong)uVar18 >> 0x10)),
                              CONCAT22((short)uVar11,(short)uVar18)),DAT_600562f0);
    uVar11 = pmaddwd(CONCAT26((short)((ulonglong)uVar11 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar18 >> 0x30),
                                       CONCAT22((short)((ulonglong)uVar11 >> 0x20),
                                                (short)((ulonglong)uVar18 >> 0x20)))),DAT_600562f0);
    uVar38 = CONCAT44(CONCAT22(sVar31,sVar31),CONCAT22(sVar29,sVar29));
    uVar30 = CONCAT44(CONCAT22(sVar26,sVar26),CONCAT22(sVar24,sVar24));
    iVar4 = (int)((ulonglong)DAT_600562d8 >> 0x20);
    uVar18 = CONCAT44((int)((ulonglong)uVar25 >> 0x20) - iVar4 >> 0xc,
                      (int)uVar25 - (int)DAT_600562d8 >> 0xc);
    uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20) - iVar4 >> 0xc,
                      (int)uVar11 - (int)DAT_600562d8 >> 0xc);
    uVar18 = packssdw(uVar18,uVar18);
    uVar11 = packssdw(uVar11,uVar11);
    uVar7 = (undefined2)((ulonglong)uVar18 >> 0x10);
    uVar18 = CONCAT44(CONCAT22(uVar7,uVar7),CONCAT22((short)uVar18,(short)uVar18));
    sVar20 = (short)((ulonglong)uVar11 >> 0x10);
    sVar16 = (short)uVar11;
    uVar11 = *param_1;
    uVar36 = paddsw(uVar38,uVar11);
    uVar25 = paddsw(uVar30,uVar11);
    uVar11 = psubsw(uVar11,uVar18);
    sVar24 = (short)uVar36;
    sVar26 = (short)((ulonglong)uVar36 >> 0x10);
    cVar1 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar36 >> 0x10) - (0xff < sVar26);
    uVar34 = CONCAT11(cVar1,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar36 - (0xff < sVar24));
    sVar29 = (short)((ulonglong)uVar36 >> 0x20);
    sVar13 = (short)((ulonglong)uVar36 >> 0x30);
    sVar24 = (short)uVar25;
    sVar26 = (short)((ulonglong)uVar25 >> 0x10);
    cVar2 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar25 >> 0x10) - (0xff < sVar26);
    uVar7 = CONCAT11(cVar2,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar25 - (0xff < sVar24));
    sVar31 = (short)((ulonglong)uVar25 >> 0x20);
    sVar14 = (short)((ulonglong)uVar25 >> 0x30);
    sVar24 = (short)uVar11;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    sVar10 = (short)((ulonglong)uVar11 >> 0x20);
    sVar15 = (short)((ulonglong)uVar11 >> 0x30);
    uVar8 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar13) *
                                                                                   (sVar13 < 0x100)
                                                                                   * (char)((
                                                  ulonglong)uVar36 >> 0x30) - (0xff < sVar13)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar29) * (sVar29 < 0x100) *
                                                  (char)((ulonglong)uVar36 >> 0x20) -
                                                  (0xff < sVar29)) << 0x20) >> 0x18),
                                     CONCAT12(cVar1,uVar34)) >> 0x10),uVar34) & 0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar14) *
                                                                                    (sVar14 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar25 >> 0x30) - (0xff < sVar14)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar31) * (sVar31 < 0x100) *
                                                  (char)((ulonglong)uVar25 >> 0x20) -
                                                  (0xff < sVar31)) << 0x20) >> 0x18),
                                      CONCAT12(cVar2,uVar7)) >> 0x10),uVar7) & 0xffffffff00ff00ff;
    uVar9 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar15) *
                                                                            (sVar15 < 0x100) *
                                                                            (char)((ulonglong)uVar11
                                                                                  >> 0x30) -
                                                                           (0xff < sVar15)) << 0x30)
                                                            >> 0x28),
                                                     (0 < sVar10) * (sVar10 < 0x100) *
                                                     (char)((ulonglong)uVar11 >> 0x20) -
                                                     (0xff < sVar10)) << 0x20) >> 0x18),
                              (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar11 >> 0x10) -
                              (0xff < sVar26)),
                     (ushort)(byte)((0 < sVar24) * (sVar24 < 0x100) * (char)uVar11 - (0xff < sVar24)
                                   ));
    uVar37 = (uVar8 | uVar9 << 8) & _DAT_600562d0;
    uVar8 = (uVar9 | uVar19 << 8) & _DAT_600562c8 | (uVar19 | uVar8 >> 8) & _DAT_600562d0;
    *param_4 = (uVar37 << 0x10 | uVar37) & _DAT_600562c0 | (uVar8 & 0xffffffff) << 0x10;
    uVar11 = param_1[1];
    sVar24 = (short)uVar11;
    sVar17 = sVar27 + sVar24;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    sVar21 = sVar27 + sVar26;
    sVar29 = (short)((ulonglong)uVar11 >> 0x20);
    sVar22 = sVar28 + sVar29;
    sVar31 = (short)((ulonglong)uVar11 >> 0x30);
    sVar23 = sVar28 + sVar31;
    sVar10 = sVar32 + sVar24;
    sVar13 = sVar32 + sVar26;
    sVar14 = sVar33 + sVar29;
    sVar15 = sVar33 + sVar31;
    sVar24 = sVar24 - sVar16;
    sVar26 = sVar26 - sVar16;
    sVar29 = sVar29 - sVar20;
    sVar31 = sVar31 - sVar20;
    cVar1 = (0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13);
    uVar7 = CONCAT11(cVar1,(0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10));
    uVar9 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar23) *
                                                                            (sVar23 < 0x100) *
                                                                            (char)sVar23 -
                                                                           (0xff < sVar23)) << 0x30)
                                                            >> 0x28),
                                                     (0 < sVar22) * (sVar22 < 0x100) * (char)sVar22
                                                     - (0xff < sVar22)) << 0x20) >> 0x18),
                              (0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 - (0xff < sVar21)),
                     (ushort)(byte)((0 < sVar17) * (sVar17 < 0x100) * (char)sVar17 - (0xff < sVar17)
                                   ));
    uVar12 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar15) *
                                                                                    (sVar15 < 0x100)
                                                                                    * (char)sVar15 -
                                                                                   (0xff < sVar15))
                                                                     << 0x30) >> 0x28),
                                                             (0 < sVar14) * (sVar14 < 0x100) *
                                                             (char)sVar14 - (0xff < sVar14)) << 0x20
                                            ) >> 0x18),CONCAT12(cVar1,uVar7)) >> 0x10),uVar7) &
             0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar31) *
                                                                             (sVar31 < 0x100) *
                                                                             (char)sVar31 -
                                                                            (0xff < sVar31)) << 0x30
                                                              ) >> 0x28),
                                                      (0 < sVar29) * (sVar29 < 0x100) * (char)sVar29
                                                      - (0xff < sVar29)) << 0x20) >> 0x18),
                               (0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26)),
                      (ushort)(byte)((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 -
                                    (0xff < sVar24)));
    uVar37 = (uVar19 | uVar9 << 8) & _DAT_600562c8;
    uVar19 = ((uVar9 | uVar12 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar12 | uVar19 << 8) & _DAT_600562d0;
    uVar9 = (uVar37 | uVar37 >> 0x10) & _DAT_600562c0;
    param_4[1] = uVar8 >> 0x20 | uVar19 << 0x20;
    param_4[2] = (uVar19 >> 0x20) << 0x10 | uVar9;
    puVar6 = (ulonglong *)((int)param_4 + param_5);
    uVar11 = param_1[2];
    uVar38 = paddsw(uVar38,uVar11);
    uVar25 = paddsw(uVar30,uVar11);
    uVar11 = psubsw(uVar11,uVar18);
    sVar24 = (short)uVar38;
    sVar26 = (short)((ulonglong)uVar38 >> 0x10);
    cVar1 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar38 >> 0x10) - (0xff < sVar26);
    uVar35 = CONCAT11(cVar1,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar38 - (0xff < sVar24));
    sVar29 = (short)((ulonglong)uVar38 >> 0x20);
    sVar10 = (short)((ulonglong)uVar38 >> 0x30);
    sVar24 = (short)uVar25;
    sVar26 = (short)((ulonglong)uVar25 >> 0x10);
    cVar2 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar25 >> 0x10) - (0xff < sVar26);
    uVar34 = CONCAT11(cVar2,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar25 - (0xff < sVar24));
    sVar31 = (short)((ulonglong)uVar25 >> 0x20);
    sVar13 = (short)((ulonglong)uVar25 >> 0x30);
    sVar24 = (short)uVar11;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    cVar3 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar11 >> 0x10) - (0xff < sVar26);
    uVar7 = CONCAT11(cVar3,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar11 - (0xff < sVar24));
    sVar24 = (short)((ulonglong)uVar11 >> 0x20);
    sVar26 = (short)((ulonglong)uVar11 >> 0x30);
    uVar8 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar10) *
                                                                                   (sVar10 < 0x100)
                                                                                   * (char)((
                                                  ulonglong)uVar38 >> 0x30) - (0xff < sVar10)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar29) * (sVar29 < 0x100) *
                                                  (char)((ulonglong)uVar38 >> 0x20) -
                                                  (0xff < sVar29)) << 0x20) >> 0x18),
                                     CONCAT12(cVar1,uVar35)) >> 0x10),uVar35) & 0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar13) *
                                                                                    (sVar13 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar25 >> 0x30) - (0xff < sVar13)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar31) * (sVar31 < 0x100) *
                                                  (char)((ulonglong)uVar25 >> 0x20) -
                                                  (0xff < sVar31)) << 0x20) >> 0x18),
                                      CONCAT12(cVar2,uVar34)) >> 0x10),uVar34) & 0xffffffff00ff00ff;
    uVar9 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar26) *
                                                                                   (sVar26 < 0x100)
                                                                                   * (char)((
                                                  ulonglong)uVar11 >> 0x30) - (0xff < sVar26)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar24) * (sVar24 < 0x100) *
                                                  (char)((ulonglong)uVar11 >> 0x20) -
                                                  (0xff < sVar24)) << 0x20) >> 0x18),
                                     CONCAT12(cVar3,uVar7)) >> 0x10),uVar7) & 0xffffffff00ff00ff;
    uVar37 = (uVar8 | uVar9 << 8) & _DAT_600562d0;
    uVar8 = (uVar9 | uVar19 << 8) & _DAT_600562c8 | (uVar19 | uVar8 >> 8) & _DAT_600562d0;
    *puVar6 = (uVar37 << 0x10 | uVar37) & _DAT_600562c0 | (uVar8 & 0xffffffff) << 0x10;
    uVar11 = param_1[3];
    sVar24 = (short)uVar11;
    sVar14 = sVar27 + sVar24;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    sVar27 = sVar27 + sVar26;
    sVar29 = (short)((ulonglong)uVar11 >> 0x20);
    sVar15 = sVar28 + sVar29;
    sVar31 = (short)((ulonglong)uVar11 >> 0x30);
    sVar28 = sVar28 + sVar31;
    sVar10 = sVar32 + sVar24;
    sVar32 = sVar32 + sVar26;
    sVar13 = sVar33 + sVar29;
    sVar33 = sVar33 + sVar31;
    sVar24 = sVar24 - sVar16;
    sVar26 = sVar26 - sVar16;
    sVar29 = sVar29 - sVar20;
    sVar31 = sVar31 - sVar20;
    cVar1 = (0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 - (0xff < sVar32);
    uVar7 = CONCAT11(cVar1,(0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10));
    uVar9 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar28) *
                                                                            (sVar28 < 0x100) *
                                                                            (char)sVar28 -
                                                                           (0xff < sVar28)) << 0x30)
                                                            >> 0x28),
                                                     (0 < sVar15) * (sVar15 < 0x100) * (char)sVar15
                                                     - (0xff < sVar15)) << 0x20) >> 0x18),
                              (0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 - (0xff < sVar27)),
                     (ushort)(byte)((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 - (0xff < sVar14)
                                   ));
    uVar12 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar33) *
                                                                                    (sVar33 < 0x100)
                                                                                    * (char)sVar33 -
                                                                                   (0xff < sVar33))
                                                                     << 0x30) >> 0x28),
                                                             (0 < sVar13) * (sVar13 < 0x100) *
                                                             (char)sVar13 - (0xff < sVar13)) << 0x20
                                            ) >> 0x18),CONCAT12(cVar1,uVar7)) >> 0x10),uVar7) &
             0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar31) *
                                                                             (sVar31 < 0x100) *
                                                                             (char)sVar31 -
                                                                            (0xff < sVar31)) << 0x30
                                                              ) >> 0x28),
                                                      (0 < sVar29) * (sVar29 < 0x100) * (char)sVar29
                                                      - (0xff < sVar29)) << 0x20) >> 0x18),
                               (0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26)),
                      (ushort)(byte)((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 -
                                    (0xff < sVar24)));
    uVar37 = (uVar19 | uVar9 << 8) & _DAT_600562c8;
    uVar19 = ((uVar9 | uVar12 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar12 | uVar19 << 8) & _DAT_600562d0;
    uVar9 = (uVar37 | uVar37 >> 0x10) & _DAT_600562c0;
    puVar6[1] = uVar8 >> 0x20 | uVar19 << 0x20;
    puVar6[2] = (uVar19 >> 0x20) << 0x10 | uVar9;
    uVar18 = psllw(param_3[1],4);
    uVar11 = psllw(param_2[1],4);
    uVar30 = pmulhw(DAT_60056300,uVar11);
    uVar25 = pmulhw(DAT_600562f8,uVar18);
    sVar29 = (short)uVar30 - (short)DAT_600562e8;
    sVar31 = (short)((ulonglong)uVar30 >> 0x10) - (short)((ulonglong)DAT_600562e8 >> 0x10);
    sVar32 = (short)((ulonglong)uVar30 >> 0x20) - (short)((ulonglong)DAT_600562e8 >> 0x20);
    sVar33 = (short)((ulonglong)uVar30 >> 0x30) - (short)((ulonglong)DAT_600562e8 >> 0x30);
    sVar24 = (short)uVar25 - (short)DAT_600562e0;
    sVar26 = (short)((ulonglong)uVar25 >> 0x10) - (short)((ulonglong)DAT_600562e0 >> 0x10);
    sVar27 = (short)((ulonglong)uVar25 >> 0x20) - (short)((ulonglong)DAT_600562e0 >> 0x20);
    sVar28 = (short)((ulonglong)uVar25 >> 0x30) - (short)((ulonglong)DAT_600562e0 >> 0x30);
    uVar25 = pmaddwd(CONCAT44(CONCAT22((short)((ulonglong)uVar11 >> 0x10),
                                       (short)((ulonglong)uVar18 >> 0x10)),
                              CONCAT22((short)uVar11,(short)uVar18)),DAT_600562f0);
    uVar11 = pmaddwd(CONCAT26((short)((ulonglong)uVar11 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar18 >> 0x30),
                                       CONCAT22((short)((ulonglong)uVar11 >> 0x20),
                                                (short)((ulonglong)uVar18 >> 0x20)))),DAT_600562f0);
    uVar38 = CONCAT44(CONCAT22(sVar31,sVar31),CONCAT22(sVar29,sVar29));
    uVar30 = CONCAT44(CONCAT22(sVar26,sVar26),CONCAT22(sVar24,sVar24));
    iVar4 = (int)((ulonglong)DAT_600562d8 >> 0x20);
    uVar18 = CONCAT44((int)((ulonglong)uVar25 >> 0x20) - iVar4 >> 0xc,
                      (int)uVar25 - (int)DAT_600562d8 >> 0xc);
    uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20) - iVar4 >> 0xc,
                      (int)uVar11 - (int)DAT_600562d8 >> 0xc);
    uVar18 = packssdw(uVar18,uVar18);
    uVar11 = packssdw(uVar11,uVar11);
    uVar7 = (undefined2)((ulonglong)uVar18 >> 0x10);
    uVar18 = CONCAT44(CONCAT22(uVar7,uVar7),CONCAT22((short)uVar18,(short)uVar18));
    sVar20 = (short)((ulonglong)uVar11 >> 0x10);
    sVar16 = (short)uVar11;
    uVar11 = param_1[0x10];
    uVar36 = paddsw(uVar38,uVar11);
    uVar25 = paddsw(uVar30,uVar11);
    uVar11 = psubsw(uVar11,uVar18);
    sVar24 = (short)uVar36;
    sVar26 = (short)((ulonglong)uVar36 >> 0x10);
    cVar1 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar36 >> 0x10) - (0xff < sVar26);
    uVar34 = CONCAT11(cVar1,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar36 - (0xff < sVar24));
    sVar29 = (short)((ulonglong)uVar36 >> 0x20);
    sVar13 = (short)((ulonglong)uVar36 >> 0x30);
    sVar24 = (short)uVar25;
    sVar26 = (short)((ulonglong)uVar25 >> 0x10);
    cVar2 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar25 >> 0x10) - (0xff < sVar26);
    uVar7 = CONCAT11(cVar2,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar25 - (0xff < sVar24));
    sVar31 = (short)((ulonglong)uVar25 >> 0x20);
    sVar14 = (short)((ulonglong)uVar25 >> 0x30);
    sVar24 = (short)uVar11;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    sVar10 = (short)((ulonglong)uVar11 >> 0x20);
    sVar15 = (short)((ulonglong)uVar11 >> 0x30);
    uVar8 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar13) *
                                                                                   (sVar13 < 0x100)
                                                                                   * (char)((
                                                  ulonglong)uVar36 >> 0x30) - (0xff < sVar13)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar29) * (sVar29 < 0x100) *
                                                  (char)((ulonglong)uVar36 >> 0x20) -
                                                  (0xff < sVar29)) << 0x20) >> 0x18),
                                     CONCAT12(cVar1,uVar34)) >> 0x10),uVar34) & 0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar14) *
                                                                                    (sVar14 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar25 >> 0x30) - (0xff < sVar14)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar31) * (sVar31 < 0x100) *
                                                  (char)((ulonglong)uVar25 >> 0x20) -
                                                  (0xff < sVar31)) << 0x20) >> 0x18),
                                      CONCAT12(cVar2,uVar7)) >> 0x10),uVar7) & 0xffffffff00ff00ff;
    uVar9 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar15) *
                                                                            (sVar15 < 0x100) *
                                                                            (char)((ulonglong)uVar11
                                                                                  >> 0x30) -
                                                                           (0xff < sVar15)) << 0x30)
                                                            >> 0x28),
                                                     (0 < sVar10) * (sVar10 < 0x100) *
                                                     (char)((ulonglong)uVar11 >> 0x20) -
                                                     (0xff < sVar10)) << 0x20) >> 0x18),
                              (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar11 >> 0x10) -
                              (0xff < sVar26)),
                     (ushort)(byte)((0 < sVar24) * (sVar24 < 0x100) * (char)uVar11 - (0xff < sVar24)
                                   ));
    uVar37 = (uVar8 | uVar9 << 8) & _DAT_600562d0;
    uVar8 = (uVar9 | uVar19 << 8) & _DAT_600562c8 | (uVar19 | uVar8 >> 8) & _DAT_600562d0;
    *(ulonglong *)((int)puVar6 + (0x18 - param_5)) =
         (uVar37 << 0x10 | uVar37) & _DAT_600562c0 | (uVar8 & 0xffffffff) << 0x10;
    uVar11 = param_1[0x11];
    sVar24 = (short)uVar11;
    sVar17 = sVar27 + sVar24;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    sVar21 = sVar27 + sVar26;
    sVar29 = (short)((ulonglong)uVar11 >> 0x20);
    sVar22 = sVar28 + sVar29;
    sVar31 = (short)((ulonglong)uVar11 >> 0x30);
    sVar23 = sVar28 + sVar31;
    sVar10 = sVar32 + sVar24;
    sVar13 = sVar32 + sVar26;
    sVar14 = sVar33 + sVar29;
    sVar15 = sVar33 + sVar31;
    sVar24 = sVar24 - sVar16;
    sVar26 = sVar26 - sVar16;
    sVar29 = sVar29 - sVar20;
    sVar31 = sVar31 - sVar20;
    cVar1 = (0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13);
    uVar7 = CONCAT11(cVar1,(0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10));
    uVar9 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar23) *
                                                                            (sVar23 < 0x100) *
                                                                            (char)sVar23 -
                                                                           (0xff < sVar23)) << 0x30)
                                                            >> 0x28),
                                                     (0 < sVar22) * (sVar22 < 0x100) * (char)sVar22
                                                     - (0xff < sVar22)) << 0x20) >> 0x18),
                              (0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 - (0xff < sVar21)),
                     (ushort)(byte)((0 < sVar17) * (sVar17 < 0x100) * (char)sVar17 - (0xff < sVar17)
                                   ));
    uVar12 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar15) *
                                                                                    (sVar15 < 0x100)
                                                                                    * (char)sVar15 -
                                                                                   (0xff < sVar15))
                                                                     << 0x30) >> 0x28),
                                                             (0 < sVar14) * (sVar14 < 0x100) *
                                                             (char)sVar14 - (0xff < sVar14)) << 0x20
                                            ) >> 0x18),CONCAT12(cVar1,uVar7)) >> 0x10),uVar7) &
             0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar31) *
                                                                             (sVar31 < 0x100) *
                                                                             (char)sVar31 -
                                                                            (0xff < sVar31)) << 0x30
                                                              ) >> 0x28),
                                                      (0 < sVar29) * (sVar29 < 0x100) * (char)sVar29
                                                      - (0xff < sVar29)) << 0x20) >> 0x18),
                               (0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26)),
                      (ushort)(byte)((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 -
                                    (0xff < sVar24)));
    uVar37 = (uVar19 | uVar9 << 8) & _DAT_600562c8;
    uVar19 = ((uVar9 | uVar12 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar12 | uVar19 << 8) & _DAT_600562d0;
    uVar9 = (uVar37 | uVar37 >> 0x10) & _DAT_600562c0;
    *(ulonglong *)((int)puVar6 + (0x20 - param_5)) = uVar8 >> 0x20 | uVar19 << 0x20;
    param_2 = param_2 + 2;
    param_3 = param_3 + 2;
    *(ulonglong *)((int)puVar6 + (0x28 - param_5)) = (uVar19 >> 0x20) << 0x10 | uVar9;
    uVar11 = param_1[0x12];
    uVar38 = paddsw(uVar38,uVar11);
    uVar25 = paddsw(uVar30,uVar11);
    uVar11 = psubsw(uVar11,uVar18);
    sVar24 = (short)uVar38;
    sVar26 = (short)((ulonglong)uVar38 >> 0x10);
    cVar1 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar38 >> 0x10) - (0xff < sVar26);
    uVar35 = CONCAT11(cVar1,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar38 - (0xff < sVar24));
    sVar29 = (short)((ulonglong)uVar38 >> 0x20);
    sVar10 = (short)((ulonglong)uVar38 >> 0x30);
    sVar24 = (short)uVar25;
    sVar26 = (short)((ulonglong)uVar25 >> 0x10);
    cVar2 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar25 >> 0x10) - (0xff < sVar26);
    uVar34 = CONCAT11(cVar2,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar25 - (0xff < sVar24));
    sVar31 = (short)((ulonglong)uVar25 >> 0x20);
    sVar13 = (short)((ulonglong)uVar25 >> 0x30);
    sVar24 = (short)uVar11;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    cVar3 = (0 < sVar26) * (sVar26 < 0x100) * (char)((ulonglong)uVar11 >> 0x10) - (0xff < sVar26);
    uVar7 = CONCAT11(cVar3,(0 < sVar24) * (sVar24 < 0x100) * (char)uVar11 - (0xff < sVar24));
    sVar24 = (short)((ulonglong)uVar11 >> 0x20);
    sVar26 = (short)((ulonglong)uVar11 >> 0x30);
    uVar8 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar10) *
                                                                                   (sVar10 < 0x100)
                                                                                   * (char)((
                                                  ulonglong)uVar38 >> 0x30) - (0xff < sVar10)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar29) * (sVar29 < 0x100) *
                                                  (char)((ulonglong)uVar38 >> 0x20) -
                                                  (0xff < sVar29)) << 0x20) >> 0x18),
                                     CONCAT12(cVar1,uVar35)) >> 0x10),uVar35) & 0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar13) *
                                                                                    (sVar13 < 0x100)
                                                                                    * (char)((
                                                  ulonglong)uVar25 >> 0x30) - (0xff < sVar13)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar31) * (sVar31 < 0x100) *
                                                  (char)((ulonglong)uVar25 >> 0x20) -
                                                  (0xff < sVar31)) << 0x20) >> 0x18),
                                      CONCAT12(cVar2,uVar34)) >> 0x10),uVar34) & 0xffffffff00ff00ff;
    uVar9 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar26) *
                                                                                   (sVar26 < 0x100)
                                                                                   * (char)((
                                                  ulonglong)uVar11 >> 0x30) - (0xff < sVar26)) <<
                                                  0x30) >> 0x28),
                                                  (0 < sVar24) * (sVar24 < 0x100) *
                                                  (char)((ulonglong)uVar11 >> 0x20) -
                                                  (0xff < sVar24)) << 0x20) >> 0x18),
                                     CONCAT12(cVar3,uVar7)) >> 0x10),uVar7) & 0xffffffff00ff00ff;
    uVar37 = (uVar8 | uVar9 << 8) & _DAT_600562d0;
    uVar8 = (uVar9 | uVar19 << 8) & _DAT_600562c8 | (uVar19 | uVar8 >> 8) & _DAT_600562d0;
    puVar6[3] = (uVar37 << 0x10 | uVar37) & _DAT_600562c0 | (uVar8 & 0xffffffff) << 0x10;
    uVar11 = param_1[0x13];
    sVar24 = (short)uVar11;
    sVar14 = sVar27 + sVar24;
    sVar26 = (short)((ulonglong)uVar11 >> 0x10);
    sVar27 = sVar27 + sVar26;
    sVar29 = (short)((ulonglong)uVar11 >> 0x20);
    sVar15 = sVar28 + sVar29;
    sVar31 = (short)((ulonglong)uVar11 >> 0x30);
    sVar28 = sVar28 + sVar31;
    sVar10 = sVar32 + sVar24;
    sVar32 = sVar32 + sVar26;
    sVar13 = sVar33 + sVar29;
    sVar33 = sVar33 + sVar31;
    sVar24 = sVar24 - sVar16;
    sVar26 = sVar26 - sVar16;
    sVar29 = sVar29 - sVar20;
    sVar31 = sVar31 - sVar20;
    cVar1 = (0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 - (0xff < sVar32);
    uVar7 = CONCAT11(cVar1,(0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10));
    uVar9 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar28) *
                                                                            (sVar28 < 0x100) *
                                                                            (char)sVar28 -
                                                                           (0xff < sVar28)) << 0x30)
                                                            >> 0x28),
                                                     (0 < sVar15) * (sVar15 < 0x100) * (char)sVar15
                                                     - (0xff < sVar15)) << 0x20) >> 0x18),
                              (0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 - (0xff < sVar27)),
                     (ushort)(byte)((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 - (0xff < sVar14)
                                   ));
    uVar12 = (ulonglong)
             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar33) *
                                                                                    (sVar33 < 0x100)
                                                                                    * (char)sVar33 -
                                                                                   (0xff < sVar33))
                                                                     << 0x30) >> 0x28),
                                                             (0 < sVar13) * (sVar13 < 0x100) *
                                                             (char)sVar13 - (0xff < sVar13)) << 0x20
                                            ) >> 0x18),CONCAT12(cVar1,uVar7)) >> 0x10),uVar7) &
             0xffffffff00ff00ff;
    uVar19 = (ulonglong)
             CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((0 < sVar31) *
                                                                             (sVar31 < 0x100) *
                                                                             (char)sVar31 -
                                                                            (0xff < sVar31)) << 0x30
                                                              ) >> 0x28),
                                                      (0 < sVar29) * (sVar29 < 0x100) * (char)sVar29
                                                      - (0xff < sVar29)) << 0x20) >> 0x18),
                               (0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26)),
                      (ushort)(byte)((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 -
                                    (0xff < sVar24)));
    uVar37 = (uVar19 | uVar9 << 8) & _DAT_600562c8;
    uVar19 = ((uVar9 | uVar12 >> 8) & _DAT_600562d0) << 0x10 |
             (uVar12 | uVar19 << 8) & _DAT_600562d0;
    uVar9 = (uVar37 | uVar37 >> 0x10) & _DAT_600562c0;
    puVar6[4] = uVar8 >> 0x20 | uVar19 << 0x20;
    param_1 = param_1 + 4;
    puVar6[5] = (uVar19 >> 0x20) << 0x10 | uVar9;
    param_4 = (ulonglong *)((int)puVar6 + param_5);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



/* ===== 60023370  FUN_60023370  size=840 ===== */

void __cdecl
FUN_60023370(ulonglong *param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined2 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar3 = 8;
  do {
    uVar4 = DAT_60056460;
    uVar1 = *param_1;
    uVar5 = param_1[1];
    uVar7 = uVar1 & DAT_60056470;
    uVar9 = uVar5 & DAT_60056470;
    iVar12 = (int)((ulonglong)DAT_60056468 >> 0x20);
    uVar8 = CONCAT44((uint)(byte)(uVar7 >> 0x38) - iVar12,(int)(uVar7 >> 0x18) - (int)DAT_60056468);
    uVar10 = CONCAT44((uint)(byte)(uVar9 >> 0x38) - iVar12,(int)(uVar9 >> 0x18) - (int)DAT_60056468)
    ;
    uVar8 = packssdw(uVar8,uVar8);
    uVar10 = packssdw(uVar10,uVar10);
    param_3[0x30] = CONCAT44((int)uVar10,(int)uVar8);
    uVar10 = DAT_60056448;
    uVar8 = DAT_60056440;
    uVar13 = psubusb(uVar4,uVar1);
    uVar4 = psubusb(uVar4,uVar5);
    uVar9 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar13
                                                                                  >> 0x18) << 0x30)
                                                                   >> 0x28),
                                                            (char)((ulonglong)uVar13 >> 0x10)) <<
                                           0x20) >> 0x18),
                                     CONCAT12((char)((ulonglong)uVar13 >> 8),(short)uVar13)) >> 0x10
                           ),(short)uVar13) & 0xffff00ff00ff00ff;
    uVar6 = (undefined2)((ulonglong)uVar13 >> 0x20);
    uVar5 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar13
                                                                                  >> 0x38) << 0x30)
                                                                   >> 0x28),
                                                            (char)((ulonglong)uVar13 >> 0x30)) <<
                                           0x20) >> 0x18),
                                     CONCAT12((char)((ulonglong)uVar13 >> 0x28),uVar6)) >> 0x10),
                     uVar6) & 0xffffffff00ff00ff;
    uVar1 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar4 >> 0x18
                                                                           ) << 0x30) >> 0x28),
                                                     (char)((ulonglong)uVar4 >> 0x10)) << 0x20) >>
                                   0x18),(char)((ulonglong)uVar4 >> 8)),(ushort)(byte)uVar4);
    uVar6 = (undefined2)((ulonglong)uVar4 >> 0x20);
    uVar7 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar4
                                                                                  >> 0x38) << 0x30)
                                                                   >> 0x28),
                                                            (char)((ulonglong)uVar4 >> 0x30)) <<
                                           0x20) >> 0x18),
                                     CONCAT12((char)((ulonglong)uVar4 >> 0x28),uVar6)) >> 0x10),
                     uVar6) & 0xffffffff00ff00ff;
    uVar14 = pmaddwd(uVar9,DAT_60056458);
    uVar13 = pmaddwd(uVar5,DAT_60056458);
    uVar4 = pmaddwd(uVar1,DAT_60056458);
    uVar11 = pmaddwd(uVar7,DAT_60056458);
    iVar12 = (int)((ulonglong)DAT_60056450 >> 0x20);
    uVar13 = CONCAT44(((int)uVar13 + (int)((ulonglong)uVar13 >> 0x20)) - iVar12 >> 8,
                      ((int)uVar14 + (int)((ulonglong)uVar14 >> 0x20)) - (int)DAT_60056450 >> 8);
    uVar4 = CONCAT44(((int)uVar11 + (int)((ulonglong)uVar11 >> 0x20)) - iVar12 >> 8,
                     ((int)uVar4 + (int)((ulonglong)uVar4 >> 0x20)) - (int)DAT_60056450 >> 8);
    uVar13 = packssdw(uVar13,uVar13);
    uVar4 = packssdw(uVar4,uVar4);
    *param_3 = CONCAT44((int)uVar4,(int)uVar13);
    uVar4 = pmaddwd(uVar9,uVar10);
    uVar13 = pmaddwd(uVar5,uVar10);
    uVar11 = pmaddwd(uVar9,uVar8);
    uVar14 = pmaddwd(uVar5,uVar8);
    iVar12 = (int)DAT_60056468;
    iVar2 = (int)((ulonglong)DAT_60056468 >> 0x20);
    uVar4 = CONCAT44((int)uVar11 + (int)((ulonglong)uVar11 >> 0x20) + iVar2 >> 8,
                     (int)uVar4 + (int)((ulonglong)uVar4 >> 0x20) + iVar12 >> 8);
    uVar13 = CONCAT44((int)uVar14 + (int)((ulonglong)uVar14 >> 0x20) + iVar2 >> 8,
                      (int)uVar13 + (int)((ulonglong)uVar13 >> 0x20) + iVar12 >> 8);
    uVar4 = packssdw(uVar4,uVar4);
    uVar13 = packssdw(uVar13,uVar13);
    uVar11 = pmaddwd(uVar1,uVar10);
    uVar14 = pmaddwd(uVar7,uVar10);
    uVar10 = pmaddwd(uVar1,uVar8);
    uVar15 = pmaddwd(uVar7,uVar8);
    uVar8 = CONCAT44((int)uVar10 + (int)((ulonglong)uVar10 >> 0x20) + iVar2 >> 8,
                     (int)uVar11 + (int)((ulonglong)uVar11 >> 0x20) + iVar12 >> 8);
    uVar10 = CONCAT44((int)uVar15 + (int)((ulonglong)uVar15 >> 0x20) + iVar2 >> 8,
                      (int)uVar14 + (int)((ulonglong)uVar14 >> 0x20) + iVar12 >> 8);
    uVar8 = packssdw(uVar8,uVar8);
    uVar10 = packssdw(uVar10,uVar10);
    *param_4 = CONCAT44(CONCAT22((short)uVar10,(short)uVar8),CONCAT22((short)uVar13,(short)uVar4));
    *param_5 = CONCAT44(CONCAT22((short)((ulonglong)uVar10 >> 0x10),
                                 (short)((ulonglong)uVar8 >> 0x10)),
                        CONCAT22((short)((ulonglong)uVar13 >> 0x10),
                                 (short)((ulonglong)uVar4 >> 0x10)));
    uVar4 = DAT_60056460;
    uVar1 = param_1[2];
    uVar5 = param_1[3];
    uVar7 = uVar1 & DAT_60056470;
    uVar9 = uVar5 & DAT_60056470;
    iVar12 = (int)((ulonglong)DAT_60056468 >> 0x20);
    uVar8 = CONCAT44((uint)(byte)(uVar7 >> 0x38) - iVar12,(int)(uVar7 >> 0x18) - (int)DAT_60056468);
    uVar10 = CONCAT44((uint)(byte)(uVar9 >> 0x38) - iVar12,(int)(uVar9 >> 0x18) - (int)DAT_60056468)
    ;
    uVar8 = packssdw(uVar8,uVar8);
    uVar10 = packssdw(uVar10,uVar10);
    param_3[0x31] = CONCAT44((int)uVar10,(int)uVar8);
    uVar10 = DAT_60056448;
    uVar8 = DAT_60056440;
    uVar13 = psubusb(uVar4,uVar1);
    uVar4 = psubusb(uVar4,uVar5);
    uVar9 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar13
                                                                                  >> 0x18) << 0x30)
                                                                   >> 0x28),
                                                            (char)((ulonglong)uVar13 >> 0x10)) <<
                                           0x20) >> 0x18),
                                     CONCAT12((char)((ulonglong)uVar13 >> 8),(short)uVar13)) >> 0x10
                           ),(short)uVar13) & 0xffff00ff00ff00ff;
    uVar5 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar4
                                                                                  >> 0x18) << 0x30)
                                                                   >> 0x28),
                                                            (char)((ulonglong)uVar4 >> 0x10)) <<
                                           0x20) >> 0x18),
                                     CONCAT12((char)((ulonglong)uVar4 >> 8),(short)uVar4)) >> 0x10),
                     (short)uVar4) & 0xffff00ff00ff00ff;
    uVar1 = (ulonglong)
            CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar13 >>
                                                                           0x38) << 0x30) >> 0x28),
                                                     (char)((ulonglong)uVar13 >> 0x30)) << 0x20) >>
                                   0x18),(char)((ulonglong)uVar13 >> 0x28)),
                     (ushort)(byte)((ulonglong)uVar13 >> 0x20));
    uVar6 = (undefined2)((ulonglong)uVar4 >> 0x20);
    uVar7 = (ulonglong)
            CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar4
                                                                                  >> 0x38) << 0x30)
                                                                   >> 0x28),
                                                            (char)((ulonglong)uVar4 >> 0x30)) <<
                                           0x20) >> 0x18),
                                     CONCAT12((char)((ulonglong)uVar4 >> 0x28),uVar6)) >> 0x10),
                     uVar6) & 0xffffffff00ff00ff;
    uVar14 = pmaddwd(uVar9,DAT_60056458);
    uVar13 = pmaddwd(uVar1,DAT_60056458);
    uVar4 = pmaddwd(uVar5,DAT_60056458);
    uVar11 = pmaddwd(uVar7,DAT_60056458);
    iVar12 = (int)((ulonglong)DAT_60056450 >> 0x20);
    uVar13 = CONCAT44(((int)uVar13 + (int)((ulonglong)uVar13 >> 0x20)) - iVar12 >> 8,
                      ((int)uVar14 + (int)((ulonglong)uVar14 >> 0x20)) - (int)DAT_60056450 >> 8);
    uVar4 = CONCAT44(((int)uVar11 + (int)((ulonglong)uVar11 >> 0x20)) - iVar12 >> 8,
                     ((int)uVar4 + (int)((ulonglong)uVar4 >> 0x20)) - (int)DAT_60056450 >> 8);
    uVar13 = packssdw(uVar13,uVar13);
    uVar4 = packssdw(uVar4,uVar4);
    param_3[1] = CONCAT44((int)uVar4,(int)uVar13);
    uVar4 = pmaddwd(uVar9,uVar10);
    uVar13 = pmaddwd(uVar1,uVar10);
    uVar11 = pmaddwd(uVar9,uVar8);
    uVar14 = pmaddwd(uVar1,uVar8);
    iVar12 = (int)DAT_60056468;
    iVar2 = (int)((ulonglong)DAT_60056468 >> 0x20);
    uVar4 = CONCAT44((int)uVar11 + (int)((ulonglong)uVar11 >> 0x20) + iVar2 >> 8,
                     (int)uVar4 + (int)((ulonglong)uVar4 >> 0x20) + iVar12 >> 8);
    uVar13 = CONCAT44((int)uVar14 + (int)((ulonglong)uVar14 >> 0x20) + iVar2 >> 8,
                      (int)uVar13 + (int)((ulonglong)uVar13 >> 0x20) + iVar12 >> 8);
    uVar4 = packssdw(uVar4,uVar4);
    uVar13 = packssdw(uVar13,uVar13);
    uVar11 = pmaddwd(uVar5,uVar10);
    uVar14 = pmaddwd(uVar7,uVar10);
    uVar10 = pmaddwd(uVar5,uVar8);
    uVar15 = pmaddwd(uVar7,uVar8);
    uVar8 = CONCAT44((int)uVar10 + (int)((ulonglong)uVar10 >> 0x20) + iVar2 >> 8,
                     (int)uVar11 + (int)((ulonglong)uVar11 >> 0x20) + iVar12 >> 8);
    uVar10 = CONCAT44((int)uVar15 + (int)((ulonglong)uVar15 >> 0x20) + iVar2 >> 8,
                      (int)uVar14 + (int)((ulonglong)uVar14 >> 0x20) + iVar12 >> 8);
    uVar8 = packssdw(uVar8,uVar8);
    uVar10 = packssdw(uVar10,uVar10);
    param_3 = param_3 + 2;
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_4[1] = CONCAT44(CONCAT22((short)uVar10,(short)uVar8),CONCAT22((short)uVar13,(short)uVar4))
    ;
    param_5[1] = CONCAT44(CONCAT22((short)((ulonglong)uVar10 >> 0x10),
                                   (short)((ulonglong)uVar8 >> 0x10)),
                          CONCAT22((short)((ulonglong)uVar13 >> 0x10),
                                   (short)((ulonglong)uVar4 >> 0x10)));
    param_4 = param_4 + 2;
    param_5 = param_5 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* ===== 60023c80  FUN_60023c80  size=993 ===== */

void __cdecl
FUN_60023c80(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4,undefined4 param_5,
            undefined8 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 local_e4;
  undefined8 local_dc;
  undefined8 local_d4;
  undefined8 local_cc;
  int local_c4 [16];
  int local_84 [16];
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  iVar4 = 0;
  iVar2 = 8;
  iVar3 = 0;
  iVar5 = 4;
  while( true ) {
    while( true ) {
      uVar11 = DAT_600564c0;
      uVar8 = *(ulonglong *)(param_1 + iVar4) & DAT_600564f0;
      iVar6 = (int)((ulonglong)DAT_600564e8 >> 0x20);
      uVar9 = CONCAT44((uint)(byte)(uVar8 >> 0x38) - iVar6,(int)(uVar8 >> 0x18) - (int)DAT_600564e8)
      ;
      uVar9 = packssdw(uVar9,uVar9);
      uVar12 = psubusb(DAT_600564f8,*(ulonglong *)(param_1 + iVar4));
      *(int *)((int)&local_44 + iVar3) = (int)uVar9;
      uVar8 = (ulonglong)
              CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar12 >>
                                                                             0x18) << 0x30) >> 0x28)
                                                       ,(char)((ulonglong)uVar12 >> 0x10)) << 0x20)
                                     >> 0x18),(char)((ulonglong)uVar12 >> 8)),(ushort)(byte)uVar12);
      uVar7 = pmaddwd(DAT_600564e0,uVar8);
      uVar10 = (ulonglong)
               CONCAT16((char)((ulonglong)uVar12 >> 0x38),
                        (uint6)CONCAT14((char)((ulonglong)uVar12 >> 0x30),
                                        (uint)CONCAT12((char)((ulonglong)uVar12 >> 0x28),
                                                       (ushort)(byte)((ulonglong)uVar12 >> 0x20))));
      uVar9 = pmaddwd(DAT_600564e0,uVar10);
      iVar1 = (int)((ulonglong)DAT_600564d8 >> 0x20);
      uVar9 = CONCAT44(((int)((ulonglong)uVar9 >> 0x20) + (int)uVar9) - iVar1 >> 8,
                       ((int)((ulonglong)uVar7 >> 0x20) + (int)uVar7) - (int)DAT_600564d8 >> 8);
      uVar9 = packssdw(uVar9,uVar9);
      *(int *)((int)&local_104 + iVar3) = (int)uVar9;
      uVar7 = pmaddwd(DAT_600564d0,uVar8);
      uVar9 = pmaddwd(DAT_600564d0,uVar10);
      *(int *)((int)local_c4 + iVar3) =
           (int)((ulonglong)uVar7 >> 0x20) + (int)uVar7 +
           (int)((ulonglong)uVar9 >> 0x20) + (int)uVar9;
      uVar7 = pmaddwd(DAT_600564c8,uVar8);
      uVar9 = pmaddwd(DAT_600564c8,uVar10);
      *(int *)((int)local_84 + iVar3) =
           (int)((ulonglong)uVar7 >> 0x20) + (int)uVar7 +
           (int)((ulonglong)uVar9 >> 0x20) + (int)uVar9;
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 8;
      iVar3 = iVar3 + 4;
    }
    iVar4 = 0;
    iVar2 = 8;
    while( true ) {
      uVar8 = *(ulonglong *)(param_1 + param_2 + iVar4);
      uVar10 = uVar8 & DAT_600564f0;
      uVar9 = CONCAT44((uint)(byte)(uVar10 >> 0x38) - iVar6,
                       (int)(uVar10 >> 0x18) - (int)DAT_600564e8);
      uVar9 = packssdw(uVar9,uVar9);
      uVar12 = psubusb(DAT_600564f8,uVar8);
      *(int *)((int)&local_44 + iVar3 + 4) = (int)uVar9;
      uVar8 = (ulonglong)
              CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar12 >>
                                                                             0x18) << 0x30) >> 0x28)
                                                       ,(char)((ulonglong)uVar12 >> 0x10)) << 0x20)
                                     >> 0x18),(char)((ulonglong)uVar12 >> 8)),(ushort)(byte)uVar12);
      uVar7 = pmaddwd(DAT_600564e0,uVar8);
      uVar10 = (ulonglong)
               CONCAT16((char)((ulonglong)uVar12 >> 0x38),
                        (uint6)CONCAT14((char)((ulonglong)uVar12 >> 0x30),
                                        (uint)CONCAT12((char)((ulonglong)uVar12 >> 0x28),
                                                       (ushort)(byte)((ulonglong)uVar12 >> 0x20))));
      uVar9 = pmaddwd(DAT_600564e0,uVar10);
      uVar9 = CONCAT44(((int)((ulonglong)uVar9 >> 0x20) + (int)uVar9) - iVar1 >> 8,
                       ((int)((ulonglong)uVar7 >> 0x20) + (int)uVar7) - (int)DAT_600564d8 >> 8);
      uVar9 = packssdw(uVar9,uVar9);
      *(int *)((int)&local_104 + iVar3 + 4) = (int)uVar9;
      uVar7 = pmaddwd(DAT_600564d0,uVar8);
      uVar9 = pmaddwd(DAT_600564d0,uVar10);
      *(int *)((int)local_c4 + iVar3 + 4) =
           (int)((ulonglong)uVar7 >> 0x20) + (int)uVar7 +
           (int)((ulonglong)uVar9 >> 0x20) + (int)uVar9;
      uVar7 = pmaddwd(DAT_600564c8,uVar8);
      uVar9 = pmaddwd(DAT_600564c8,uVar10);
      *(int *)((int)local_84 + iVar3 + 4) =
           (int)((ulonglong)uVar7 >> 0x20) + (int)uVar7 +
           (int)((ulonglong)uVar9 >> 0x20) + (int)uVar9;
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 8;
      iVar3 = iVar3 + 4;
    }
    *param_3 = local_104;
    param_3[1] = local_fc;
    param_3[0x10] = local_f4;
    param_3[0x11] = local_ec;
    param_3[2] = local_e4;
    param_3[3] = local_dc;
    param_3[0x12] = local_d4;
    param_3[0x13] = local_cc;
    iVar3 = (int)uVar11;
    iVar2 = (int)((ulonglong)uVar11 >> 0x20);
    uVar11 = packssdw(CONCAT44(SUB84(local_c4._32_8_,4) + SUB84(local_c4._0_8_,4) + iVar2 >> 10,
                               (int)local_c4._32_8_ + (int)local_c4._0_8_ + iVar3 >> 10),
                      CONCAT44(SUB84(local_c4._8_8_,4) + SUB84(local_c4._40_8_,4) + iVar2 >> 10,
                               (int)local_c4._8_8_ + (int)local_c4._40_8_ + iVar3 >> 10));
    *param_4 = uVar11;
    uVar11 = packssdw(CONCAT44(SUB84(local_c4._48_8_,4) + SUB84(local_c4._16_8_,4) + iVar2 >> 10,
                               (int)local_c4._48_8_ + (int)local_c4._16_8_ + iVar3 >> 10),
                      CONCAT44(SUB84(local_c4._24_8_,4) + SUB84(local_c4._56_8_,4) + iVar2 >> 10,
                               (int)local_c4._24_8_ + (int)local_c4._56_8_ + iVar3 >> 10));
    param_4[1] = uVar11;
    uVar11 = packssdw(CONCAT44(SUB84(local_84._32_8_,4) + SUB84(local_84._0_8_,4) + iVar2 >> 10,
                               (int)local_84._32_8_ + (int)local_84._0_8_ + iVar3 >> 10),
                      CONCAT44(SUB84(local_84._8_8_,4) + SUB84(local_84._40_8_,4) + iVar2 >> 10,
                               (int)local_84._8_8_ + (int)local_84._40_8_ + iVar3 >> 10));
    param_4[0x10] = uVar11;
    uVar11 = packssdw(CONCAT44(SUB84(local_84._48_8_,4) + SUB84(local_84._16_8_,4) + iVar2 >> 10,
                               (int)local_84._48_8_ + (int)local_84._16_8_ + iVar3 >> 10),
                      CONCAT44(SUB84(local_84._24_8_,4) + SUB84(local_84._56_8_,4) + iVar2 >> 10,
                               (int)local_84._24_8_ + (int)local_84._56_8_ + iVar3 >> 10));
    param_4[0x11] = uVar11;
    *param_6 = local_44;
    param_6[1] = local_3c;
    param_6[0x10] = local_34;
    param_6[0x11] = local_2c;
    param_6[2] = local_24;
    param_6[3] = local_1c;
    param_6[0x12] = local_14;
    param_6[0x13] = local_c;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 8;
    param_1 = param_1 + param_2 + param_2;
    param_3 = param_3 + 4;
    param_4 = param_4 + 2;
    param_6 = param_6 + 4;
  }
  return;
}



/* ===== 60024110  FUN_60024110  size=1578 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_60024110(undefined8 *param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined7 uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined7 uVar13;
  uint5 uVar14;
  uint5 uVar15;
  undefined7 uVar16;
  undefined7 uVar17;
  uint3 uVar18;
  undefined5 uVar19;
  uint3 uVar20;
  undefined5 uVar21;
  undefined6 uVar22;
  undefined4 uVar23;
  short sVar24;
  uint3 uVar25;
  uint3 uVar26;
  uint3 uVar27;
  uint3 uVar28;
  undefined5 uVar29;
  uint3 uVar30;
  undefined5 uVar31;
  uint3 uVar32;
  undefined6 uVar33;
  undefined4 uVar34;
  int iVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  ushort uVar39;
  ushort uVar40;
  byte bVar44;
  undefined8 uVar41;
  ulonglong uVar42;
  byte bVar45;
  ulonglong uVar43;
  undefined2 uVar46;
  short sVar47;
  ushort uVar48;
  short sVar49;
  ushort uVar50;
  short sVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  ulonglong uVar54;
  ulonglong uVar55;
  ushort uVar56;
  undefined8 uVar57;
  ushort uVar58;
  undefined8 uVar59;
  byte bVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  iVar35 = 3;
  bVar4 = true;
  uVar61 = *param_1;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  uVar43 = (ulonglong)
           CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar61 >> 0x18
                                                                          ) << 0x30) >> 0x28),
                                                    (char)((ulonglong)uVar61 >> 0x10)) << 0x20) >>
                                  0x18),(char)((ulonglong)uVar61 >> 8)),(ushort)(byte)uVar61);
  local_c = 0;
  uVar46 = (undefined2)((ulonglong)uVar61 >> 0x18);
  uVar55 = (ulonglong)
           CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar61
                                                                                 >> 0x30) << 0x30)
                                                                  >> 0x28),
                                                           (char)((ulonglong)uVar61 >> 0x28)) <<
                                          0x20) >> 0x18),
                                    CONCAT12((char)((ulonglong)uVar61 >> 0x20),uVar46)) >> 0x10),
                    uVar46) & 0xffffffff00ff00ff;
  uVar61 = DAT_60056530;
  do {
    do {
      puVar38 = param_3;
      puVar36 = param_4;
      local_24 = CONCAT26((short)(uVar43 >> 0x30) + (short)((ulonglong)local_24 >> 0x30) +
                          (short)(uVar55 >> 0x30),
                          CONCAT24((short)(uVar43 >> 0x20) + (short)((ulonglong)local_24 >> 0x20) +
                                   (short)(uVar55 >> 0x20),
                                   CONCAT22((short)(uVar43 >> 0x10) +
                                            (short)((ulonglong)local_24 >> 0x10) +
                                            (short)(uVar55 >> 0x10),
                                            (short)uVar43 + (short)local_24 + (short)uVar55)));
      uVar41 = pmaddwd(uVar43,uVar61);
      uVar53 = param_1[1];
      uVar52 = pmaddwd(uVar55,uVar61);
      iVar1 = (int)((ulonglong)DAT_60056528 >> 0x20);
      bVar45 = (byte)((ulonglong)uVar53 >> 0x20);
      uVar18 = CONCAT21((short)(((uint7)bVar45 << 0x30) >> 0x28),(char)((ulonglong)uVar53 >> 0x18));
      uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar53 >> 0x10));
      bVar44 = (byte)((ulonglong)uVar53 >> 8);
      uVar52 = CONCAT44(((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20)) - (int)DAT_60056528 >> 8);
      uVar41 = param_1[2];
      uVar52 = packssdw(uVar52,uVar52);
      uVar3 = (ushort)((ulonglong)*param_1 >> 0x30);
      uVar39 = (ushort)(((uint7)bVar44 << 0x30) >> 0x28);
      uVar20 = CONCAT21(uVar39,(char)uVar53);
      uVar21 = CONCAT41((int)(((uint7)uVar20 << 0x20) >> 0x18),(char)((ulonglong)*param_1 >> 0x38));
      uVar53 = param_1[1];
      local_1c = CONCAT26((short)((ulonglong)local_1c >> 0x30) + (ushort)bVar45 + (uVar39 >> 8),
                          CONCAT24((short)((ulonglong)local_1c >> 0x20) + (short)uVar18 +
                                   (short)uVar20,
                                   CONCAT22((short)((ulonglong)local_1c >> 0x10) + (short)uVar19 +
                                            (short)uVar21,
                                            (short)local_1c + (ushort)bVar44 + (uVar3 & 0xff))));
      uVar57 = pmaddwd((ulonglong)(CONCAT52(uVar21,uVar3) & 0xffffffffff00ff),uVar61);
      uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar53 >> 0x38) << 0x30) >> 0x28);
      uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar53 >> 0x30));
      uVar21 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar53 >> 0x28));
      uVar39 = (ushort)(byte)((ulonglong)uVar53 >> 0x20);
      uVar61 = pmaddwd((ulonglong)CONCAT52(uVar19,(ushort)bVar44),uVar61);
      sVar24 = CONCAT11((char)((uint)DAT_60056520 >> 0x18),(char)((ulonglong)uVar41 >> 0x10));
      uVar23 = CONCAT31(CONCAT21(sVar24,(char)((uint)DAT_60056520 >> 0x10)),
                        (char)((ulonglong)uVar41 >> 8));
      uVar22 = CONCAT51(CONCAT41(uVar23,(char)((uint)DAT_60056520 >> 8)),(char)uVar41);
      sVar47 = CONCAT11((char)DAT_60056520,(char)((ulonglong)param_1[1] >> 0x38));
      local_14 = CONCAT26((short)((ulonglong)local_14 >> 0x30) + (uVar3 >> 8) + sVar24,
                          CONCAT24((short)((ulonglong)local_14 >> 0x20) + (short)uVar18 +
                                   (short)uVar23,
                                   CONCAT22((short)((ulonglong)local_14 >> 0x10) + (short)uVar21 +
                                            (short)uVar22,(short)local_14 + uVar39 + sVar47)));
      uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20)) - (int)DAT_60056528 >> 8);
      uVar61 = packssdw(uVar61,uVar61);
      uVar59 = pmaddwd((ulonglong)CONCAT52(uVar21,uVar39),DAT_60056530);
      uVar53 = param_1[2];
      uVar57 = pmaddwd(CONCAT62(uVar22,sVar47),DAT_60056530);
      *puVar38 = CONCAT44((int)uVar61,(int)uVar52);
      uVar61 = DAT_60056530;
      uVar41 = param_1[2];
      iVar1 = (int)((ulonglong)DAT_60056528 >> 0x20);
      uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar53 >> 0x28) << 0x30) >> 0x28);
      uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar53 >> 0x20));
      uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar53 >> 0x18));
      uVar48 = (ushort)(byte)((ulonglong)uVar53 >> 0x10);
      uVar53 = CONCAT44(((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
      bVar44 = (byte)((ulonglong)uVar41 >> 0x38);
      uVar39 = (ushort)((ulonglong)uVar41 >> 0x28);
      uVar14 = CONCAT23((short)(((uint5)bVar44 << 0x20) >> 0x18),
                        CONCAT12((char)((ulonglong)uVar41 >> 0x30),uVar39));
      uVar52 = pmaddwd((ulonglong)CONCAT52(uVar19,uVar48),DAT_60056530);
      uVar57 = packssdw(uVar53,uVar53);
      local_c = CONCAT26((short)((ulonglong)local_c >> 0x30) + (uVar3 >> 8),
                         CONCAT24((short)((ulonglong)local_c >> 0x20) + (short)uVar18 +
                                  (ushort)bVar44,
                                  CONCAT22((short)((ulonglong)local_c >> 0x10) + (short)uVar19 +
                                           (short)(uVar14 >> 0x10),
                                           (short)local_c + uVar48 + (uVar39 & 0xff))));
      uVar53 = *(undefined8 *)((int)param_1 + param_2);
      uVar41 = pmaddwd((ulonglong)CONCAT52(uVar14 >> 0x10,uVar39) & 0xffffffff00ff,DAT_60056530);
      param_1 = (undefined8 *)((int)param_1 + param_2);
      uVar41 = CONCAT44(((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - (int)DAT_60056528 >> 8);
      uVar41 = packssdw(uVar41,uVar41);
      uVar43 = (ulonglong)
               CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar53 >>
                                                                              0x18) << 0x30) >> 0x28
                                                               ),(char)((ulonglong)uVar53 >> 0x10))
                                       << 0x20) >> 0x18),(char)((ulonglong)uVar53 >> 8)),
                        (ushort)(byte)uVar53);
      puVar38[1] = CONCAT44((int)uVar41,(int)uVar57);
      uVar41 = DAT_60056530;
      uVar46 = (undefined2)((ulonglong)uVar53 >> 0x18);
      uVar55 = (ulonglong)
               CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)
                                                                                      uVar53 >> 0x30
                                                                                     ) << 0x30) >>
                                                                      0x28),
                                                               (char)((ulonglong)uVar53 >> 0x28)) <<
                                              0x20) >> 0x18),
                                        CONCAT12((char)((ulonglong)uVar53 >> 0x20),uVar46)) >> 0x10)
                        ,uVar46) & 0xffffffff00ff00ff;
      param_3 = puVar38 + 2;
      bVar4 = (bool)(bVar4 ^ 1);
      param_4 = puVar36;
    } while (!bVar4);
    uVar61 = pmaddwd(local_24,DAT_60056518);
    uVar53 = pmaddwd(local_24,DAT_60056510);
    uVar57 = pmaddwd(local_1c,DAT_60056518);
    uVar62 = pmaddwd(local_14,DAT_60056518);
    uVar59 = pmaddwd(local_1c,DAT_60056510);
    iVar1 = (int)DAT_60056508;
    iVar2 = (int)((ulonglong)DAT_60056508 >> 0x20);
    uVar52 = pmaddwd(local_14,DAT_60056510);
    uVar42 = CONCAT44((int)uVar53 + (int)((ulonglong)uVar53 >> 0x20) + iVar2 >> 10,
                      (int)uVar61 + (int)((ulonglong)uVar61 >> 0x20) + iVar1 >> 10) & _DAT_60056500
             | (CONCAT44((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20) + iVar2 >> 10,
                         (int)uVar57 + (int)((ulonglong)uVar57 >> 0x20) + iVar1 >> 10) &
               _DAT_60056500) << 0x10;
    uVar61 = pmaddwd(local_c,DAT_60056518);
    uVar57 = pmaddwd(local_c,DAT_60056510);
    local_24 = 0;
    local_1c = 0;
    local_14 = 0;
    local_c = 0;
    uVar53 = *param_1;
    uVar54 = (CONCAT44((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20) + iVar2 >> 10,
                       (int)uVar61 + (int)((ulonglong)uVar61 >> 0x20) + iVar1 >> 10) & _DAT_60056500
             ) << 0x10 |
             CONCAT44((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20) + iVar2 >> 10,
                      (int)uVar62 + (int)((ulonglong)uVar62 >> 0x20) + iVar1 >> 10) & _DAT_60056500;
    uVar39 = (ushort)(((uint7)(byte)((ulonglong)uVar53 >> 0x18) << 0x30) >> 0x28);
    uVar18 = CONCAT21(uVar39,(char)((ulonglong)uVar53 >> 0x10));
    uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar53 >> 8));
    uVar43 = (ulonglong)CONCAT52(uVar19,(ushort)(byte)uVar53);
    *puVar36 = CONCAT44((int)uVar54,(int)uVar42);
    uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar53 >> 0x30) << 0x30) >> 0x28);
    uVar20 = CONCAT21(uVar3,(char)((ulonglong)uVar53 >> 0x28));
    uVar48 = (ushort)((ulonglong)uVar53 >> 0x18);
    uVar10 = CONCAT43((int)(((uint7)uVar20 << 0x20) >> 0x18),
                      CONCAT12((char)((ulonglong)uVar53 >> 0x20),uVar48));
    uVar55 = (ulonglong)CONCAT52((int5)((uint7)uVar10 >> 0x10),uVar48) & 0xffffffffffff00ff;
    puVar36[0x10] = CONCAT44((int)(uVar54 >> 0x20),(int)(uVar42 >> 0x20));
    iVar35 = iVar35 + -1;
    param_4 = puVar36 + 2;
    uVar61 = uVar41;
  } while (iVar35 != 0);
  uVar52 = pmaddwd(uVar43,uVar41);
  uVar61 = param_1[1];
  uVar57 = pmaddwd(uVar55,uVar41);
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar6 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x20) << 0x30) >> 0x28);
  uVar25 = CONCAT21(uVar6,(char)((ulonglong)uVar61 >> 0x18));
  uVar21 = CONCAT41((int)(((uint7)uVar25 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x10));
  bVar45 = (byte)((ulonglong)uVar61 >> 8);
  uVar57 = CONCAT44(((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar52 = param_1[2];
  uVar57 = packssdw(uVar57,uVar57);
  uVar5 = (ushort)((ulonglong)*param_1 >> 0x30);
  uVar7 = (ushort)(((uint7)bVar45 << 0x30) >> 0x28);
  uVar26 = CONCAT21(uVar7,(char)uVar61);
  uVar17 = CONCAT43((int)(((uint7)uVar26 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)*param_1 >> 0x38),uVar5));
  uVar61 = param_1[1];
  uVar59 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar17 >> 0x10),uVar5) & 0xffffffffffff00ff,
                   uVar41);
  uVar8 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x38) << 0x30) >> 0x28);
  uVar27 = CONCAT21(uVar8,(char)((ulonglong)uVar61 >> 0x30));
  uVar58 = (ushort)((ulonglong)uVar61 >> 0x20);
  uVar16 = CONCAT43((int)(((uint7)uVar27 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar61 >> 0x28),uVar58));
  uVar61 = pmaddwd((ulonglong)CONCAT52(uVar21,(ushort)bVar45),uVar41);
  sVar24 = CONCAT11((char)((uint)DAT_60056520 >> 0x18),(char)((ulonglong)uVar52 >> 0x10));
  uVar23 = CONCAT31(CONCAT21(sVar24,(char)((uint)DAT_60056520 >> 0x10)),
                    (char)((ulonglong)uVar52 >> 8));
  uVar22 = CONCAT51(CONCAT41(uVar23,(char)((uint)DAT_60056520 >> 8)),(char)uVar52);
  sVar49 = CONCAT11((char)DAT_60056520,(char)((ulonglong)param_1[1] >> 0x38));
  uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar41 = packssdw(uVar61,uVar61);
  uVar62 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar16 >> 0x10),uVar58) & 0xffffffffffff00ff,
                   DAT_60056530);
  uVar61 = param_1[2];
  uVar59 = pmaddwd(CONCAT62(uVar22,sVar49),DAT_60056530);
  *param_3 = CONCAT44((int)uVar41,(int)uVar57);
  uVar52 = DAT_60056530;
  uVar41 = param_1[2];
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar11 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x28) << 0x30) >> 0x28);
  uVar28 = CONCAT21(uVar11,(char)((ulonglong)uVar61 >> 0x20));
  uVar29 = CONCAT41((int)(((uint7)uVar28 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x18));
  uVar56 = (ushort)(byte)((ulonglong)uVar61 >> 0x10);
  uVar61 = CONCAT44(((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar62 + (int)((ulonglong)uVar62 >> 0x20)) - (int)DAT_60056528 >> 8);
  bVar44 = (byte)((ulonglong)uVar41 >> 0x38);
  uVar40 = (ushort)((ulonglong)uVar41 >> 0x28);
  uVar14 = CONCAT23((short)(((uint5)bVar44 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar41 >> 0x30),uVar40));
  uVar57 = pmaddwd((ulonglong)CONCAT52(uVar29,uVar56),DAT_60056530);
  uVar59 = packssdw(uVar61,uVar61);
  uVar61 = *(undefined8 *)((int)param_1 + param_2);
  uVar41 = pmaddwd((ulonglong)CONCAT52(uVar14 >> 0x10,uVar40) & 0xffffffff00ff,DAT_60056530);
  puVar37 = (undefined8 *)((int)param_1 + param_2);
  uVar41 = CONCAT44(((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar41 = packssdw(uVar41,uVar41);
  uVar12 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x18) << 0x30) >> 0x28);
  uVar30 = CONCAT21(uVar12,(char)((ulonglong)uVar61 >> 0x10));
  uVar31 = CONCAT41((int)(((uint7)uVar30 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 8));
  puVar38[3] = CONCAT44((int)uVar41,(int)uVar59);
  uVar9 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x30) << 0x30) >> 0x28);
  uVar32 = CONCAT21(uVar9,(char)((ulonglong)uVar61 >> 0x28));
  uVar50 = (ushort)((ulonglong)uVar61 >> 0x18);
  uVar13 = CONCAT43((int)(((uint7)uVar32 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar61 >> 0x20),uVar50));
  uVar62 = CONCAT26((uVar12 >> 8) + (uVar39 >> 8) + (uVar3 >> 8) + (uVar9 >> 8),
                    CONCAT24((short)uVar30 + (short)uVar18 + (short)uVar20 + (short)uVar32,
                             CONCAT22((short)uVar31 + (short)uVar19 + (short)((uint7)uVar10 >> 0x10)
                                      + (short)((uint7)uVar13 >> 0x10),
                                      (ushort)(byte)uVar61 + (ushort)(byte)uVar53 + (uVar48 & 0xff)
                                      + (uVar50 & 0xff))));
  uVar53 = pmaddwd((ulonglong)CONCAT52(uVar31,(ushort)(byte)uVar61),uVar52);
  uVar61 = puVar37[1];
  uVar41 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar13 >> 0x10),uVar50) & 0xffffffffffff00ff,
                   uVar52);
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar39 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x20) << 0x30) >> 0x28);
  uVar18 = CONCAT21(uVar39,(char)((ulonglong)uVar61 >> 0x18));
  uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x10));
  bVar60 = (byte)((ulonglong)uVar61 >> 8);
  uVar41 = CONCAT44(((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar53 + (int)((ulonglong)uVar53 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar53 = puVar37[2];
  uVar41 = packssdw(uVar41,uVar41);
  uVar3 = (ushort)((ulonglong)*puVar37 >> 0x30);
  uVar48 = (ushort)(((uint7)bVar60 << 0x30) >> 0x28);
  uVar20 = CONCAT21(uVar48,(char)uVar61);
  uVar10 = CONCAT43((int)(((uint7)uVar20 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)*puVar37 >> 0x38),uVar3));
  uVar61 = puVar37[1];
  uVar57 = CONCAT26((uVar6 >> 8) + (uVar7 >> 8) + (uVar39 >> 8) + (uVar48 >> 8),
                    CONCAT24((short)uVar25 + (short)uVar26 + (short)uVar18 + (short)uVar20,
                             CONCAT22((short)uVar21 + (short)((uint7)uVar17 >> 0x10) + (short)uVar19
                                      + (short)((uint7)uVar10 >> 0x10),
                                      (ushort)bVar45 + (uVar5 & 0xff) + (ushort)bVar60 +
                                      (uVar3 & 0xff))));
  uVar59 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar10 >> 0x10),uVar3) & 0xffffffffffff00ff,
                   uVar52);
  uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x38) << 0x30) >> 0x28);
  uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar61 >> 0x30));
  uVar39 = (ushort)((ulonglong)uVar61 >> 0x20);
  uVar10 = CONCAT43((int)(((uint7)uVar18 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar61 >> 0x28),uVar39));
  uVar61 = pmaddwd((ulonglong)CONCAT52(uVar19,(ushort)bVar60),uVar52);
  sVar47 = CONCAT11((char)((uint)DAT_60056520 >> 0x18),(char)((ulonglong)uVar53 >> 0x10));
  uVar34 = CONCAT31(CONCAT21(sVar47,(char)((uint)DAT_60056520 >> 0x10)),
                    (char)((ulonglong)uVar53 >> 8));
  uVar33 = CONCAT51(CONCAT41(uVar34,(char)((uint)DAT_60056520 >> 8)),(char)uVar53);
  sVar51 = CONCAT11((char)DAT_60056520,(char)((ulonglong)puVar37[1] >> 0x38));
  uVar63 = CONCAT26((uVar8 >> 8) + sVar24 + (uVar3 >> 8) + sVar47,
                    CONCAT24((short)uVar27 + (short)uVar23 + (short)uVar18 + (short)uVar34,
                             CONCAT22((short)((uint7)uVar16 >> 0x10) + (short)uVar22 +
                                      (short)((uint7)uVar10 >> 0x10) + (short)uVar33,
                                      (uVar58 & 0xff) + sVar49 + (uVar39 & 0xff) + sVar51)));
  uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar53 = packssdw(uVar61,uVar61);
  uVar59 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar10 >> 0x10),uVar39) & 0xffffffffffff00ff,
                   DAT_60056530);
  uVar61 = puVar37[2];
  uVar52 = pmaddwd(CONCAT62(uVar33,sVar51),DAT_60056530);
  puVar38[4] = CONCAT44((int)uVar53,(int)uVar41);
  uVar53 = puVar37[2];
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x28) << 0x30) >> 0x28);
  uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar61 >> 0x20));
  uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x18));
  uVar48 = (ushort)(byte)((ulonglong)uVar61 >> 0x10);
  uVar61 = CONCAT44(((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
  bVar45 = (byte)((ulonglong)uVar53 >> 0x38);
  uVar39 = (ushort)((ulonglong)uVar53 >> 0x28);
  uVar15 = CONCAT23((short)(((uint5)bVar45 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar53 >> 0x30),uVar39));
  uVar53 = pmaddwd((ulonglong)CONCAT52(uVar19,uVar48),DAT_60056530);
  uVar41 = packssdw(uVar61,uVar61);
  uVar59 = CONCAT26((uVar11 >> 8) + (uVar3 >> 8),
                    CONCAT24((short)uVar28 + (ushort)bVar44 + (short)uVar18 + (ushort)bVar45,
                             CONCAT22((short)uVar29 + (short)(uVar14 >> 0x10) + (short)uVar19 +
                                      (short)(uVar15 >> 0x10),
                                      uVar56 + (uVar40 & 0xff) + uVar48 + (uVar39 & 0xff))));
  uVar61 = pmaddwd((ulonglong)CONCAT52(uVar15 >> 0x10,uVar39) & 0xffffffff00ff,DAT_60056530);
  uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar53 + (int)((ulonglong)uVar53 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar61 = packssdw(uVar61,uVar61);
  puVar38[5] = CONCAT44((int)uVar61,(int)uVar41);
  uVar61 = pmaddwd(uVar62,DAT_60056518);
  uVar53 = pmaddwd(uVar62,DAT_60056510);
  uVar52 = pmaddwd(uVar57,DAT_60056518);
  uVar62 = pmaddwd(uVar63,DAT_60056518);
  uVar57 = pmaddwd(uVar57,DAT_60056510);
  iVar35 = (int)DAT_60056508;
  iVar1 = (int)((ulonglong)DAT_60056508 >> 0x20);
  uVar41 = pmaddwd(uVar63,DAT_60056510);
  uVar43 = CONCAT44((int)uVar53 + (int)((ulonglong)uVar53 >> 0x20) + iVar1 >> 10,
                    (int)uVar61 + (int)((ulonglong)uVar61 >> 0x20) + iVar35 >> 10) & _DAT_60056500 |
           (CONCAT44((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20) + iVar1 >> 10,
                     (int)uVar52 + (int)((ulonglong)uVar52 >> 0x20) + iVar35 >> 10) & _DAT_60056500)
           << 0x10;
  uVar61 = pmaddwd(uVar59,DAT_60056518);
  uVar53 = pmaddwd(uVar59,DAT_60056510);
  uVar55 = (CONCAT44((int)uVar53 + (int)((ulonglong)uVar53 >> 0x20) + iVar1 >> 10,
                     (int)uVar61 + (int)((ulonglong)uVar61 >> 0x20) + iVar35 >> 10) & _DAT_60056500)
           << 0x10 | CONCAT44((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20) + iVar1 >> 10,
                              (int)uVar62 + (int)((ulonglong)uVar62 >> 0x20) + iVar35 >> 10) &
                     _DAT_60056500;
  puVar36[2] = CONCAT44((int)uVar55,(int)uVar43);
  puVar36[0x12] = CONCAT44((int)(uVar55 >> 0x20),(int)(uVar43 >> 0x20));
  return;
}



/* ===== 60024850  FUN_60024850  size=1577 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_60024850(undefined8 *param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined7 uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined7 uVar13;
  uint5 uVar14;
  uint5 uVar15;
  undefined7 uVar16;
  undefined7 uVar17;
  uint3 uVar18;
  undefined5 uVar19;
  uint3 uVar20;
  undefined5 uVar21;
  undefined6 uVar22;
  undefined4 uVar23;
  short sVar24;
  uint3 uVar25;
  uint3 uVar26;
  uint3 uVar27;
  uint3 uVar28;
  undefined5 uVar29;
  uint3 uVar30;
  undefined5 uVar31;
  uint3 uVar32;
  undefined6 uVar33;
  undefined4 uVar34;
  int iVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  ushort uVar39;
  ushort uVar40;
  byte bVar44;
  undefined8 uVar41;
  ulonglong uVar42;
  byte bVar45;
  ulonglong uVar43;
  undefined2 uVar46;
  short sVar47;
  ushort uVar48;
  short sVar49;
  ushort uVar50;
  short sVar51;
  undefined8 uVar52;
  ulonglong uVar53;
  ulonglong uVar54;
  ushort uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  ushort uVar58;
  undefined8 uVar59;
  byte bVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  iVar35 = 3;
  bVar4 = true;
  uVar61 = *param_1;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  uVar43 = (ulonglong)
           CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar61 >> 0x18
                                                                          ) << 0x30) >> 0x28),
                                                    (char)((ulonglong)uVar61 >> 0x10)) << 0x20) >>
                                  0x18),(char)((ulonglong)uVar61 >> 8)),(ushort)(byte)uVar61);
  local_c = 0;
  uVar46 = (undefined2)((ulonglong)uVar61 >> 0x18);
  uVar54 = (ulonglong)
           CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar61
                                                                                 >> 0x30) << 0x30)
                                                                  >> 0x28),
                                                           (char)((ulonglong)uVar61 >> 0x28)) <<
                                          0x20) >> 0x18),
                                    CONCAT12((char)((ulonglong)uVar61 >> 0x20),uVar46)) >> 0x10),
                    uVar46) & 0xffffffff00ff00ff;
  uVar61 = DAT_60056548;
  do {
    while( true ) {
      puVar38 = param_3;
      puVar36 = param_4;
      local_24 = CONCAT26((short)(uVar43 >> 0x30) + (short)((ulonglong)local_24 >> 0x30) +
                          (short)(uVar54 >> 0x30),
                          CONCAT24((short)(uVar43 >> 0x20) + (short)((ulonglong)local_24 >> 0x20) +
                                   (short)(uVar54 >> 0x20),
                                   CONCAT22((short)(uVar43 >> 0x10) +
                                            (short)((ulonglong)local_24 >> 0x10) +
                                            (short)(uVar54 >> 0x10),
                                            (short)uVar43 + (short)local_24 + (short)uVar54)));
      uVar41 = pmaddwd(uVar43,uVar61);
      uVar57 = param_1[1];
      uVar52 = pmaddwd(uVar54,uVar61);
      iVar1 = (int)((ulonglong)DAT_60056528 >> 0x20);
      bVar45 = (byte)((ulonglong)uVar57 >> 0x20);
      uVar18 = CONCAT21((short)(((uint7)bVar45 << 0x30) >> 0x28),(char)((ulonglong)uVar57 >> 0x18));
      uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar57 >> 0x10));
      bVar44 = (byte)((ulonglong)uVar57 >> 8);
      uVar52 = CONCAT44(((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20)) - (int)DAT_60056528 >> 8);
      uVar41 = param_1[2];
      uVar52 = packssdw(uVar52,uVar52);
      uVar3 = (ushort)((ulonglong)*param_1 >> 0x30);
      uVar39 = (ushort)(((uint7)bVar44 << 0x30) >> 0x28);
      uVar20 = CONCAT21(uVar39,(char)uVar57);
      uVar21 = CONCAT41((int)(((uint7)uVar20 << 0x20) >> 0x18),(char)((ulonglong)*param_1 >> 0x38));
      uVar57 = param_1[1];
      local_1c = CONCAT26((short)((ulonglong)local_1c >> 0x30) + (ushort)bVar45 + (uVar39 >> 8),
                          CONCAT24((short)((ulonglong)local_1c >> 0x20) + (short)uVar18 +
                                   (short)uVar20,
                                   CONCAT22((short)((ulonglong)local_1c >> 0x10) + (short)uVar19 +
                                            (short)uVar21,
                                            (short)local_1c + (ushort)bVar44 + (uVar3 & 0xff))));
      uVar56 = pmaddwd((ulonglong)(CONCAT52(uVar21,uVar3) & 0xffffffffff00ff),uVar61);
      uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar57 >> 0x38) << 0x30) >> 0x28);
      uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar57 >> 0x30));
      uVar21 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar57 >> 0x28));
      uVar39 = (ushort)(byte)((ulonglong)uVar57 >> 0x20);
      uVar61 = pmaddwd((ulonglong)CONCAT52(uVar19,(ushort)bVar44),uVar61);
      sVar24 = CONCAT11((char)((uint)DAT_60056520 >> 0x18),(char)((ulonglong)uVar41 >> 0x10));
      uVar23 = CONCAT31(CONCAT21(sVar24,(char)((uint)DAT_60056520 >> 0x10)),
                        (char)((ulonglong)uVar41 >> 8));
      uVar22 = CONCAT51(CONCAT41(uVar23,(char)((uint)DAT_60056520 >> 8)),(char)uVar41);
      sVar47 = CONCAT11((char)DAT_60056520,(char)((ulonglong)param_1[1] >> 0x38));
      local_14 = CONCAT26((short)((ulonglong)local_14 >> 0x30) + (uVar3 >> 8) + sVar24,
                          CONCAT24((short)((ulonglong)local_14 >> 0x20) + (short)uVar18 +
                                   (short)uVar23,
                                   CONCAT22((short)((ulonglong)local_14 >> 0x10) + (short)uVar21 +
                                            (short)uVar22,(short)local_14 + uVar39 + sVar47)));
      uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar56 + (int)((ulonglong)uVar56 >> 0x20)) - (int)DAT_60056528 >> 8);
      uVar57 = packssdw(uVar61,uVar61);
      uVar59 = pmaddwd((ulonglong)CONCAT52(uVar21,uVar39),DAT_60056548);
      uVar61 = param_1[2];
      uVar56 = pmaddwd(CONCAT62(uVar22,sVar47),DAT_60056548);
      *puVar38 = CONCAT44((int)uVar57,(int)uVar52);
      uVar41 = DAT_60056548;
      uVar57 = param_1[2];
      iVar1 = (int)((ulonglong)DAT_60056528 >> 0x20);
      uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x28) << 0x30) >> 0x28);
      uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar61 >> 0x20));
      uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x18));
      uVar48 = (ushort)(byte)((ulonglong)uVar61 >> 0x10);
      uVar61 = CONCAT44(((int)uVar56 + (int)((ulonglong)uVar56 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
      bVar44 = (byte)((ulonglong)uVar57 >> 0x38);
      uVar39 = (ushort)((ulonglong)uVar57 >> 0x28);
      uVar14 = CONCAT23((short)(((uint5)bVar44 << 0x20) >> 0x18),
                        CONCAT12((char)((ulonglong)uVar57 >> 0x30),uVar39));
      uVar52 = pmaddwd((ulonglong)CONCAT52(uVar19,uVar48),DAT_60056548);
      uVar56 = packssdw(uVar61,uVar61);
      local_c = CONCAT26((short)((ulonglong)local_c >> 0x30) + (uVar3 >> 8),
                         CONCAT24((short)((ulonglong)local_c >> 0x20) + (short)uVar18 +
                                  (ushort)bVar44,
                                  CONCAT22((short)((ulonglong)local_c >> 0x10) + (short)uVar19 +
                                           (short)(uVar14 >> 0x10),
                                           (short)local_c + uVar48 + (uVar39 & 0xff))));
      uVar57 = *(undefined8 *)((int)param_1 + param_2);
      uVar61 = pmaddwd((ulonglong)CONCAT52(uVar14 >> 0x10,uVar39) & 0xffffffff00ff,DAT_60056548);
      param_1 = (undefined8 *)((int)param_1 + param_2);
      param_3 = puVar38 + 2;
      uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar1 >> 8,
                        ((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - (int)DAT_60056528 >> 8);
      bVar4 = (bool)(bVar4 ^ 1);
      uVar61 = packssdw(uVar61,uVar61);
      uVar43 = (ulonglong)
               CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar57 >>
                                                                              0x18) << 0x30) >> 0x28
                                                               ),(char)((ulonglong)uVar57 >> 0x10))
                                       << 0x20) >> 0x18),(char)((ulonglong)uVar57 >> 8)),
                        (ushort)(byte)uVar57);
      puVar38[1] = CONCAT44((int)uVar61,(int)uVar56);
      uVar61 = DAT_60056548;
      if (bVar4) break;
      uVar46 = (undefined2)((ulonglong)uVar57 >> 0x18);
      uVar54 = (ulonglong)
               CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)
                                                                                      uVar57 >> 0x30
                                                                                     ) << 0x30) >>
                                                                      0x28),
                                                               (char)((ulonglong)uVar57 >> 0x28)) <<
                                              0x20) >> 0x18),
                                        CONCAT12((char)((ulonglong)uVar57 >> 0x20),uVar46)) >> 0x10)
                        ,uVar46) & 0xffffffff00ff00ff;
      param_4 = puVar36;
      uVar61 = uVar41;
    }
    uVar57 = pmaddwd(local_24,DAT_60056540);
    uVar41 = pmaddwd(local_24,DAT_60056538);
    uVar56 = pmaddwd(local_1c,DAT_60056540);
    uVar62 = pmaddwd(local_14,DAT_60056540);
    uVar59 = pmaddwd(local_1c,DAT_60056538);
    iVar1 = (int)DAT_60056508;
    iVar2 = (int)((ulonglong)DAT_60056508 >> 0x20);
    uVar52 = pmaddwd(local_14,DAT_60056538);
    uVar42 = CONCAT44((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20) + iVar2 >> 10,
                      (int)uVar57 + (int)((ulonglong)uVar57 >> 0x20) + iVar1 >> 10) & _DAT_60056500
             | (CONCAT44((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20) + iVar2 >> 10,
                         (int)uVar56 + (int)((ulonglong)uVar56 >> 0x20) + iVar1 >> 10) &
               _DAT_60056500) << 0x10;
    uVar41 = pmaddwd(local_c,DAT_60056540);
    uVar56 = pmaddwd(local_c,DAT_60056538);
    local_24 = 0;
    local_1c = 0;
    local_14 = 0;
    local_c = 0;
    uVar57 = *param_1;
    uVar53 = (CONCAT44((int)uVar56 + (int)((ulonglong)uVar56 >> 0x20) + iVar2 >> 10,
                       (int)uVar41 + (int)((ulonglong)uVar41 >> 0x20) + iVar1 >> 10) & _DAT_60056500
             ) << 0x10 |
             CONCAT44((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20) + iVar2 >> 10,
                      (int)uVar62 + (int)((ulonglong)uVar62 >> 0x20) + iVar1 >> 10) & _DAT_60056500;
    uVar39 = (ushort)(((uint7)(byte)((ulonglong)uVar57 >> 0x18) << 0x30) >> 0x28);
    uVar18 = CONCAT21(uVar39,(char)((ulonglong)uVar57 >> 0x10));
    uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar57 >> 8));
    uVar43 = (ulonglong)CONCAT52(uVar19,(ushort)(byte)uVar57);
    *puVar36 = CONCAT44((int)uVar53,(int)uVar42);
    uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar57 >> 0x30) << 0x30) >> 0x28);
    uVar20 = CONCAT21(uVar3,(char)((ulonglong)uVar57 >> 0x28));
    uVar48 = (ushort)((ulonglong)uVar57 >> 0x18);
    uVar10 = CONCAT43((int)(((uint7)uVar20 << 0x20) >> 0x18),
                      CONCAT12((char)((ulonglong)uVar57 >> 0x20),uVar48));
    uVar54 = (ulonglong)CONCAT52((int5)((uint7)uVar10 >> 0x10),uVar48) & 0xffffffffffff00ff;
    puVar36[0x10] = CONCAT44((int)(uVar53 >> 0x20),(int)(uVar42 >> 0x20));
    iVar35 = iVar35 + -1;
    param_4 = puVar36 + 2;
  } while (iVar35 != 0);
  uVar52 = pmaddwd(uVar43,uVar61);
  uVar41 = param_1[1];
  uVar56 = pmaddwd(uVar54,uVar61);
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar6 = (ushort)(((uint7)(byte)((ulonglong)uVar41 >> 0x20) << 0x30) >> 0x28);
  uVar25 = CONCAT21(uVar6,(char)((ulonglong)uVar41 >> 0x18));
  uVar21 = CONCAT41((int)(((uint7)uVar25 << 0x20) >> 0x18),(char)((ulonglong)uVar41 >> 0x10));
  bVar45 = (byte)((ulonglong)uVar41 >> 8);
  uVar56 = CONCAT44(((int)uVar56 + (int)((ulonglong)uVar56 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar52 = param_1[2];
  uVar56 = packssdw(uVar56,uVar56);
  uVar5 = (ushort)((ulonglong)*param_1 >> 0x30);
  uVar7 = (ushort)(((uint7)bVar45 << 0x30) >> 0x28);
  uVar26 = CONCAT21(uVar7,(char)uVar41);
  uVar17 = CONCAT43((int)(((uint7)uVar26 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)*param_1 >> 0x38),uVar5));
  uVar41 = param_1[1];
  uVar59 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar17 >> 0x10),uVar5) & 0xffffffffffff00ff,
                   uVar61);
  uVar8 = (ushort)(((uint7)(byte)((ulonglong)uVar41 >> 0x38) << 0x30) >> 0x28);
  uVar27 = CONCAT21(uVar8,(char)((ulonglong)uVar41 >> 0x30));
  uVar58 = (ushort)((ulonglong)uVar41 >> 0x20);
  uVar16 = CONCAT43((int)(((uint7)uVar27 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar41 >> 0x28),uVar58));
  uVar61 = pmaddwd((ulonglong)CONCAT52(uVar21,(ushort)bVar45),uVar61);
  sVar24 = CONCAT11((char)((uint)DAT_60056520 >> 0x18),(char)((ulonglong)uVar52 >> 0x10));
  uVar23 = CONCAT31(CONCAT21(sVar24,(char)((uint)DAT_60056520 >> 0x10)),
                    (char)((ulonglong)uVar52 >> 8));
  uVar22 = CONCAT51(CONCAT41(uVar23,(char)((uint)DAT_60056520 >> 8)),(char)uVar52);
  sVar49 = CONCAT11((char)DAT_60056520,(char)((ulonglong)param_1[1] >> 0x38));
  uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar41 = packssdw(uVar61,uVar61);
  uVar62 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar16 >> 0x10),uVar58) & 0xffffffffffff00ff,
                   DAT_60056548);
  uVar61 = param_1[2];
  uVar59 = pmaddwd(CONCAT62(uVar22,sVar49),DAT_60056548);
  *param_3 = CONCAT44((int)uVar41,(int)uVar56);
  uVar52 = DAT_60056548;
  uVar41 = param_1[2];
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar11 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x28) << 0x30) >> 0x28);
  uVar28 = CONCAT21(uVar11,(char)((ulonglong)uVar61 >> 0x20));
  uVar29 = CONCAT41((int)(((uint7)uVar28 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x18));
  uVar55 = (ushort)(byte)((ulonglong)uVar61 >> 0x10);
  uVar61 = CONCAT44(((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar62 + (int)((ulonglong)uVar62 >> 0x20)) - (int)DAT_60056528 >> 8);
  bVar44 = (byte)((ulonglong)uVar41 >> 0x38);
  uVar40 = (ushort)((ulonglong)uVar41 >> 0x28);
  uVar14 = CONCAT23((short)(((uint5)bVar44 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar41 >> 0x30),uVar40));
  uVar56 = pmaddwd((ulonglong)CONCAT52(uVar29,uVar55),DAT_60056548);
  uVar59 = packssdw(uVar61,uVar61);
  uVar61 = *(undefined8 *)((int)param_1 + param_2);
  uVar41 = pmaddwd((ulonglong)CONCAT52(uVar14 >> 0x10,uVar40) & 0xffffffff00ff,DAT_60056548);
  puVar37 = (undefined8 *)((int)param_1 + param_2);
  uVar41 = CONCAT44(((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar56 + (int)((ulonglong)uVar56 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar41 = packssdw(uVar41,uVar41);
  uVar12 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x18) << 0x30) >> 0x28);
  uVar30 = CONCAT21(uVar12,(char)((ulonglong)uVar61 >> 0x10));
  uVar31 = CONCAT41((int)(((uint7)uVar30 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 8));
  puVar38[3] = CONCAT44((int)uVar41,(int)uVar59);
  uVar9 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x30) << 0x30) >> 0x28);
  uVar32 = CONCAT21(uVar9,(char)((ulonglong)uVar61 >> 0x28));
  uVar50 = (ushort)((ulonglong)uVar61 >> 0x18);
  uVar13 = CONCAT43((int)(((uint7)uVar32 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar61 >> 0x20),uVar50));
  uVar62 = CONCAT26((uVar12 >> 8) + (uVar39 >> 8) + (uVar3 >> 8) + (uVar9 >> 8),
                    CONCAT24((short)uVar30 + (short)uVar18 + (short)uVar20 + (short)uVar32,
                             CONCAT22((short)uVar31 + (short)uVar19 + (short)((uint7)uVar10 >> 0x10)
                                      + (short)((uint7)uVar13 >> 0x10),
                                      (ushort)(byte)uVar61 + (ushort)(byte)uVar57 + (uVar48 & 0xff)
                                      + (uVar50 & 0xff))));
  uVar57 = pmaddwd((ulonglong)CONCAT52(uVar31,(ushort)(byte)uVar61),uVar52);
  uVar61 = puVar37[1];
  uVar41 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar13 >> 0x10),uVar50) & 0xffffffffffff00ff,
                   uVar52);
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar39 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x20) << 0x30) >> 0x28);
  uVar18 = CONCAT21(uVar39,(char)((ulonglong)uVar61 >> 0x18));
  uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x10));
  bVar60 = (byte)((ulonglong)uVar61 >> 8);
  uVar41 = CONCAT44(((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar57 = puVar37[2];
  uVar41 = packssdw(uVar41,uVar41);
  uVar3 = (ushort)((ulonglong)*puVar37 >> 0x30);
  uVar48 = (ushort)(((uint7)bVar60 << 0x30) >> 0x28);
  uVar20 = CONCAT21(uVar48,(char)uVar61);
  uVar10 = CONCAT43((int)(((uint7)uVar20 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)*puVar37 >> 0x38),uVar3));
  uVar61 = puVar37[1];
  uVar56 = CONCAT26((uVar6 >> 8) + (uVar7 >> 8) + (uVar39 >> 8) + (uVar48 >> 8),
                    CONCAT24((short)uVar25 + (short)uVar26 + (short)uVar18 + (short)uVar20,
                             CONCAT22((short)uVar21 + (short)((uint7)uVar17 >> 0x10) + (short)uVar19
                                      + (short)((uint7)uVar10 >> 0x10),
                                      (ushort)bVar45 + (uVar5 & 0xff) + (ushort)bVar60 +
                                      (uVar3 & 0xff))));
  uVar59 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar10 >> 0x10),uVar3) & 0xffffffffffff00ff,
                   uVar52);
  uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x38) << 0x30) >> 0x28);
  uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar61 >> 0x30));
  uVar39 = (ushort)((ulonglong)uVar61 >> 0x20);
  uVar10 = CONCAT43((int)(((uint7)uVar18 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar61 >> 0x28),uVar39));
  uVar61 = pmaddwd((ulonglong)CONCAT52(uVar19,(ushort)bVar60),uVar52);
  sVar47 = CONCAT11((char)((uint)DAT_60056520 >> 0x18),(char)((ulonglong)uVar57 >> 0x10));
  uVar34 = CONCAT31(CONCAT21(sVar47,(char)((uint)DAT_60056520 >> 0x10)),
                    (char)((ulonglong)uVar57 >> 8));
  uVar33 = CONCAT51(CONCAT41(uVar34,(char)((uint)DAT_60056520 >> 8)),(char)uVar57);
  sVar51 = CONCAT11((char)DAT_60056520,(char)((ulonglong)puVar37[1] >> 0x38));
  uVar63 = CONCAT26((uVar8 >> 8) + sVar24 + (uVar3 >> 8) + sVar47,
                    CONCAT24((short)uVar27 + (short)uVar23 + (short)uVar18 + (short)uVar34,
                             CONCAT22((short)((uint7)uVar16 >> 0x10) + (short)uVar22 +
                                      (short)((uint7)uVar10 >> 0x10) + (short)uVar33,
                                      (uVar58 & 0xff) + sVar49 + (uVar39 & 0xff) + sVar51)));
  uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar57 = packssdw(uVar61,uVar61);
  uVar59 = pmaddwd((ulonglong)CONCAT52((int5)((uint7)uVar10 >> 0x10),uVar39) & 0xffffffffffff00ff,
                   DAT_60056548);
  uVar61 = puVar37[2];
  uVar52 = pmaddwd(CONCAT62(uVar33,sVar51),DAT_60056548);
  puVar38[4] = CONCAT44((int)uVar57,(int)uVar41);
  uVar57 = puVar37[2];
  iVar35 = (int)((ulonglong)DAT_60056528 >> 0x20);
  uVar3 = (ushort)(((uint7)(byte)((ulonglong)uVar61 >> 0x28) << 0x30) >> 0x28);
  uVar18 = CONCAT21(uVar3,(char)((ulonglong)uVar61 >> 0x20));
  uVar19 = CONCAT41((int)(((uint7)uVar18 << 0x20) >> 0x18),(char)((ulonglong)uVar61 >> 0x18));
  uVar48 = (ushort)(byte)((ulonglong)uVar61 >> 0x10);
  uVar61 = CONCAT44(((int)uVar52 + (int)((ulonglong)uVar52 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar59 + (int)((ulonglong)uVar59 >> 0x20)) - (int)DAT_60056528 >> 8);
  bVar45 = (byte)((ulonglong)uVar57 >> 0x38);
  uVar39 = (ushort)((ulonglong)uVar57 >> 0x28);
  uVar15 = CONCAT23((short)(((uint5)bVar45 << 0x20) >> 0x18),
                    CONCAT12((char)((ulonglong)uVar57 >> 0x30),uVar39));
  uVar57 = pmaddwd((ulonglong)CONCAT52(uVar19,uVar48),DAT_60056548);
  uVar41 = packssdw(uVar61,uVar61);
  uVar59 = CONCAT26((uVar11 >> 8) + (uVar3 >> 8),
                    CONCAT24((short)uVar28 + (ushort)bVar44 + (short)uVar18 + (ushort)bVar45,
                             CONCAT22((short)uVar29 + (short)(uVar14 >> 0x10) + (short)uVar19 +
                                      (short)(uVar15 >> 0x10),
                                      uVar55 + (uVar40 & 0xff) + uVar48 + (uVar39 & 0xff))));
  uVar61 = pmaddwd((ulonglong)CONCAT52(uVar15 >> 0x10,uVar39) & 0xffffffff00ff,DAT_60056548);
  uVar61 = CONCAT44(((int)uVar61 + (int)((ulonglong)uVar61 >> 0x20)) - iVar35 >> 8,
                    ((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20)) - (int)DAT_60056528 >> 8);
  uVar61 = packssdw(uVar61,uVar61);
  puVar38[5] = CONCAT44((int)uVar61,(int)uVar41);
  uVar61 = pmaddwd(uVar62,DAT_60056540);
  uVar57 = pmaddwd(uVar62,DAT_60056538);
  uVar52 = pmaddwd(uVar56,DAT_60056540);
  uVar62 = pmaddwd(uVar63,DAT_60056540);
  uVar56 = pmaddwd(uVar56,DAT_60056538);
  iVar35 = (int)DAT_60056508;
  iVar1 = (int)((ulonglong)DAT_60056508 >> 0x20);
  uVar41 = pmaddwd(uVar63,DAT_60056538);
  uVar43 = CONCAT44((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20) + iVar1 >> 10,
                    (int)uVar61 + (int)((ulonglong)uVar61 >> 0x20) + iVar35 >> 10) & _DAT_60056500 |
           (CONCAT44((int)uVar56 + (int)((ulonglong)uVar56 >> 0x20) + iVar1 >> 10,
                     (int)uVar52 + (int)((ulonglong)uVar52 >> 0x20) + iVar35 >> 10) & _DAT_60056500)
           << 0x10;
  uVar61 = pmaddwd(uVar59,DAT_60056540);
  uVar57 = pmaddwd(uVar59,DAT_60056538);
  uVar54 = (CONCAT44((int)uVar57 + (int)((ulonglong)uVar57 >> 0x20) + iVar1 >> 10,
                     (int)uVar61 + (int)((ulonglong)uVar61 >> 0x20) + iVar35 >> 10) & _DAT_60056500)
           << 0x10 | CONCAT44((int)uVar41 + (int)((ulonglong)uVar41 >> 0x20) + iVar1 >> 10,
                              (int)uVar62 + (int)((ulonglong)uVar62 >> 0x20) + iVar35 >> 10) &
                     _DAT_60056500;
  puVar36[2] = CONCAT44((int)uVar54,(int)uVar43);
  puVar36[0x12] = CONCAT44((int)(uVar54 >> 0x20),(int)(uVar43 >> 0x20));
  return;
}



/* ===== 60025c60  FUN_60025c60  size=220 ===== */

void __cdecl FUN_60025c60(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 auStack_90 [64];
  
  if (*(short *)(param_1 + 0x7e) < 2) {
    *(undefined2 *)(param_1 + 0x7e) = 2;
  }
  iVar6 = -0x40;
  do {
    iVar5 = (int)*(short *)(param_1 + 0x80 + iVar6 * 2);
    iVar7 = (int)*(short *)(param_1 + 0x82 + iVar6 * 2);
    iVar4 = *(int *)((int)&DAT_60056700 + iVar6 * 4 + 4);
    *(short *)(&stack0xfffffff0 + iVar6 * 2) =
         (short)(((iVar5 >> 1) + *(int *)((int)&DAT_60056700 + iVar6 * 4)) / iVar5);
    *(short *)(&stack0xfffffff2 + iVar6 * 2) = (short)(((iVar7 >> 1) + iVar4) / iVar7);
    iVar6 = iVar6 + 2;
  } while (iVar6 != 0);
  iVar6 = -0x40;
  do {
    uVar1 = *(undefined2 *)(&stack0xfffffff2 + iVar6 * 2);
    uVar2 = *(undefined2 *)(&stack0xfffffff4 + iVar6 * 2);
    *(undefined2 *)(param_1 + *(int *)(iVar6 * 4 + 0x60058320) * 2) =
         *(undefined2 *)(&stack0xfffffff0 + iVar6 * 2);
    uVar3 = *(undefined2 *)(&stack0xfffffff6 + iVar6 * 2);
    *(undefined2 *)(param_1 + *(int *)(iVar6 * 4 + 0x60058324) * 2) = uVar1;
    *(undefined2 *)(param_1 + *(int *)(iVar6 * 4 + 0x60058328) * 2) = uVar2;
    iVar4 = iVar6 * 4;
    iVar6 = iVar6 + 4;
    *(undefined2 *)(param_1 + *(int *)(iVar4 + 0x6005832c) * 2) = uVar3;
  } while (iVar6 != 0);
  return;
}



/* ===== 600260d0  FUN_600260d0  size=800 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_600260d0(int param_1)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  double dVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  short asStack_108 [64];
  uint local_88;
  undefined2 auStack_84 [10];
  uint local_70;
  uint uStack_6c;
  uint local_60;
  uint uStack_5c;
  uint local_50;
  uint uStack_4c;
  uint local_40;
  uint uStack_3c;
  
  iVar7 = -0x40;
  do {
    dVar6 = (double)(int)*(short *)(param_1 + 0x80 + iVar7 * 2) *
            *(double *)(&DAT_60056900 + iVar7 * 8) * _DAT_60056908 * _DAT_60056910 + _DAT_60056900;
    uStack_6c = (uint)((ulonglong)dVar6 >> 0x20);
    local_70 = SUB84(dVar6,0);
    uVar9 = uStack_6c >> 0x14 & 0x7ff;
    if (uVar9 < 0x3ff) {
      sVar8 = 0;
    }
    else {
      sVar8 = (short)((uStack_6c << 0xb | local_70 >> 0x15 | 0x80000000) >>
                     (0x1eU - (char)uVar9 & 0x1f));
      if ((longlong)dVar6 < 0) {
        sVar8 = -sVar8;
      }
    }
    sVar2 = *(short *)(param_1 + 0x82 + iVar7 * 2);
    asStack_108[*(int *)(iVar7 * 4 + 0x60058320)] = sVar8;
    dVar6 = (double)(int)sVar2 * *(double *)(&DAT_60056908 + iVar7 * 8) * _DAT_60056920 *
            _DAT_60056928 + _DAT_60056918;
    uStack_5c = (uint)((ulonglong)dVar6 >> 0x20);
    local_60 = SUB84(dVar6,0);
    uVar9 = uStack_5c >> 0x14 & 0x7ff;
    if (uVar9 < 0x3ff) {
      sVar8 = 0;
    }
    else {
      sVar8 = (short)((uStack_5c << 0xb | local_60 >> 0x15 | 0x80000000) >>
                     (0x1eU - (char)uVar9 & 0x1f));
      if ((longlong)dVar6 < 0) {
        sVar8 = -sVar8;
      }
    }
    sVar2 = *(short *)(param_1 + 0x84 + iVar7 * 2);
    asStack_108[*(int *)(iVar7 * 4 + 0x60058324)] = sVar8;
    dVar6 = (double)(int)sVar2 * *(double *)(&DAT_60056910 + iVar7 * 8) * _DAT_60056938 *
            _DAT_60056940 + _DAT_60056930;
    uStack_4c = (uint)((ulonglong)dVar6 >> 0x20);
    local_50 = SUB84(dVar6,0);
    uVar9 = uStack_4c >> 0x14 & 0x7ff;
    if (uVar9 < 0x3ff) {
      sVar8 = 0;
    }
    else {
      sVar8 = (short)((uStack_4c << 0xb | local_50 >> 0x15 | 0x80000000) >>
                     (0x1eU - (char)uVar9 & 0x1f));
      if ((longlong)dVar6 < 0) {
        sVar8 = -sVar8;
      }
    }
    sVar2 = *(short *)(param_1 + 0x86 + iVar7 * 2);
    asStack_108[*(int *)(iVar7 * 4 + 0x60058328)] = sVar8;
    dVar6 = (double)(int)sVar2 * *(double *)(&DAT_60056918 + iVar7 * 8) * _DAT_60056950 *
            _DAT_60056958 + _DAT_60056948;
    uStack_3c = (uint)((ulonglong)dVar6 >> 0x20);
    local_40 = SUB84(dVar6,0);
    uVar9 = uStack_3c >> 0x14 & 0x7ff;
    if (uVar9 < 0x3ff) {
      local_88 = 0;
    }
    else {
      local_88 = (uStack_3c << 0xb | local_40 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar9 & 0x1f);
      if ((longlong)dVar6 < 0) {
        local_88 = -local_88;
      }
    }
    iVar1 = iVar7 * 4;
    iVar7 = iVar7 + 4;
    asStack_108[*(int *)(iVar1 + 0x6005832c)] = (short)local_88;
  } while (iVar7 != 0);
  iVar7 = -0x40;
  do {
    uVar3 = auStack_84[iVar7 + -1];
    uVar4 = auStack_84[iVar7];
    *(undefined2 *)(param_1 + 0x80 + iVar7 * 2) = auStack_84[iVar7 + -2];
    uVar5 = auStack_84[iVar7 + 1];
    *(undefined2 *)(param_1 + 0x82 + iVar7 * 2) = uVar3;
    *(undefined2 *)(param_1 + 0x84 + iVar7 * 2) = uVar4;
    *(undefined2 *)(param_1 + 0x86 + iVar7 * 2) = uVar5;
    iVar7 = iVar7 + 4;
  } while (iVar7 != 0);
  *(undefined2 *)(param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x90) = 0;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  return;
}



/* ===== 600270f0  FUN_600270f0  size=597 ===== */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_600270f0(int param_1)

{
  int iVar1;
  double dVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  short asStack_e4 [76];
  uint local_4c;
  uint uStack_48;
  uint local_3c;
  uint uStack_38;
  uint local_2c;
  uint uStack_28;
  uint local_1c;
  uint uStack_18;
  
  iVar5 = -0x40;
  do {
    dVar2 = (double)(_DAT_60056964 / (float)(int)*(short *)(param_1 + 0x80 + iVar5 * 2));
    uStack_48 = (uint)((ulonglong)dVar2 >> 0x20);
    local_4c = SUB84(dVar2,0);
    uVar7 = uStack_48 >> 0x14 & 0x7ff;
    if (uVar7 < 0x3ff) {
      sVar6 = 0;
    }
    else {
      sVar6 = (short)((uStack_48 << 0xb | local_4c >> 0x15 | 0x80000000) >>
                     (0x1eU - (char)uVar7 & 0x1f));
      if ((longlong)dVar2 < 0) {
        sVar6 = -sVar6;
      }
    }
    sVar3 = *(short *)(param_1 + 0x82 + iVar5 * 2);
    asStack_e4[iVar5 + 0x40] = sVar6;
    dVar2 = (double)(_DAT_6005696c / (float)(int)sVar3);
    uStack_38 = (uint)((ulonglong)dVar2 >> 0x20);
    local_3c = SUB84(dVar2,0);
    uVar7 = uStack_38 >> 0x14 & 0x7ff;
    if (uVar7 < 0x3ff) {
      sVar6 = 0;
    }
    else {
      sVar6 = (short)((uStack_38 << 0xb | local_3c >> 0x15 | 0x80000000) >>
                     (0x1eU - (char)uVar7 & 0x1f));
      if ((longlong)dVar2 < 0) {
        sVar6 = -sVar6;
      }
    }
    sVar3 = *(short *)(param_1 + 0x84 + iVar5 * 2);
    asStack_e4[iVar5 + 0x41] = sVar6;
    dVar2 = (double)(_DAT_60056974 / (float)(int)sVar3);
    uStack_28 = (uint)((ulonglong)dVar2 >> 0x20);
    local_2c = SUB84(dVar2,0);
    uVar7 = uStack_28 >> 0x14 & 0x7ff;
    if (uVar7 < 0x3ff) {
      sVar6 = 0;
    }
    else {
      sVar6 = (short)((uStack_28 << 0xb | local_2c >> 0x15 | 0x80000000) >>
                     (0x1eU - (char)uVar7 & 0x1f));
      if ((longlong)dVar2 < 0) {
        sVar6 = -sVar6;
      }
    }
    sVar3 = *(short *)(param_1 + 0x86 + iVar5 * 2);
    asStack_e4[iVar5 + 0x42] = sVar6;
    dVar2 = (double)(_DAT_6005697c / (float)(int)sVar3);
    uStack_18 = (uint)((ulonglong)dVar2 >> 0x20);
    local_1c = SUB84(dVar2,0);
    uVar7 = uStack_18 >> 0x14 & 0x7ff;
    if (uVar7 < 0x3ff) {
      sVar6 = 0;
    }
    else {
      sVar6 = (short)((uStack_18 << 0xb | local_1c >> 0x15 | 0x80000000) >>
                     (0x1eU - (char)uVar7 & 0x1f));
      if ((longlong)dVar2 < 0) {
        sVar6 = -sVar6;
      }
    }
    asStack_e4[iVar5 + 0x43] = sVar6;
    iVar5 = iVar5 + 4;
  } while (iVar5 != 0);
  iVar5 = -0x40;
  do {
    sVar6 = asStack_e4[iVar5 + 0x41];
    sVar3 = asStack_e4[iVar5 + 0x42];
    *(short *)(param_1 + *(int *)(iVar5 * 4 + 0x60058320) * 2) = asStack_e4[iVar5 + 0x40];
    sVar4 = asStack_e4[iVar5 + 0x43];
    *(short *)(param_1 + *(int *)(iVar5 * 4 + 0x60058324) * 2) = sVar6;
    *(short *)(param_1 + *(int *)(iVar5 * 4 + 0x60058328) * 2) = sVar3;
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + 4;
    *(short *)(param_1 + *(int *)(iVar1 + 0x6005832c) * 2) = sVar4;
  } while (iVar5 != 0);
  return;
}



/* ===== 60027730  FUN_60027730  size=306 ===== */

void __cdecl FUN_60027730(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 auStack_90 [64];
  
  iVar6 = -0x40;
  do {
    uVar1 = *(undefined2 *)(param_1 + 0x82 + iVar6 * 2);
    iVar4 = *(int *)(iVar6 * 4 + 0x60058324);
    uVar2 = *(undefined2 *)(param_1 + 0x84 + iVar6 * 2);
    auStack_90[*(int *)(iVar6 * 4 + 0x60058320)] = *(undefined2 *)(param_1 + 0x80 + iVar6 * 2);
    iVar5 = *(int *)(iVar6 * 4 + 0x60058328);
    auStack_90[iVar4] = uVar1;
    uVar1 = *(undefined2 *)(param_1 + 0x86 + iVar6 * 2);
    auStack_90[iVar5] = uVar2;
    iVar4 = iVar6 * 4;
    iVar6 = iVar6 + 4;
    auStack_90[*(int *)(iVar4 + 0x6005832c)] = uVar1;
  } while (iVar6 != 0);
  iVar6 = -0x40;
  do {
    uVar1 = *(undefined2 *)(&stack0xfffffff2 + iVar6 * 2);
    uVar2 = *(undefined2 *)(&stack0xfffffff4 + iVar6 * 2);
    *(undefined2 *)(param_1 + 0x80 + iVar6 * 2) = *(undefined2 *)(&stack0xfffffff0 + iVar6 * 2);
    uVar3 = *(undefined2 *)(&stack0xfffffff6 + iVar6 * 2);
    *(undefined2 *)(param_1 + 0x82 + iVar6 * 2) = uVar1;
    *(undefined2 *)(param_1 + 0x84 + iVar6 * 2) = uVar2;
    *(undefined2 *)(param_1 + 0x86 + iVar6 * 2) = uVar3;
    iVar6 = iVar6 + 4;
  } while (iVar6 != 0);
  *(undefined2 *)(param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x90) = 0;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  return;
}



/* ===== 60029780  FUN_60029780  size=292 ===== */

undefined4 __cdecl FUN_60029780(uint *param_1,int param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_1[3];
  do {
    if (0x18 < (int)uVar4) {
      return 0;
    }
    if ((char)param_1[0xc] != '\0') {
LAB_60029846:
      if (param_2 <= (int)uVar4) {
        return 0;
      }
      return 100;
    }
    if ((int)param_1[9] < 1) {
      if (param_1[0xf] == 0) {
        return 0;
      }
      iVar5 = FUN_60040d00((int)param_1);
      if (iVar5 != 0) {
        return 0xffffffeb;
      }
    }
    pbVar2 = (byte *)param_1[4];
    param_1[4] = (uint)(pbVar2 + 1);
    uVar4 = (uint)*pbVar2;
    param_1[7] = param_1[7] + 1;
    param_1[9] = param_1[9] - 1;
    if (uVar4 == 0xff) {
      uVar4 = param_1[9];
      do {
        if ((int)uVar4 < 1) {
          if (param_1[0xf] == 0) {
            return 0xffffffeb;
          }
          iVar5 = FUN_60040d00((int)param_1);
          if (iVar5 != 0) {
            return 0xffffffeb;
          }
        }
        uVar4 = param_1[9] - 1;
        cVar1 = *(char *)param_1[4];
        param_1[7] = param_1[7] + 1;
        param_1[9] = uVar4;
        param_1[4] = (uint)((char *)param_1[4] + 1);
      } while (cVar1 == -1);
      if (cVar1 != '\0') {
        *(char *)(param_1 + 0xc) = cVar1;
        uVar4 = param_1[3];
        goto LAB_60029846;
      }
      uVar4 = 0xff;
    }
    uVar3 = *param_1;
    *param_1 = uVar3 << 8 | uVar4;
    uVar4 = param_1[3] + 8;
    param_1[3] = uVar4;
    param_1[1] = param_1[1] << 8 | uVar3 >> 0x18;
  } while( true );
}



/* ===== 600298c0  FUN_600298c0  size=279 ===== */

int __cdecl FUN_600298c0(uint *param_1,int param_2,uint *param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar4 = param_1[3];
  if ((int)uVar4 < param_4) {
    iVar3 = FUN_60029780(param_1,param_4);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar4 = param_1[3];
  }
  uVar4 = uVar4 - param_4;
  param_1[3] = uVar4;
  uVar6 = __aullshr((byte)uVar4,param_1[1]);
  uVar5 = (uint)uVar6 & (1 << ((byte)param_4 & 0x1f)) - 1U;
  while( true ) {
    uVar1 = *(ushort *)(param_2 + 0x62a + param_4 * 2);
    uVar2 = (uint)(short)uVar1;
    if (((uVar2 & 0x8000) != 0) && (uVar2 != 0xffffffff)) {
      uVar2 = (uint)uVar1;
    }
    if ((int)uVar5 <= (int)uVar2) break;
    if ((int)uVar4 < 1) {
      iVar3 = FUN_60029780(param_1,1);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar4 = param_1[3];
    }
    uVar4 = uVar4 - 1;
    param_4 = param_4 + 1;
    param_1[3] = uVar4;
    uVar6 = __aullshr((byte)uVar4,param_1[1]);
    uVar5 = uVar5 * 2 | (uint)uVar6 & 1;
  }
  if (param_4 < 0x11) {
    *param_3 = (uint)*(ushort *)
                      (param_2 + (uint)*(ushort *)(param_2 + 0x64e + param_4 * 2) * 2 + 0x408 +
                      (uVar5 - *(ushort *)(param_2 + 0x608 + param_4 * 2)) * 2);
  }
  else {
    *param_3 = 0;
  }
  return 0;
}



/* ===== 600299f0  FUN_600299f0  size=160 ===== */

int __cdecl FUN_600299f0(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar4 = param_1[3];
  if ((int)uVar4 < 8) {
    iVar2 = FUN_60029780(param_1,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar4 = param_1[3];
    if ((int)uVar4 < 8) {
      iVar2 = 1;
      goto LAB_60029a37;
    }
  }
  uVar5 = __aullshr((char)uVar4 - 8,param_1[1]);
  uVar1 = (uint)uVar5 & 0xff;
  uVar3 = (uint)*(ushort *)(param_3 + 10 + uVar1 * 4);
  if (uVar3 != 0) {
    param_1[3] = uVar4 - uVar3;
    *param_2 = (uint)*(ushort *)(param_3 + 8 + uVar1 * 4);
    return 0;
  }
  iVar2 = 9;
LAB_60029a37:
  iVar2 = FUN_600298c0(param_1,param_3,param_2,iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2;
}



/* ===== 60029f40  FUN_60029f40  size=265 ===== */

int __cdecl FUN_60029f40(uint *param_1,int param_2,undefined2 *param_3,short *param_4,byte param_5)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_1c = 0;
  iVar3 = FUN_600299f0(param_1,&local_1c,param_2);
  if (iVar3 != 0) {
    if (-1 < iVar3) {
      return 0;
    }
    return iVar3;
  }
  if (local_1c == 0) {
    sVar2 = *param_4;
  }
  else {
    local_1c = local_1c & 0xf;
    uVar4 = param_1[3];
    if ((int)uVar4 < (int)local_1c) {
      iVar3 = FUN_60029780(param_1,local_1c);
      if (iVar3 != 0) {
        if (-1 < iVar3) {
          return 0;
        }
        return iVar3;
      }
      uVar4 = param_1[3];
    }
    param_1[3] = uVar4 - local_1c;
    local_18 = local_1c;
    bVar1 = (byte)local_1c;
    local_14 = 1 << (bVar1 - 1 & 0x1f);
    uVar5 = __aullshr((byte)(uVar4 - local_1c),param_1[1]);
    uVar4 = (uint)uVar5 & (1 << (bVar1 & 0x1f)) - 1U;
    if ((local_14 & uVar4) == 0) {
      uVar4 = uVar4 + *(int *)(&DAT_60058400 + local_18 * 4);
    }
    sVar2 = *param_4 + (short)uVar4;
    *param_4 = sVar2;
  }
  *param_3 = (short)((int)sVar2 << (param_5 & 0x1f));
  return 0;
}



/* ===== 6002a050  FUN_6002a050  size=120 ===== */

ulonglong __cdecl FUN_6002a050(uint *param_1,short *param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = param_1[3];
  if ((int)uVar2 < 1) {
    iVar1 = FUN_60029780(param_1,1);
    if (iVar1 != 0) {
      if (-1 < iVar1) {
        return ZEXT48(param_1) << 0x20;
      }
      return CONCAT44(param_1,iVar1);
    }
    uVar2 = param_1[3];
  }
  param_1[3] = uVar2 - 1;
  uVar3 = __aullshr((byte)(uVar2 - 1),param_1[1]);
  if ((uVar3 & 1) != 0) {
    uVar2 = (int)*param_2 | 1 << (param_3 & 0x1f);
    uVar3 = CONCAT44(uVar2,param_2);
    *param_2 = (short)uVar2;
  }
  return uVar3 & 0xffffffff00000000;
}



/* ===== 6002a0d0  FUN_6002a0d0  size=472 ===== */

int __cdecl FUN_6002a0d0(uint *param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  if ((int)param_1[10] < 1) {
    while (param_4 <= param_5) {
      iVar2 = FUN_600299f0(param_1,&local_24,param_3);
      if (iVar2 != 0) {
        if (-1 < iVar2) {
          return 0;
        }
        return iVar2;
      }
      uVar4 = (int)local_24 >> 4;
      local_24 = local_24 & 0xf;
      if (local_24 == 0) {
        if (uVar4 != 0xf) {
          uVar5 = 1 << ((byte)uVar4 & 0x1f);
          param_1[10] = uVar5;
          if (uVar4 != 0) {
            uVar5 = param_1[3];
            if ((int)uVar5 < (int)uVar4) {
              local_20 = uVar4;
              iVar2 = FUN_60029780(param_1,uVar4);
              if (iVar2 != 0) {
                if (-1 < iVar2) {
                  return 0;
                }
                return iVar2;
              }
              uVar5 = param_1[3];
              uVar4 = local_20;
            }
            param_1[3] = uVar5 - uVar4;
            uVar6 = __aullshr((byte)(uVar5 - uVar4),param_1[1]);
            uVar5 = ((1 << ((byte)uVar4 & 0x1f)) - 1U & (uint)uVar6) + param_1[10];
            param_1[10] = uVar5;
          }
          param_1[10] = uVar5 - 1;
          return 0;
        }
        iVar2 = param_4 + 0xf;
      }
      else {
        local_1c = param_1[3];
        iVar2 = param_4 + uVar4;
        if ((int)local_1c < (int)local_24) {
          iVar3 = FUN_60029780(param_1,local_24);
          if (iVar3 != 0) {
            if (-1 < iVar3) {
              return 0;
            }
            return iVar3;
          }
          local_1c = param_1[3];
        }
        local_18 = local_1c - local_24;
        param_1[3] = local_18;
        local_20 = local_24;
        bVar1 = (byte)local_24;
        local_14 = 1 << (bVar1 - 1 & 0x1f);
        uVar6 = __aullshr((byte)local_18,param_1[1]);
        uVar4 = (1 << (bVar1 & 0x1f)) - 1U & (uint)uVar6;
        if ((local_14 & uVar4) == 0) {
          *(short *)(param_2 + (&DAT_60058220)[iVar2] * 2) =
               (short)(*(int *)(&DAT_60058400 + local_20 * 4) + uVar4 << (param_6 & 0x1f));
        }
        else {
          *(short *)(param_2 + (&DAT_60058220)[iVar2] * 2) = (short)(uVar4 << (param_6 & 0x1f));
        }
      }
      param_4 = iVar2 + 1;
    }
  }
  else {
    param_1[10] = param_1[10] - 1;
  }
  return 0;
}



/* ===== 6002a2d0  FUN_6002a2d0  size=795 ===== */

ulonglong __cdecl
FUN_6002a2d0(uint *param_1,uint param_2,int param_3,int param_4,int param_5,byte param_6)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint extraout_EDX;
  uint uVar6;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  ulonglong uVar7;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  
  uVar6 = param_1[10];
  local_1c = 1 << (param_6 & 0x1f);
  local_20 = -1 << (param_6 & 0x1f);
  uVar7 = CONCAT44(local_20,local_1c);
  if ((uVar6 == 0) && (uVar7 = CONCAT44(local_20,param_5), param_4 <= param_5)) {
    do {
      iVar2 = FUN_600299f0(param_1,&local_24,param_3);
      if (iVar2 != 0) {
        if (iVar2 < 0) {
          return CONCAT44(extraout_EDX,iVar2);
        }
        return (ulonglong)extraout_EDX << 0x20;
      }
      local_18 = (int)local_24 >> 4;
      local_24 = local_24 & 0xf;
      if (local_24 == 0) {
        if (local_18 != 0xf) {
          uVar7 = CONCAT44(local_18,local_18);
          uVar6 = 1 << ((byte)local_18 & 0x1f);
          param_1[10] = uVar6;
          if (local_18 != 0) {
            uVar6 = param_1[3];
            if ((int)uVar6 < local_18) {
              iVar2 = FUN_60029780(param_1,local_18);
              if (iVar2 != 0) {
                if (iVar2 < 0) {
                  return CONCAT44(extraout_EDX_02,iVar2);
                }
                return (ulonglong)extraout_EDX_02 << 0x20;
              }
              uVar6 = param_1[3];
            }
            param_1[3] = uVar6 - local_18;
            bVar5 = (byte)local_18;
            uVar7 = __aullshr((byte)(uVar6 - local_18),param_1[1]);
            uVar6 = ((1 << (bVar5 & 0x1f)) - 1U & (uint)uVar7) + param_1[10];
            param_1[10] = uVar6;
          }
          goto LAB_6002a43d;
        }
        uVar6 = 0xf;
      }
      else {
        uVar6 = param_1[3];
        if ((int)uVar6 < 1) {
          iVar2 = FUN_60029780(param_1,1);
          if (iVar2 != 0) {
            if (iVar2 < 0) {
              return CONCAT44(extraout_EDX_00,iVar2);
            }
            return (ulonglong)extraout_EDX_00 << 0x20;
          }
          uVar6 = param_1[3];
        }
        param_1[3] = uVar6 - 1;
        uVar7 = __aullshr((byte)(uVar6 - 1),param_1[1]);
        uVar6 = (uint)(uVar7 >> 0x20);
        if ((uVar7 & 1) == 0) {
          local_24 = local_20;
        }
        else {
          local_24 = local_1c;
        }
      }
      do {
        iVar2 = (&DAT_60058220)[param_4];
        if (*(short *)(param_2 + iVar2 * 2) == 0) {
          local_18 = local_18 + -1;
          if (local_18 < 0) break;
        }
        else {
          uVar6 = param_1[3];
          if ((int)uVar6 < 1) {
            iVar4 = FUN_60029780(param_1,1);
            if (iVar4 != 0) {
              if (iVar4 < 0) {
                return CONCAT44(extraout_EDX_01,iVar4);
              }
              return (ulonglong)extraout_EDX_01 << 0x20;
            }
            uVar6 = param_1[3];
          }
          param_1[3] = uVar6 - 1;
          uVar7 = __aullshr((byte)(uVar6 - 1),param_1[1]);
          uVar6 = (uint)(uVar7 >> 0x20);
          if ((uVar7 & 1) != 0) {
            sVar1 = *(short *)(param_2 + iVar2 * 2);
            uVar3 = (uint)sVar1;
            uVar6 = param_2;
            if ((uVar3 & local_1c) == 0) {
              if ((int)uVar3 < 0) {
                *(short *)(param_2 + iVar2 * 2) = sVar1 + (short)local_20;
                uVar6 = local_20;
              }
              else {
                uVar6 = local_1c + uVar3;
                *(short *)(param_2 + iVar2 * 2) = (short)uVar6;
              }
            }
          }
        }
        param_4 = param_4 + 1;
      } while (param_4 <= param_5);
      if (local_24 != 0) {
        *(short *)(param_2 + (&DAT_60058220)[param_4] * 2) = (short)local_24;
        uVar6 = param_2;
      }
      param_4 = param_4 + 1;
      uVar7 = CONCAT44(uVar6,param_5);
    } while (param_4 <= param_5);
    uVar6 = param_1[10];
  }
LAB_6002a43d:
  uVar3 = (uint)(uVar7 >> 0x20);
  if (0 < (int)uVar6) {
    if (param_4 <= param_5) {
      do {
        iVar2 = (&DAT_60058220)[param_4];
        if (*(short *)(param_2 + iVar2 * 2) != 0) {
          uVar6 = param_1[3];
          if ((int)uVar6 < 1) {
            iVar4 = FUN_60029780(param_1,1);
            if (iVar4 != 0) {
              if (iVar4 < 0) {
                return CONCAT44(extraout_EDX_03,iVar4);
              }
              return (ulonglong)extraout_EDX_03 << 0x20;
            }
            uVar6 = param_1[3];
          }
          param_1[3] = uVar6 - 1;
          uVar7 = __aullshr((byte)(uVar6 - 1),param_1[1]);
          uVar3 = (uint)(uVar7 >> 0x20);
          if ((uVar7 & 1) != 0) {
            sVar1 = *(short *)(param_2 + iVar2 * 2);
            uVar6 = (uint)sVar1;
            uVar3 = param_2;
            if ((uVar6 & local_1c) == 0) {
              if ((int)uVar6 < 0) {
                *(short *)(param_2 + iVar2 * 2) = sVar1 + (short)local_20;
                uVar3 = local_20;
              }
              else {
                uVar3 = local_1c + uVar6;
                *(short *)(param_2 + iVar2 * 2) = (short)uVar3;
              }
            }
          }
        }
        param_4 = param_4 + 1;
      } while (param_4 <= param_5);
      uVar6 = param_1[10];
    }
    uVar7 = (ulonglong)uVar3 << 0x20;
    param_1[10] = uVar6 - 1;
  }
  return uVar7 & 0xffffffff00000000;
}



/* ===== 6002a630  FUN_6002a630  size=85 ===== */

undefined4 __cdecl FUN_6002a630(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  DWORD local_c;
  
  uVar2 = 0;
  iVar1 = FUN_60030de0(*(HANDLE *)(param_1 + 0x3c),(LPCVOID)(param_1 + 0x40),
                       *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14),&local_c);
  if ((iVar1 == 0) || (local_c != 0x1000)) {
    uVar2 = 0xffffffe9;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar2;
}



/* ===== 6002a690  FUN_6002a690  size=203 ===== */

undefined4 __cdecl FUN_6002a690(uint *param_1,uint param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  
  uVar2 = param_1[3];
  if ((int)uVar2 < param_3) {
    uVar2 = param_1[3];
    do {
      param_3 = param_3 - uVar2;
      param_1[7] = param_1[7] + 1;
      puVar1 = (undefined1 *)param_1[4];
      uVar2 = (int)param_2 >> ((byte)param_3 & 0x1f) & (1 << ((byte)uVar2 & 0x1f)) - 1U | *param_1;
      if ((undefined1 *)param_1[6] <= puVar1) {
        return 0xffffffe4;
      }
      param_1[4] = (uint)(puVar1 + 1);
      *puVar1 = (char)uVar2;
      if (uVar2 == 0xff) {
        puVar1 = (undefined1 *)param_1[4];
        if ((undefined1 *)param_1[6] <= puVar1) {
          return 0xffffffe4;
        }
        param_1[4] = (uint)(puVar1 + 1);
        *puVar1 = 0;
        param_1[7] = param_1[7] + 1;
      }
      uVar2 = 8;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 8;
    } while (8 < param_3);
    uVar2 = 8;
  }
  param_1[3] = uVar2 - param_3;
  uVar2 = ((1 << ((byte)param_3 & 0x1f)) - 1U & param_2) << ((byte)(uVar2 - param_3) & 0x1f);
  *param_1 = *param_1 | uVar2;
  param_1[1] = param_1[1] | (int)uVar2 >> 0x1f;
  return 0;
}



/* ===== 6002a760  FUN_6002a760  size=245 ===== */

int __cdecl FUN_6002a760(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int local_14;
  
  uVar2 = param_1[3];
  if ((int)uVar2 < param_3) {
    local_14 = param_3;
    do {
      puVar3 = (undefined1 *)param_1[4];
      if ((undefined1 *)param_1[6] <= puVar3) {
        iVar1 = FUN_6002a630((int)param_1);
        if (iVar1 != 0) {
          return iVar1;
        }
        uVar2 = param_1[3];
        puVar3 = (undefined1 *)param_1[4];
      }
      param_3 = local_14 - uVar2;
      param_1[4] = (uint)(puVar3 + 1);
      uVar2 = (int)param_2 >> ((byte)param_3 & 0x1f) & (1 << ((byte)uVar2 & 0x1f)) - 1U | *param_1;
      *puVar3 = (char)uVar2;
      param_1[7] = param_1[7] + 1;
      if ((uVar2 & 0xff) == 0xff) {
        puVar3 = (undefined1 *)param_1[4];
        if ((undefined1 *)param_1[6] <= puVar3) {
          iVar1 = FUN_6002a630((int)param_1);
          if (iVar1 != 0) {
            return iVar1;
          }
          puVar3 = (undefined1 *)param_1[4];
        }
        param_1[4] = (uint)(puVar3 + 1);
        *puVar3 = 0;
        param_1[7] = param_1[7] + 1;
      }
      param_1[1] = 0;
      *param_1 = 0;
      uVar2 = 8;
      param_1[3] = 8;
      local_14 = param_3;
    } while (8 < param_3);
  }
  param_1[3] = uVar2 - param_3;
  uVar2 = ((1 << ((byte)param_3 & 0x1f)) - 1U & param_2) << ((byte)(uVar2 - param_3) & 0x1f);
  *param_1 = *param_1 | uVar2;
  param_1[1] = param_1[1] | (int)uVar2 >> 0x1f;
  return 0;
}



/* ===== 6002a870  FUN_6002a870  size=907 ===== */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_6002a870(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int aiStack_c90 [261];
  int aiStack_87c [260];
  int aiStack_46c [268];
  char acStack_39 [15];
  char acStack_2a [22];
  int iStack_14;
  
  (*DAT_60053d5c)(aiStack_c90 + 1,param_1,0x404);
  (*DAT_60053d58)(aiStack_87c,0x404);
  (*DAT_60053d58)(acStack_39 + 1,0x21);
  iVar2 = 0;
  do {
    iVar3 = iVar2;
    aiStack_46c[iVar3] = -1;
    aiStack_46c[iVar3 + 1] = -1;
    aiStack_46c[iVar3 + 2] = -1;
    aiStack_46c[iVar3 + 3] = -1;
    aiStack_46c[iVar3 + 4] = -1;
    aiStack_46c[iVar3 + 5] = -1;
    iVar2 = iVar3 + 6;
  } while (iVar2 < 0xfb);
  aiStack_c90[0x101] = 1;
  aiStack_46c[iVar3 + 10] = -1;
  aiStack_46c[iVar3 + 9] = -1;
  aiStack_46c[iVar3 + 8] = -1;
  aiStack_46c[iVar3 + 7] = -1;
  aiStack_46c[iVar2] = -1;
  while( true ) {
    iVar2 = -1;
    iVar5 = 1000000000;
    iVar3 = 0;
    do {
      iVar7 = iVar3;
      iVar3 = aiStack_c90[iVar7 + 1];
      if ((iVar3 != 0) && (iVar3 <= iVar5)) {
        iVar2 = iVar7;
        iVar5 = iVar3;
      }
      iVar3 = aiStack_c90[iVar7 + 2];
      if ((iVar3 != 0) && (iVar3 <= iVar5)) {
        iVar2 = iVar7 + 1;
        iVar5 = iVar3;
      }
      iVar3 = iVar7 + 2;
    } while (iVar3 < 0xff);
    if ((aiStack_c90[iVar7 + 3] != 0) && (aiStack_c90[iVar7 + 3] <= iVar5)) {
      iVar2 = iVar3;
    }
    iVar5 = 1000000000;
    iVar7 = -1;
    iVar3 = 0;
    do {
      iVar4 = iVar3;
      iVar3 = aiStack_c90[iVar4 + 1];
      if (((iVar3 != 0) && (iVar3 <= iVar5)) && (iVar4 != iVar2)) {
        iVar5 = iVar3;
        iVar7 = iVar4;
      }
      iVar3 = aiStack_c90[iVar4 + 2];
      if (((iVar3 != 0) && (iVar3 <= iVar5)) && (iVar4 + 1 != iVar2)) {
        iVar5 = iVar3;
        iVar7 = iVar4 + 1;
      }
      iVar3 = iVar4 + 2;
    } while (iVar3 < 0xff);
    if (((aiStack_c90[iVar4 + 3] != 0) && (aiStack_c90[iVar4 + 3] <= iVar5)) && (iVar3 != iVar2)) {
      iVar7 = iVar3;
    }
    if (iVar7 == -1) break;
    aiStack_c90[iVar2 + 1] = aiStack_c90[iVar2 + 1] + aiStack_c90[iVar7 + 1];
    aiStack_c90[iVar7 + 1] = 0;
    iStack_14 = iVar7 << 2;
    iVar3 = iVar2 << 2;
    while( true ) {
      *(int *)((int)aiStack_87c + iVar3) = *(int *)((int)aiStack_87c + iVar3) + 1;
      iVar4 = iStack_14;
      iVar5 = *(int *)((int)aiStack_46c + iVar3);
      if (iVar5 == -1) break;
      iVar3 = iVar5 * 4;
      iVar2 = iVar5;
    }
    aiStack_46c[iVar2] = iVar7;
    while( true ) {
      *(int *)((int)aiStack_87c + iVar4) = *(int *)((int)aiStack_87c + iVar4) + 1;
      if (*(int *)((int)aiStack_46c + iVar4) == -1) break;
      iVar4 = *(int *)((int)aiStack_46c + iVar4) * 4;
    }
  }
  iVar2 = 0;
  do {
    iVar3 = iVar2;
    if (aiStack_87c[iVar3] != 0) {
      acStack_39[aiStack_87c[iVar3] + 1] = acStack_39[aiStack_87c[iVar3] + 1] + '\x01';
    }
    if (aiStack_87c[iVar3 + 1] != 0) {
      acStack_39[aiStack_87c[iVar3 + 1] + 1] = acStack_39[aiStack_87c[iVar3 + 1] + 1] + '\x01';
    }
    if (aiStack_87c[iVar3 + 2] != 0) {
      acStack_39[aiStack_87c[iVar3 + 2] + 1] = acStack_39[aiStack_87c[iVar3 + 2] + 1] + '\x01';
    }
    iVar2 = iVar3 + 3;
  } while (iVar2 < 0xfe);
  if (aiStack_87c[iVar2] != 0) {
    acStack_39[aiStack_87c[iVar2] + 1] = acStack_39[aiStack_87c[iVar2] + 1] + '\x01';
  }
  if (aiStack_87c[iVar3 + 4] != 0) {
    acStack_39[aiStack_87c[iVar3 + 4] + 1] = acStack_39[aiStack_87c[iVar3 + 4] + 1] + '\x01';
  }
  pcVar6 = acStack_2a + 0x12;
  iVar2 = 0x20;
  iVar3 = 0x1f;
  while( true ) {
    while (iVar5 = iVar3, acStack_39[iVar2 + 1] != '\0') {
      do {
        iVar7 = iVar5;
        iVar5 = iVar7 + -1;
      } while (acStack_39[iVar7] == '\0');
      acStack_39[iVar2 + 1] = acStack_39[iVar2 + 1] + -2;
      pcVar6[-1] = pcVar6[-1] + '\x01';
      acStack_39[iVar7 + 1] = acStack_39[iVar7 + 1] + '\x02';
      acStack_39[iVar7] = acStack_39[iVar7] + -1;
    }
    if (iVar3 == 0xf) break;
    pcVar6 = acStack_39 + iVar3 + 1;
    iVar2 = iVar3;
    iVar3 = iVar3 + -1;
  }
  pcVar6 = acStack_2a + 1;
  iVar2 = 0xf;
  while (acStack_2a[1] == '\0') {
    pcVar6 = acStack_39 + iVar2;
    iVar2 = iVar2 + -1;
    acStack_2a[1] = *pcVar6;
  }
  *pcVar6 = acStack_2a[1] + -1;
  (*DAT_60053d5c)(param_2,acStack_39 + 1,0x10);
  iVar3 = 1;
  iVar2 = 0;
  do {
    iVar5 = 0;
    cVar1 = '\x01';
    do {
      if (iVar3 == aiStack_87c[iVar5]) {
        *(char *)(iVar2 + param_3) = (char)iVar5;
        iVar2 = iVar2 + 1;
      }
      if (iVar3 == aiStack_87c[iVar5 + 1]) {
        *(char *)(iVar2 + param_3) = cVar1;
        iVar2 = iVar2 + 1;
      }
      iVar5 = iVar5 + 2;
      cVar1 = cVar1 + '\x02';
    } while (iVar5 < 0x100);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x21);
  return;
}



/* ===== 6002b030  FUN_6002b030  size=67 ===== */

void __cdecl FUN_6002b030(int param_1,int *param_2,short *param_3,int param_4,byte param_5)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  
  if (param_4 == 0) {
    iVar3 = *param_2;
    sVar2 = (short)((int)*param_3 >> (param_5 & 0x1f));
    *param_2 = (int)sVar2;
    iVar3 = FUN_6002b410(sVar2 - (short)iVar3);
    piVar1 = (int *)(param_1 + iVar3 * 4);
    *piVar1 = *piVar1 + 1;
  }
  return;
}



/* ===== 6002b080  FUN_6002b080  size=328 ===== */

void __cdecl
FUN_6002b080(uint *param_1,int param_2,int *param_3,short *param_4,int param_5,byte param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_5 == 0) {
    iVar3 = (int)*param_4 >> (param_6 & 0x1f);
    uVar4 = iVar3 - *param_3;
    *param_3 = (int)(short)iVar3;
    if ((int)uVar4 < 0) {
      if ((int)uVar4 < -0xff) {
        iVar3 = (char)(&DAT_60056a60)[(int)-uVar4 >> 8] + 8;
      }
      else {
        iVar3 = (int)(char)(&DAT_60056a60)[-uVar4];
      }
      uVar4 = uVar4 - 1;
    }
    else if ((int)uVar4 < 0x100) {
      iVar3 = (int)(char)(&DAT_60056a60)[uVar4];
    }
    else {
      iVar3 = (char)(&DAT_60056a60)[(int)uVar4 >> 8] + 8;
    }
    uVar1 = (uint)*(ushort *)(param_2 + 0x408 + iVar3 * 2);
    iVar2 = *(int *)(param_2 + 8 + iVar3 * 4);
    if (param_1[0xf] == 0) {
      iVar2 = FUN_6002a690(param_1,uVar1,iVar2);
    }
    else {
      iVar2 = FUN_6002a760(param_1,uVar1,iVar2);
    }
    if (iVar2 == 0) {
      if (param_1[0xf] == 0) {
        FUN_6002a690(param_1,uVar4,iVar3);
        return;
      }
      FUN_6002a760(param_1,uVar4,iVar3);
      return;
    }
  }
  else {
    uVar4 = (int)*param_4 >> (param_6 & 0x1f);
    if (param_1[0xf] == 0) {
      FUN_6002a690(param_1,uVar4,1);
      return;
    }
    FUN_6002a760(param_1,uVar4,1);
  }
  return;
}



/* ===== 6002b1d0  FUN_6002b1d0  size=88 ===== */

void __cdecl FUN_6002b1d0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      *param_2 = *param_2 + 1;
    }
    else {
      if (0x7fff < iVar1) {
        param_2[0xe0] = param_2[0xe0] + 1;
        iVar1 = *(int *)(param_1 + 0x28) + -0x7fff;
        *(int *)(param_1 + 0x28) = iVar1;
      }
      iVar1 = FUN_6002b440(iVar1);
      param_2[iVar1 * 0x10] = param_2[iVar1 * 0x10] + 1;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  return;
}



/* ===== 6002b230  FUN_6002b230  size=373 ===== */

void __cdecl FUN_6002b230(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[10];
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 == 1) {
    if (param_1[0xf] == 0) {
      iVar1 = FUN_6002a690(param_1,(uint)*(ushort *)(param_2 + 0x408),*(int *)(param_2 + 8));
    }
    else {
      iVar1 = FUN_6002a760(param_1,(uint)*(ushort *)(param_2 + 0x408),*(int *)(param_2 + 8));
    }
  }
  else {
    if (0x7fff < (int)uVar2) {
      if (param_1[0xf] == 0) {
        iVar1 = FUN_6002a690(param_1,(uint)*(ushort *)(param_2 + 0x5c8),*(int *)(param_2 + 0x388));
      }
      else {
        iVar1 = FUN_6002a760(param_1,(uint)*(ushort *)(param_2 + 0x5c8),*(int *)(param_2 + 0x388));
      }
      if (iVar1 != 0) {
        return;
      }
      if (param_1[0xf] == 0) {
        iVar1 = FUN_6002a690(param_1,param_1[10],0xe);
      }
      else {
        iVar1 = FUN_6002a760(param_1,param_1[10],0xe);
      }
      if (iVar1 != 0) {
        return;
      }
      uVar2 = param_1[10] - 0x7fff;
      param_1[10] = uVar2;
    }
    iVar3 = FUN_6002b440(uVar2);
    uVar2 = (uint)*(ushort *)(param_2 + 0x408 + iVar3 * 0x20);
    iVar1 = *(int *)(param_2 + 8 + iVar3 * 0x40);
    if (param_1[0xf] == 0) {
      iVar1 = FUN_6002a690(param_1,uVar2,iVar1);
    }
    else {
      iVar1 = FUN_6002a760(param_1,uVar2,iVar1);
    }
    if (iVar1 != 0) {
      return;
    }
    if (param_1[0xf] == 0) {
      iVar1 = FUN_6002a690(param_1,param_1[10],iVar3);
    }
    else {
      iVar1 = FUN_6002a760(param_1,param_1[10],iVar3);
    }
  }
  if (iVar1 == 0) {
    param_1[10] = 0;
  }
  return;
}



/* ===== 6002b3b0  FUN_6002b3b0  size=84 ===== */

void __cdecl FUN_6002b3b0(uint *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_1[0xf] == 0) {
    iVar1 = FUN_6002a690(param_1,(uint)*(ushort *)(param_2 + 0x5e8),*(int *)(param_2 + 0x3c8));
  }
  else {
    iVar1 = FUN_6002a760(param_1,(uint)*(ushort *)(param_2 + 0x5e8),*(int *)(param_2 + 0x3c8));
  }
  if (iVar1 == 0) {
    *param_3 = *param_3 + -0x10;
  }
  return;
}



/* ===== 6002b410  FUN_6002b410  size=46 ===== */

int __cdecl FUN_6002b410(short param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (int)param_1 >> 0x1f;
  iVar1 = ((int)param_1 ^ uVar2) - uVar2;
  if (iVar1 < 0x100) {
    iVar1 = (int)(char)(&DAT_60056a60)[iVar1];
  }
  else {
    iVar1 = (char)(&DAT_60056a60)[iVar1 >> 8] + 8;
  }
  return iVar1;
}



/* ===== 6002b440  FUN_6002b440  size=34 ===== */

int __cdecl FUN_6002b440(int param_1)

{
  int iVar1;
  
  if (param_1 < 0x100) {
    iVar1 = (int)(char)(&DAT_60056b60)[param_1];
  }
  else {
    iVar1 = (char)(&DAT_60056b60)[param_1 >> 8] + 8;
  }
  return iVar1;
}



/* ===== 6002b470  FUN_6002b470  size=108 ===== */

void __cdecl FUN_6002b470(uint *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (iVar1 != 0) {
    while (0 < iVar1) {
      if (param_1[0xf] == 0) {
        iVar1 = FUN_6002a690(param_1,(uint)*param_2,1);
      }
      else {
        iVar1 = FUN_6002a760(param_1,(uint)*param_2,1);
      }
      if (iVar1 != 0) {
        return;
      }
      param_2 = param_2 + 1;
      iVar1 = *param_3 + -1;
      *param_3 = iVar1;
    }
  }
  return;
}



/* ===== 6002b4e0  FUN_6002b4e0  size=108 ===== */

void __cdecl FUN_6002b4e0(uint *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (iVar1 != 0) {
    while (0 < iVar1) {
      if (param_1[0xf] == 0) {
        iVar1 = FUN_6002a690(param_1,(uint)*param_2,1);
      }
      else {
        iVar1 = FUN_6002a760(param_1,(uint)*param_2,1);
      }
      if (iVar1 != 0) {
        return;
      }
      param_2 = param_2 + 1;
      iVar1 = *param_3 + -1;
      *param_3 = iVar1;
    }
  }
  return;
}



/* ===== 6002b550  FUN_6002b550  size=298 ===== */

void __cdecl FUN_6002b550(int param_1,int param_2,int param_3,int param_4,byte param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (param_3 <= param_4) {
    iVar5 = param_3 << 2;
    do {
      piVar1 = (int *)((int)&DAT_60058220 + iVar5);
      iVar5 = iVar5 + 4;
      iVar2 = (int)*(short *)(param_2 + *piVar1 * 2);
      if (iVar2 == 0) {
        iVar4 = iVar4 + 1;
      }
      else {
        if (iVar2 < 0) {
          iVar2 = -iVar2 >> (param_5 & 0x1f);
        }
        else {
          iVar2 = iVar2 >> (param_5 & 0x1f);
        }
        if (iVar2 == 0) {
          iVar4 = iVar4 + 1;
        }
        else {
          FUN_6002b1d0(param_1,param_6);
          if (0xf < iVar4) {
            if (iVar4 + -0xf < 0x60) {
              iVar3 = param_6[0xf0];
            }
            else {
              iVar3 = param_6[0xf0];
              do {
                iVar3 = iVar3 + 5;
                iVar4 = iVar4 + -0x50;
                param_6[0xf0] = iVar3;
              } while (0x6e < iVar4);
            }
            do {
              iVar3 = iVar3 + 1;
              iVar4 = iVar4 + -0x10;
              param_6[0xf0] = iVar3;
            } while (0xf < iVar4);
          }
          iVar3 = 1;
          while (iVar2 = iVar2 >> 1, iVar2 != 0) {
            iVar3 = iVar3 + 1;
          }
          param_6[iVar4 * 0x10 + iVar3] = param_6[iVar4 * 0x10 + iVar3] + 1;
          iVar4 = 0;
        }
      }
    } while (iVar5 <= param_4 * 4);
    if ((0 < iVar4) &&
       (iVar4 = *(int *)(param_1 + 0x28) + 1, *(int *)(param_1 + 0x28) = iVar4, iVar4 == 0x7fff)) {
      FUN_6002b1d0(param_1,param_6);
      return;
    }
  }
  return;
}



/* ===== 6002b690  FUN_6002b690  size=614 ===== */

void __cdecl
FUN_6002b690(int param_1,int param_2,int param_3,int param_4,byte param_5,int param_6,int *param_7,
            int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_124 [64];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_1c = *param_7;
  local_24 = 0;
  if (param_3 <= param_4) {
    local_14 = param_3;
    iVar5 = 0;
    do {
      iVar3 = (int)*(short *)(param_2 + (&DAT_60058220)[param_3] * 2);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar3 = iVar3 >> (param_5 & 0x1f);
      aiStack_124[param_3] = iVar3;
      if (iVar3 == 1) {
        iVar5 = param_3;
      }
      param_3 = param_3 + 1;
    } while (param_3 <= param_4);
    local_24 = iVar5;
    param_3 = local_14;
  }
  iVar3 = 0;
  iVar5 = 0;
  local_18 = param_6 + local_1c;
  if (param_3 <= param_4) {
    do {
      iVar1 = local_24;
      iVar2 = aiStack_124[param_3];
      if (iVar2 == 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        if (0xf < iVar3) {
          local_20 = iVar2;
          iVar2 = local_1c;
          iVar4 = local_18;
          do {
            if (iVar1 < param_3) break;
            FUN_6002b1d0(param_1,param_8);
            iVar2 = 0;
            if (iVar3 + -0xf < 0x60) {
              iVar5 = param_8[0xf0];
            }
            else {
              iVar5 = param_8[0xf0];
              do {
                iVar5 = iVar5 + 5;
                iVar3 = iVar3 + -0x50;
                param_8[0xf0] = iVar5;
              } while (0x6e < iVar3);
            }
            do {
              iVar5 = iVar5 + 1;
              iVar3 = iVar3 + -0x10;
              param_8[0xf0] = iVar5;
            } while (0xf < iVar3);
            iVar5 = 0;
            iVar4 = param_6;
          } while (0xf < iVar3);
          local_1c = iVar2;
          local_18 = iVar4;
          local_24 = iVar1;
          iVar2 = local_20;
        }
        if (iVar2 < 2) {
          FUN_6002b1d0(param_1,param_8);
          param_8[iVar3 * 0x10 + 1] = param_8[iVar3 * 0x10 + 1] + 1;
          local_18 = param_6;
          iVar5 = 0;
          local_1c = 0;
          iVar3 = 0;
        }
        else {
          *(byte *)(iVar5 + local_18) = (byte)iVar2 & 1;
          iVar5 = iVar5 + 1;
        }
      }
      param_3 = param_3 + 1;
    } while (param_3 <= param_4);
    if ((0 < iVar3) || (0 < iVar5)) {
      iVar3 = *(int *)(param_1 + 0x28) + 1;
      local_1c = local_1c + iVar5;
      *(int *)(param_1 + 0x28) = iVar3;
      if ((iVar3 == 0x7fff) || (DAT_60050040 + -0x3f < local_1c)) {
        FUN_6002b1d0(param_1,param_8);
        local_1c = 0;
      }
    }
  }
  *param_7 = local_1c;
  return;
}



/* ===== 6002b910  FUN_6002b910  size=416 ===== */

void __cdecl
FUN_6002b910(uint *param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  
  local_24 = 0;
  if (param_4 <= param_5) {
    local_20 = param_5 * 4;
    iVar6 = param_4 << 2;
    do {
      piVar1 = (int *)((int)&DAT_60058220 + iVar6);
      iVar6 = iVar6 + 4;
      iVar3 = (int)*(short *)(param_3 + *piVar1 * 2);
      if (iVar3 == 0) {
        local_24 = local_24 + 1;
      }
      else {
        if (iVar3 < 0) {
          uVar5 = -iVar3 >> (param_6 & 0x1f);
          local_1c = uVar5 ^ 0xffffffff;
        }
        else {
          uVar5 = iVar3 >> (param_6 & 0x1f);
          local_1c = uVar5;
        }
        if (uVar5 == 0) {
          local_24 = local_24 + 1;
        }
        else {
          FUN_6002b230(param_1,param_2);
          uVar2 = local_18;
          while (local_18 = uVar5, 0xf < local_24) {
            FUN_6002b3b0(param_1,param_2,&local_24);
            uVar5 = local_18;
            uVar2 = local_18;
          }
          iVar3 = 1;
          while (local_18 = (int)local_18 >> 1, local_18 != 0) {
            iVar3 = iVar3 + 1;
          }
          iVar4 = local_24 * 0x10 + iVar3;
          uVar5 = (uint)*(ushort *)(param_2 + 0x408 + iVar4 * 2);
          iVar4 = *(int *)(param_2 + 8 + iVar4 * 4);
          local_18 = uVar2;
          if (param_1[0xf] == 0) {
            iVar4 = FUN_6002a690(param_1,uVar5,iVar4);
          }
          else {
            iVar4 = FUN_6002a760(param_1,uVar5,iVar4);
          }
          if (iVar4 != 0) {
            return;
          }
          if (param_1[0xf] == 0) {
            iVar3 = FUN_6002a690(param_1,local_1c,iVar3);
          }
          else {
            iVar3 = FUN_6002a760(param_1,local_1c,iVar3);
          }
          if (iVar3 != 0) {
            return;
          }
          local_24 = 0;
        }
      }
    } while (iVar6 <= local_20);
  }
  if ((0 < local_24) && (uVar5 = param_1[10], param_1[10] = uVar5 + 1, uVar5 + 1 == 0x7fff)) {
    FUN_6002b230(param_1,param_2);
    return;
  }
  return;
}



/* ===== 6002bae0  FUN_6002bae0  size=990 ===== */

void __cdecl
FUN_6002bae0(uint *param_1,int param_2,int param_3,int param_4,int param_5,byte param_6,
            byte *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int local_12c;
  int aiStack_128 [64];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_12c = *param_8;
  local_20 = 0;
  iVar2 = local_12c;
  if (param_4 <= param_5) {
    local_14 = local_12c;
    local_18 = param_4;
    iVar2 = 0;
    do {
      iVar4 = (int)*(short *)(param_3 + (&DAT_60058220)[param_4] * 2);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar4 = iVar4 >> (param_6 & 0x1f);
      aiStack_128[param_4] = iVar4;
      if (iVar4 == 1) {
        iVar2 = param_4;
      }
      param_4 = param_4 + 1;
    } while (param_4 <= param_5);
    local_20 = iVar2;
    iVar2 = local_14;
    param_4 = local_18;
  }
  pbVar5 = param_7 + iVar2;
  iVar2 = 0;
  local_28 = 0;
  local_24 = 0;
  if (param_4 <= param_5) {
    local_1c = param_4 << 2;
    do {
      iVar4 = aiStack_128[param_4];
      if (iVar4 == 0) {
        local_28 = local_28 + 1;
      }
      else {
        if ((0xf < local_28) && (iVar1 = param_4, param_4 <= local_20)) {
          do {
            local_14 = iVar4;
            local_18 = iVar1;
            FUN_6002b230(param_1,param_2);
            FUN_6002b470(param_1,param_7,&local_12c);
            local_12c = 0;
            FUN_6002b3b0(param_1,param_2,&local_28);
            FUN_6002b4e0(param_1,pbVar5,&local_24);
            iVar2 = 0;
            local_24 = 0;
            pbVar5 = param_7;
            param_4 = local_18;
            iVar4 = local_14;
            iVar1 = local_18;
          } while (0xf < local_28);
        }
        if (iVar4 < 2) {
          FUN_6002b230(param_1,param_2);
          FUN_6002b470(param_1,param_7,&local_12c);
          local_12c = 0;
          uVar3 = (uint)*(ushort *)(param_2 + 0x40a + local_28 * 0x20);
          iVar2 = *(int *)(param_2 + 0xc + local_28 * 0x40);
          if (param_1[0xf] == 0) {
            iVar2 = FUN_6002a690(param_1,uVar3,iVar2);
          }
          else {
            iVar2 = FUN_6002a760(param_1,uVar3,iVar2);
          }
          if (iVar2 != 0) goto LAB_6002be98;
          uVar3 = (uint)(-1 < *(short *)(param_3 + *(int *)((int)&DAT_60058220 + local_1c) * 2));
          if (param_1[0xf] == 0) {
            iVar2 = FUN_6002a690(param_1,uVar3,1);
          }
          else {
            iVar2 = FUN_6002a760(param_1,uVar3,1);
          }
          if (iVar2 != 0) goto LAB_6002be98;
          FUN_6002b4e0(param_1,pbVar5,&local_24);
          iVar2 = 0;
          local_24 = 0;
          local_28 = 0;
          pbVar5 = param_7;
        }
        else {
          pbVar5[iVar2] = (byte)iVar4 & 1;
          iVar2 = local_24 + 1;
          local_24 = iVar2;
        }
      }
      param_4 = param_4 + 1;
      local_1c = local_1c + 4;
    } while (param_4 <= param_5);
  }
  if ((0 < local_28) || (0 < iVar2)) {
    param_1[10] = param_1[10] + 1;
    local_12c = local_12c + local_24;
    if ((param_1[10] == 0x7fff) || (DAT_60050040 + -0x3f < local_12c)) {
      FUN_6002b230(param_1,param_2);
      FUN_6002b470(param_1,param_7,&local_12c);
      local_12c = 0;
    }
  }
LAB_6002be98:
  *param_8 = local_12c;
  return;
}



/* ===== 6002bef0  FUN_6002bef0  size=107 ===== */

undefined4 __cdecl FUN_6002bef0(int param_1)

{
  int iVar1;
  DWORD local_c [2];
  
  iVar1 = FUN_60030da0(*(HANDLE *)(param_1 + 0x3c),(LPVOID)(param_1 + 0x40),0x1000,local_c);
  *(DWORD *)(param_1 + 0x24) = local_c[0];
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x24) == 0)) {
    return 0xfffffff5;
  }
  *(int *)(param_1 + 0x10) = param_1 + 0x40;
  return 0;
}



/* ===== 6002c1ef  FUN_6002c1ef  size=350 ===== */

undefined4 FUN_6002c1ef(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  iVar4 = *(int *)(unaff_EBP + -0x18);
  if (*(char *)(unaff_EBP + -0x14) == '\0') {
    if ((3 < iVar4) &&
       (uVar2 = *(undefined4 *)unaff_ESI,
       CONCAT13(-((char)uVar2 == -1),
                CONCAT12(-((char)((uint)uVar2 >> 8) == -1),
                         CONCAT11(-((char)((uint)uVar2 >> 0x10) == -1),
                                  -((char)((uint)uVar2 >> 0x18) == -1)))) == 0)) {
      *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 4;
      *(int *)(unaff_EBP + -0x18) = iVar4 + -4;
      return 0xff;
    }
    iVar4 = *(int *)(unaff_EBP + -0x18);
    do {
      for (; iVar4 < 1; iVar4 = *(int *)(iVar4 + 0x24)) {
        iVar4 = *(int *)(unaff_EBP + 8);
        if ((*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) == 0) ||
           (iVar3 = FUN_6002bef0(iVar4), iVar3 != 0)) {
          return 0;
        }
        unaff_ESI = *(char **)(iVar4 + 0x10);
      }
      *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
      cVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      iVar3 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      if (cVar1 == -1) {
        do {
          while (iVar4 = iVar3 + -1, iVar3 < 1) {
            iVar4 = *(int *)(unaff_EBP + 8);
            if (*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) == 0) {
              return 0;
            }
            iVar3 = FUN_6002bef0(iVar4);
            if (iVar3 != 0) {
              return 0;
            }
            unaff_ESI = *(char **)(iVar4 + 0x10);
            iVar3 = *(int *)(iVar4 + 0x24);
          }
          *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
          cVar1 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          iVar3 = iVar4;
        } while (cVar1 == -1);
        if (cVar1 != '\0') {
          *(char *)(unaff_EBP + -0x14) = cVar1;
          break;
        }
      }
      unaff_EDI = unaff_EDI + 8;
    } while (unaff_EDI < 0x39);
  }
  *(int *)(unaff_EBP + -0x18) = iVar4;
  return 0xff;
}



/* ===== 6002c34d  FUN_6002c34d  size=215 ===== */

longlong __fastcall FUN_6002c34d(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint unaff_EBX;
  uint uVar3;
  int unaff_EBP;
  int unaff_EDI;
  int iVar4;
  ulonglong in_MM1;
  longlong lVar5;
  ulonglong extraout_MM1;
  longlong extraout_MM1_00;
  undefined8 in_MM4;
  
  *(uint *)(unaff_EBP + -4) = unaff_EBX;
  if (unaff_EDI < (int)unaff_EBX) {
    iVar4 = FUN_6002c1ef();
    if (iVar4 == 0) goto LAB_6002c41d;
    unaff_EBX = *(uint *)(unaff_EBP + -4);
    in_MM1 = extraout_MM1;
  }
  iVar4 = unaff_EDI - unaff_EBX;
  uVar2 = (uint)(in_MM1 >> CONCAT44((int)((ulonglong)in_MM4 >> 0x20),(int)in_MM4 - unaff_EBX));
  lVar5 = in_MM1 << (ulonglong)unaff_EBX;
  while( true ) {
    iVar1 = *(int *)(unaff_EBP + -4);
    uVar3 = (uint)*(short *)(*(int *)(unaff_EBP + -8) + 0x62a + iVar1 * 2);
    if (uVar3 != 0xffffffff) {
      uVar3 = (uint)*(ushort *)(*(int *)(unaff_EBP + -8) + 0x62a + iVar1 * 2);
    }
    if ((int)uVar2 <= (int)uVar3) {
      if (iVar1 < 0x11) {
        iVar4 = *(int *)(unaff_EBP + -8);
        return CONCAT44(param_2,(int)*(short *)(iVar4 + 0x408 +
                                               CONCAT22((short)(uVar2 >> 0x10),
                                                        ((short)uVar2 -
                                                        *(short *)(iVar4 + 0x608 +
                                                                  *(int *)(unaff_EBP + -4) * 2)) +
                                                        *(short *)(iVar4 + 0x64e +
                                                                  *(int *)(unaff_EBP + -4) * 2)) * 2
                                               ));
      }
      return (ulonglong)param_2 << 0x20;
    }
    if ((iVar4 < 1) && (iVar1 = FUN_6002c1ef(), lVar5 = extraout_MM1_00, iVar1 == 0)) break;
    iVar4 = iVar4 + -1;
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
    uVar2 = uVar2 << 1 | (uint)((ulonglong)lVar5 >> 0x3f);
    lVar5 = lVar5 << 1;
  }
LAB_6002c41d:
  return CONCAT44(param_2,1);
}



/* ===== 6002c8f2  FUN_6002c8f2  size=253 ===== */

undefined4 FUN_6002c8f2(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  byte *unaff_ESI;
  int unaff_EDI;
  
  iVar4 = *(int *)(unaff_EBP + -0x18);
  do {
    for (; iVar4 < 1; iVar4 = *(int *)(iVar4 + 0x24)) {
      iVar4 = *(int *)(unaff_EBP + 8);
      if ((*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) == 0) ||
         (iVar3 = FUN_6002bef0(iVar4), iVar3 != 0)) {
        return 0;
      }
      unaff_ESI = *(byte **)(iVar4 + 0x10);
    }
    *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
    bVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    iVar3 = iVar4 + -1;
    iVar4 = iVar4 + -1;
    if (bVar1 == 0xff) {
      do {
        while (iVar4 = iVar3 + -1, iVar3 < 1) {
          iVar4 = *(int *)(unaff_EBP + 8);
          if (*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) == 0) {
            return 0;
          }
          iVar3 = FUN_6002bef0(iVar4);
          if (iVar3 != 0) {
            return 0;
          }
          unaff_ESI = *(byte **)(iVar4 + 0x10);
          iVar3 = *(int *)(iVar4 + 0x24);
        }
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
        uVar2 = (uint)*unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        iVar3 = iVar4;
      } while (uVar2 == 0xff);
      if (uVar2 != 0) {
        *(uint *)(unaff_EBP + -0x14) = uVar2;
        goto LAB_6002c92f;
      }
    }
    unaff_EDI = unaff_EDI + 8;
    if (0x38 < unaff_EDI) {
LAB_6002c92f:
      *(int *)(unaff_EBP + -0x18) = iVar4;
      return 0xff;
    }
  } while( true );
}



/* ===== 6002c9ef  FUN_6002c9ef  size=416 ===== */

longlong __fastcall FUN_6002c9ef(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint unaff_EBX;
  uint uVar3;
  int unaff_EBP;
  uint *unaff_ESI;
  int unaff_EDI;
  int iVar4;
  ulonglong in_MM1;
  ulonglong extraout_MM1;
  ulonglong uVar5;
  ulonglong extraout_MM1_00;
  undefined8 in_MM4;
  undefined4 uVar6;
  
  *(uint *)(unaff_EBP + -4) = unaff_EBX;
  if ((int)unaff_EBX <= unaff_EDI) goto LAB_6002c9fb;
  uVar6 = (undefined4)((ulonglong)in_MM4 >> 0x20);
  uVar5 = in_MM1 >> CONCAT44(uVar6,(int)in_MM4 - unaff_EDI);
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    if (3 < *(int *)(unaff_EBP + -0x18)) {
      uVar2 = *unaff_ESI;
      if (CONCAT13(-((char)uVar2 == -1),
                   CONCAT12(-((char)((uVar2 & 0xff00) >> 8) == -1),
                            CONCAT11(-((char)((uVar2 & 0xff0000) >> 0x10) == -1),
                                     -((char)(uVar2 >> 0x18) == -1)))) == 0) {
        unaff_ESI = unaff_ESI + 1;
        unaff_EDI = unaff_EDI + 0x20;
        uVar5 = uVar5 << 0x20 |
                (ulonglong)
                (uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18);
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 4;
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + -4;
        goto LAB_6002cab4;
      }
    }
    iVar4 = FUN_6002c8f2();
    if (iVar4 == 0) {
LAB_6002cb88:
      return CONCAT44(param_2,1);
    }
    unaff_EBX = *(uint *)(unaff_EBP + -4);
    in_MM1 = extraout_MM1;
  }
  else {
LAB_6002cab4:
    in_MM1 = uVar5 << CONCAT44(uVar6,(int)in_MM4 - unaff_EDI);
    unaff_EBX = *(uint *)(unaff_EBP + -4);
  }
LAB_6002c9fb:
  iVar4 = unaff_EDI - unaff_EBX;
  uVar2 = (uint)(in_MM1 >> CONCAT44((int)((ulonglong)in_MM4 >> 0x20),(int)in_MM4 - unaff_EBX));
  uVar5 = in_MM1 << (ulonglong)unaff_EBX;
  do {
    iVar1 = *(int *)(unaff_EBP + -4);
    uVar3 = (uint)*(short *)(*(int *)(unaff_EBP + -8) + 0x62a + iVar1 * 2);
    if (uVar3 != 0xffffffff) {
      uVar3 = (uint)*(ushort *)(*(int *)(unaff_EBP + -8) + 0x62a + iVar1 * 2);
    }
    if ((int)uVar2 <= (int)uVar3) {
      if (iVar1 < 0x11) {
        iVar4 = *(int *)(unaff_EBP + -8);
        return CONCAT44(param_2,(int)*(short *)(iVar4 + 0x408 +
                                               CONCAT22((short)(uVar2 >> 0x10),
                                                        ((short)uVar2 -
                                                        *(short *)(iVar4 + 0x608 +
                                                                  *(int *)(unaff_EBP + -4) * 2)) +
                                                        *(short *)(iVar4 + 0x64e +
                                                                  *(int *)(unaff_EBP + -4) * 2)) * 2
                                               ));
      }
      return (ulonglong)param_2 << 0x20;
    }
    if (iVar4 < 1) {
      uVar6 = (undefined4)((ulonglong)in_MM4 >> 0x20);
      uVar5 = uVar5 >> CONCAT44(uVar6,(int)in_MM4 - iVar4);
      if (*(int *)(unaff_EBP + -0x14) == 0) {
        if (3 < *(int *)(unaff_EBP + -0x18)) {
          uVar3 = *unaff_ESI;
          if (CONCAT13(-((char)uVar3 == -1),
                       CONCAT12(-((char)((uVar3 & 0xff00) >> 8) == -1),
                                CONCAT11(-((char)((uVar3 & 0xff0000) >> 0x10) == -1),
                                         -((char)(uVar3 >> 0x18) == -1)))) == 0) {
            unaff_ESI = unaff_ESI + 1;
            iVar4 = iVar4 + 0x20;
            uVar5 = uVar5 << 0x20 |
                    (ulonglong)
                    (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
                    );
            *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 4;
            *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + -4;
            goto LAB_6002cb34;
          }
        }
        iVar1 = FUN_6002c8f2();
        uVar5 = extraout_MM1_00;
        if (iVar1 == 0) goto LAB_6002cb88;
      }
      else {
LAB_6002cb34:
        uVar5 = uVar5 << CONCAT44(uVar6,(int)in_MM4 - iVar4);
      }
    }
    iVar4 = iVar4 + -1;
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
    uVar2 = uVar2 << 1 | (uint)(uVar5 >> 0x3f);
    uVar5 = uVar5 << 1;
  } while( true );
}



/* ===== 6002cba0  FUN_6002cba0  size=792 ===== */

undefined4 __fastcall
FUN_6002cba0(undefined4 param_1,uint param_2,ulonglong *param_3,int param_4,int param_5,
            short *param_6,short *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_EDX;
  int extraout_EDX_00;
  uint extraout_EDX_01;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong extraout_MM1;
  ulonglong extraout_MM1_00;
  ulonglong extraout_MM1_01;
  ulonglong extraout_MM1_02;
  ulonglong extraout_MM1_03;
  ulonglong extraout_MM1_04;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  
  uVar1 = *(undefined4 *)((int)param_3 + 0x1c);
  uVar2 = *(undefined4 *)((int)param_3 + 0x24);
  uVar3 = param_3[6];
  uVar13 = *param_3;
  iVar12 = *(int *)((int)param_3 + 0xc);
  uVar4 = param_3[2];
  uVar15 = 0x40;
  param_7[0] = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  param_7[4] = 0;
  param_7[5] = 0;
  param_7[6] = 0;
  param_7[7] = 0;
  param_7[8] = 0;
  param_7[9] = 0;
  param_7[10] = 0;
  param_7[0xb] = 0;
  param_7[0xc] = 0;
  param_7[0xd] = 0;
  param_7[0xe] = 0;
  param_7[0xf] = 0;
  param_7[0x10] = 0;
  param_7[0x11] = 0;
  param_7[0x12] = 0;
  param_7[0x13] = 0;
  param_7[0x14] = 0;
  param_7[0x15] = 0;
  param_7[0x16] = 0;
  param_7[0x17] = 0;
  param_7[0x18] = 0;
  param_7[0x19] = 0;
  param_7[0x1a] = 0;
  param_7[0x1b] = 0;
  param_7[0x1c] = 0;
  param_7[0x1d] = 0;
  param_7[0x1e] = 0;
  param_7[0x1f] = 0;
  param_7[0x20] = 0;
  param_7[0x21] = 0;
  param_7[0x22] = 0;
  param_7[0x23] = 0;
  param_7[0x24] = 0;
  param_7[0x25] = 0;
  param_7[0x26] = 0;
  param_7[0x27] = 0;
  param_7[0x28] = 0;
  param_7[0x29] = 0;
  param_7[0x2a] = 0;
  param_7[0x2b] = 0;
  param_7[0x2c] = 0;
  param_7[0x2d] = 0;
  param_7[0x2e] = 0;
  param_7[0x2f] = 0;
  param_7[0x30] = 0;
  param_7[0x31] = 0;
  param_7[0x32] = 0;
  param_7[0x33] = 0;
  param_7[0x34] = 0;
  param_7[0x35] = 0;
  param_7[0x36] = 0;
  param_7[0x37] = 0;
  param_7[0x38] = 0;
  param_7[0x39] = 0;
  param_7[0x3a] = 0;
  param_7[0x3b] = 0;
  param_7[0x3c] = 0;
  param_7[0x3d] = 0;
  param_7[0x3e] = 0;
  param_7[0x3f] = 0;
  if (iVar12 < 8) {
    iVar7 = FUN_6002ceb8();
    uVar13 = extraout_MM1;
    if (iVar7 == 0) goto LAB_6002ce80;
    iVar7 = extraout_ECX;
    param_2 = extraout_EDX;
    if (7 < iVar12) goto LAB_6002cc4e;
LAB_6002cde2:
    lVar16 = FUN_6002cfc0(iVar7,param_2);
    uVar5 = (uint)lVar16;
    uVar13 = extraout_MM1_01;
    if ((int)uVar5 < 0) goto LAB_6002ce80;
  }
  else {
LAB_6002cc4e:
    uVar5 = *(uint *)(param_4 + 8 + (uint)(byte)(uVar13 >> 0x38) * 4);
    iVar7 = param_4 + 8;
    if ((int)uVar5 < 0x10000) goto LAB_6002cde2;
    iVar12 = iVar12 - (uVar5 >> 0x10);
    uVar13 = uVar13 << (ulonglong)(uVar5 >> 0x10);
    uVar5 = uVar5 & 0xffff;
  }
  if (((int)uVar5 <= iVar12) || (iVar7 = FUN_6002ceb8(), uVar13 = extraout_MM1_00, iVar7 != 0)) {
    iVar12 = iVar12 - uVar5;
    iVar7 = (int)(uVar13 >> CONCAT44((int)((ulonglong)uVar15 >> 0x20),(int)uVar15 - uVar5));
    uVar13 = uVar13 << (ulonglong)uVar5;
    if (iVar7 < *(int *)(&DAT_60058440 + uVar5 * 4)) {
      iVar7 = iVar7 + *(int *)(&DAT_60058400 + uVar5 * 4);
    }
    uVar5 = 1;
    sVar6 = (short)iVar7 + *param_6;
    *param_6 = sVar6;
    *param_7 = sVar6;
LAB_6002ccd5:
    do {
      if (iVar12 < 8) {
        iVar7 = FUN_6002ceb8();
        uVar13 = extraout_MM1_03;
        if (iVar7 == 0) break;
        uVar8 = extraout_ECX_00;
        uVar5 = extraout_EDX_01;
        if (7 < iVar12) goto LAB_6002ccd5;
LAB_6002ce61:
        uVar17 = FUN_6002cfc0(uVar8,uVar5);
        uVar13 = extraout_MM1_04;
        if ((int)uVar17 < 0) break;
      }
      else {
        uVar9 = *(uint *)(param_5 + 8 + (uint)(byte)(uVar13 >> 0x38) * 4);
        uVar8 = 0xf;
        uVar10 = uVar9 >> 0x10;
        uVar17 = CONCAT44(uVar5,uVar9) & 0xffffffff0000ffff;
        if (uVar10 == 0) goto LAB_6002ce61;
        iVar12 = iVar12 - uVar10;
        uVar13 = uVar13 << (ulonglong)uVar10;
      }
      iVar7 = (int)(uVar17 >> 0x20);
      uVar5 = (uint)uVar17;
      uVar9 = uVar5 & 0xf;
      uVar14 = (ulonglong)uVar9;
      lVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),(int)uVar15 - uVar9);
      if ((uVar17 & 0xf) == 0) {
        if ((int)uVar5 < 0xf0) goto LAB_6002cd6f;
        uVar5 = iVar7 + 0x10;
      }
      else {
        iVar7 = iVar7 + (uVar5 >> 4);
        if ((iVar12 < (int)uVar9) &&
           (iVar11 = FUN_6002ceb8(), iVar7 = extraout_EDX_00, uVar13 = extraout_MM1_02, iVar11 == 0)
           ) break;
        iVar12 = iVar12 - uVar9;
        iVar11 = (int)(uVar13 >> lVar16);
        uVar13 = uVar13 << uVar14;
        if (iVar11 < *(int *)(&DAT_60058440 + uVar9 * 4)) {
          iVar11 = iVar11 + *(int *)(&DAT_60058400 + uVar9 * 4);
        }
        uVar5 = iVar7 + 1;
        param_7[(&DAT_60058220)[iVar7]] = (short)iVar11;
      }
      if (0x3f < (int)uVar5) {
LAB_6002cd6f:
        *param_3 = uVar13;
        *(int *)((int)param_3 + 0xc) = iVar12;
        *(int *)(param_3 + 2) = (int)uVar4;
        *(undefined4 *)((int)param_3 + 0x24) = uVar2;
        *(char *)(param_3 + 6) = (char)uVar3;
        *(undefined4 *)((int)param_3 + 0x1c) = uVar1;
        return 0;
      }
    } while( true );
  }
LAB_6002ce80:
  *param_3 = uVar13;
  *(int *)((int)param_3 + 0xc) = iVar12;
  *(int *)(param_3 + 2) = (int)uVar4;
  *(undefined4 *)((int)param_3 + 0x24) = uVar2;
  *(char *)(param_3 + 6) = (char)uVar3;
  *(undefined4 *)((int)param_3 + 0x1c) = uVar1;
  return 0;
}



/* ===== 6002ceb8  FUN_6002ceb8  size=264 ===== */

undefined4 FUN_6002ceb8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  if (*(char *)(unaff_EBP + -0x14) == '\0') {
    do {
      for (; iVar3 < 1; iVar3 = *(int *)(iVar3 + 0x24)) {
        iVar3 = *(int *)(unaff_EBP + 8);
        if ((*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) == 0) ||
           (iVar2 = FUN_6002bef0(iVar3), iVar2 != 0)) {
          return 0;
        }
        unaff_ESI = *(char **)(iVar3 + 0x10);
      }
      *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
      cVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      iVar2 = iVar3 + -1;
      iVar3 = iVar3 + -1;
      if (cVar1 == -1) {
        do {
          while (iVar3 = iVar2 + -1, iVar2 < 1) {
            iVar3 = *(int *)(unaff_EBP + 8);
            if (*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) == 0) {
              return 0;
            }
            iVar2 = FUN_6002bef0(iVar3);
            if (iVar2 != 0) {
              return 0;
            }
            unaff_ESI = *(char **)(iVar3 + 0x10);
            iVar2 = *(int *)(iVar3 + 0x24);
          }
          *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
          cVar1 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          iVar2 = iVar3;
        } while (cVar1 == -1);
        if (cVar1 != '\0') {
          *(char *)(unaff_EBP + -0x14) = cVar1;
          break;
        }
      }
      unaff_EDI = unaff_EDI + 8;
    } while (unaff_EDI < 0x39);
  }
  *(int *)(unaff_EBP + -0x18) = iVar3;
  return 0xff;
}



/* ===== 6002cfc0  FUN_6002cfc0  size=213 ===== */

longlong __fastcall FUN_6002cfc0(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint unaff_EBX;
  uint uVar3;
  int unaff_EBP;
  int unaff_EDI;
  int iVar4;
  ulonglong in_MM1;
  longlong lVar5;
  ulonglong extraout_MM1;
  longlong extraout_MM1_00;
  undefined8 in_MM4;
  
  *(uint *)(unaff_EBP + -4) = unaff_EBX;
  if (unaff_EDI < (int)unaff_EBX) {
    iVar4 = FUN_6002ceb8();
    if (iVar4 == 0) goto LAB_6002d08e;
    unaff_EBX = *(uint *)(unaff_EBP + -4);
    in_MM1 = extraout_MM1;
  }
  iVar4 = unaff_EDI - unaff_EBX;
  uVar2 = (uint)(in_MM1 >> CONCAT44((int)((ulonglong)in_MM4 >> 0x20),(int)in_MM4 - unaff_EBX));
  lVar5 = in_MM1 << (ulonglong)unaff_EBX;
  while( true ) {
    iVar1 = *(int *)(unaff_EBP + -4);
    uVar3 = (uint)*(short *)(*(int *)(unaff_EBP + -8) + 0x62a + iVar1 * 2);
    if (uVar3 != 0xffffffff) {
      uVar3 = (uint)*(ushort *)(*(int *)(unaff_EBP + -8) + 0x62a + iVar1 * 2);
    }
    if ((int)uVar2 <= (int)uVar3) {
      if (iVar1 < 0x11) {
        iVar4 = *(int *)(unaff_EBP + -8);
        return CONCAT44(param_2,(int)*(short *)(iVar4 + 0x408 +
                                               CONCAT22((short)(uVar2 >> 0x10),
                                                        ((short)uVar2 -
                                                        *(short *)(iVar4 + 0x608 +
                                                                  *(int *)(unaff_EBP + -4) * 2)) +
                                                        *(short *)(iVar4 + 0x64e +
                                                                  *(int *)(unaff_EBP + -4) * 2)) * 2
                                               ));
      }
      return (ulonglong)param_2 << 0x20;
    }
    if ((iVar4 < 1) && (iVar1 = FUN_6002ceb8(), lVar5 = extraout_MM1_00, iVar1 == 0)) break;
    iVar4 = iVar4 + -1;
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
    uVar2 = uVar2 << 1 | (uint)((ulonglong)lVar5 >> 0x3f);
    lVar5 = lVar5 << 1;
  }
LAB_6002d08e:
  return CONCAT44(param_2,1);
}



/* ===== 6002d0b0  FUN_6002d0b0  size=675 ===== */

void __cdecl FUN_6002d0b0(int param_1,ulonglong *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong *puVar7;
  short sVar8;
  short sVar12;
  short sVar13;
  ulonglong uVar9;
  short sVar14;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar20;
  ulonglong uVar21;
  int *piStack_58;
  ulonglong *local_10;
  int local_c;
  uint local_8;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  
  local_10 = param_2;
  piStack_58 = &DAT_60058220;
  local_c = 0x10;
  local_8 = 0;
  do {
    uVar3 = local_8;
    uVar5 = *(uint *)(param_1 + *piStack_58 * 2);
    uVar1 = *(uint *)(param_1 + piStack_58[1] * 2);
    uVar15 = *(uint *)(param_1 + piStack_58[2] * 2);
    uVar2 = *(uint *)(param_1 + piStack_58[3] * 2);
    uVar4 = uVar5 & 0xffff | uVar1 << 0x10;
    uVar6 = uVar15 & 0xffff | uVar2 << 0x10;
    if (uVar4 == 0 && uVar6 == 0) {
      local_8 = local_8 + 4;
    }
    else {
      uVar5 = CONCAT22(-(ushort)((short)uVar1 == 0),-(ushort)((short)uVar5 == 0));
      uVar15 = CONCAT22(-(ushort)((short)uVar2 == 0),-(ushort)((short)uVar15 == 0));
      if (uVar5 != 0 || uVar15 != 0) {
        uVar5 = ~uVar5 & 0x20001 | ~uVar15 & 0x80004;
                    /* WARNING: Could not recover jumptable at 0x6002d1c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&DAT_6002d1c7 + ((uVar5 >> 0x10 | uVar5 & 0xffff) - 1) * 8))();
        return;
      }
      local_8 = 0;
      *(uint *)((int)local_10 + 0x104) = 0;
      *(uint *)local_10 = uVar4;
      *(uint *)((int)local_10 + 4) = uVar1 & 0xffff;
      *(uint *)(local_10 + 0x21) = 0;
      *(uint *)(local_10 + 0x20) = uVar3;
      *(uint *)(local_10 + 1) = uVar6;
      *(uint *)((int)local_10 + 0x10c) = 0;
      *(uint *)((int)local_10 + 0xc) = uVar2 & 0xffff;
      local_10 = local_10 + 2;
    }
    piStack_58 = piStack_58 + 4;
    local_c = local_c + -1;
  } while (local_c != 0);
  uVar5 = (uint)((int)local_10 - (int)param_2) >> 2;
  *param_4 = uVar5;
  uVar5 = uVar5 + 4 & 0xfc;
  puVar7 = param_2;
  do {
    uVar9 = packssdw(CONCAT44((int)(short)(*param_2 >> 0x20),(int)(short)*param_2),
                     CONCAT44((int)(short)(param_2[1] >> 0x20),(int)(short)param_2[1]));
    sVar8 = (short)uVar9;
    sVar12 = (short)(uVar9 >> 0x10);
    sVar13 = (short)(uVar9 >> 0x20);
    sVar14 = (short)(uVar9 >> 0x30);
    uVar11 = CONCAT26(-(ushort)(0 < sVar14),
                      CONCAT24(-(ushort)(0 < sVar13),
                               CONCAT22(-(ushort)(0 < sVar12),-(ushort)(0 < sVar8))));
    uVar10 = ~uVar11 & CONCAT26(-sVar14,CONCAT24(-sVar13,CONCAT22(-sVar12,-sVar8))) | uVar9 & uVar11
    ;
    uVar17 = (ushort)(uVar10 >> 0x10);
    uVar18 = (ushort)(uVar10 >> 0x20);
    uVar19 = (ushort)(uVar10 >> 0x30);
    uVar16 = CONCAT26(-(ushort)(0xff < (short)uVar19),
                      CONCAT24(-(ushort)(0xff < (short)uVar18),
                               CONCAT22(-(ushort)(0xff < (short)uVar17),
                                        -(ushort)(0xff < (short)(ushort)uVar10))));
    *puVar7 = ~uVar11 & CONCAT26(sVar14 + -1,CONCAT24(sVar13 + -1,CONCAT22(sVar12 + -1,sVar8 + -1)))
              | uVar9 & uVar11;
    uVar9 = CONCAT26(uVar19 >> 8,CONCAT24(uVar18 >> 8,CONCAT22(uVar17 >> 8,(ushort)uVar10 >> 8))) &
            uVar16;
    uVar11 = uVar9 | ~uVar16 & uVar10;
    uVar9 = uVar9 | ~uVar16 & uVar10;
    uVar21 = CONCAT26(-(ushort)(0xf < (short)(uVar9 >> 0x30)),
                      CONCAT24(-(ushort)(0xf < (short)(uVar9 >> 0x20)),
                               CONCAT22(-(ushort)(0xf < (short)(uVar9 >> 0x10)),
                                        -(ushort)(0xf < (short)uVar9))));
    uVar9 = CONCAT26((ushort)(uVar11 >> 0x34),
                     CONCAT24((ushort)(uVar11 >> 0x20) >> 4,
                              CONCAT22((ushort)(uVar11 >> 0x10) >> 4,(ushort)uVar11 >> 4))) & uVar21
    ;
    uVar10 = uVar9 | ~uVar21 & uVar11;
    uVar9 = uVar9 | ~uVar21 & uVar11;
    uVar20 = CONCAT26(-(ushort)(3 < (short)(uVar9 >> 0x30)),
                      CONCAT24(-(ushort)(3 < (short)(uVar9 >> 0x20)),
                               CONCAT22(-(ushort)(3 < (short)(uVar9 >> 0x10)),
                                        -(ushort)(3 < (short)uVar9))));
    uVar9 = CONCAT26((ushort)(uVar10 >> 0x32),
                     CONCAT24((ushort)(uVar10 >> 0x20) >> 2,
                              CONCAT22((ushort)(uVar10 >> 0x10) >> 2,(ushort)uVar10 >> 2))) & uVar20
    ;
    uVar11 = uVar9 | ~uVar20 & uVar10;
    uVar9 = uVar9 | ~uVar20 & uVar10;
    uVar10 = CONCAT26(-(ushort)(1 < (short)(uVar9 >> 0x30)),
                      CONCAT24(-(ushort)(1 < (short)(uVar9 >> 0x20)),
                               CONCAT22(-(ushort)(1 < (short)(uVar9 >> 0x10)),
                                        -(ushort)(1 < (short)uVar9))));
    uVar9 = CONCAT26((ushort)(uVar11 >> 0x31),
                     CONCAT24((ushort)(uVar11 >> 0x20) >> 1,
                              CONCAT22((ushort)(uVar11 >> 0x10) >> 1,(ushort)uVar11 >> 1))) & uVar10
            | ~uVar10 & uVar11;
    uVar11 = uVar16 & 0x8000800080008 | uVar21 & 0x4000400040004 |
             uVar10 & 0x1000100010001 | uVar20 & 0x2000200020002;
    param_2 = param_2 + 2;
    puVar7[0x40] = CONCAT26((short)(uVar9 >> 0x30) + (short)(uVar11 >> 0x30),
                            CONCAT24((short)(uVar9 >> 0x20) + (short)(uVar11 >> 0x20),
                                     CONCAT22((short)(uVar9 >> 0x10) + (short)(uVar11 >> 0x10),
                                              (short)uVar9 + (short)uVar11)));
    uVar5 = uVar5 - 4;
    puVar7 = puVar7 + 1;
  } while (uVar5 != 0);
  *param_3 = local_8;
  return;
}



/* ===== 6002db20  FUN_6002db20  size=61 ===== */

ulonglong __thiscall
FUN_6002db20(void *this,undefined8 *param_1,int param_2,int param_3,short *param_4,
            undefined4 param_5)

{
  ulonglong uVar1;
  
  uVar1 = FUN_600477e0(this,param_5,param_1,param_2,param_3,param_4,(short *)param_5);
  return uVar1;
}



/* ===== 6002db60  FUN_6002db60  size=170 ===== */

int __cdecl FUN_6002db60(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_3 + 0x37dc) == 0) {
    iVar2 = FUN_600365e0(param_3,param_1,param_3 + 0x37a4,param_2);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      iVar4 = 0;
      if (0 < (int)*param_2) {
        uVar1 = param_2[0xd];
        iVar3 = 0;
        do {
          if ((*(int *)(iVar3 + 0xc + uVar1) == 0) || (*(int *)(iVar3 + 0x10 + uVar1) == 0)) {
            return -0x11;
          }
          if (*(int *)(iVar3 + 0x14 + uVar1) == 0) {
            return -0x12;
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x18;
        } while (iVar4 < (int)*param_2);
      }
    }
  }
  else {
    iVar2 = -0x13;
  }
  return iVar2;
}



/* ===== 6002dc10  FUN_6002dc10  size=1886 ===== */

int __cdecl FUN_6002dc10(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  uint *puVar6;
  void *pvVar7;
  undefined3 extraout_var;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint local_24 [2];
  char local_1c;
  uint *local_18;
  
  local_24[0] = 0;
  iVar5 = param_1[0xdf8];
  puVar11 = (uint *)(param_1 + 0xdfa);
  local_1c = '\0';
  if ((iVar5 == 0) || (iVar10 = param_1[0x1d], iVar10 == 1)) {
    if (iVar5 == 0) {
      FUN_60040cb0(puVar11);
      iVar5 = param_1[0xdf8];
      iVar10 = param_1[0x1d];
    }
    else if (*(int *)(iVar5 + 0x1c) == 0) {
      if (*(int *)(iVar5 + 0x20) == 0) {
        FUN_60040cb0(puVar11);
        iVar5 = param_1[0xdf8];
        iVar10 = param_1[0x1d];
      }
      else {
        iVar10 = param_1[0x1d];
      }
    }
    else {
      iVar10 = param_1[0x1d];
    }
  }
  if ((iVar10 == 1) &&
     ((iVar5 == 0 || ((*(int *)(iVar5 + 0x1c) == 0 && (*(int *)(iVar5 + 0x20) == 0)))))) {
    param_1[0xdfb] = 0;
    *puVar11 = 0;
    iVar5 = *param_1;
    if ((iVar5 == 2) || ((((iVar5 == 6 || (iVar5 == 0xe)) || (iVar5 == 0x12)) || (iVar5 == 0x10))))
    {
      param_1[0xe01] = 0;
      bVar4 = FUN_60030e20((HANDLE)param_1[0xe09],0,0);
      if (CONCAT31(extraout_var,bVar4) == 0) {
        return -0x17;
      }
      iVar5 = FUN_60040d00((int)puVar11);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = param_1[0xdf8];
    }
    else {
      param_1[0xe03] = param_1[0xe02];
      param_1[0xdfe] = param_1[0x11];
      param_1[0xe01] = 0;
      iVar5 = param_1[0xdf8];
    }
  }
  if (iVar5 != 0) {
    local_1c = '\x01';
  }
  iVar5 = *param_1;
  if ((((((iVar5 != 6) && (iVar5 != 7)) && ((iVar5 != 0xe && ((iVar5 != 0xf && (iVar5 != 0x11))))))
       && (iVar5 != 0x10)) &&
      ((((iVar5 != 0x13 && (iVar5 != 0x12)) && (param_1[2] == 0)) &&
       ((param_1[4] == 0 && (param_1[3] == 0)))))) && (param_1[1] == 0)) {
    param_1[0xe01] = 0;
  }
  if ((param_1[0xdf7] == 0) && (iVar5 = FUN_60040ed0((int)param_1), iVar5 != 0)) {
    return iVar5;
  }
  iVar5 = *param_1;
  if ((((iVar5 == 1) || (iVar5 == 0)) || (iVar5 == 5)) ||
     (((iVar5 == 4 || (iVar5 == 0x15)) || (iVar5 == 0x14)))) {
    iVar5 = FUN_60034fc0((int)puVar11,local_24);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (local_24[0] != 0xd8) {
      return -0xd;
    }
  }
  if (param_1[0x1378] == 0) {
    param_1[0xdf5] = 0;
    param_1[0xdf6] = 0;
  }
  puVar6 = (uint *)param_1[0xdf8];
  if ((puVar6 == (uint *)0x0) || (((param_1[0x1d] == 1 && (puVar6[7] == 0)) && (puVar6[8] == 0))))
  goto LAB_6002e392;
  local_18 = puVar11;
  if ((puVar6 == (uint *)0x0) || (local_1c == '\0')) {
    puVar6 = operator_new(0x38);
    if (puVar6 == (uint *)0x0) {
      return -5;
    }
    puVar6[0xc] = 0;
    puVar6[0xb] = 0;
    puVar6[10] = 0;
    puVar6[9] = 0;
    puVar6[8] = 0;
    puVar6[7] = 0;
    iVar5 = *param_1;
    if (((((iVar5 == 1) || (iVar5 == 0)) || (iVar5 == 5)) || ((iVar5 == 4 || (iVar5 == 0x15)))) ||
       (iVar5 == 0x14)) {
      local_18[7] = local_18[7] - 2;
      FUN_60047a3d((undefined *)puVar6);
      return 0;
    }
    iVar5 = FUN_6002db60((int)local_18,puVar6,(int)param_1);
    if (iVar5 != 0) {
      FUN_60047a3d((undefined *)puVar6);
      return iVar5;
    }
    puVar6[6] = param_1[0xdf4];
    if (((int)*puVar6 < param_1[0xdf0]) && (param_1[0x1378] == 0)) {
      param_1[0x1d] = 1;
    }
    else {
      param_1[0x1d] = 0;
    }
    FUN_60040ed0((int)param_1);
    if (puVar6[2] == 0) {
      if (puVar6[3] == 0x3f) {
        if (puVar6[4] == 0) {
          uVar8 = puVar6[5];
          if ((uVar8 == 0) && (param_1[0x1378] == 0)) goto LAB_6002ded8;
        }
        else {
          uVar8 = puVar6[5];
        }
      }
      else {
        uVar8 = puVar6[5];
      }
    }
    else {
      uVar8 = puVar6[5];
    }
    if ((puVar6[2] == 0) && (puVar6[3] == 0)) {
      if (uVar8 == 0) {
        param_1[0xdf5] = param_1[0xdf5] + *puVar6;
      }
    }
    else if (uVar8 == 0) {
      param_1[0xdf6] = param_1[0xdf6] + 1;
    }
    iVar5 = param_1[0x1378];
    param_1[0x1378] = iVar5 + 1;
    if (iVar5 + 1 == 1) {
      iVar5 = 0;
      iVar10 = 0;
      if (0 < param_1[0xdf0]) {
        iVar9 = 0;
        do {
          iVar5 = iVar5 + 1;
          iVar1 = iVar9 + 4;
          iVar2 = iVar9 + 8;
          iVar9 = iVar9 + 0x10;
          iVar10 = iVar10 + *(int *)(iVar1 + param_1[0xdf3]) * *(int *)(iVar2 + param_1[0xdf3]);
        } while (iVar5 < param_1[0xdf0]);
      }
      pvVar7 = operator_new(param_1[0x1e] * 0x40 * param_1[0x1f] * iVar10 * 2);
      param_1[0x1379] = (int)pvVar7;
      if (pvVar7 == (void *)0x0) {
        FUN_60047a3d((undefined *)puVar6[0xd]);
        puVar6[0xd] = 0;
        FUN_60047a3d((undefined *)puVar6);
        param_1[0xdf8] = 0;
        return -5;
      }
    }
  }
  else {
    local_1c = '\0';
  }
LAB_6002ded8:
  if ((param_1[0x1d] == 1) && (param_1[0x1378] == 0)) {
    param_1[0xdf6] = param_1[0xdf6] + *puVar6;
  }
  param_1[0xdf8] = (int)puVar6;
  if (param_1[0x137a] == 1) {
    iVar5 = 0;
    iVar10 = 0;
    if (0 < param_1[0xdf0]) {
      iVar9 = 0;
      do {
        iVar5 = iVar5 + 1;
        iVar1 = iVar9 + 4;
        iVar2 = iVar9 + 8;
        iVar9 = iVar9 + 0x10;
        iVar10 = iVar10 + *(int *)(iVar1 + param_1[0xdf3]) * *(int *)(iVar2 + param_1[0xdf3]);
      } while (iVar5 < param_1[0xdf0]);
    }
    iVar5 = iVar10 * 0x80 + param_1[0x1e] * 0x40 * iVar10;
    if (param_1[0x137b] == 0) {
      pvVar7 = operator_new(0x14);
      param_1[0x137b] = (int)pvVar7;
      if (pvVar7 == (void *)0x0) {
        return -5;
      }
      pvVar7 = operator_new(iVar5 * 8);
      *(void **)param_1[0x137b] = pvVar7;
      piVar3 = (int *)param_1[0x137b];
      if (*piVar3 == 0) {
        FUN_60047a3d((undefined *)piVar3);
        param_1[0x137b] = 0;
        return -5;
      }
      piVar3[1] = *piVar3 + iVar5 * 2;
      *(int *)(param_1[0x137b] + 8) = *(int *)(param_1[0x137b] + 4) + iVar5 * 2;
      *(int *)(param_1[0x137b] + 0xc) = *(int *)(param_1[0x137b] + 8) + iVar5 * 2;
      *(undefined4 *)(param_1[0x137b] + 0x10) = 0;
    }
  }
  iVar5 = FUN_6003e140(local_24,local_18,(int *)puVar6,param_1);
  if ((iVar5 == 1) || (iVar5 == 2)) {
    if ((param_1[0x1378] != 0) && (param_1[7] == 0)) {
      param_1[0xdf6] = param_1[0xdf6] + 1;
      param_1[0xdf8] = (int)puVar6;
      param_1[7] = 0;
      return iVar5;
    }
    if ((param_1[0x1d] == 1) && (iVar5 == 2)) {
      if (param_1[0x1a] != 0) {
        FUN_600041c0((int)param_1);
      }
      FUN_60047a3d((undefined *)puVar6[0xd]);
      puVar6[0xd] = 0;
      FUN_60047a3d((undefined *)puVar6);
      param_1[0xdf8] = 0;
      return 2;
    }
    param_1[0xdf8] = (int)puVar6;
    param_1[7] = 0;
    return iVar5;
  }
  if (param_1[0x1378] == 0) {
    local_18[0xe] = local_18[0xe] + *puVar6;
  }
  if ((param_1[0xdf8] == 0) || (iVar5 != 0)) {
    if (iVar5 < 0) {
      return iVar5;
    }
  }
  else {
    FUN_60047a3d(*(undefined **)(param_1[0xdf8] + 0x34));
    *(undefined4 *)(param_1[0xdf8] + 0x34) = 0;
    FUN_60047a3d((undefined *)param_1[0xdf8]);
    param_1[0xdf8] = 0;
  }
  puVar11 = local_18;
  if (local_24[0] != 0) goto LAB_6002e0a0;
LAB_6002e392:
  do {
    iVar5 = FUN_60034fc0((int)puVar11,local_24);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (local_24[0] == 0x100) {
      return 0;
    }
LAB_6002e0a0:
    if (local_24[0] < 0x101) {
                    /* WARNING: Could not recover jumptable at 0x6002e0b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar5 = (*(code *)(&PTR_LAB_600571a0)[local_24[0]])();
      return iVar5;
    }
    iVar5 = FUN_60035050((int)puVar11);
  } while (iVar5 == 0);
  return iVar5;
}



/* ===== 6002e710  FUN_6002e710  size=613 ===== */

int __cdecl FUN_6002e710(int param_1)

{
  undefined *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_24;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x84)) {
    iVar4 = 0;
    do {
      puVar1 = *(undefined **)(param_1 + 0x36e4 + iVar4 * 4);
      if (puVar1 != (undefined *)0x0) {
        FUN_60047a3d(puVar1);
        *(undefined4 *)(param_1 + 0x36e4 + iVar4 * 4) = 0;
      }
      puVar2 = operator_new(0x180);
      *(undefined2 **)(param_1 + 0x36e4 + iVar4 * 4) = puVar2;
      if (puVar2 == (undefined2 *)0x0) {
        iVar5 = -5;
        goto LAB_6002e81b;
      }
      (*DAT_60053d58)(puVar2,0x180);
      FUN_600404d0(*(int *)(param_1 + 0x70),*(int *)(param_1 + 0x371c + iVar4 * 8),(int)puVar2);
      iVar5 = FUN_60037220(param_1 + 0x37e8,0,*(char *)(param_1 + 0x3720 + iVar4 * 8),puVar2);
      if (iVar5 != 0) goto LAB_6002e81b;
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_60025c60((int)puVar2);
      }
      else {
        if (*(int *)(param_1 + 0x14) != 1) {
          iVar5 = -8;
          goto LAB_6002e81b;
        }
        FUN_600270f0((int)puVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x84));
  }
  if (*(int *)(param_1 + 0x4de0) == 0) {
    iVar5 = FUN_600376a0(param_1 + 0x37e8,param_1);
    if (iVar5 == 0) {
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x90) * 2) {
        local_24 = param_1 + 0x364;
        iVar6 = param_1 + 0x1d24;
        iVar3 = 0;
        do {
          *(int *)(param_1 + 0x3704 + (uint)*(byte *)(iVar3 + 0x3745 + param_1) * 4) = iVar6;
          *(int *)(param_1 + 0x36f4 + (uint)*(byte *)(iVar3 + 0x3751 + param_1) * 4) = local_24;
          FUN_600405b0(*(int *)(iVar3 + 0x373c + param_1),*(int *)(iVar3 + 0x3740 + param_1),
                       *(int *)(param_1 + 0x3704 + (uint)*(byte *)(iVar3 + 0x3745 + param_1) * 4));
          FUN_600405b0(*(int *)(iVar3 + 0x3748 + param_1),*(int *)(iVar3 + 0x374c + param_1),
                       *(int *)(param_1 + 0x36f4 + (uint)*(byte *)(iVar3 + 0x3751 + param_1) * 4));
          local_24 = local_24 + 0xce0;
          iVar4 = iVar4 + 2;
          iVar6 = iVar6 + 0xce0;
          iVar3 = iVar3 + 0x18;
        } while (iVar4 < *(int *)(param_1 + 0x90) * 2);
      }
    }
    else {
LAB_6002e81b:
      iVar3 = 0;
      iVar4 = *(int *)(param_1 + 0x84);
      if (0 < iVar4) {
        do {
          puVar1 = *(undefined **)(param_1 + 0x36e4 + iVar3 * 4);
          if (puVar1 != (undefined *)0x0) {
            FUN_60047a3d(puVar1);
            *(undefined4 *)(param_1 + 0x36e4 + iVar3 * 4) = 0;
            iVar4 = *(int *)(param_1 + 0x84);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
      }
    }
  }
  return iVar5;
}



/* ===== 6002e990  FUN_6002e990  size=326 ===== */

void __cdecl FUN_6002e990(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 0xdfa;
  (*DAT_60053d18)(piVar2,param_1[0x11],param_1[0x12]);
  iVar1 = FUN_60036dc0(piVar2);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    if ((((iVar1 == 8) || (iVar1 == 9)) || (iVar1 == 10)) || (iVar1 == 0xb)) {
      iVar1 = param_1[0x16];
      if ((iVar1 == 1) || (iVar1 == 5)) {
        iVar1 = FUN_60037f90(0,(int)param_1);
      }
      else if (iVar1 == 6) {
        iVar1 = FUN_60037f90(2,(int)param_1);
      }
      else {
        iVar1 = FUN_600369e0((int)param_1);
      }
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_60036b20((int)param_1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_6002e710((int)param_1);
      if (iVar1 != 0) {
        return;
      }
    }
    if (param_1[5] == 0) {
      DAT_60053d2c = DAT_60053d54;
      DAT_60053c74 = DAT_60053c7c;
    }
    else if (param_1[5] == 1) {
      DAT_60053d2c = DAT_60053d50;
      DAT_60053c74 = DAT_60053c78;
    }
    else {
      DAT_60053d2c = DAT_60053d54;
      DAT_60053c74 = DAT_60053c7c;
    }
    if ((((*param_1 != 0xb) && (*param_1 != 10)) || (iVar1 = FUN_60036e00(piVar2), iVar1 == 0)) &&
       (param_1[0xe09] != 0)) {
      FUN_60041ac0((int)piVar2);
    }
  }
  return;
}



/* ===== 6002eae0  FUN_6002eae0  size=1037 ===== */

int __cdecl FUN_6002eae0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *local_34;
  int local_30;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_600575cc;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  iVar4 = param_1 + 0x37e8;
  local_8 = 0;
  local_34 = *(int **)(param_1 + 0x37e0);
  ExceptionList = &local_14;
  if (local_34 == (int *)0x0) {
    ExceptionList = &local_14;
    local_34 = operator_new(0x38);
    if (local_34 == (int *)0x0) {
      local_30 = -5;
      goto LAB_6002ec32;
    }
    iVar5 = *(int *)(param_1 + 0x54);
    *local_34 = iVar5;
    local_34[1] = 0;
    local_34[2] = 1;
    local_34[3] = 0x3f;
    local_34[4] = 0;
    local_34[5] = 0;
    local_34[6] = 0;
    local_34[7] = 0;
    local_34[8] = 0;
    local_34[9] = 0;
    local_34[10] = 0;
    local_34[0xb] = 0;
    local_34[0xc] = 0;
    pvVar3 = operator_new(iVar5 * 0x18);
    local_34[0xd] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) {
      local_30 = -5;
      goto LAB_6002ec32;
    }
    iVar5 = 0;
    if (0 < *local_34) {
      while( true ) {
        iVar1 = iVar5 * 0x18;
        *(int *)(iVar1 + (int)pvVar3) = iVar5;
        *(undefined4 *)(iVar1 + 4 + local_34[0xd]) =
             *(undefined4 *)(iVar5 * 0x10 + 4 + *(int *)(param_1 + 0x37cc));
        *(undefined4 *)(iVar1 + 8 + local_34[0xd]) =
             *(undefined4 *)(iVar5 * 0x10 + 8 + *(int *)(param_1 + 0x37cc));
        *(undefined4 *)(iVar1 + 0xc + local_34[0xd]) = 0;
        *(undefined4 *)(iVar1 + 0x10 + local_34[0xd]) = 0;
        *(undefined4 *)(iVar1 + 0x14 + local_34[0xd]) = 0;
        iVar5 = iVar5 + 1;
        if (*local_34 <= iVar5) break;
        pvVar3 = (void *)local_34[0xd];
      }
    }
    local_30 = FUN_60036e40(iVar4,param_1 + 0x37a4);
    if ((local_30 != 0) ||
       ((((*(int *)(param_1 + 0x37d0) != 0 &&
          (local_30 = FUN_60037e90(*(int *)(param_1 + 0x37d0),iVar4), local_30 != 0)) ||
         (local_30 = FUN_60037bd0(iVar4,*(int *)(param_1 + 0x54),(char *)(param_1 + 0x37a0),
                                  (char *)(param_1 + 0x379c)), local_30 != 0)) ||
        ((local_30 = FUN_60041ac0(iVar4), local_30 != 0 ||
         (local_30 = FUN_60041e80(param_1), local_30 != 0)))))) goto LAB_6002ec32;
  }
  if (*(int *)(param_1 + 0x37d0) == 0) {
    local_30 = FUN_6003e6a0(param_1,iVar4,local_34);
  }
  else {
    local_30 = FUN_6003fc30(param_1,iVar4,local_34);
  }
  if ((local_30 == 1) || (local_30 == 2)) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int **)(param_1 + 0x37e0) = local_34;
  }
  else if (local_30 == 0) {
    if (local_34 == (int *)0x0) {
      puVar2 = *(undefined **)(param_1 + 0x37e0);
    }
    else {
      if ((undefined *)local_34[0xd] != (undefined *)0x0) {
        FUN_60047a3d((undefined *)local_34[0xd]);
        local_34[0xd] = 0;
      }
      FUN_60047a3d((undefined *)local_34);
      local_34 = (int *)0x0;
      puVar2 = (undefined *)0x0;
      *(undefined4 *)(param_1 + 0x37e0) = 0;
    }
    if (puVar2 != (undefined *)0x0) {
      if (*(undefined **)(puVar2 + 0x34) != (undefined *)0x0) {
        FUN_60047a3d(*(undefined **)(puVar2 + 0x34));
        *(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x34) = 0;
        puVar2 = *(undefined **)(param_1 + 0x37e0);
      }
      FUN_60047a3d(puVar2);
      *(undefined4 *)(param_1 + 0x37e0) = 0;
    }
    local_30 = FUN_60036e00(iVar4);
    if (local_30 == 0) {
      local_30 = FUN_60041ac0(iVar4);
      local_8 = 0xffffffff;
    }
  }
LAB_6002ec32:
  if ((local_30 < 0) && (local_34 != (int *)0x0)) {
    if (local_34[0xd] != 0) {
      FUN_60047a3d((undefined *)local_34[0xd]);
      local_34[0xd] = 0;
    }
    FUN_60047a3d((undefined *)local_34);
    *(undefined4 *)(param_1 + 0x37e0) = 0;
  }
  ExceptionList = local_14;
  return local_30;
}



/* ===== 6002ef10  FUN_6002ef10  size=91 ===== */

void __cdecl
FUN_6002ef10(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  *param_2 = 1;
  *(int *)param_2[0xd] = param_3;
  *(undefined4 *)(param_2[0xd] + 4) =
       *(undefined4 *)(param_3 * 0x10 + 4 + *(int *)(param_1 + 0x37cc));
  *(undefined4 *)(param_2[0xd] + 8) =
       *(undefined4 *)(param_3 * 0x10 + 8 + *(int *)(param_1 + 0x37cc));
  param_2[2] = param_4;
  param_2[5] = param_7;
  param_2[3] = param_5;
  param_2[4] = param_6;
  return;
}



/* ===== 6002ef70  FUN_6002ef70  size=138 ===== */

void __cdecl FUN_6002ef70(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 < 5) {
    iVar4 = 0;
    if (0 < param_3) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        *(int *)(iVar3 + param_2[0xd]) = iVar4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(iVar3 + 4 + param_2[0xd]) =
             *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + 0x37cc));
        iVar1 = iVar2 + 8;
        iVar2 = iVar2 + 0x10;
        *(undefined4 *)(iVar3 + 8 + param_2[0xd]) =
             *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x37cc));
        iVar3 = iVar3 + 0x18;
      } while (iVar4 < param_3);
    }
    param_2[3] = 0;
    param_2[2] = 0;
    *param_2 = param_3;
    param_2[5] = param_5;
    param_2[4] = param_4;
  }
  return;
}



/* ===== 6002f000  FUN_6002f000  size=197 ===== */

undefined4 __cdecl FUN_6002f000(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x54);
  uVar2 = 0;
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x58) == 4) {
      *param_2 = 6;
    }
    else {
      *param_2 = 0;
      uVar2 = 0xfffffff8;
    }
  }
  else if (iVar1 == 3) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 == 1) {
      *param_2 = 8;
    }
    else if (iVar1 == 3) {
      *param_2 = 10;
    }
    else if (iVar1 == 0xff) {
      *param_2 = 8;
    }
    else {
      *param_2 = 0;
      uVar2 = 0xfffffff8;
    }
  }
  else if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 == 5) {
      *param_2 = 10;
    }
    else if (iVar1 == 6) {
      *param_2 = 0xb;
    }
    else if (iVar1 == 0xff) {
      *param_2 = 10;
    }
    else {
      *param_2 = 0;
      uVar2 = 0xfffffff8;
    }
  }
  else {
    *param_2 = 0;
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}



/* ===== 6002f0d0  FUN_6002f0d0  size=147 ===== */

undefined4 __cdecl FUN_6002f0d0(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  
  local_14 = 0;
  pvVar1 = operator_new(param_2 * 0x38);
  *(void **)(param_1 + 0x37e0) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    local_14 = 0xfffffffb;
  }
  else {
    (*DAT_60053d58)(pvVar1,param_2 * 0x38);
    iVar3 = 0;
    if (0 < param_2) {
      iVar2 = 0;
      do {
        pvVar1 = operator_new(0x60);
        *(void **)(iVar2 + 0x34 + *(int *)(param_1 + 0x37e0)) = pvVar1;
        if (*(int *)(iVar2 + 0x34 + *(int *)(param_1 + 0x37e0)) == 0) {
          return 0xfffffffb;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x38;
      } while (iVar3 < param_2);
    }
  }
  return local_14;
}



/* ===== 6002f170  FUN_6002f170  size=3672 ===== */

int __cdecl FUN_6002f170(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  
  local_14 = FUN_6002f000(param_1,param_2);
  if ((local_14 == 0) && (local_14 = FUN_6002f0d0(param_1,*param_2), local_14 == 0)) {
    iVar2 = *(int *)(param_1 + 0x54);
    if ((iVar2 == 1) && (*(int *)(param_1 + 0x58) == 4)) {
      FUN_6002ef70(param_1,*(int **)(param_1 + 0x37e0),1,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x38),0,1,5,0,2);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x70),0,6,0x3f,0,2);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xa8),0,1,0x3f,2,1);
      FUN_6002ef70(param_1,(int *)(*(int *)(param_1 + 0x37e0) + 0xe0),1,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x118),0,1,0x3f,1,0);
      return 0;
    }
    if ((iVar2 == 3) && (*(int *)(param_1 + 0x58) == 3)) {
      FUN_6002ef70(param_1,*(int **)(param_1 + 0x37e0),3,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x38),0,1,5,0,2);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x70),2,1,0x3f,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xa8),1,1,0x3f,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xe0),0,6,0x3f,0,2);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x118),0,1,0x3f,2,1);
      FUN_6002ef70(param_1,(int *)(*(int *)(param_1 + 0x37e0) + 0x150),3,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x188),2,1,0x3f,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1c0),1,1,0x3f,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1f8),0,1,0x3f,1,0);
      return 0;
    }
    if ((iVar2 == 3) && (*(int *)(param_1 + 0x58) == 1)) {
      FUN_6002ef70(param_1,*(int **)(param_1 + 0x37e0),3,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x38),0,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x70),1,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xa8),2,1,5,0,0);
      FUN_6002ef70(param_1,(int *)(*(int *)(param_1 + 0x37e0) + 0xe0),3,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x118),0,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x150),1,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x188),2,6,0x3f,0,0);
      return 0;
    }
    if ((iVar2 == 3) && (*(int *)(param_1 + 0x58) == 0xff)) {
      FUN_6002ef70(param_1,*(int **)(param_1 + 0x37e0),3,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x38),0,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x70),1,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xa8),2,1,5,0,0);
      FUN_6002ef70(param_1,(int *)(*(int *)(param_1 + 0x37e0) + 0xe0),3,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x118),0,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x150),1,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x188),2,6,0x3f,0,0);
      return 0;
    }
    if ((iVar2 == 4) && (*(int *)(param_1 + 0x58) == 5)) {
      FUN_6002ef70(param_1,*(int **)(param_1 + 0x37e0),4,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x38),0,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x70),1,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xa8),2,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xe0),3,1,5,0,0);
      FUN_6002ef70(param_1,(int *)(*(int *)(param_1 + 0x37e0) + 0x118),4,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x150),0,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x188),1,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1c0),2,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1f8),3,6,0x3f,0,0);
      return 0;
    }
    if ((iVar2 == 4) && (*(int *)(param_1 + 0x58) == 6)) {
      FUN_6002ef70(param_1,*(int **)(param_1 + 0x37e0),4,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x38),0,1,5,0,2);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x70),2,1,0x3f,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xa8),1,1,0x3f,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xe0),3,1,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x118),0,6,0x3f,0,2);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x150),0,1,0x3f,2,1);
      FUN_6002ef70(param_1,(int *)(*(int *)(param_1 + 0x37e0) + 0x188),4,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1c0),2,1,0x3f,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1f8),1,1,0x3f,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x230),0,1,0x3f,1,0);
      return 0;
    }
    if ((iVar2 == 4) && (*(int *)(param_1 + 0x58) == 0xff)) {
      FUN_6002ef70(param_1,*(int **)(param_1 + 0x37e0),4,0,1);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x38),0,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x70),1,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xa8),2,1,5,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0xe0),3,1,5,0,0);
      FUN_6002ef70(param_1,(int *)(*(int *)(param_1 + 0x37e0) + 0x118),4,1,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x150),0,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x188),1,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1c0),2,6,0x3f,0,0);
      FUN_6002ef10(param_1,(undefined4 *)(*(int *)(param_1 + 0x37e0) + 0x1f8),3,6,0x3f,0,0);
      return 0;
    }
    local_14 = -8;
  }
  iVar2 = 0;
  if (0 < *param_2) {
    iVar1 = 0;
    do {
      FUN_60047a3d(*(undefined **)(iVar1 + 0x34 + *(int *)(param_1 + 0x37e0)));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x38;
    } while (iVar2 < *param_2);
  }
  FUN_60047a3d(*(undefined **)(param_1 + 0x37e0));
  *(undefined4 *)(param_1 + 0x37e0) = 0;
  return local_14;
}



/* ===== 6002ffd0  FUN_6002ffd0  size=2754 ===== */

int __cdecl FUN_6002ffd0(int *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_9c8 [1028];
  undefined1 local_5c4 [1032];
  int local_1bc;
  int *local_1b8;
  uint *local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  byte local_168 [16];
  undefined1 local_158 [256];
  undefined4 local_58;
  undefined1 *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_600575e4;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_1c = &stack0xfffff608;
  local_1bc = 0;
  local_1b8 = (int *)0x0;
  local_1b4 = (uint *)(param_1 + 0xdfa);
  local_1b0 = 0;
  local_8 = 0;
  iVar2 = 0;
  local_1ac = 0;
  iVar4 = 0;
  local_1a8 = 0;
  if (0 < param_1[0xdf0]) {
    do {
      iVar4 = iVar4 + *(int *)(iVar2 * 0x10 + 4 + param_1[0xdf3]) *
                      *(int *)(iVar2 * 0x10 + 8 + param_1[0xdf3]);
      iVar2 = iVar2 + 1;
      local_1ac = iVar2;
      local_1a8 = iVar4;
      local_30 = param_1;
    } while (iVar2 < param_1[0xdf0]);
  }
  local_1a4 = param_1[0x1e] * param_1[0x1f];
  local_1a0 = 0x40;
  local_19c = local_1a8 * 0x40;
  local_198 = local_1a4 * local_19c;
  ExceptionList = &local_14;
  pvVar1 = operator_new(local_198 * 2);
  param_1[0x1379] = (int)pvVar1;
  if (pvVar1 == (void *)0x0) {
    local_1b0 = -5;
    goto LAB_600304be;
  }
  if (param_1[0xdf8] == 0) {
    local_1b0 = FUN_6002f170((int)param_1,&local_1bc);
    if (local_1b0 != 0) {
      ExceptionList = local_14;
      return local_1b0;
    }
    if (((*param_1 != 9) && (*param_1 != 8)) &&
       (local_1b0 = FUN_60036dc0(local_1b4), local_1b0 != 0)) goto LAB_600304be;
    local_1b0 = 0;
    local_1b0 = FUN_60037060(local_1b4,(int)(param_1 + 0xde9));
    if ((local_1b0 != 0) ||
       ((param_1[0xdf4] != 0 && (local_1b0 = FUN_60037e90(param_1[0xdf4],local_1b4), local_1b0 != 0)
        ))) goto LAB_600304be;
    local_1b0 = 0;
    local_1b0 = FUN_60041e80((int)param_1);
    if (local_1b0 != 0) goto LAB_600304be;
    if (((int *)param_1[0x1377] == (int *)0x0) || (*(int *)param_1[0x1377] != 0)) {
      local_1b0 = FUN_6003ec50((int)param_1);
      if (local_1b0 != 0) goto LAB_600304be;
      local_1b0 = 0;
    }
    else {
      iVar4 = 0;
      iVar2 = 0;
      local_190 = 0;
      piVar6 = (int *)param_1[0xdf0];
      if (0 < (int)piVar6) {
        do {
          iVar4 = iVar4 + *(int *)(iVar2 * 0x10 + 8 + param_1[0xdf3]) *
                          *(int *)(iVar2 * 0x10 + 4 + param_1[0xdf3]);
          iVar2 = iVar2 + 1;
          local_190 = iVar2;
          local_30 = param_1;
        } while (iVar2 < (int)piVar6);
      }
      local_19c = iVar4 << 6;
      local_34 = param_1[0x1e];
      local_194 = iVar4 * local_34 * 0x40;
      local_18c = 0;
      iVar2 = param_1[0x1f];
      local_1b0 = 0;
      if (0 < iVar2) {
        do {
          local_188 = 0;
          iVar4 = local_18c;
          if (0 < local_34) {
            do {
              local_184 = param_1[0x1379] + iVar4 * local_194 * 2 + local_188 * local_19c * 2;
              local_180 = 0;
              iVar2 = local_188;
              local_4c = local_184;
              if (0 < (int)piVar6) {
                local_3c = param_1[0xdf3];
                do {
                  local_38 = 0;
                  local_50 = local_180 * 0x10;
                  local_40 = *(int *)(local_50 + 8 + local_3c);
                  iVar3 = local_180;
                  local_30 = piVar6;
                  if (0 < local_40) {
                    piVar5 = *(int **)(local_50 + 4 + local_3c);
                    do {
                      local_48 = 0;
                      local_30 = (int *)iVar2;
                      if (0 < (int)piVar5) {
                        do {
                          local_2c = local_38;
                          local_44 = iVar4 * local_34 * (int)piVar5 * local_40 * 0x80 +
                                     *(int *)(param_1[0x1377] + 4 + iVar3 * 4) +
                                     local_38 * 0x40 * (int)piVar5 * local_34 * 2 +
                                     (int)local_30 * (int)piVar5 * 0x10 + local_48 * 0x10;
                          local_170 = 0;
                          local_17c = local_38;
                          local_178 = local_48;
                          local_28 = iVar3;
                          do {
                            local_174 = local_44;
                            (*DAT_60053d5c)(local_4c,local_44,0x10);
                            local_170 = local_170 + 1;
                            local_34 = param_1[0x1e];
                            local_3c = param_1[0xdf3];
                            piVar5 = *(int **)(local_180 * 0x10 + 4 + local_3c);
                            local_174 = local_34 * (int)piVar5 * 0x10 + local_174;
                            local_184 = local_184 + 0x10;
                            local_4c = local_184;
                            local_44 = local_174;
                          } while (local_170 < 8);
                          local_2c = local_18c;
                          local_40 = *(int *)(local_180 * 0x10 + 8 + local_3c);
                          local_38 = local_17c;
                          local_48 = local_178 + 1;
                          iVar3 = local_180;
                          local_30 = (int *)local_188;
                          iVar2 = local_188;
                          iVar4 = local_18c;
                        } while (local_48 < (int)piVar5);
                      }
                      local_38 = local_38 + 1;
                    } while (local_38 < local_40);
                    piVar6 = (int *)param_1[0xdf0];
                    local_178 = local_48;
                    local_30 = piVar5;
                  }
                  local_180 = iVar3 + 1;
                  local_17c = local_38;
                } while (local_180 < (int)piVar6);
              }
              local_188 = iVar2 + 1;
            } while (local_188 < local_34);
            iVar2 = param_1[0x1f];
          }
          local_18c = iVar4 + 1;
        } while (local_18c < iVar2);
      }
    }
  }
  local_1ac = 0;
  local_16c = 0;
  if (0 < local_1bc) {
    local_54 = local_5c4;
    do {
      local_1b8 = (int *)(param_1[0xdf8] + local_1ac * 0x38);
      (*DAT_60053d58)(local_9c8,0x404);
      (*DAT_60053d58)(local_54,0x404);
      (*DAT_60053d58)(local_168,0x10);
      (*DAT_60053d58)(local_158,0x100);
      local_1b0 = FUN_6003eff0((int)param_1,(int)local_1b4,local_1b8,(int)local_9c8);
      if (local_1b0 != 0) goto LAB_600304be;
      if ((local_1b8[2] == 0) && (local_1b8[3] == 0)) {
        if (local_1b8[4] == 0) {
          local_1b8[9] = 0;
          local_1b8[10] = 0;
          local_1b8[0xb] = 0;
          local_1b8[0xc] = 0;
          local_58 = 0;
          FUN_6002a870(local_9c8,local_168,(int)local_158);
          FUN_600405b0((int)local_168,(int)local_158,(int)(param_1 + 0x749));
          param_1[0xdc1] = (int)(param_1 + 0x749);
          local_1b0 = FUN_60037390(local_1b4,local_168,(int)local_158,'\0','\0');
          if (local_1b0 != 0) goto LAB_600304be;
          if (param_1[0x15] != 1) {
            (*DAT_60053d58)(local_168,0x10);
            (*DAT_60053d58)(local_158,0x100);
            local_58 = 1;
            FUN_6002a870(local_5c4,local_168,(int)local_158);
            FUN_600405b0((int)local_168,(int)local_158,(int)(param_1 + 0x8e5));
            param_1[0xdc2] = (int)(param_1 + 0x8e5);
            local_1b0 = FUN_60037390(local_1b4,local_168,(int)local_158,'\0','\x01');
            goto joined_r0x600304b8;
          }
        }
      }
      else {
        if (*(int *)local_1b8[0xd] == 0) {
          local_58 = 0;
          FUN_6002a870(local_9c8,local_168,(int)local_158);
          FUN_600405b0((int)local_168,(int)local_158,(int)(param_1 + 0xd9));
          param_1[0xdbd] = (int)(param_1 + 0xd9);
          local_1b0 = FUN_60037390(local_1b4,local_168,(int)local_158,'\x01','\0');
        }
        else {
          local_58 = 1;
          FUN_6002a870(local_5c4,local_168,(int)local_158);
          FUN_600405b0((int)local_168,(int)local_158,(int)(param_1 + 0x275));
          param_1[0xdbe] = (int)(param_1 + 0x275);
          local_1b0 = FUN_60037390(local_1b4,local_168,(int)local_158,'\x01','\x01');
        }
joined_r0x600304b8:
        if (local_1b0 != 0) goto LAB_600304be;
      }
      local_1b0 = 0;
      local_1b0 = FUN_60037d30(local_1b4,local_1b8,(int)(param_1 + 0xde8),(int)(param_1 + 0xde7));
      if ((local_1b0 != 0) ||
         (local_1b0 = FUN_6003f560((int)param_1,local_1b4,local_1b8), local_1b0 < 0))
      goto LAB_600304be;
      local_16c = local_16c + 1;
      local_1ac = local_1ac + 1;
    } while (local_1ac < local_1bc);
  }
  local_1b0 = FUN_60036e00(local_1b4);
  if ((local_1b0 == 0) && (local_1b0 = FUN_60041ac0((int)local_1b4), local_1b0 == 0)) {
    local_8 = 0xffffffff;
  }
LAB_600304be:
  if (param_1[0xdf8] != 0) {
    local_1ac = 0;
    if (0 < local_1bc) {
      do {
        FUN_60047a3d(*(undefined **)(local_1ac * 0x38 + 0x34 + param_1[0xdf8]));
        *(undefined4 *)(local_1ac * 0x38 + 0x34 + param_1[0xdf8]) = 0;
        local_1ac = local_1ac + 1;
      } while (local_1ac < local_1bc);
    }
    FUN_60047a3d((undefined *)param_1[0xdf8]);
    param_1[0xdf8] = 0;
  }
  ExceptionList = local_14;
  return local_1b0;
}



