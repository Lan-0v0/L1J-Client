/* ===== 6544c1d9  FUN_6544c1d9  size=875 ===== */

/* WARNING: Instruction at (ram,0x6544c1ec) overlaps instruction at (ram,0x6544c1e7)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x6544c450) */
/* WARNING: Removing unreachable block (ram,0x6544c452) */
/* WARNING: Removing unreachable block (ram,0x6544c459) */
/* WARNING: Removing unreachable block (ram,0x6544c48f) */
/* WARNING: Removing unreachable block (ram,0x6544c45c) */
/* WARNING: Removing unreachable block (ram,0x6544c287) */
/* WARNING: Removing unreachable block (ram,0x6544c2c6) */
/* WARNING: Removing unreachable block (ram,0x6544c28f) */
/* WARNING: Removing unreachable block (ram,0x6544c25d) */
/* WARNING: Removing unreachable block (ram,0x6544c29c) */
/* WARNING: Removing unreachable block (ram,0x6544c4aa) */
/* WARNING: Removing unreachable block (ram,0x6544c229) */
/* WARNING: Removing unreachable block (ram,0x6544c506) */
/* WARNING: Removing unreachable block (ram,0x6544c56d) */
/* WARNING: Removing unreachable block (ram,0x6544c508) */
/* WARNING: Removing unreachable block (ram,0x6544c66e) */
/* WARNING: Removing unreachable block (ram,0x6544c2b8) */
/* WARNING: Removing unreachable block (ram,0x6544c517) */
/* WARNING: Removing unreachable block (ram,0x6544c4ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall
FUN_6544c1d9(uint *param_1,undefined *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  code cVar2;
  code cVar4;
  code cVar5;
  code *pcVar6;
  byte bVar7;
  undefined *in_EAX;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  undefined3 uVar14;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  undefined4 *extraout_ECX;
  uint *puVar15;
  uint *puVar16;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  uint *extraout_ECX_02;
  code cVar18;
  undefined2 uVar19;
  int *piVar20;
  char *pcVar21;
  char *unaff_EBX;
  undefined3 uVar23;
  undefined1 *puVar22;
  undefined4 *puVar24;
  undefined1 *puVar25;
  int *piVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  uint *unaff_ESI;
  uint *puVar30;
  int *unaff_EDI;
  code *pcVar31;
  code *pcVar32;
  undefined2 in_CS;
  bool bVar33;
  byte bVar34;
  char cVar35;
  bool in_PF;
  byte bVar36;
  byte in_AF;
  byte bVar37;
  byte bVar38;
  byte in_TF;
  byte bVar39;
  bool in_OF;
  byte bVar40;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined2 in_FPUStatusWord;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 fVar41;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  undefined8 uVar42;
  undefined6 uVar43;
  undefined4 *unaff_retaddr;
  uint *local_8;
  code cVar3;
  char cVar17;
  
  uVar19 = SUB42(param_2,0);
  puVar28 = (undefined4 *)&stack0xfffffffc;
  local_8 = param_1;
  if (in_OF) {
    if (!in_PF) goto LAB_6544c234;
  }
  else {
    while( true ) {
      uVar23 = (undefined3)((uint)unaff_EBX >> 8);
      pcVar21 = (char *)CONCAT31(uVar23,0x57);
      *(short *)(pcVar21 + 0x10139403) = (short)in_ST0;
      uVar42 = (**(code **)(CONCAT31((int3)((uint)in_EAX >> 8),
                                     (byte)in_EAX | (byte)((uint)param_2 >> 8)) + 0x28))();
      param_2 = (undefined *)((ulonglong)uVar42 >> 0x20);
      piVar20 = (int *)uVar42;
      puVar28[-1] = piVar20;
      if (piVar20 <= unaff_EDI) break;
      iVar8 = ((uint)piVar20 & 0xffffff2c) + 0x575b9bf6;
      puVar28 = (undefined4 *)((int)puVar28 - *(int *)(iVar8 + (int)extraout_ECX));
      cVar35 = (char)((uint)unaff_EBX >> 8);
      if (iVar8 == 0) {
        puVar30 = *(uint **)param_2;
        bVar33 = puVar30 < unaff_ESI;
        uVar9 = (int)puVar30 - (int)unaff_ESI;
        if (uVar9 != 0) {
          if ((POPCOUNT(uVar9 & 0xff) & 1U) != 0) {
            puVar28 = extraout_ECX;
            if ((int)uVar9 < 0) {
              do {
                *(char *)((int)param_2 + 4) =
                     (char)*(int *)((int)param_2 + 4) + (char)((uint)puVar28 >> 8);
                puVar28 = (undefined4 *)0xffffffff;
              } while( true );
            }
            *(char *)(extraout_ECX + 0x2ac2441) =
                 *(char *)(extraout_ECX + 0x2ac2441) - (char)extraout_ECX;
            return (undefined *)0x0;
          }
          if ((int)unaff_ESI <= (int)puVar30) {
            pbVar13 = (byte *)(pcVar21 + -0x3c3ebe6);
            *pbVar13 = *pbVar13 >> 3 | *pbVar13 << 5;
            unaff_ESI[10] = (uint)pcVar21;
            return (undefined *)0x1400;
          }
          iVar8 = unaff_EDI[0xb];
          puVar30 = extraout_ECX + 0x18;
          pbVar13 = (byte *)(extraout_ECX + 0x2c);
          bVar37 = (byte)((uint)extraout_ECX >> 8);
          bVar36 = bVar37 + *pbVar13;
          bVar34 = CARRY1(bVar37,*pbVar13) || CARRY1(bVar36,bVar33);
          bVar40 = SCARRY1(bVar37,*pbVar13) != SCARRY1(bVar36,bVar33);
          cVar17 = bVar36 + bVar33;
          puVar15 = (uint *)CONCAT22((short)((uint)extraout_ECX >> 0x10),
                                     CONCAT11(cVar17,(char)extraout_ECX));
          bVar38 = cVar17 < '\0';
          bVar37 = cVar17 == '\0';
          bVar36 = (POPCOUNT(cVar17) & 1U) == 0;
          do {
            uVar9 = _DAT_571c5847;
            piVar20 = _DAT_003be1bc;
            bVar39 = 1;
            local_8 = (uint *)((uint)(in_NT & 1) * 0x4000 | (uint)(bVar40 & 1) * 0x800 | 0x200 |
                               (uint)(in_TF & 1) * 0x100 | (uint)(bVar38 & 1) * 0x80 |
                               (uint)(bVar37 & 1) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                               (uint)(bVar36 & 1) * 4 | (uint)(bVar34 & 1) |
                               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
            puVar16 = puVar15 + 0x18;
            *(uint *)((int)puVar30 + 0x7bc14a3f) =
                 *(uint *)((int)puVar30 + 0x7bc14a3f) ^ _DAT_571c5847;
            bVar36 = (byte)_DAT_571c5847;
            uVar14 = (undefined3)(_DAT_571c5847 >> 8);
            _DAT_5e8d204d = CONCAT31(uVar14,bVar36 - 0x2c);
            bVar36 = bVar36 + 0x57 + (bVar36 < 0x2c);
            LOCK();
            UNLOCK();
            iVar1 = (int)puVar30 * 2;
            puVar30 = (uint *)(&stack0x920f8b05 + iVar1);
            if ((int)((uint)&local_8 ^ *(uint *)((int)puVar15 + -0x1d)) < 1) {
              bVar36 = bVar36 ^ (byte)puVar16;
            }
            piVar12 = (int *)CONCAT31(uVar14,bVar36);
            bVar37 = (byte)puVar16 & 0x1f;
            *puVar30 = *puVar30 << bVar37 | *puVar30 >> 0x20 - bVar37;
            _DAT_003be1bc = (int *)param_2;
            *piVar12 = -*piVar12;
            pbVar13 = &stack0x920f8b29 + iVar1 + (int)puVar16;
            bVar37 = *pbVar13;
            bVar40 = (byte)((uint)piVar20 >> 8);
            *pbVar13 = *pbVar13 + bVar40;
            bVar34 = bVar36 / 0x27;
            bVar38 = (bVar36 % 0x27 + 0x6d) - CARRY1(bVar37,bVar40) | 0x32;
            puVar29 = (undefined4 *)*puVar28;
            bVar37 = bVar38 - 0x20;
            iVar11 = CONCAT31((int3)(CONCAT22((short)(uVar9 >> 0x10),CONCAT11(bVar34,bVar36)) >> 8),
                              bVar37);
            *(byte *)((int)(puVar28 + 1) + (int)puVar16) =
                 *(byte *)((int)(puVar28 + 1) + (int)puVar16) & bVar34;
            pbVar13 = (byte *)(iVar11 + (int)puVar29);
            *pbVar13 = *pbVar13 & bVar34;
            *(byte *)piVar20 = (char)*piVar20 - bVar40;
            puVar28 = (undefined4 *)*puVar29;
            pcVar21[-0x37cfd3d4] = pcVar21[-0x37cfd3d4] & (byte)piVar20;
            pcVar21[0x3434300c] = pcVar21[0x3434300c] & (byte)piVar20;
            DAT_abf3fb8b = bVar37;
            *(char *)(piVar20 + 0xe) =
                 (char)piVar20[0xe] + cVar35 + (unaff_EDI < *(int **)(iVar11 + 0x96a3d17));
            *(undefined2 *)(puVar29 + 1) = in_CS;
            unaff_EDI = (int *)puVar29[3];
            bVar34 = 0xac < bVar37;
            bVar40 = SCARRY1(bVar37,'S');
            cVar17 = bVar38 + 0x33;
            bVar38 = cVar17 < '\0';
            bVar37 = cVar17 == '\0';
            bVar36 = (POPCOUNT(cVar17) & 1U) == 0;
            uVar19 = (undefined2)((uint)iVar8 >> 0x10);
            iVar8 = CONCAT22(uVar19,in_CS);
            in_CS = 0x1435;
            local_8 = (uint *)0x6544c429;
            uVar42 = func_0x573a6bea();
            param_2 = (undefined *)((ulonglong)uVar42 >> 0x20);
            *(undefined2 *)(extraout_ECX_00 + -1) = in_CS;
            puVar15 = extraout_ECX_00;
          } while (!(bool)bVar37 && bVar40 == bVar38);
          bVar7 = -bVar34;
          uVar9 = CONCAT31((int3)((ulonglong)uVar42 >> 8),bVar7);
          piVar20 = unaff_EDI;
          if ((bool)bVar37) {
            local_8 = (uint *)((uint)(in_NT & 1) * 0x4000 | (uint)(bVar40 & 1) * 0x800 |
                               (uint)(bVar39 & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                               (uint)(bVar38 & 1) * 0x80 | 0x40 | (uint)(in_AF & 1) * 0x10 |
                               (uint)(bVar36 & 1) * 4 | (uint)(bVar34 & 1) |
                               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
            *extraout_ECX_00 = *extraout_ECX_00 | (uint)puVar28;
            cVar35 = bVar7 + 0x1d;
            pcVar21 = (char *)CONCAT31(uVar23,cVar35);
            uVar9 = CONCAT22((short)((ulonglong)uVar42 >> 0x10),
                             CONCAT11((cVar35 < '\0') << 7 | (cVar35 == '\0') << 6 | in_AF << 4 |
                                      ((POPCOUNT(cVar35) & 1U) == 0) << 2 | 2 | 0xe2 < bVar7,cVar35)
                            );
            piVar20 = unaff_EDI + 1;
            iVar8 = in((short)((ulonglong)uVar42 >> 0x20));
            *unaff_EDI = iVar8;
          }
          *(uint *)(pcVar21 + 0x6d9fd88a) = *(int *)(pcVar21 + 0x6d9fd88a) - uVar9;
          _DAT_99b2f54b = _DAT_99b2f54b ^ uVar9;
          *pcVar21 = *pcVar21 + (char)((uint)pcVar21 >> 8);
          if (*pcVar21 == '\0') {
            puVar28[3] = 0;
            if (*(int *)(&stack0x920f8b11 + iVar1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          pcVar31 = (code *)((int)piVar20 + -1);
          bVar36 = (byte)extraout_ECX_00 & 7;
          *(byte *)extraout_ECX_00 =
               (byte)*extraout_ECX_00 << bVar36 | (byte)*extraout_ECX_00 >> 8 - bVar36;
          *(uint *)((int)piVar20 + 0x3e751875) =
               *(uint *)((int)piVar20 + 0x3e751875) | (uint)extraout_ECX_00;
          puVar22 = &DAT_01d24f27;
          bVar36 = in(0x93);
          uVar23 = (undefined3)(CONCAT22(uVar19,(ushort)bVar36) >> 8);
          piVar20 = (int *)param_2;
          if (bVar36 == 0) {
            piVar12 = (int *)CONCAT31(uVar23,bVar36 >> 1 | bVar36 << 7);
code_r0x6544c55a:
            *piVar12 = (int)(float10)(int)*extraout_ECX_00;
            fVar41 = extraout_ST0;
            goto code_r0x6544c55c;
          }
          piVar12 = (int *)(CONCAT31(uVar23,bVar36 + 0x8b) ^ 0x22e4279b);
          bVar36 = *(byte *)((int)param_2 + -0x14e70700);
          bVar34 = (byte)((ulonglong)uVar42 >> 0x20);
          bVar33 = bVar36 < bVar34;
          bVar37 = (byte)piVar12;
          if (bVar36 == bVar34) {
            if (extraout_ECX_00 == (uint *)0x0) {
              puVar22 = (undefined1 *)CONCAT31(0x1d24f,bVar37 + 0x27 + bVar33);
              piVar12 = (int *)((int)piVar12 + 0x7e373fa2);
              goto code_r0x6544c55a;
            }
            fVar41 = (float10)_DAT_f5da5bf2 / (float10)(int)*extraout_ECX_00;
            if (!SBORROW1(bVar36,bVar34)) goto LAB_6544c534;
LAB_6544c548:
            param_2 = (undefined *)
                      CONCAT31((int3)((uint)piVar12 >> 8),((char)piVar12 + -0x29) - bVar33);
          }
          else {
            fVar41 = (float10)*(short *)((int)extraout_ECX_00 + 0x6e);
            if (!bVar33) {
              piVar12 = (int *)((uint)piVar12 | 0x75);
              puVar30 = (uint *)(&stack0x920f8b06 + iVar1);
code_r0x6544c53f:
              iVar8 = (int)piVar12 - *piVar20;
              pcVar31 = (code *)((int)pcVar31 * 2);
              bVar36 = (byte)((uint)iVar8 >> 8);
              bVar33 = 0xb0 < bVar36;
              piVar12 = (int *)CONCAT22((short)((uint)iVar8 >> 0x10),
                                        CONCAT11(bVar36 + 0x4f,(char)iVar8));
              puVar22 = (undefined1 *)0x1d24f28;
              goto LAB_6544c548;
            }
LAB_6544c534:
            cVar35 = DAT_01d24f27 + '\x01';
            bVar33 = -2 < DAT_01d24f27;
            piVar20 = piVar12;
            DAT_01d24f27 = cVar35;
            if (cVar35 != '\0' && bVar33) {
              piVar12 = (int *)param_2;
              if (*(code **)(&stack0x920f8b11 + iVar1) != pcVar31) {
                pcVar21 = (char *)(uint)(*(code **)(&stack0x920f8b11 + iVar1) < pcVar31);
                bVar33 = param_2 < (int *)0x74fffa83 ||
                         (char *)((int)param_2 + -0x74fffa83) < pcVar21;
                pbVar13 = (byte *)((char *)((int)param_2 + -0x74fffa83) + -(int)pcVar21);
                bVar36 = (byte)*puVar30 - bVar37;
                cVar35 = (byte)*puVar30 < bVar37 || bVar36 < bVar33;
                *(byte *)puVar30 = bVar36 - bVar33;
                while( true ) {
                  *(undefined2 *)(puVar15 + -0x1084422f) = in_CS;
                  puVar15[0x1cab873f] = (uint)(float)fVar41;
                  LOCK();
                  puVar30[-0x19] = puVar30[-0x19] - 1;
                  UNLOCK();
                  puVar28 = (undefined4 *)*unaff_retaddr;
                  *(undefined2 *)unaff_retaddr = in_CS;
                  in_CS = 0xf6e1;
                  puVar24 = unaff_retaddr + -1;
                  unaff_retaddr[-1] = 0x6544c5a7;
                  iVar8 = func_0x578ca192();
                  pcVar32 = *(code **)(pbVar13 + iVar8 * 4 + -0x14);
                  piVar26 = (int *)((int)puVar24 + -4);
                  *(undefined4 *)((int)puVar24 + -4) = 0x6544c5ab;
                  uVar42 = (*pcVar32)();
                  pcVar6 = _DAT_c960111c;
                  pcVar21 = (char *)((ulonglong)uVar42 >> 0x20);
                  uVar9 = CONCAT31((int3)((ulonglong)uVar42 >> 8),((char)uVar42 + -0x50) - cVar35);
                  puVar15 = extraout_ECX_01;
                  pcVar32 = pcVar31;
                  fVar41 = extraout_ST0_00;
                  if (*(uint **)(uVar9 + 0x18) <= extraout_ECX_01) {
                    puVar25 = (undefined1 *)((int)piVar26 + -4);
                    *(undefined4 *)((int)piVar26 + -4) = 0x6544c5b8;
                    uVar42 = (*pcVar6)();
                    *(char *)uVar42 = *(char *)uVar42 + '@';
                    *(char *)((int)puVar28 + -0x23) =
                         *(char *)((int)puVar28 + -0x23) + (char)((uint)pbVar13 >> 8);
                    *(undefined2 *)(pcVar31 + 0x458d036a) = in_FPUStatusWord;
                    in(0x50);
                    *(undefined1 **)(puVar25 + -4) = puVar25;
                    puVar28 = (undefined4 *)((int)puVar28 + 1);
                    pcVar32 = pcVar31 + 1;
                    cVar4 = (code)in((short)((ulonglong)uVar42 >> 0x20));
                    *pcVar31 = cVar4;
                    uVar19 = CONCAT11((byte)((ulonglong)uVar42 >> 0x28) | *pbVar13,
                                      (char)((ulonglong)uVar42 >> 0x20));
                    pcVar21 = (char *)CONCAT22((short)((ulonglong)uVar42 >> 0x30),uVar19);
                    uVar9 = in(uVar19);
                    out(0xdb,(char)uVar9);
                    piVar26 = (int *)(puVar25 + -5);
                    puVar15 = extraout_ECX_02;
                    fVar41 = extraout_ST0_01;
                  }
                  piVar26[-1] = (int)puVar30;
                  piVar20 = (int *)((uVar9 & 0x7c4e2982) - 0x28);
                  *piVar20 = *piVar20 << 0x1e;
                  puVar30 = (uint *)((int)puVar30 + -1);
                  pbVar13 = (byte *)piVar26[-1];
                  pcVar31 = pcVar32 + -0x1f4470a;
                  cVar4 = *pcVar31;
                  cVar18 = SUB41(pcVar21,0);
                  cVar2 = *pcVar31;
                  *pcVar31 = (code)((char)*pcVar31 - (char)cVar18);
                  cVar3 = *pcVar31;
                  puVar15[0x1a02a019] = (uint)pbVar13;
                  pcVar31 = pcVar32 + 1;
                  cVar5 = (code)in((short)pcVar21);
                  *pcVar32 = cVar5;
                  if ((byte)cVar18 <= (byte)cVar4) break;
                  cVar35 = piVar26 < &DAT_0000001c;
                  piVar26[-8] = (int)pbVar13;
                  unaff_retaddr = puVar28;
                }
                iVar8 = *piVar26;
                if (SBORROW1((char)cVar2,(char)cVar18)) {
                  *pcVar21 = *pcVar21 + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                if (-1 < (char)cVar3) {
                  return pcVar31;
                }
                *pbVar13 = *pbVar13 + 8;
                pcVar32[3] = (code)((byte)pcVar32[3] |
                                   (byte)((uint)((int)puVar15 +
                                                *(int *)(pbVar13 + (int)puVar15 * 2 + 0x574010a)) >>
                                         8));
                pcVar21[-0x67cfec8] = pcVar21[-0x67cfec8] | 6;
                *pbVar13 = *pbVar13 | 5;
                if ((*pbVar13 != 0) && (-1 < (char)*pbVar13)) {
                  return pbVar13;
                }
                *(undefined2 *)(iVar8 + -4) = in_CS;
                puVar27 = (undefined1 *)(iVar8 + -8);
                *(undefined4 *)(iVar8 + -8) = 0x6544c69a;
                (*pcVar31)();
                in(0x8c);
                *(undefined4 *)(puVar27 + -4) = 0x1c25089e;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              goto code_r0x6544c53f;
            }
          }
          *(byte *)((int)puVar30 + 0x5e2d102b) = *(byte *)((int)puVar30 + 0x5e2d102b) + 0x40;
          puVar28 = (undefined4 *)&stack0x0000db81;
          cVar35 = '\a';
          do {
            unaff_retaddr = unaff_retaddr + -1;
            puVar28 = puVar28 + -1;
            *puVar28 = *unaff_retaddr;
            cVar35 = cVar35 + -1;
            piVar12 = (int *)param_2;
          } while ('\0' < cVar35);
code_r0x6544c55c:
          *(int **)(puVar22 + (int)extraout_ECX_00 * 4 + 0x50700c56) = piVar20;
          *(uint *)((int)extraout_ECX_00 + 0x49) =
               *(uint *)((int)extraout_ECX_00 + 0x49) ^ (uint)pcVar31;
          out(0x2d,(char)piVar12);
          *(double *)(pcVar31 + -0x1bcb53f7) = (double)fVar41;
          puVar30 = (uint *)(((uint)piVar12 | 0xea) - 0x6a);
          *puVar30 = *puVar30 ^ (uint)puVar22;
          *(byte *)extraout_ECX_00 = (byte)*extraout_ECX_00 | (byte)((uint)puVar22 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto code_r0x6544c266;
      }
      uVar19 = (undefined2)((ulonglong)uVar42 >> 0x20);
      uVar9 = in(uVar19);
      out(*unaff_ESI,uVar19);
      in_ST0 = (float10)*unaff_EDI;
      in_EAX = (undefined *)(uVar9 + unaff_ESI[-0x1d3e78de]);
      local_8 = unaff_ESI + 1;
      unaff_EBX = (char *)((uint)CONCAT21((short)((uint)unaff_EBX >> 0x10),
                                          cVar35 * '\x02' + CARRY4(uVar9,unaff_ESI[-0x1d3e78de])) <<
                          8);
      (&stack0x3b4cfc45)[(int)unaff_EDI] =
           (&stack0x3b4cfc45)[(int)unaff_EDI] - ((char)&stack0x00000000 + (char)unaff_EDI);
      unaff_ESI = unaff_ESI + 1;
      unaff_EDI = (int *)((int)unaff_EDI + 1);
    }
    if ((int)piVar20 < (int)unaff_EDI) {
code_r0x6544c266:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    local_8 = (uint *)0x6544c234;
    uVar43 = (**(code **)*extraout_ECX)();
    uVar19 = (undefined2)((uint6)uVar43 >> 0x20);
    in_EAX = (undefined *)uVar43;
    unaff_EBX = pcVar21;
LAB_6544c234:
    if ((byte)((byte)unaff_EBX & (byte)in_EAX) == 0) {
      in_EAX = (undefined *)0x4502efc;
      *unaff_EDI = 0x4502efc;
      goto code_r0x6544c242;
    }
    uVar43 = func_0x5bc0a30e();
    uVar19 = (undefined2)((uint6)uVar43 >> 0x20);
    in_EAX = (undefined *)uVar43;
  }
  if (unaff_EDI == (int *)0x0) {
    return in_EAX;
  }
code_r0x6544c242:
  puVar28 = (undefined4 *)in(uVar19);
  pcVar31 = (code *)swi(4);
  if (SCARRY1((char)in_EAX + -0x4c,-0x55)) {
    puVar28 = (undefined4 *)(*pcVar31)();
  }
                    /* WARNING: Could not recover jumptable at 0x6544c24c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar10 = (undefined *)(*(code *)*puVar28)();
  return puVar10;
}



/* ===== 6544cc00  __allmul  size=52 ===== */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ===== 6544cc40  __aulldiv  size=104 ===== */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ===== 6544ccb0  __alldiv  size=170 ===== */

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT14((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ===== 6544cd60  __allrem  size=178 ===== */

/* Library Function - Single Match
    __allrem
   
   Library: Visual Studio */

undefined8 __allrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = (int)param_2 < 0;
  if (bVar13) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar12 - param_2;
  }
  uVar11 = (uint)bVar13;
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar13 - param_4;
  }
  uVar4 = param_1;
  uVar3 = param_3;
  uVar8 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar6 = 0;
    if ((int)(uVar11 - 1) < 0) goto LAB_6544ce0d;
  }
  else {
    do {
      uVar10 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar7 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT14((uVar8 & 1) != 0,uVar4) >> 1);
      uVar8 = uVar7;
      uVar9 = uVar10;
    } while (uVar10 != 0);
    uVar1 = CONCAT44(uVar7,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar9 = uVar8 + uVar3;
    if (((CARRY4(uVar8,uVar3)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar4)))) {
      bVar13 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar13;
    }
    iVar5 = uVar4 - param_1;
    iVar6 = (uVar9 - param_2) - (uint)(uVar4 < param_1);
    if (-1 < (int)(uVar11 - 1)) goto LAB_6544ce0d;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_6544ce0d:
  return CONCAT44(iVar6,iVar5);
}



/* ===== 6544ce20  __allshl  size=31 ===== */

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __fastcall __allshl(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}



/* ===== 6544ce40  __chkstk  size=61 ===== */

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



/* ===== 6544ced0  FUN_6544ced0  size=30 ===== */

void __fastcall FUN_6544ced0(undefined4 *param_1)

{
  func_0x654ac807(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x654ac807(0);
  return;
}



/* ===== 6544ceee  FUN_6544ceee  size=156 ===== */

byte __thiscall FUN_6544ceee(void *this,int *param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  
  piVar1 = param_1;
  uVar3 = (**(code **)(*param_1 + 0x28))(&DAT_65402310);
  uVar6 = 0;
  while( true ) {
    if (uVar3 <= uVar6) {
      uVar3 = 0;
      bVar5 = 1;
      while( true ) {
        if (*(uint *)((int)this + 4) <= uVar3) {
          return bVar5;
        }
        bVar2 = (**(code **)**(undefined4 **)(*(int *)this + uVar3 * 4))(param_2);
        bVar5 = bVar5 & bVar2;
        if (bVar5 == 0) break;
        uVar3 = uVar3 + 1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        (**(code **)(**(int **)(*(int *)this + -4 + uVar3 * 4) + 4))(param_2);
      }
      func_0x654ac807(*(undefined4 *)this);
      *(undefined4 *)this = 0;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      return 0;
    }
    param_1 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_65402310,uVar6);
    if ((param_1 == (int *)0x0) || (uVar4 = FUN_6544cf8a(this,&param_1), (char)uVar4 == '\0'))
    break;
    uVar6 = uVar6 + 1;
  }
  return 0;
}



/* ===== 6544cf8a  FUN_6544cf8a  size=113 ===== */

undefined4 __thiscall FUN_6544cf8a(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar2) {
    if (iVar2 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = iVar2 * 2;
    }
    uVar1 = (int)((ulonglong)uVar3 * 4);
    if ((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) {
      uVar1 = 0xffffffff;
    }
    iVar2 = func_0x654ac7fe(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    func_0x654ac980(iVar2,*(undefined4 *)this,*(int *)((int)this + 8) << 2);
    func_0x654ac807(*(undefined4 *)this);
    *(int *)this = iVar2;
    *(uint *)((int)this + 8) = uVar3;
  }
  uVar1 = *param_1;
  *(undefined4 *)(*(int *)this + *(int *)((int)this + 4) * 4) = uVar1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* ===== 6544cffb  FUN_6544cffb  size=38 ===== */

void __fastcall FUN_6544cffb(undefined4 *param_1)

{
  *param_1 = &DAT_654025f8;
  func_0x654ac807(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  func_0x654ac807(0);
  return;
}



/* ===== 6544d021  FUN_6544d021  size=342 ===== */

uint __fastcall FUN_6544d021(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  
  iVar1 = func_0x654a923e(param_1,&DAT_65402580,1,param_1);
  *(int *)(param_1 + 0x14) = iVar1;
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = func_0x654a923e(extraout_ECX,&DAT_65402594,3,param_1);
    *(int *)(param_1 + 0x18) = iVar1;
    if (iVar1 != 0) {
      iVar1 = func_0x654a923e(extraout_ECX_00,&DAT_6540259c,1,param_1);
      *(int *)(param_1 + 0x1c) = iVar1;
      if (iVar1 != 0) {
        iVar1 = func_0x654a923e(extraout_ECX_01,&DAT_654025a8,2,param_1);
        *(int *)(param_1 + 0x20) = iVar1;
        if (iVar1 != 0) {
          iVar1 = func_0x654a923e(extraout_ECX_02,&DAT_654025b4,2,param_1);
          *(int *)(param_1 + 0x24) = iVar1;
          if (iVar1 != 0) {
            iVar1 = func_0x654a923e(extraout_ECX_03,&DAT_654025c0,2,param_1);
            *(int *)(param_1 + 0x28) = iVar1;
            if (iVar1 != 0) {
              uVar2 = func_0x654a9515(*(undefined4 *)(param_1 + 0x14));
              *(undefined4 *)(param_1 + 0x38) = uVar2;
              uVar2 = func_0x654a9515(*(undefined4 *)(param_1 + 0x18));
              *(undefined4 *)(param_1 + 0x3c) = uVar2;
              uVar2 = func_0x654a9515(*(undefined4 *)(param_1 + 0x1c));
              *(undefined4 *)(param_1 + 0x40) = uVar2;
              uVar2 = func_0x654a9515(*(undefined4 *)(param_1 + 0x20));
              *(undefined4 *)(param_1 + 0x44) = uVar2;
              uVar2 = func_0x654a9515(*(undefined4 *)(param_1 + 0x24));
              *(undefined4 *)(param_1 + 0x48) = uVar2;
              uVar2 = func_0x654a9515(iVar1);
              *(undefined4 *)(param_1 + 0x4c) = uVar2;
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            func_0x654a9405(*(undefined4 *)(param_1 + 0x24),param_1);
          }
          func_0x654a9405(*(undefined4 *)(param_1 + 0x20),param_1);
        }
        func_0x654a9405(*(undefined4 *)(param_1 + 0x1c),param_1);
      }
      func_0x654a9405(*(undefined4 *)(param_1 + 0x18),param_1);
    }
    uVar3 = func_0x654a9405(*(undefined4 *)(param_1 + 0x14),param_1);
  }
  return uVar3 & 0xffffff00;
}



/* ===== 6544d177  FUN_6544d177  size=167 ===== */

uint __fastcall FUN_6544d177(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  iVar1 = func_0x654a923e(param_1,&DAT_654025cc,1,param_1);
  *(int *)(param_1 + 0x2c) = iVar1;
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = func_0x654a923e(extraout_ECX,&DAT_654025d8,4,param_1);
    *(int *)(param_1 + 0x30) = iVar1;
    if (iVar1 != 0) {
      iVar1 = func_0x654a923e(extraout_ECX_00,&DAT_654025e8,4,param_1);
      *(int *)(param_1 + 0x34) = iVar1;
      if (iVar1 != 0) {
        uVar2 = func_0x654a9515(*(undefined4 *)(param_1 + 0x2c));
        *(undefined4 *)(param_1 + 0x50) = uVar2;
        uVar2 = func_0x654a9515(*(undefined4 *)(param_1 + 0x30));
        *(undefined4 *)(param_1 + 0x54) = uVar2;
        uVar2 = func_0x654a9515(iVar1);
        *(undefined4 *)(param_1 + 0x58) = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      func_0x654a9405(*(undefined4 *)(param_1 + 0x30),param_1);
    }
    uVar3 = func_0x654a9405(*(undefined4 *)(param_1 + 0x2c),param_1);
  }
  return uVar3 & 0xffffff00;
}



/* ===== 6544d21e  FUN_6544d21e  size=210 ===== */

void __fastcall FUN_6544d21e(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)(param_1 + 0x14);
  if (*piVar2 != 0) {
    func_0x654a9405(*piVar2,param_1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x18),param_1);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x1c),param_1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x20),param_1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x24),param_1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x28),param_1);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x2c),param_1);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x30),param_1);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x654a9405(*(undefined4 *)(param_1 + 0x34),param_1);
  }
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  puVar3 = (undefined4 *)(param_1 + 0x38);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}



/* ===== 6544d2f0  FUN_6544d2f0  size=96 ===== */

char FUN_6544d2f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  
  iVar1 = DAT_6540c204;
  cVar4 = '\x01';
  puVar5 = (undefined4 *)(DAT_6540c204 + 0x14);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = (undefined4 *)(iVar1 + 0x38);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if ((*(byte *)(*(int *)(iVar1 + 4) + 0x846) & 1) != 0) {
    uVar2 = FUN_6544d021(iVar1);
    cVar4 = (char)uVar2;
  }
  if ((*(byte *)(*(int *)(iVar1 + 4) + 0x846) & 2) != 0) {
    if (cVar4 == '\0') goto LAB_6544d342;
    uVar2 = FUN_6544d177(iVar1);
    cVar4 = (char)uVar2;
  }
  if (cVar4 != '\0') {
    return cVar4;
  }
LAB_6544d342:
  FUN_6544d21e(iVar1);
  return '\0';
}



/* ===== 6544d350  FUN_6544d350  size=588 ===== */

undefined4 __thiscall FUN_6544d350(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_2;
  uVar2 = 0;
  *param_3 = 0;
  if (param_1 == *(int *)((int)this + 0x14)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)**(undefined4 **)(*(int *)((int)this + 8) + (int)param_2 * 4))
                          (*puVar1,param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if (param_1 == *(int *)((int)this + 0x18)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 4))
                          (*puVar1,puVar1[1],puVar1[2],param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if (param_1 == *(int *)((int)this + 0x1c)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 8))
                          (*puVar1,param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if (param_1 == *(int *)((int)this + 0x20)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 0xc))
                          (*puVar1,puVar1[1],param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if (param_1 == *(int *)((int)this + 0x24)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 0x10))
                          (*puVar1,puVar1[1],param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if (param_1 == *(int *)((int)this + 0x28)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 0x14))
                          (*puVar1,puVar1[1],param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if (param_1 == *(int *)((int)this + 0x2c)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 0x18))
                          (*puVar1,param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if (param_1 == *(int *)((int)this + 0x30)) {
    param_2 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0xc) != 0) {
      do {
        if (*param_3 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 0x1c))
                          (*puVar1,puVar1[1],puVar1[2],puVar1[3],param_3);
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < *(undefined4 **)((int)this + 0xc));
    }
  }
  else if ((param_1 == *(int *)((int)this + 0x34)) &&
          (param_2 = (undefined4 *)0x0, *(int *)((int)this + 0xc) != 0)) {
    do {
      if (*param_3 != 0) {
        return uVar2;
      }
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + (int)param_2 * 4) + 0x20))
                        (*puVar1,puVar1[1],puVar1[2],puVar1[3],param_3);
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while (param_2 < *(undefined4 **)((int)this + 0xc));
  }
  return uVar2;
}



/* ===== 6544d59c  FUN_6544d59c  size=118 ===== */

undefined4 FUN_6544d59c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_6540c204;
  iVar3 = *(int *)(DAT_6540c204 + 0x10);
  if (*(int *)(DAT_6540c204 + 0xc) == iVar3) {
    if (iVar3 == 0) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = iVar3 * 2;
    }
    uVar2 = (int)((ulonglong)uVar4 * 4);
    if ((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    if (iVar3 == 0) {
      return 0;
    }
    func_0x654ac980(iVar3,*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + 0x10) << 2);
    func_0x654ac807(*(undefined4 *)(iVar1 + 8));
    *(int *)(iVar1 + 8) = iVar3;
    *(uint *)(iVar1 + 0x10) = uVar4;
  }
  *(undefined4 *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0xc) * 4) = param_1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



/* ===== 6544d612  FUN_6544d612  size=74 ===== */

void FUN_6544d612(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_6540c204;
  uVar3 = 0;
  uVar1 = *(uint *)(DAT_6540c204 + 0xc);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)(DAT_6540c204 + 8) + uVar3 * 4) == param_1) {
        if (uVar3 == 0xffffffff) {
          return;
        }
        uVar3 = uVar3 + 1;
        if (uVar3 < uVar1) {
          do {
            *(undefined4 *)(*(int *)(iVar2 + 8) + -4 + uVar3 * 4) =
                 *(undefined4 *)(*(int *)(iVar2 + 8) + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar2 + 0xc));
        }
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}



/* ===== 6544d65c  FUN_6544d65c  size=64 ===== */

void __fastcall FUN_6544d65c(uint param_1)

{
  int iVar1;
  undefined4 **local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(uint *)(DAT_6540c254 + 0x18) <= param_1) {
    (*DAT_65402160)();
    return;
  }
  while( true ) {
    iVar1 = (*DAT_6540216c)(DAT_6540c254);
    if (iVar1 != 0) break;
    uStack_10 = 0x400000;
    uStack_14 = 0;
    uStack_18 = 0;
    uStack_1c = 0;
    local_20 = &local_20;
    (*DAT_654022e4)();
  }
  return;
}



/* ===== 6544d69c  FUN_6544d69c  size=30 ===== */

undefined4 __fastcall FUN_6544d69c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  return param_1;
}



/* ===== 6544d743  FUN_6544d743  size=41 ===== */

void __fastcall FUN_6544d743(int param_1)

{
  func_0x654ac807(*(undefined4 *)(param_1 + 0x218));
  func_0x654ac807(*(undefined4 *)(param_1 + 0x20c));
  func_0x654ac807(*(undefined4 *)(param_1 + 0x200));
  return;
}



/* ===== 6544d77a  FUN_6544d77a  size=17 ===== */

void __fastcall FUN_6544d77a(int *param_1)

{
  if (*param_1 != 0) {
    func_0x654ac7e1(*param_1,8);
  }
  return;
}



/* ===== 6544d78b  FUN_6544d78b  size=332 ===== */

bool FUN_6544d78b(void)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  
  if (DAT_6540c21c != (int *)0x0) {
    return true;
  }
  DAT_6540c210 = (int *)func_0x654a8feb();
  if (DAT_6540c210 == (int *)0x0) {
    return false;
  }
  iVar2 = DAT_6540c210[0x1d9];
  if ((((iVar2 == 0) || (iVar2 == 3)) || (iVar2 == 5)) || (iVar2 == 6)) {
    *(undefined1 *)((int)DAT_6540c210 + 0x78a) = 1;
  }
  if ((iVar2 == 6) || (iVar2 == 5)) {
    bVar4 = false;
    if ((iVar2 != 6) && (iVar2 != 5)) goto LAB_6544d7f2;
LAB_6544d807:
    bVar3 = false;
    DAT_6540c21c = (int *)func_0x6548fda6();
    if (DAT_6540c21c != (int *)0x0) {
      iVar2 = *DAT_6540c21c;
      piVar1 = DAT_6540c210 + 0x1d9;
      uVar6 = (**(code **)(*DAT_6540c210 + 0x30))(&DAT_65402340);
      cVar5 = (**(code **)(iVar2 + 4))(piVar1,uVar6);
      if (cVar5 == '\0') {
        if (DAT_6540c21c != (int *)0x0) {
          (**(code **)*DAT_6540c21c)(1);
        }
        DAT_6540c21c = (int *)0x0;
      }
      else {
        bVar3 = true;
      }
      goto LAB_6544d869;
    }
  }
  else {
    bVar4 = true;
LAB_6544d7f2:
    bVar3 = false;
    if ((iVar2 == 0) && (cVar5 = func_0x654ab190(), cVar5 != '\0')) goto LAB_6544d807;
LAB_6544d869:
    if (DAT_6540c21c != (int *)0x0) goto LAB_6544d8ae;
  }
  if (((bVar4) && (DAT_6540c21c = (int *)func_0x6548fa90(), DAT_6540c21c != (int *)0x0)) &&
     (cVar5 = (**(code **)(*DAT_6540c21c + 4))(DAT_6540c210 + 0x1d9,0), cVar5 != '\0')) {
    return true;
  }
LAB_6544d8ae:
  if (!bVar3) {
    if (DAT_6540c21c != (int *)0x0) {
      (**(code **)*DAT_6540c21c)(1);
    }
    DAT_6540c21c = (int *)0x0;
    func_0x654a9070();
  }
  return bVar3;
}



/* ===== 6544d8d7  FUN_6544d8d7  size=63 ===== */

void FUN_6544d8d7(void)

{
  if (DAT_6540c21c != (int *)0x0) {
    (**(code **)(*DAT_6540c21c + 0x30))();
    if (DAT_6540c21c != (int *)0x0) {
      (**(code **)*DAT_6540c21c)(1);
    }
    DAT_6540c21c = (int *)0x0;
    func_0x654a9070();
    DAT_6540c210 = 0;
  }
  return;
}



/* ===== 6544d916  FUN_6544d916  size=116 ===== */

void FUN_6544d916(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_c;
  undefined4 uStack_8;
  
  uVar2 = *(uint *)(param_1 + 0x17c);
  uVar1 = *(uint *)(param_1 + 0x180);
  if (0x500 < uVar2) {
    uVar2 = 0x500;
  }
  if (0x400 < uVar1) {
    uVar1 = 0x400;
  }
  uVar2 = (*(uint *)(param_1 + 400) >> 3) * uVar1 * uVar2;
  uVar1 = *(uint *)(param_1 + 0x1f0);
  if ((*(int *)(param_1 + 500) == 0) && (uVar1 <= uVar2)) {
    uStack_8 = 0;
    local_c = 0;
  }
  else {
    local_c = uVar1 - uVar2;
    uStack_8 = *(int *)(param_1 + 500) - (uint)(uVar1 < uVar2);
  }
  *(int *)(param_1 + 0x1f8) = local_c;
  *(int *)(param_1 + 0x1fc) = uStack_8;
  return;
}



/* ===== 6544d98a  FUN_6544d98a  size=3 ===== */

void FUN_6544d98a(void)

{
  return;
}



/* ===== 6544d98d  FUN_6544d98d  size=461 ===== */

char __thiscall FUN_6544d98d(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  void *pvVar11;
  int iVar12;
  int *extraout_EDX;
  int iVar13;
  int *piVar14;
  
  iVar4 = param_1;
  iVar13 = param_1 * 0x228;
  piVar14 = &DAT_6540c2b0 + param_1 * 0x8a;
  piVar1 = &DAT_6540c2b4 + param_1 * 0x8a;
  LOCK();
  *piVar1 = *piVar1 + 1;
  iVar8 = DAT_6540c210;
  UNLOCK();
  if (*piVar14 != 0) {
    return '\x01';
  }
  if (6 < *(uint *)((int)this + 4)) goto LAB_6544da3e;
  uVar6 = 0;
  do {
    if (((&DAT_6540c2c0)[uVar6 * 0x8a] == (&DAT_6540c2c0)[param_1 * 0x8a]) &&
       (iVar12 = (&DAT_6540c2b0)[uVar6 * 0x8a], (&DAT_6540c2b0)[uVar6 * 0x8a] != 0)) break;
    uVar6 = uVar6 + 1;
    iVar12 = 0;
  } while (uVar6 < 0x20);
  uVar7 = *(undefined4 *)(DAT_6540c210 + 0x7c0);
  *(undefined4 *)(&DAT_6540c4a4 + iVar13) = *(undefined4 *)(DAT_6540c210 + 0x7c4);
  *(undefined4 *)(&DAT_6540c4a0 + iVar13) = uVar7;
  if (*(int **)this != (int *)0x0) {
    **(int **)this = iVar8 + 0x9c;
  }
  if (iVar12 != 0) {
    *piVar14 = iVar12;
    uVar7 = FUN_6544ebfb(param_1,(&DAT_6540c2c4)[param_1 * 0x8a]);
    if ((char)uVar7 != '\0') {
      FUN_6544d916((int)piVar14);
      return '\x01';
    }
    goto LAB_6544da3e;
  }
  iVar8 = (**(code **)(*DAT_6540c21c + 0x24))();
  uVar7 = (&DAT_6540c2c0)[iVar4 * 0x8a];
  if (iVar8 == 2) {
    iVar8 = func_0x654ac7ca(0xd094);
    pvVar11 = (void *)(iVar8 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar11 + -4) = iVar8;
    puVar9 = FUN_6545b028(pvVar11,uVar7);
  }
  else {
    iVar8 = func_0x654ac7ca(0xd224);
    pvVar11 = (void *)(iVar8 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar11 + -4) = iVar8;
    puVar9 = FUN_654527f4(pvVar11,uVar7);
  }
  bVar2 = false;
  *piVar14 = (int)puVar9;
  if (puVar9 != (undefined4 *)0x0) {
    uVar7 = FUN_6544e5cf();
    cVar5 = (**(code **)(*extraout_EDX + 8))(DAT_6540c210 + 0x764,&DAT_6540928c,uVar7);
    if (cVar5 != '\0') {
      uVar7 = FUN_6544ebfb(param_1,(&DAT_6540c2c4)[iVar4 * 0x8a]);
      if ((char)uVar7 != '\0') {
        FUN_6544d916((int)piVar14);
        uVar10 = (**(code **)(*DAT_6540c21c + 0x28))((&DAT_6540c2c0)[iVar4 * 0x8a]);
        piVar3 = DAT_6540c21c;
        uVar7 = (&DAT_6540c2c0)[iVar4 * 0x8a];
        *(undefined4 *)(&DAT_6540c480 + iVar13) = uVar10;
        puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x2c))(&param_1,uVar7);
        uVar7 = 0;
        *(undefined4 *)(&DAT_6540c494 + iVar13) = *puVar9;
        if (*(int *)(DAT_6540c210 + 0x93b) == 1) {
          uVar7 = 0x18;
        }
        else if (*(int *)(DAT_6540c210 + 0x93b) == 2) {
          uVar7 = 0x20;
        }
        (**(code **)(*(int *)*piVar14 + 0x8c))(uVar7);
        bVar2 = true;
        goto LAB_6544db47;
      }
      (**(code **)(*(int *)*piVar14 + 0xc))();
    }
    (**(code **)(*(int *)*piVar14 + 4))();
    bVar2 = false;
  }
LAB_6544db47:
  if (bVar2) {
    return '\x01';
  }
  *piVar14 = 0;
LAB_6544da3e:
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return '\0';
}



/* ===== 6544db5d  FUN_6544db5d  size=206 ===== */

void FUN_6544db5d(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x228;
  LOCK();
  piVar1 = &DAT_6540c2b4 + param_1 * 0x8a;
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 == 1) {
    puVar2 = *(undefined4 **)(&DAT_6540c488 + iVar4);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_6544f2d3(puVar2);
      func_0x654ac7e1(puVar2,0x88);
    }
    *(undefined4 *)(&DAT_6540c488 + iVar4) = 0;
    iVar3 = FUN_6544dc2b(param_1);
    if (iVar3 == 0) {
      (**(code **)(*(int *)(&DAT_6540c2b0)[param_1 * 0x8a] + 0xc))();
      (**(code **)(*(int *)(&DAT_6540c2b0)[param_1 * 0x8a] + 4))();
    }
    (&DAT_6540c2b0)[param_1 * 0x8a] = 0;
    func_0x654ac807(*(undefined4 *)(&DAT_6540c4b0 + iVar4));
    *(undefined4 *)(&DAT_6540c4b0 + iVar4) = 0;
    *(undefined4 *)(&DAT_6540c4b4 + iVar4) = 0;
    *(undefined4 *)(&DAT_6540c4b8 + iVar4) = 0;
    func_0x654ac807(*(undefined4 *)(&DAT_6540c4bc + iVar4));
    *(undefined4 *)(&DAT_6540c4bc + iVar4) = 0;
    *(undefined4 *)(&DAT_6540c4c0 + iVar4) = 0;
    *(undefined4 *)(&DAT_6540c4c4 + iVar4) = 0;
    func_0x654ac807(*(undefined4 *)(&DAT_6540c4c8 + iVar4));
    *(undefined4 *)(&DAT_6540c4c8 + iVar4) = 0;
    *(undefined4 *)(&DAT_6540c4cc + iVar4) = 0;
    *(undefined4 *)(&DAT_6540c4d0 + iVar4) = 0;
  }
  return;
}



/* ===== 6544dc2b  FUN_6544dc2b  size=54 ===== */

int FUN_6544dc2b(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    if ((&DAT_6540c2b0)[uVar1 * 0x8a] == (&DAT_6540c2b0)[param_1 * 0x8a]) {
      iVar2 = iVar2 + (&DAT_6540c2b4)[uVar1 * 0x8a];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  return iVar2;
}



/* ===== 6544dc61  FUN_6544dc61  size=362 ===== */

undefined4 * FUN_6544dc61(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  *param_1 = param_2[6];
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  uVar2 = param_2[2];
  param_1[5] = param_2[7];
  param_1[3] = uVar2;
  param_1[4] = param_2[3];
  uVar2 = param_2[5];
  param_1[6] = param_2[8];
  param_1[9] = uVar2;
  param_1[10] = param_2[4];
  iVar4 = DAT_6540c210;
  bVar1 = *(byte *)(param_2 + 0xb);
  param_1[7] = param_2[9];
  param_1[0xb] = (uint)bVar1;
  iVar3 = *(int *)(iVar4 + 0x85b);
  param_1[8] = param_2[10];
  if ((*(int *)(iVar4 + 0x7bc) != 0) && (*(int *)(iVar4 + 0x7bc) != 1)) {
    return param_1;
  }
  if (iVar3 == 1) {
    *param_1 = &DAT_654025fc;
    puVar5 = &DAT_65402684;
    param_1[1] = 0x10de;
    param_1[2] = 0x1c03;
    param_1[3] = 0x371a1458;
    param_1[4] = 0xa1;
    param_1[9] = 0x190015;
    param_1[10] = 0xe06c7;
  }
  else if (iVar3 == 2) {
    *param_1 = &DAT_65402608;
    puVar5 = &DAT_6540265c;
    param_1[1] = 0x1002;
    param_1[2] = 0x67df;
    param_1[3] = 0x1002e366;
    param_1[4] = 0xe7;
    param_1[9] = 0x180121;
    param_1[10] = 0xe04e0;
  }
  else {
    if (iVar3 != 3) goto LAB_6544dd8b;
    *param_1 = &DAT_65402618;
    puVar5 = &DAT_6540266c;
    param_1[1] = 0x8086;
    param_1[2] = 0x1912;
    param_1[3] = 0x79771462;
    param_1[4] = 6;
    param_1[9] = 0x180014;
    param_1[10] = 0x64188e;
  }
  param_1[0xb] = 1;
  param_1[5] = *puVar5;
  param_1[6] = puVar5[1];
  param_1[7] = puVar5[2];
  param_1[8] = puVar5[3];
LAB_6544dd8b:
  if (*(int *)(iVar4 + 0x85f) != -1) {
    param_1[1] = *(int *)(iVar4 + 0x85f);
  }
  if (*(int *)(iVar4 + 0x863) != -1) {
    param_1[2] = *(int *)(iVar4 + 0x863);
  }
  if (*(int *)(iVar4 + 0x867) != -1) {
    param_1[3] = *(int *)(iVar4 + 0x867);
  }
  if (*(int *)(iVar4 + 0x86b) != -1) {
    param_1[4] = *(int *)(iVar4 + 0x86b);
  }
  return param_1;
}



/* ===== 6544ddcb  FUN_6544ddcb  size=38 ===== */

int FUN_6544ddcb(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_6540c210 >> 8);
  if (((*(char *)(DAT_6540c210 + 0x786) != '\0') && (*(int *)(DAT_6540c210 + 0x7d4) != 0)) &&
     (*(int *)(DAT_6540c210 + 0x7d8) != 0)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



/* ===== 6544ddf1  FUN_6544ddf1  size=1880 ===== */

bool FUN_6544ddf1(int param_1)

{
  undefined4 *this;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int *piVar6;
  int extraout_EDX;
  undefined4 *this_00;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined8 uVar12;
  int local_78 [4];
  undefined4 local_68;
  undefined8 local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  uint local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  undefined8 local_14;
  uint local_c;
  
  iVar9 = param_1 * 0x228;
  this_00 = (undefined4 *)(&DAT_6540c4b0 + iVar9);
  local_28 = this_00;
  func_0x654ac807(*this_00);
  *this_00 = 0;
  *(undefined4 *)(&DAT_6540c4b4 + iVar9) = 0;
  *(undefined4 *)(&DAT_6540c4b8 + iVar9) = 0;
  func_0x654ac807(*(undefined4 *)(&DAT_6540c4bc + iVar9));
  *(undefined4 *)(&DAT_6540c4bc + iVar9) = 0;
  *(undefined4 *)(&DAT_6540c4c0 + iVar9) = 0;
  *(undefined4 *)(&DAT_6540c4c4 + iVar9) = 0;
  local_24 = (**(code **)(*DAT_6540c21c + 0x50))
                       ((&DAT_6540c2c0)[param_1 * 0x8a],(&DAT_6540c2c4)[param_1 * 0x8a],
                        *(undefined4 *)(DAT_6540c210 + 0x77c));
  if (local_24 != 0) {
    local_30 = (int *)0x1;
    local_1c = *(int **)(DAT_6540c210 + 0x943);
    if (local_1c != (int *)0x0) {
      uVar7 = 0;
      if (local_24 != 0) {
        do {
          (**(code **)(*DAT_6540c21c + 0x54))
                    (local_78,(&DAT_6540c2c0)[param_1 * 0x8a],(&DAT_6540c2c4)[param_1 * 0x8a],
                     *(undefined4 *)(DAT_6540c210 + 0x77c),uVar7);
          if (((local_78[0] != 0) && (local_78[1] != 0)) &&
             (uVar1 = FUN_6544f11b(this_00,local_78), (char)uVar1 == '\0')) {
            func_0x654ac807(*this_00);
            *this_00 = 0;
            *(undefined4 *)(&DAT_6540c4b4 + iVar9) = 0;
            *(undefined4 *)(&DAT_6540c4b8 + iVar9) = 0;
            break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_24);
      }
      iVar8 = 0;
      if (*(int *)(&DAT_6540c4b4 + iVar9) != 0) {
        if (local_1c == (int *)0x1) {
          func_0x654ac807(*this_00);
          *this_00 = 0;
          iVar8 = 0;
          *(undefined4 *)(&DAT_6540c4b4 + iVar9) = 0;
          *(undefined4 *)(&DAT_6540c4b8 + iVar9) = 0;
          do {
            local_60._0_4_ = (uint)(ushort)(&DAT_65402694)[iVar8 * 2];
            local_60._4_4_ = (uint)(ushort)(&DAT_65402696)[iVar8 * 2];
            local_58 = 0x3c;
            local_50 = 0x3c;
            local_54 = 1;
            local_4c = 0;
            FUN_6544f11b(this_00,(undefined4 *)&local_60);
            iVar8 = iVar8 + 1;
          } while ((&DAT_65402694)[iVar8 * 2] != 0);
        }
        else {
          do {
            uVar4 = 0;
            uVar7 = 0;
            if (*(int *)(&DAT_6540c4b4 + iVar9) != 0) {
              do {
                local_24 = uVar4 * 0x18;
                uVar7 = *(uint *)(&DAT_6540c4b4 + iVar9);
                if ((*(uint *)(*(int *)(&DAT_6540c4b0 + iVar9) + local_24) ==
                     (uint)(ushort)(&DAT_65402694)[iVar8 * 2]) &&
                   (uVar7 = *(uint *)(&DAT_6540c4b4 + iVar9),
                   *(uint *)(*(int *)(&DAT_6540c4b0 + iVar9) + 4 + local_24) ==
                   (uint)(ushort)(&DAT_65402696)[iVar8 * 2])) goto LAB_6544e061;
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar7);
            }
            if ((uVar4 == uVar7) && (uVar4 = 0, uVar7 != 0)) {
              local_14._0_4_ = (uint)(ushort)(&DAT_65402694)[iVar8 * 2];
              local_18 = *(uint *)(&DAT_6540c4b0 + iVar9);
              do {
                local_1c = (int *)(uVar4 * 0x18);
                if (((uint)local_14 < *(uint *)(*(int *)(&DAT_6540c4b0 + iVar9) + (int)local_1c)) ||
                   ((*(uint *)(local_18 + (int)local_1c) == (uint)local_14 &&
                    ((uint)(ushort)(&DAT_65402696)[iVar8 * 2] <
                     *(uint *)(local_18 + 4 + (int)local_1c))))) {
                  local_60._4_4_ = (uint)(ushort)(&DAT_65402696)[iVar8 * 2];
                  local_58 = 0x3c;
                  local_50 = 0x3c;
                  local_54 = 1;
                  local_4c = 0;
                  local_60._0_4_ = (uint)local_14;
                  FUN_6544f1ad(&DAT_6540c4b0 + iVar9,uVar4,(undefined4 *)&local_60);
                  break;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(uint *)(&DAT_6540c4b4 + iVar9));
            }
LAB_6544e061:
            iVar8 = iVar8 + 1;
          } while ((&DAT_65402694)[iVar8 * 2] != 0);
        }
      }
    }
    uVar7 = *(uint *)(&DAT_6540c414 + iVar9);
    local_34 = *(undefined4 *)(&DAT_6540c418 + iVar9);
    local_24 = 0;
    local_38 = uVar7;
    local_2c = local_34;
    local_c = uVar7;
    do {
      local_1c = (int *)(local_24 * 0xc);
      local_14._0_4_ = *(int *)((int)local_1c + DAT_6540c210 + 0x86f);
      if ((uint)local_14 != 0) {
        local_14._4_4_ = *(int **)((int)local_1c + DAT_6540c210 + 0x873);
        if (local_14._4_4_ != (int *)0x0) {
          uVar12 = CONCAT44(local_14._4_4_,(uint)local_14);
          if (((uint)local_14 == -1) &&
             (uVar12 = CONCAT44(local_2c,uVar7), local_14._4_4_ != (int *)0xffffffff)) {
            if (local_14._4_4_ == (int *)0x100) {
              local_40 = 4;
              local_3c = 3;
            }
            else {
              uVar12 = CONCAT44(local_14._4_4_,(uint)local_14);
              if (local_14._4_4_ != (int *)0x101) goto LAB_6544e116;
              local_48 = 0x10;
              local_44 = 9;
            }
            uVar12 = func_0x654a95f0(0);
          }
LAB_6544e116:
          local_14._4_4_ = (int *)((ulonglong)uVar12 >> 0x20);
          local_14._0_4_ = (uint)uVar12;
          local_18 = 0;
          uVar4 = 0;
          uVar7 = local_c;
          if (*(int *)(&DAT_6540c4b4 + iVar9) != 0) {
            do {
              local_20 = local_18 * 0x18;
              uVar4 = *(uint *)(&DAT_6540c4b4 + iVar9);
              if (((*(uint *)(*(int *)(&DAT_6540c4b0 + iVar9) + local_20) == (uint)local_14) &&
                  (uVar4 = *(uint *)(&DAT_6540c4b4 + iVar9),
                  *(int **)(*(int *)(&DAT_6540c4b0 + iVar9) + 4 + local_20) == local_14._4_4_)) &&
                 ((*(int *)((int)local_1c + DAT_6540c210 + 0x877) == 0 ||
                  (uVar4 = *(uint *)(&DAT_6540c4b4 + iVar9),
                  *(int *)((int)local_1c + DAT_6540c210 + 0x877) ==
                  *(int *)(*(int *)(&DAT_6540c4b0 + iVar9) + 0x10 + local_20))))) goto LAB_6544e264;
              local_18 = local_18 + 1;
            } while (local_18 < uVar4);
          }
          if (local_18 == uVar4) {
            uVar2 = 0;
            bVar11 = uVar4 == 0;
            do {
              if (bVar11) {
LAB_6544e219:
                local_54 = 1;
                local_50 = *(uint *)((int)local_1c + DAT_6540c210 + 0x877);
                local_4c = 0;
                if (local_50 == 0) {
                  local_50 = 0x3c;
                }
                local_58 = local_50;
                local_14 = uVar12;
                local_60 = uVar12;
                FUN_6544f1ad(&DAT_6540c4b0 + iVar9,uVar2,(undefined4 *)&local_60);
                uVar7 = local_c;
                break;
              }
              local_18 = *(uint *)(&DAT_6540c4b0 + iVar9);
              local_20 = uVar2 * 0x18;
              if (((uint)local_14 < *(uint *)(local_18 + local_20)) ||
                 ((*(uint *)(local_18 + local_20) == (uint)local_14 &&
                  (local_14._4_4_ < *(int **)(local_18 + 4 + local_20))))) goto LAB_6544e219;
              uVar2 = uVar2 + 1;
              bVar11 = uVar2 == *(uint *)(&DAT_6540c4b4 + iVar9);
            } while (uVar2 <= *(uint *)(&DAT_6540c4b4 + iVar9));
          }
        }
      }
LAB_6544e264:
      local_24 = local_24 + 1;
    } while (local_24 < 0x10);
    if (*(int *)(&DAT_6540c4b4 + iVar9) != 0) {
      local_18 = 0;
      do {
        local_14._0_4_ = *(uint *)(&DAT_6540c4b4 + iVar9);
        iVar8 = *(int *)(&DAT_6540c4b0 + iVar9);
        local_14._4_4_ = (int *)((uint)local_14._4_4_ & 0xffffff00);
        local_24 = *(uint *)(iVar8 + -0x18 + (uint)local_14 * 0x18);
        local_20 = *(int *)(iVar8 + -0x14 + (uint)local_14 * 0x18);
        local_c = 0xffffffff;
        uVar7 = local_18;
        if ((uint)local_14 != 0) {
          piVar6 = (int *)(&DAT_65402640)[local_18];
          do {
            local_1c = (int *)((uint)local_14 * 0x18);
            if ((local_24 != *(uint *)(iVar8 + -0x18 + (int)local_1c)) ||
               (uVar7 = local_18, local_20 != *(int *)(iVar8 + -0x14 + (int)local_1c))) {
              if ((local_14._4_1_ == '\0') && (local_c != 0xffffffff)) {
                piVar6 = (int *)(local_c * 0x18 + -0x18 + iVar8);
                piVar10 = local_78;
                for (iVar5 = 6; uVar7 = local_18, iVar5 != 0; iVar5 = iVar5 + -1) {
                  *piVar10 = *piVar6;
                  piVar6 = piVar6 + 1;
                  piVar10 = piVar10 + 1;
                }
                local_68 = (&DAT_65402640)[local_18];
                FUN_6544f1ad(&DAT_6540c4b0 + iVar9,local_c,local_78);
                piVar6 = (int *)(&DAT_65402640)[uVar7];
              }
              iVar8 = *(int *)(&DAT_6540c4b0 + iVar9);
              local_14._4_4_ = (int *)((uint)local_14._4_4_ & 0xffffff00);
              local_24 = *(uint *)(iVar8 + -0x18 + (int)local_1c);
              local_20 = *(int *)(iVar8 + -0x14 + (int)local_1c);
              local_c = 0xffffffff;
            }
            local_1c = *(int **)(iVar8 + -8 + (int)local_1c);
            if (local_1c == (int *)((int)piVar6 + -1)) {
              local_c = (uint)local_14;
            }
            else {
              local_14._4_4_ = (int *)((uint)local_14._4_4_ & 0xff);
              if (local_1c == piVar6) {
                local_14._4_4_ = local_30;
              }
            }
            local_14._0_4_ = (uint)local_14 - 1;
          } while ((uint)local_14 != 0);
          if ((local_14._4_1_ == '\0') && (local_c != 0xffffffff)) {
            local_14._0_4_ = 0;
            piVar6 = (int *)(local_c * 0x18 + iVar8);
            piVar10 = local_78;
            for (iVar5 = 6; uVar7 = local_18, iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar10 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar10 = piVar10 + 1;
            }
            local_68 = (&DAT_65402640)[local_18];
            FUN_6544f1ad(&DAT_6540c4b0 + iVar9,local_c,local_78);
          }
        }
        local_18 = uVar7 + 1;
      } while ((&DAT_65402640)[local_18] != 0);
    }
    local_14._0_4_ = 0;
    while (uVar7 = (uint)local_14, this_00 = local_28,
          (uint)local_14 < *(uint *)(&DAT_6540c4b4 + iVar9)) {
      local_18 = 0;
      uVar4 = 0;
      if (*(int *)(&DAT_6540c4c0 + iVar9) == 0) {
LAB_6544e483:
        bVar11 = uVar4 == *(uint *)(&DAT_6540c4c0 + iVar9);
      }
      else {
        local_1c = (int *)((uint)local_14 * 0x18 + *(int *)(&DAT_6540c4b0 + iVar9));
        do {
          uVar4 = local_18;
          local_30 = (int *)(*(int *)(&DAT_6540c4bc + iVar9) + local_18 * 0x18);
          if ((*local_30 == *local_1c) && (local_30[1] == local_1c[1])) {
            if (local_1c[4] != 0) {
              iVar8 = FUN_6544ddcb();
              if ((char)iVar8 == '\0') {
                uVar7 = *(uint *)(&DAT_6540c424 + iVar9);
                uVar2 = *(int *)(extraout_ECX + 0x10) - uVar7;
                if (*(uint *)(extraout_ECX + 0x10) <= uVar7) {
                  uVar2 = uVar7 - *(int *)(extraout_ECX + 0x10);
                }
                uVar3 = local_1c[4] - uVar7;
                if ((uint)local_1c[4] <= uVar7) {
                  uVar3 = uVar7 - local_1c[4];
                }
                uVar7 = (uint)local_14;
                uVar4 = local_18;
                if (uVar3 < uVar2) {
                  piVar6 = local_1c;
                  piVar10 = local_30;
                  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *piVar10 = *piVar6;
                    piVar6 = piVar6 + 1;
                    piVar10 = piVar10 + 1;
                  }
                }
              }
            }
            goto LAB_6544e483;
          }
          local_18 = local_18 + 1;
          bVar11 = local_18 == *(uint *)(&DAT_6540c4c0 + iVar9);
        } while (local_18 < *(uint *)(&DAT_6540c4c0 + iVar9));
      }
      if (bVar11) {
        local_4c = 0;
        local_60._0_4_ = *(undefined4 *)(*(int *)(&DAT_6540c4b0 + iVar9) + uVar7 * 0x18);
        local_60._4_4_ = *(undefined4 *)(*(int *)(&DAT_6540c4b0 + iVar9) + 4 + uVar7 * 0x18);
        iVar8 = FUN_6544ddcb();
        if ((char)iVar8 == '\0') {
          local_58 = *(uint *)(extraout_EDX + 8 + extraout_ECX_00);
          local_54 = *(uint *)(extraout_EDX + 0xc + extraout_ECX_00);
          local_50 = *(uint *)(extraout_EDX + 0x10 + extraout_ECX_00);
        }
        else {
          local_58 = *(uint *)(DAT_6540c210 + 0x7d4);
          local_54 = *(uint *)(DAT_6540c210 + 0x7d8);
          if (local_54 == 0) {
            local_50 = 0;
          }
          else {
            local_50 = local_58 / local_54;
          }
        }
        this = (undefined4 *)(&DAT_6540c4bc + iVar9);
        uVar1 = FUN_6544f11b(this,(undefined4 *)&local_60);
        this_00 = local_28;
        if ((char)uVar1 == '\0') {
          func_0x654ac807(*local_28);
          *this_00 = 0;
          this_00[1] = 0;
          this_00[2] = 0;
          func_0x654ac807(*this);
          *this = 0;
          *(undefined4 *)(&DAT_6540c4c0 + iVar9) = 0;
          *(undefined4 *)(&DAT_6540c4c4 + iVar9) = 0;
          break;
        }
      }
      local_14._0_4_ = uVar7 + 1;
    }
  }
  return this_00[1] != 0;
}



/* ===== 6544e549  FUN_6544e549  size=53 ===== */

void FUN_6544e549(void)

{
  if (DAT_6540c214 == '\0') {
    func_0x654ac807(DAT_6540c2a0);
    DAT_6540c2a0 = 0;
    DAT_6540c2a4 = 0;
    DAT_6540c2a8 = 0;
    func_0x654ac807(0);
    DAT_6540c214 = '\x01';
  }
  return;
}



/* ===== 6544e57e  FUN_6544e57e  size=81 ===== */

bool __fastcall FUN_6544e57e(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c;
  undefined4 local_28 [9];
  
  if (param_1 != 0) {
    if (param_2 == (undefined4 *)0x0) {
      local_2c = 0x28;
      puVar2 = local_28;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      iVar1 = (*DAT_654022d4)(param_1,&local_2c);
      return iVar1 != 0;
    }
    *param_2 = 0x28;
    iVar1 = (*DAT_654022d4)(param_1,param_2);
    if (iVar1 != 0) {
      return true;
    }
  }
                    /* WARNING: Read-only address (ram,0x654022d4) is written */
  return false;
}



/* ===== 6544e5cf  FUN_6544e5cf  size=66 ===== */

undefined4 FUN_6544e5cf(void)

{
  int iVar1;
  
  if (*(int *)(DAT_6540c210 + 0x93f) == 0) {
    iVar1 = *(int *)(DAT_6540c210 + 0x836);
    if (iVar1 == 0) {
      return 0x1c;
    }
    if (iVar1 == 2) {
      return 0x16;
    }
    iVar1 = iVar1 + -3;
    if (iVar1 == 0) {
      return 0x16;
    }
  }
  else {
    iVar1 = *(int *)(DAT_6540c210 + 0x93f) + -2;
    if (iVar1 == 0) {
      return 0x15;
    }
  }
  if (iVar1 == 1) {
    return 0x16;
  }
  return 6;
}



/* ===== 6544e611  FUN_6544e611  size=574 ===== */

undefined4 __fastcall FUN_6544e611(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *this;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  byte local_68 [64];
  int local_28 [7];
  undefined4 *local_c;
  char local_5;
  
  iVar8 = param_1 * 0x228;
  local_c = (undefined4 *)0x0;
  if ((&DAT_6540c49a)[iVar8] == '\0') {
    return 0;
  }
  iVar3 = (**(code **)(*param_3 + 0x14))();
  if ((param_2 == 0) || (param_2 == iVar3)) {
    bVar2 = true;
    if (param_2 != 0) goto LAB_6544e656;
  }
  else {
    bVar2 = false;
LAB_6544e656:
    if (!bVar2) {
      iVar4 = (*DAT_654022d0)(param_2,local_68,0x40);
      if (iVar4 == 0) {
        return local_c;
      }
      func_0x654ac8a2(local_68);
      iVar4 = 0;
      do {
        if (local_68[iVar4] != (&DAT_65402628)[iVar4]) {
          uVar7 = -(uint)(local_68[iVar4] < (byte)(&DAT_65402628)[iVar4]) | 1;
          goto LAB_6544e6a2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 9);
      uVar7 = 0;
LAB_6544e6a2:
      cVar1 = uVar7 == 0;
      if ((uVar7 != 0) &&
         (local_5 = uVar7 == 0, iVar4 = (*DAT_654022ec)(param_2), cVar1 = local_5, iVar3 == iVar4))
      {
        iVar3 = 0;
        do {
          if (local_68[iVar3] != (&DAT_65402634)[iVar3]) {
            local_5 = '\0';
            cVar1 = local_5;
            goto LAB_6544e6e0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0xc);
        local_5 = '\x01';
        cVar1 = local_5;
      }
LAB_6544e6e0:
      if (cVar1 == '\0') {
        return local_c;
      }
    }
  }
  cVar1 = (**(code **)(*(int *)(&DAT_6540c2b0)[param_1 * 0x8a] + 0x18))();
  if (cVar1 != '\0') {
    return local_c;
  }
  FUN_6544d69c(&local_5);
  if (*(int *)(&DAT_6540c48c + iVar8) == 0) {
    puVar5 = *(undefined4 **)(&DAT_6540c488 + iVar8);
    local_c = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
LAB_6544e742:
      if (puVar5 != (undefined4 *)0x0) {
        FUN_6544f2d3(puVar5);
        func_0x654ac7e1(local_c,0x88);
      }
      this = (void *)func_0x654ac7ca(0x88);
      if (this == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_6544f255(this,(&DAT_6540c2b0)[param_1 * 0x8a],
                              *(undefined4 *)(&DAT_6540c42c + iVar8),
                              *(undefined4 *)(&DAT_6540c430 + iVar8),
                              *(undefined4 *)(&DAT_6540c448 + iVar8),
                              *(undefined4 *)(&DAT_6540c44c + iVar8),
                              (undefined4 *)(&DAT_6540c460 + iVar8),param_3);
      }
      *(undefined4 **)(&DAT_6540c488 + iVar8) = puVar5;
      if ((puVar5 != (undefined4 *)0x0) && (bVar2 = FUN_6544f3c7((int)puVar5), !bVar2)) {
        puVar5 = *(undefined4 **)(&DAT_6540c488 + iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          FUN_6544f2d3(puVar5);
          func_0x654ac7e1(puVar5,0x88);
        }
        *(undefined4 *)(&DAT_6540c488 + iVar8) = 0;
      }
    }
    else {
      piVar9 = puVar5 + 7;
      piVar10 = local_28;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      if ((local_28[0] != *(int *)(&DAT_6540c42c + iVar8)) ||
         (local_28[1] != *(int *)(&DAT_6540c430 + iVar8))) goto LAB_6544e742;
    }
    iVar3 = *(int *)(&DAT_6540c488 + iVar8);
    if (iVar3 != 0) {
      iVar4 = 0;
      uVar6 = FUN_65451476((void *)(iVar3 + 4),0,0,0,'\0');
      if (((char)uVar6 != '\0') && (iVar4 = (*DAT_65402058)(0), iVar4 != 0)) {
        uVar6 = (*DAT_65402054)(iVar4,*(undefined4 *)(iVar3 + 0x48));
        *(undefined4 *)(iVar3 + 0x50) = uVar6;
      }
      *(int *)(&DAT_6540c48c + iVar8) = iVar4;
      *(undefined4 *)(&DAT_6540c490 + iVar8) = 0;
    }
    if (*(int *)(&DAT_6540c48c + iVar8) == 0) goto LAB_6544e829;
  }
  *(int *)(&DAT_6540c490 + iVar8) = *(int *)(&DAT_6540c490 + iVar8) + 1;
LAB_6544e829:
  uVar6 = DAT_6540c254;
  *param_4 = 1;
  local_c = *(undefined4 **)(&DAT_6540c48c + iVar8);
  (*DAT_6540215c)(uVar6);
                    /* WARNING: Read-only address (ram,0x65402054) is written */
                    /* WARNING: Read-only address (ram,0x65402058) is written */
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x654022d0) is written */
                    /* WARNING: Read-only address (ram,0x654022ec) is written */
  return local_c;
}



/* ===== 6544e84f  FUN_6544e84f  size=117 ===== */

bool __thiscall FUN_6544e84f(void *this,int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uStack_8;
  
  iVar4 = (int)this * 0x228;
  bVar5 = false;
  if ((param_1 == *(int *)(&DAT_6540c48c + iVar4)) && (*(int *)(&DAT_6540c48c + iVar4) != 0)) {
    uStack_8 = this;
    FUN_6544d69c((int)&uStack_8 + 3);
    piVar1 = (int *)(&DAT_6540c490 + iVar4);
    *piVar1 = *piVar1 + -1;
    bVar5 = *piVar1 == 0;
    if (bVar5) {
      iVar2 = *(int *)(&DAT_6540c488 + iVar4);
      (*DAT_65402054)(param_1,*(undefined4 *)(iVar2 + 0x50));
      *(undefined4 *)(iVar2 + 0x50) = 0;
      (*DAT_65402010)(param_1);
      *(undefined1 *)(iVar2 + 0x65) = 1;
      *(undefined4 *)(&DAT_6540c48c + iVar4) = 0;
    }
    uVar3 = DAT_6540c254;
    *param_2 = 1;
    (*DAT_6540215c)(uVar3);
  }
  return bVar5;
}



/* ===== 6544e8c4  FUN_6544e8c4  size=129 ===== */

int __fastcall FUN_6544e8c4(int param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_6544e611(param_1,param_2,param_4,param_5);
  *param_5 = 0;
  if (iVar1 != 0) {
    func_0x654ac945(param_3,0,0x40);
    *param_3 = iVar1;
    (*DAT_654022dc)(param_2,param_3 + 2,0);
    uVar2 = (*DAT_6540200c)(0,0,0,0);
    (*DAT_654022cc)(param_2,uVar2,0);
    (*DAT_65402008)(iVar1,uVar2);
    (*DAT_65402004)(uVar2);
    (*DAT_654022d8)(param_2,0);
    *param_5 = 1;
  }
  return iVar1;
}



/* ===== 6544e945  FUN_6544e945  size=105 ===== */

undefined4 FUN_6544e945(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  piVar1 = param_1;
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_6544d69c((int)&param_1 + 3);
    uVar3 = 0;
    if (DAT_6540c2a4 != 0) {
      do {
        cVar2 = FUN_65450a50(*(void **)(DAT_6540c2a0 + uVar3 * 4),*(uint *)(*piVar1 + 0x18));
        if (cVar2 != '\0') {
          (*DAT_6540215c)(DAT_6540c254);
          return 0xffffffff;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_6540c2a4);
    }
    (*DAT_6540215c)(DAT_6540c254);
  }
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
  return 0;
}



/* ===== 6544e9ae  FUN_6544e9ae  size=589 ===== */

void FUN_6544e9ae(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint auStack_1a4 [3];
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  byte bStack_168;
  undefined4 auStack_164 [2];
  undefined1 auStack_15c [324];
  int iStack_18;
  
  cVar2 = (**(code **)(*DAT_6540c21c + 8))();
  if (cVar2 != '\0') {
    uVar9 = 0;
    do {
      bVar3 = FUN_6544e57e((&DAT_6540c408)[uVar9 * 0x8a],(undefined4 *)0x0);
      (&DAT_6540c498)[uVar9 * 0x228] = bVar3;
      if (!bVar3 && (&DAT_6540c2b0)[uVar9 * 0x8a] == 0) {
        func_0x654ac945(&DAT_6540c2b0 + uVar9 * 0x8a,0,0x228);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x20);
    uStack_1ac = 0;
    auStack_1a4[2] = (**(code **)(*DAT_6540c21c + 0x34))();
    auStack_1a4[0] = 0;
    if (auStack_1a4[2] != 0) {
      do {
        uVar9 = auStack_1a4[0];
        auStack_1a4[1] = (**(code **)(*DAT_6540c21c + 0x40))(auStack_1a4[0]);
        uVar6 = 0;
        if (auStack_1a4[1] != 0) {
          do {
            if (((0x1f < uStack_1ac) ||
                ((*(uint *)(DAT_6540c210 + 0x953) & 1 << ((byte)uStack_1ac & 0x1f)) != 0)) &&
               ((*(int *)(DAT_6540c210 + 0x76c) == 0 ||
                (*(int *)(DAT_6540c210 + 0x76c) - 1U == uVar6)))) {
              uStack_1b4 = (**(code **)(*DAT_6540c21c + 0x38))(uVar9);
              (**(code **)(*DAT_6540c21c + 0x44))(auStack_15c,uVar9,uVar6);
              uVar10 = 0;
              do {
                if (((uStack_1b0 == (&DAT_6540c2c0)[uVar10 * 0x8a]) &&
                    (uVar6 == (&DAT_6540c2c4)[uVar10 * 0x8a])) &&
                   (bVar3 = FUN_6544e57e((&DAT_6540c408)[uVar10 * 0x8a],(undefined4 *)0x0), bVar3))
                break;
                uVar10 = uVar10 + 1;
              } while (uVar10 < 0x20);
              if ((uVar10 == 0x20) && (bVar3 = FUN_6544e57e(iStack_18,&uStack_180), bVar3)) {
LAB_6544eb23:
                if (uStack_1b4 < 0x20) {
                  if ((&DAT_6540c408)[uStack_1b4 * 0x8a] != 0) goto code_r0x6544eb1e;
                  (**(code **)(*DAT_6540c21c + 0xc))(auStack_198,uStack_1b0,uVar6);
                  *(uint *)((int)&DAT_6540c2c0 + uStack_1b4) = uStack_1b0;
                  *(undefined4 *)((int)&DAT_6540c2b0 + uStack_1b4) = 0;
                  puVar7 = auStack_164;
                  puVar11 = (undefined4 *)(&DAT_6540c2c8 + uStack_1b4);
                  for (iVar5 = 0x53; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *puVar11 = *puVar7;
                    puVar7 = puVar7 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  *(undefined4 *)((int)&DAT_6540c2b4 + uStack_1b4) = 0;
                  *(undefined4 *)(&DAT_6540c480 + uStack_1b4) = 0;
                  puVar8 = auStack_1a4;
                  puVar12 = (uint *)(&DAT_6540c414 + uStack_1b4);
                  for (iVar5 = 6; piVar1 = DAT_6540c21c, iVar5 != 0; iVar5 = iVar5 + -1) {
                    *puVar12 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar12 = puVar12 + 1;
                  }
                  *(undefined4 *)(&DAT_6540c484 + uStack_1b4) = 0;
                  *(undefined4 *)(&DAT_6540c470 + uStack_1b4) = uStack_188;
                  *(uint *)((int)&DAT_6540c2c4 + uStack_1b4) = uVar6;
                  (&DAT_6540c498)[uStack_1b4] = 1;
                  (&DAT_6540c499)[uStack_1b4] = bStack_168 & 1;
                  *(undefined4 *)(&DAT_6540c474 + uStack_1b4) = uStack_184;
                  (&DAT_6540c49a)[uStack_1b4] = 0;
                  *(undefined4 *)(&DAT_6540c478 + uStack_1b4) = uStack_180;
                  *(undefined4 *)(&DAT_6540c47c + uStack_1b4) = uStack_17c;
                  uVar4 = (**(code **)(*piVar1 + 0x3c))(uStack_1b0);
                  (&DAT_6540c49b)[uStack_1b4 * 0x228] = uVar4;
                  uVar9 = uStack_1b0;
                }
              }
            }
            uStack_1ac = uStack_1ac + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < auStack_1a4[1]);
        }
        auStack_1a4[0] = uVar9 + 1;
      } while (auStack_1a4[0] < auStack_1a4[2]);
    }
  }
  return;
code_r0x6544eb1e:
  uStack_1b4 = uStack_1b4 + 1;
  goto LAB_6544eb23;
}



/* ===== 6544ebfb  FUN_6544ebfb  size=196 ===== */

uint FUN_6544ebfb(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint local_54 [7];
  uint local_38 [6];
  uint local_20 [3];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  iVar6 = param_1 * 0x228;
  uVar2 = (**(code **)(*(int *)(&DAT_6540c2b0)[param_1 * 0x8a] + 0x48))(local_38,param_2);
  if ((local_38[0] == 0) || (local_38[1] == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    puVar3 = FUN_6544ef14(local_38,param_1,local_54);
    iVar1 = DAT_6540c210;
    puVar7 = local_20;
    for (iVar5 = 6; puVar7 = puVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
    }
    puVar7 = local_20;
    puVar3 = (uint *)(&DAT_6540c448 + iVar6);
    for (iVar5 = 6; puVar7 = puVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar7;
      puVar3 = puVar3 + 1;
    }
    puVar7 = local_38;
    puVar3 = local_20;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar3 = puVar3 + 1;
    }
    local_8 = 0x1c;
    puVar7 = local_20;
    puVar3 = (uint *)(&DAT_6540c42c + iVar6);
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)(iVar1 + 0x7fe) != 0) {
      *(int *)(&DAT_6540c440 + iVar6) = *(int *)(iVar1 + 0x7fe);
    }
    puVar4 = (undefined4 *)
             (**(code **)(*(int *)(&DAT_6540c2b0)[param_1 * 0x8a] + 0x44))(local_14,param_2);
    uVar2 = CONCAT31((int3)((uint)puVar4 >> 8),1);
    *(undefined4 *)(&DAT_6540c470 + iVar6) = *puVar4;
    *(undefined4 *)(&DAT_6540c474 + iVar6) = puVar4[1];
    *(undefined4 *)(&DAT_6540c478 + iVar6) = puVar4[2];
    *(undefined4 *)(&DAT_6540c47c + iVar6) = puVar4[3];
    (&DAT_6540c49a)[iVar6] = 0;
  }
  return uVar2;
}



/* ===== 6544ecbf  FUN_6544ecbf  size=77 ===== */

uint FUN_6544ecbf(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x228;
  uVar1 = *param_2;
  if ((((uVar1 == *(uint *)(&DAT_6540c42c + iVar2)) &&
       (uVar1 = param_2[1], uVar1 == *(uint *)(&DAT_6540c430 + iVar2))) &&
      (uVar1 = *(uint *)(&DAT_6540c440 + iVar2), uVar1 == param_2[5])) &&
     ((uVar1 = *(uint *)(&DAT_6540c444 + iVar2), param_2[6] == uVar1 || (uVar1 == 0x1c)))) {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}



/* ===== 6544ed0c  FUN_6544ed0c  size=148 ===== */

void FUN_6544ed0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = *(int *)(DAT_6540c210 + 0x780);
  if ((((iVar1 == 3) || (iVar1 == 8)) || (iVar1 == 4)) || ((iVar1 == 5 || (iVar1 == 7)))) {
    local_10 = param_2;
    local_c = param_3;
    func_0x654a982d(&local_20,&local_10,*(undefined4 *)(DAT_6540c210 + 0x812),
                    *(undefined4 *)(DAT_6540c210 + 0x816),*(undefined4 *)(DAT_6540c210 + 0x81a),
                    *(undefined4 *)(DAT_6540c210 + 0x81e));
    (*DAT_654022e8)(&DAT_6540c460 + param_1 * 0x228,local_20,local_1c,local_18,local_14);
  }
  else {
    (*DAT_654022e0)(&DAT_6540c460 + param_1 * 0x228);
  }
  return;
}



/* ===== 6544eda0  FUN_6544eda0  size=133 ===== */

int * FUN_6544eda0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = FUN_6544ddcb();
  if ((param_4 == 0) || ((char)iVar1 != '\0')) {
    piVar2 = (int *)(&DAT_6540c4bc + param_1 * 0x228);
  }
  else {
    piVar2 = (int *)(&DAT_6540c4b0 + param_1 * 0x228);
  }
  uVar4 = 0;
  if (piVar2[1] != 0) {
    do {
      piVar3 = (int *)(*piVar2 + uVar4 * 0x18);
      if ((*piVar3 == param_2) && (piVar3[1] == param_3)) {
        if (param_4 == 0) {
          return piVar3;
        }
        if ((char)iVar1 != '\0') {
          return piVar3;
        }
        if (param_4 == piVar3[4]) {
          return piVar3;
        }
        if (param_4 == piVar3[4] + 1) {
          return piVar3;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)piVar2[1]);
  }
  return (int *)0x0;
}



/* ===== 6544ee25  FUN_6544ee25  size=48 ===== */

void __fastcall FUN_6544ee25(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  iVar1 = DAT_6540c200 + -1;
  UNLOCK();
  bVar2 = DAT_6540c200 == 1;
  DAT_6540c200 = iVar1;
  if ((bVar2) && (DAT_6540c208 != 0)) {
    (*DAT_65402164)(DAT_6540c208,param_1);
    (*DAT_65402154)(DAT_6540c20c);
  }
  return;
}



/* ===== 6544ee55  FUN_6544ee55  size=98 ===== */

void FUN_6544ee55(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  LOCK();
  iVar1 = DAT_6540c218 + 1;
  UNLOCK();
  bVar3 = DAT_6540c218 == 0;
  DAT_6540c218 = iVar1;
  if (bVar3) {
    DAT_6540c204 = (undefined4 *)func_0x654ac7ca(0x5c);
    if (DAT_6540c204 != (undefined4 *)0x0) {
      DAT_6540c204[1] = DAT_6540c210;
      *DAT_6540c204 = &DAT_654025f8;
      DAT_6540c204[2] = 0;
      DAT_6540c204[3] = 0;
      DAT_6540c204[4] = 0;
      puVar2 = DAT_6540c204 + 5;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      puVar2 = DAT_6540c204 + 0xe;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      FUN_6544d2f0();
      return;
    }
    DAT_6540c204 = (undefined4 *)0x0;
  }
  return;
}



/* ===== 6544eeb7  FUN_6544eeb7  size=74 ===== */

void FUN_6544eeb7(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  LOCK();
  iVar1 = DAT_6540c218 + -1;
  UNLOCK();
  bVar3 = DAT_6540c218 == 1;
  DAT_6540c218 = iVar1;
  if ((bVar3) && (DAT_6540c204 != (undefined4 *)0x0)) {
    FUN_6544d21e((int)DAT_6540c204);
    puVar2 = DAT_6540c204;
    if (DAT_6540c204 != (undefined4 *)0x0) {
      FUN_6544cffb(DAT_6540c204);
      func_0x654ac7e1(puVar2,0x5c);
    }
    DAT_6540c204 = (undefined4 *)0x0;
  }
  return;
}



/* ===== 6544ef01  FUN_6544ef01  size=19 ===== */

undefined4 __fastcall FUN_6544ef01(uint param_1)

{
  uint in_EAX;
  undefined1 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 1) && (in_EAX = param_1 - 1, (param_1 & in_EAX) != 0)) {
    uVar1 = 0;
  }
  return CONCAT31((int3)(in_EAX >> 8),uVar1);
}



/* ===== 6544ef14  FUN_6544ef14  size=324 ===== */

uint * __fastcall FUN_6544ef14(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint extraout_ECX;
  uint uVar5;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  uVar6 = *param_1;
  uVar5 = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  *param_3 = uVar6;
  param_3[4] = 1;
  param_3[5] = 1;
  param_3[1] = uVar5;
  local_20 = *(uint *)(&DAT_6540c414 + param_2 * 0x228);
  local_1c = *(uint *)(&DAT_6540c418 + param_2 * 0x228);
  local_18 = local_1c;
  local_14 = local_20;
  local_c = uVar5;
  cVar3 = FUN_654828fb(*(uint *)(DAT_6540c210 + 0x7c8),*(uint *)(DAT_6540c210 + 0x7cc));
  if (cVar3 == '\0') {
    if ((extraout_ECX != 0) && (local_c = uVar5, extraout_EDX != 0)) {
      *param_3 = extraout_ECX;
      param_3[1] = extraout_EDX;
      uVar6 = extraout_ECX;
      local_c = extraout_EDX;
    }
  }
  else {
    local_10 = uVar6;
    local_c = uVar5;
    func_0x654a965d(&local_28,&local_20,&local_10,extraout_ECX,extraout_ECX);
    *param_3 = local_28;
    local_c = local_24;
    param_3[1] = local_24;
    uVar6 = local_28;
  }
  iVar2 = DAT_6540c210;
  uVar5 = *(uint *)(*(int *)((&DAT_6540c2b0)[param_2 * 0x8a] + 4) + 0xa2);
  uVar1 = *(uint *)(*(int *)((&DAT_6540c2b0)[param_2 * 0x8a] + 4) + 0xa6);
  if ((uVar5 == 0) || (uVar4 = uVar1, uVar1 == 0)) {
    uVar7 = local_14 / uVar6;
    if (local_14 / uVar6 == 0) {
      uVar7 = 1;
    }
    uVar4 = local_18 / local_c;
    if (local_18 / local_c == 0) {
      uVar4 = 1;
    }
    if (uVar5 == uVar1) {
      uVar5 = uVar4;
      if (uVar7 < uVar4) {
        uVar5 = uVar7;
        uVar4 = uVar7;
      }
    }
    else if (uVar5 == 0) {
      uVar5 = uVar7;
      uVar4 = uVar1;
    }
  }
  param_3[4] = uVar5;
  param_3[5] = uVar4;
  if (((*(char *)(iVar2 + 0x786) != '\0') && (*(uint *)(iVar2 + 0x7d4) != 0)) &&
     (uVar6 = *(uint *)(iVar2 + 0x7d8), uVar6 != 0)) {
    param_3[2] = *(uint *)(iVar2 + 0x7d4);
    param_3[3] = uVar6;
  }
  return param_3;
}



/* ===== 6544f058  FUN_6544f058  size=146 ===== */

undefined4 FUN_6544f058(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_6540c2a4 == DAT_6540c2a8) {
    if (DAT_6540c2a8 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = DAT_6540c2a8 * 2;
    }
    uVar1 = (int)((ulonglong)uVar3 * 4);
    if ((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) {
      uVar1 = 0xffffffff;
    }
    iVar2 = func_0x654ac7fe(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    func_0x654ac980(iVar2,DAT_6540c2a0,DAT_6540c2a8 << 2);
    func_0x654ac807(DAT_6540c2a0);
    DAT_6540c2a0 = iVar2;
    DAT_6540c2a8 = uVar3;
  }
  uVar1 = *param_1;
  *(undefined4 *)(DAT_6540c2a0 + DAT_6540c2a4 * 4) = uVar1;
  DAT_6540c2a4 = DAT_6540c2a4 + 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* ===== 6544f0ea  FUN_6544f0ea  size=49 ===== */

uint FUN_6544f0ea(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_6540c2a4 != 0) {
    do {
      if (*(int *)(DAT_6540c2a0 + uVar1 * 4) == *param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_6540c2a4);
  }
  return 0xffffffff;
}



/* ===== 6544f11b  FUN_6544f11b  size=146 ===== */

undefined4 __thiscall FUN_6544f11b(void *this,undefined4 *param_1)

{
  uint uVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar4) {
    if (iVar4 == 0) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = iVar4 * 2;
    }
    uVar2 = (int)((ulonglong)uVar5 * 0x18);
    if ((int)((ulonglong)uVar5 * 0x18 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    puVar3 = (undefined4 *)func_0x654ac7fe(uVar2);
    puVar6 = puVar3;
    uVar1 = uVar5;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6 = puVar6 + 6;
    }
    func_0x654ac980(puVar3,*(undefined4 *)this,*(int *)((int)this + 8) * 0x18);
    in_EAX = func_0x654ac807(*(undefined4 *)this);
    *(undefined4 **)this = puVar3;
    *(uint *)((int)this + 8) = uVar5;
  }
  puVar6 = (undefined4 *)(*(int *)((int)this + 4) * 0x18 + *(int *)this);
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *param_1;
    param_1 = param_1 + 1;
    puVar6 = puVar6 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



/* ===== 6544f1ad  FUN_6544f1ad  size=168 ===== */

undefined4 __thiscall FUN_6544f1ad(void *this,uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar4 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar4) {
    if (iVar4 == 0) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = iVar4 * 2;
    }
    uVar2 = (int)((ulonglong)uVar5 * 0x18);
    if ((int)((ulonglong)uVar5 * 0x18 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    puVar3 = (undefined4 *)func_0x654ac7fe(uVar2);
    puVar6 = puVar3;
    uVar1 = uVar5;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6 = puVar6 + 6;
    }
    func_0x654ac980(puVar3,*(undefined4 *)this,*(int *)((int)this + 8) * 0x18);
    func_0x654ac807(*(undefined4 *)this);
    *(undefined4 **)this = puVar3;
    *(uint *)((int)this + 8) = uVar5;
  }
  uVar5 = *(uint *)((int)this + 4);
  while( true ) {
    iVar7 = 6;
    iVar4 = 6;
    if (uVar5 <= param_1) break;
    puVar3 = (undefined4 *)(uVar5 * 0x18 + *(int *)this);
    uVar5 = uVar5 - 1;
    puVar6 = puVar3 + -6;
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  puVar6 = (undefined4 *)(param_1 * 0x18 + *(int *)this);
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)(param_1 >> 8),1);
}



/* ===== 6544f255  FUN_6544f255  size=126 ===== */

undefined4 * __thiscall
FUN_6544f255(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_20 [6];
  undefined2 local_8;
  undefined1 local_6;
  
  FUN_65451431((void *)((int)this + 4),param_1,0,0,0);
  *(undefined **)this = &DAT_654026b8;
  *(int **)((int)this + 0x68) = param_7;
  uVar1 = (**(code **)(*param_7 + 0x14))();
  *(undefined4 *)((int)this + 0x6c) = uVar1;
  *(undefined4 *)((int)this + 0x70) = param_4;
  *(undefined4 *)((int)this + 0x74) = param_5;
  *(undefined4 *)((int)this + 0x78) = *param_6;
  local_20[0] = param_2;
  *(undefined4 *)((int)this + 0x7c) = param_6[1];
  local_20[1] = param_3;
  local_20[2] = 0;
  *(undefined4 *)((int)this + 0x80) = param_6[2];
  local_20[3] = 0;
  local_20[5] = 0;
  local_8 = 0;
  *(undefined4 *)((int)this + 0x84) = param_6[3];
  local_6 = 0;
  local_20[4] = 1;
  puVar3 = local_20;
  puVar4 = (undefined4 *)((int)this + 0x1c);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return this;
}



/* ===== 6544f2d3  FUN_6544f2d3  size=42 ===== */

void __fastcall FUN_6544f2d3(undefined4 *param_1)

{
  *param_1 = &DAT_654026b8;
  FUN_65451615((int)(param_1 + 1));
  (**(code **)(*(int *)param_1[2] + 0x10))();
  *param_1 = &DAT_65402724;
  func_0x654ac807(param_1[3]);
  return;
}



/* ===== 6544f2fd  FUN_6544f2fd  size=199 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_6544f2fd(int param_1)

{
  undefined4 extraout_ECX;
  int iVar1;
  undefined8 uVar2;
  undefined4 *puStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puStack_4c = (undefined4 *)0x6544f311;
  (*DAT_65402000)();
  puStack_4c = &uStack_38;
  uStack_30 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_1 + 0x1c) >> 0x20) - _UNK_65406f84,
                       (int)*(undefined8 *)(param_1 + 0x1c) - _DAT_65406f80);
  uStack_38 = 0;
  uStack_34 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))
            (0,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
  uStack_3c = *(undefined4 *)(param_1 + 0x6c);
  iVar1 = param_1 + 4;
  *(undefined1 *)(param_1 + 0x65) = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uVar2 = func_0x654a95c9();
  uStack_30 = CONCAT44(2,(int)uVar2);
  uStack_28 = 2;
  puStack_4c = *(undefined4 **)(param_1 + 0x70);
  uStack_24 = 0;
  uStack_20 = 0;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  FUN_654507f5(&uStack_3c,(int *)((ulonglong)uVar2 >> 0x20),iVar1,0,0,(undefined4 *)0x0,
               (undefined4 *)0x0,(undefined4 *)(param_1 + 0x78),0,extraout_ECX,extraout_ECX,
               (int *)&puStack_4c);
  return;
}



/* ===== 6544f3c7  FUN_6544f3c7  size=86 ===== */

bool __fastcall FUN_6544f3c7(int param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))
                    (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),5,1,0,0);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(&local_14,5);
    *(undefined4 *)(param_1 + 0x3c) = local_14;
    *(undefined4 *)(param_1 + 0x40) = local_10;
    *(undefined4 *)(param_1 + 0x38) = 0x20;
    *(undefined4 *)(param_1 + 0x44) = local_c;
  }
  return iVar1 != 0;
}



/* ===== 6544f41d  FUN_6544f41d  size=61 ===== */

void __fastcall FUN_6544f41d(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_6540c22c;
  DAT_6540c224 = param_1;
  *param_1 = &DAT_654026cc;
  if (iVar1 != 0) {
    (*DAT_654021a0)(iVar1);
    DAT_6540c22c = 0;
  }
  if (param_1[8] != 0) {
    func_0x654ac7e1(param_1[8],8);
  }
  return;
}



/* ===== 6544f45a  FUN_6544f45a  size=1829 ===== */

undefined4 __thiscall
FUN_6544f45a(void *this,int param_1,uint param_2,int param_3,uint param_4,uint param_5,int *param_6,
            undefined1 *param_7)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  undefined3 extraout_var;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piStack_4c;
  int *apiStack_48 [3];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [52];
  
  cVar1 = (**(code **)(*(int *)this + 0x1c))();
  if ((param_4 == 0x46) || (param_4 == 0x47)) {
    if ((*(int *)(param_2 + 0x1c) == 0) && (bVar3 = FUN_65450549(0), bVar3)) {
      piStack_4c = (int *)0x0;
      cVar2 = FUN_6544fda5(this);
      if (CONCAT31(extraout_var,cVar2) == 1) {
        piVar6 = (int *)0x204;
        if (*(char *)((int)this + 0x25) != '\0') {
          piVar6 = (int *)0x207;
        }
      }
      else {
        piVar6 = piStack_4c;
        if (CONCAT31(extraout_var,cVar2) == 2) {
          piVar6 = (int *)0x3;
        }
      }
      param_6[6] = param_6[6] | (uint)piVar6;
      DAT_6540c240 = DAT_6540c240 + -1;
      (*DAT_6540215c)(DAT_6540c230);
    }
  }
  else if (param_4 == 0x216) {
    *(undefined1 *)(param_2 + 0x2c) = 1;
  }
  if (*(char *)(DAT_6540c210 + 0x7e6) == '\0') {
    if ((param_4 == 0x113) && (param_5 == 0xaaaa)) {
      bVar3 = FUN_65450549(0);
      if (!bVar3) {
        return 0;
      }
      uVar5 = (**(code **)(*(int *)this + 4))();
      cVar2 = (char)uVar5;
      piStack_4c = (int *)((uint)piStack_4c & 0xffffff00);
      if (cVar2 != '\0') {
        bVar4 = FUN_6544fd93(this);
        *(byte *)(param_1 + 0x784) = bVar4 ^ 1;
        FUN_6544fe11(this);
        uVar5 = func_0x654a9eeb();
        if (*(char *)(param_1 + 0x784) != '\0') {
          uVar5 = func_0x654aa809(param_3,param_2,1);
        }
        piStack_4c = (int *)CONCAT31(piStack_4c._1_3_,bVar4);
      }
      piVar6 = piStack_4c;
      if (((cVar1 == '\0') || (cVar2 == '\0')) ||
         (uVar5 = param_2, *(char *)(param_2 + 0x2d) == '\0')) {
        piVar7 = (int *)(uVar5 & 0xffffff00);
      }
      else {
        piVar7 = (int *)CONCAT31((int3)(param_2 >> 8),1);
      }
LAB_6544f81e:
      FUN_6544ff1a(this,piVar7,piVar6);
      FUN_6544ff62(this);
      goto LAB_6544fb4a;
    }
    if (cVar1 == '\0') {
      if (param_4 == 0x14) {
        return 1;
      }
LAB_6544f704:
      if (param_4 != 0x104) goto LAB_6544f957;
      if ((param_5 == 0xd) && (((uint)param_6 & 0x20000000) != 0)) {
        bVar3 = FUN_65450549(1);
        if (bVar3) {
          uVar5 = (**(code **)(*(int *)this + 0x2c))(param_3);
          FUN_6544fcb1(this,uVar5 & 0xff);
          DAT_6540c240 = DAT_6540c240 + -1;
          (*DAT_6540215c)(DAT_6540c230);
        }
        else {
          (*DAT_6540229c)(param_3,0x400,0x44454745,1);
        }
        (**(code **)(*(int *)this + 0x30))(param_3);
        return 0;
      }
      goto LAB_6544f99d;
    }
    if (param_4 < 0xa3) {
      if (param_4 == 0xa2) goto LAB_6544f6ea;
      if (param_4 < 0x1d) {
        if (param_4 != 0x1c) {
          if ((param_4 == 3) || (param_4 == 5)) goto LAB_6544f6ea;
          if (param_4 != 6) {
            if (param_4 == 0x14) {
              return 1;
            }
            goto LAB_6544f96a;
          }
        }
        bVar3 = FUN_65450549(5);
        if (bVar3) {
          cVar1 = (**(code **)(*(int *)this + 4))();
          if (cVar1 == '\0') {
LAB_6544f62a:
            piStack_4c = (int *)((uint)piStack_4c & 0xffffff00);
          }
          else {
            piStack_4c = (int *)CONCAT31(piStack_4c._1_3_,1);
            if (*(char *)(param_2 + 0x2d) == '\0') goto LAB_6544f62a;
          }
          uVar5 = FUN_6544fd93(this);
          FUN_6544ff1a(this,piStack_4c,uVar5 & 0xff);
          DAT_6540c240 = DAT_6540c240 + -1;
          (*DAT_6540215c)(DAT_6540c230);
        }
      }
      else if (((param_4 == 0x46) || (param_4 == 0x47)) || (param_4 == 0xa1)) goto LAB_6544f6ea;
      goto LAB_6544f96a;
    }
    if (param_4 < 0x215) {
      if (param_4 == 0x214) {
        piVar6 = (int *)func_0x654aa693(apiStack_48,param_3,*(undefined4 *)(param_2 + 8),param_6,
                                        param_5);
        *param_6 = *piVar6;
        param_6[1] = piVar6[1];
        param_6[2] = piVar6[2];
        param_6[3] = piVar6[3];
        *(int *)(param_2 + 0xc) = param_6[2] - *param_6;
        *(int *)(param_2 + 0x10) = param_6[3] - param_6[1];
        return 1;
      }
      if ((((param_4 == 0xa3) || (param_4 == 0xa4)) || (param_4 == 0xa5)) || (param_4 == 0xa6))
      goto LAB_6544f6ea;
      goto LAB_6544f704;
    }
    if (((param_4 == 0x216) || (param_4 == 0x231)) || (param_4 == 0x232)) {
LAB_6544f6ea:
      uVar9 = (*DAT_65402298)(param_3,param_4,param_5,param_6);
      return uVar9;
    }
LAB_6544f9ec:
    if ((((param_4 == 0x207) || (param_4 == 0x208)) || (param_4 == 0x20a)) ||
       ((param_4 == 0x20b || (param_4 == 0x20c)))) {
LAB_6544fa11:
      if (*(char *)(param_2 + 0x43) != '\0') {
        return 0;
      }
      bVar3 = FUN_65450549(0);
      if (bVar3) {
        *(undefined1 *)(param_2 + 0x43) = 1;
        cVar1 = (**(code **)(*(int *)this + 0x50))(auStack_38);
        if (cVar1 != '\0') {
          func_0x654aac08(param_2,auStack_3c,(int)(short)param_6,(int)(short)((uint)param_6 >> 0x10)
                          ,&piStack_4c,*(char *)((int)this + 0x24) == '\0');
          param_6 = (int *)CONCAT22(apiStack_48[0]._0_2_,piStack_4c._0_2_);
        }
        uVar9 = DAT_6540c230;
        DAT_6540c240 = DAT_6540c240 + -1;
        *(undefined1 *)(param_2 + 0x43) = 0;
        (*DAT_6540215c)(uVar9);
      }
    }
    if (param_4 != 0x401) {
      if ((param_4 == 0x404) && ((param_5 & 0xffffff00) == 0x44454700)) {
        bVar3 = FUN_65450549(0);
        if (!bVar3) {
          return 0;
        }
        (**(code **)(*(int *)this + 0x4c))();
        goto LAB_6544fb4a;
      }
      goto LAB_6544f99d;
    }
    if (param_5 != 0x44454745) goto LAB_6544f99d;
    bVar3 = FUN_65450549(0);
    if (bVar3) {
      FUN_6544fe63(this,param_6);
      goto LAB_6544fb4a;
    }
    uVar9 = 0x401;
LAB_6544fadd:
    (*DAT_6540229c)(param_3,uVar9,0x44454745,param_6);
  }
  else {
    if (param_4 == 6) {
LAB_6544f831:
      if ((cVar1 != '\0') && (bVar3 = FUN_65450549(5), bVar3)) {
        if (param_5 == 0) {
          if (param_4 == 0x1c) {
            piVar7 = (int *)(*DAT_65402294)(param_3);
            piVar6 = param_6;
            if (piVar7 != param_6) {
LAB_6544f8dc:
              cVar1 = (**(code **)(*(int *)this + 0x20))(piVar6);
              if (cVar1 == '\0') {
                (*DAT_654022b8)(param_3,0x405,0x44454745,0x44454745);
              }
              else {
                DAT_6540c224 = (void *)0x0;
                (*DAT_654022a4)(param_3,7);
                if (DAT_6540c224 != this) {
                  (**(code **)(*(int *)this + 0x28))(param_3);
                  FUN_6544ff1a(this,0,0);
                  cVar1 = FUN_6544fd93(this);
                  if (cVar1 != '\0') {
                    FUN_6544fcb1(this,0);
                  }
                }
              }
            }
          }
          else {
            (*DAT_65402294)(param_6,0);
            iVar8 = (*DAT_654022f4)(param_6,4);
            if ((iVar8 == param_3) &&
               (piVar6 = apiStack_48[0], (*(byte *)(DAT_6540c210 + 0x82a) & 1) == 0))
            goto LAB_6544f8dc;
          }
        }
        else if ((*(char *)(param_2 + 0x44) == '\0') && (*(char *)(param_2 + 0x2d) == '\0')) {
          *(undefined1 *)(param_2 + 0x44) = 1;
          (**(code **)(*(int *)this + 0x24))(param_3);
          uVar5 = FUN_6544fd93(this);
          FUN_6544ff1a(this,1,uVar5 & 0xff);
          *(undefined1 *)(param_2 + 0x44) = 0;
        }
        DAT_6540c240 = DAT_6540c240 + -1;
        (*DAT_6540215c)(DAT_6540c230);
      }
    }
    else {
      if (param_4 == 0x14) {
        return 1;
      }
      if (param_4 == 0x1c) goto LAB_6544f831;
      if (param_4 == 0x113) {
        if (param_5 != 0xaaaa) goto LAB_6544f99d;
        bVar3 = FUN_65450549(0);
        if (!bVar3) {
          return 0;
        }
        if (cVar1 == '\0') goto LAB_6544fb4a;
        cVar1 = (**(code **)(*(int *)this + 4))();
        if (cVar1 == '\0') {
LAB_6544f7e0:
          piStack_4c = (int *)((uint)piStack_4c & 0xffffff00);
        }
        else {
          piStack_4c = (int *)CONCAT31(piStack_4c._1_3_,1);
          if (*(char *)(param_2 + 0x2d) == '\0') goto LAB_6544f7e0;
        }
        cVar1 = FUN_6544fd93(this);
        apiStack_48[0] = (int *)CONCAT31(apiStack_48[0]._1_3_,cVar1);
        piVar7 = piStack_4c;
        piVar6 = apiStack_48[0];
        if ((((char)piStack_4c != '\0') && (cVar1 == '\0')) && (*(char *)(param_1 + 0x788) != '\0'))
        {
          func_0x654aa90c(param_3,param_2,0,0,1);
          piVar7 = piStack_4c;
          piVar6 = apiStack_48[0];
        }
        goto LAB_6544f81e;
      }
    }
LAB_6544f957:
    if (0x205 < param_4) goto LAB_6544f9ec;
    if (param_4 == 0x205) goto LAB_6544fa11;
LAB_6544f96a:
    if (param_4 != 0x20) {
      if (param_4 == 0x200) {
        if (*(char *)(param_2 + 0x45) != '\0') {
          return 0;
        }
      }
      else if (((param_4 != 0x201) && (param_4 != 0x202)) && (param_4 != 0x204)) goto LAB_6544f99d;
      goto LAB_6544fa11;
    }
    if (*(char *)(param_2 + 0x45) == '\0') {
      uVar9 = FUN_654503b4(this,param_2,param_3,0x20,param_5,param_6);
      return uVar9;
    }
LAB_6544f99d:
    if (param_4 == 0x405) {
      if ((param_5 & 0xffffff00) == 0x44454700) {
        (*DAT_654022c4)(param_3);
        return 0;
      }
    }
    else if ((param_4 == 0x400) && ((param_5 & 0xffffff00) == 0x44454700)) {
      bVar3 = FUN_65450549(1);
      if (bVar3) {
        FUN_6544fcb1(this,(uint)(param_6 != (int *)0x0));
LAB_6544fb4a:
        DAT_6540c240 = DAT_6540c240 + -1;
        (*DAT_6540215c)(DAT_6540c230);
        return 0;
      }
      uVar9 = 0x400;
      goto LAB_6544fadd;
    }
    *param_7 = 1;
  }
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x65402294) is written */
                    /* WARNING: Read-only address (ram,0x65402298) is written */
                    /* WARNING: Read-only address (ram,0x6540229c) is written */
                    /* WARNING: Read-only address (ram,0x654022a4) is written */
                    /* WARNING: Read-only address (ram,0x654022b8) is written */
                    /* WARNING: Read-only address (ram,0x654022c4) is written */
                    /* WARNING: Read-only address (ram,0x654022f4) is written */
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x65402294) is written */
                    /* WARNING: Read-only address (ram,0x65402298) is written */
                    /* WARNING: Read-only address (ram,0x6540229c) is written */
                    /* WARNING: Read-only address (ram,0x654022a4) is written */
                    /* WARNING: Read-only address (ram,0x654022b8) is written */
                    /* WARNING: Read-only address (ram,0x654022c4) is written */
                    /* WARNING: Read-only address (ram,0x654022f4) is written */
  return 0;
}



/* ===== 6544fb7f  FUN_6544fb7f  size=163 ===== */

undefined4 FUN_6544fb7f(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    (*DAT_654022a8)(param_1,0xffffffeb,*param_4);
    return 0;
  }
  iVar1 = (*DAT_654022ac)(param_1,0xffffffeb);
  if (iVar1 != 0) {
    if (param_2 < 0x104) {
      if ((((param_2 == 0x103) || ((param_2 == 0x32 || (param_2 == 0x33)))) || (param_2 == 0x100))
         || ((param_2 == 0x101 || (param_2 == 0x102)))) {
LAB_6544fbf9:
        uVar2 = (*DAT_654022bc)(*(undefined4 *)(iVar1 + 0x14),param_2,param_3,param_4);
        return uVar2;
      }
    }
    else if ((((param_2 == 0x104) || (param_2 == 0x105)) || (param_2 == 0x107)) ||
            ((param_2 == 0x109 || (param_2 == 0x312)))) goto LAB_6544fbf9;
  }
  uVar2 = (*DAT_654022b4)(param_1,param_2,param_3,param_4);
                    /* WARNING: Read-only address (ram,0x654022a8) is written */
                    /* WARNING: Read-only address (ram,0x654022ac) is written */
                    /* WARNING: Read-only address (ram,0x654022b4) is written */
                    /* WARNING: Read-only address (ram,0x654022bc) is written */
  return uVar2;
}



/* ===== 6544fc94  FUN_6544fc94  size=29 ===== */

void __thiscall FUN_6544fc94(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))();
  if (iVar1 != 0) {
    (*DAT_654022c8)(iVar1,param_1,param_2);
  }
  return;
}



/* ===== 6544fcb1  FUN_6544fcb1  size=226 ===== */

void __thiscall FUN_6544fcb1(void *this,undefined4 param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  iVar4 = (**(code **)(*(int *)this + 0x14))();
  iVar5 = (**(code **)(*(int *)this + 0x10))();
  iVar1 = DAT_6540c210;
  piVar6 = (int *)(&DAT_6540c2b0)[iVar5 * 0x8a];
  if ((iVar4 != 0) && (piVar6 != (int *)0x0)) {
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar6 + 0x68))(iVar4,*(undefined4 *)(DAT_6540c210 + 0x76c));
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x30))(iVar4,0,0,4,2,2,0,0,0);
    if (piVar6 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar6 + 0x14))();
      if (cVar2 == '\0') {
        FUN_65450093(this);
      }
      cVar3 = (**(code **)(*piVar6 + 0x20))();
      if (cVar3 != '\0') {
        (**(code **)(*piVar6 + 0x24))();
        cVar3 = (**(code **)(*piVar6 + 0x14))();
        param_1 = CONCAT31(param_1._1_3_,cVar3);
        *(bool *)(iVar1 + 0x784) = cVar3 == '\0';
        uVar7 = (**(code **)(*(int *)this + 0x18))();
        FUN_6544ff1a(this,uVar7 & 0xff,param_1);
        func_0x654a9eeb();
      }
      (**(code **)(*piVar6 + 0x10))();
      if (cVar2 == '\0') {
        FUN_654500bf(this);
      }
    }
  }
  return;
}



/* ===== 6544fd93  FUN_6544fd93  size=18 ===== */

void __fastcall FUN_6544fd93(int *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_6544fda5(param_1);
  *(bool *)((int)param_1 + 0x27) = CONCAT31(extraout_var,cVar1) != 0;
  return;
}



/* ===== 6544fda5  FUN_6544fda5  size=108 ===== */

char __fastcall FUN_6544fda5(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  cVar2 = '\0';
  iVar3 = (**(code **)(*param_1 + 0x14))();
  iVar4 = (**(code **)(*param_1 + 0x10))();
  if ((iVar3 != 0) && ((int *)(&DAT_6540c2b0)[iVar4 * 0x8a] != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*(int *)(&DAT_6540c2b0)[iVar4 * 0x8a] + 0x30))
                              (iVar3,0,0,4,2,2,0,0,0);
    if (piVar5 == (int *)0x0) {
      cVar2 = '\x01';
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x14))();
      if (cVar1 != '\0') {
        cVar2 = (**(code **)(*piVar5 + 0x18))();
        cVar2 = (cVar2 != '\0') + '\x01';
      }
      (**(code **)(*piVar5 + 0x10))();
    }
  }
  return cVar2;
}



/* ===== 6544fe11  FUN_6544fe11  size=82 ===== */

void __fastcall FUN_6544fe11(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x14))();
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if ((iVar1 != 0) && ((int *)(&DAT_6540c2b0)[iVar2 * 0x8a] != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*(int *)(&DAT_6540c2b0)[iVar2 * 0x8a] + 0x30))
                              (iVar1,0,0,4,2,2,0,0,0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1c))();
                    /* WARNING: Could not recover jumptable at 0x6544fe5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x10))();
      return;
    }
  }
  return;
}



/* ===== 6544fe63  FUN_6544fe63  size=183 ===== */

void __thiscall FUN_6544fe63(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  iVar2 = DAT_6540c210;
  iVar5 = (**(code **)(*(int *)this + 0x10))();
  piVar1 = (int *)(&DAT_6540c2b0)[iVar5 * 0x8a];
  if ((*(char *)(iVar2 + 0x7e6) == '\0') &&
     (bVar4 = FUN_6544fd93(this), *(byte *)(iVar2 + 0x56c) != (bVar4 ^ 1))) {
    FUN_6544fcb1(this,1);
  }
  if (*(int *)(iVar2 + 0x76c) != *(int *)(iVar2 + 0x554)) {
    *(int *)((int)this + 8) = *(int *)(iVar2 + 0x554);
  }
  (**(code **)(*piVar1 + 0x10))(iVar2 + 0x54c,param_1);
  iVar3 = DAT_6540c210;
  *(uint *)((int)this + 0xc) = *(uint *)(DAT_6540c210 + 0x826) >> 2 & 1;
  *(uint *)((int)this + 0x10) = *(uint *)(iVar3 + 0x82a) & 1;
  FUN_6544ed0c(iVar5,*(undefined4 *)(&DAT_6540c448 + iVar5 * 0x228),
               *(undefined4 *)(&DAT_6540c44c + iVar5 * 0x228));
  (**(code **)(*(int *)this + 0x34))();
  *(undefined1 *)(iVar2 + 0x759) = 0;
  return;
}



/* ===== 6544ff1a  FUN_6544ff1a  size=72 ===== */

void __thiscall FUN_6544ff1a(void *this,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_34 [48];
  
  uVar2 = (**(code **)(*(int *)this + 0x14))();
  cVar1 = (**(code **)(*(int *)this + 0x50))(local_34);
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)this + 0x10))(param_2,param_1);
    func_0x654aaaa1(uVar2,local_34,uVar3);
  }
  return;
}



/* ===== 6544ff62  FUN_6544ff62  size=93 ===== */

void __fastcall FUN_6544ff62(int *param_1)

{
  char extraout_AL;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x38))();
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x3c))();
    if ((extraout_AL == '\0') && (cVar1 = FUN_6545011c(), cVar1 != '\0')) {
      iVar2 = (*DAT_654022a0)();
      iVar3 = FUN_6545038e();
      if (iVar2 != iVar3) {
        if (param_1[6] != -1) {
          iVar2 = param_1[6];
        }
        (**(code **)(*param_1 + 0x40))(iVar2);
        FUN_65450530();
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    (**(code **)(*param_1 + 0x44))(uVar4);
                    /* WARNING: Read-only address (ram,0x654022a0) is written */
    return;
  }
  return;
}



/* ===== 6544ffbf  FUN_6544ffbf  size=83 ===== */

void FUN_6544ffbf(void)

{
  int iVar1;
  undefined4 local_2c;
  undefined *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined *local_8;
  
  iVar1 = DAT_6540c228 + 1;
  if (DAT_6540c228 == 0) {
    local_1c = DAT_6540c250;
    local_2c = 0x20;
    local_28 = &DAT_653a3f7f;
    local_24 = DAT_6540c228;
    local_20 = DAT_6540c228;
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    local_8 = &DAT_654026bc;
    DAT_6540c228 = DAT_6540c228 + 1;
    DAT_6540c220 = (*DAT_654022b0)(&local_2c);
    iVar1 = DAT_6540c228;
  }
  DAT_6540c228 = iVar1;
  return;
}



