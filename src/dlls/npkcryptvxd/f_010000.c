/* ===== 10000  entry  size=911 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00010013) overlaps instruction at (ram,0x00010012)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x0001009c) */
/* WARNING: Removing unreachable block (ram,0x00010087) */
/* WARNING: Removing unreachable block (ram,0x0001007a) */
/* WARNING: Removing unreachable block (ram,0x0001008c) */
/* WARNING: Removing unreachable block (ram,0x00010293) */
/* WARNING: Removing unreachable block (ram,0x00010290) */
/* WARNING: Removing unreachable block (ram,0x000102ae) */

void entry(void)

{
  byte *pbVar1;
  char *pcVar2;
  uint *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  code *pcVar6;
  byte bVar8;
  uint uVar7;
  int in_CX;
  byte bVar9;
  undefined2 uVar10;
  int in_BX;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  int unaff_BP;
  uint *unaff_SI;
  uint *puVar14;
  undefined2 *puVar15;
  undefined2 *in_EDI;
  undefined2 unaff_ES;
  undefined4 uVar16;
  
                    /* WARNING: Read-only address (ram,0x000100b6) is written */
  uRam000100b6 = 0x1000;
  puVar11 = (undefined1 *)0xb8;
  pcVar6 = (code *)swi(0x21);
  (*pcVar6)();
  pcVar6 = (code *)swi(0x21);
  uVar16 = (*pcVar6)();
  uVar10 = (undefined2)((ulong)uVar16 >> 0x10);
  uVar7 = (uint)uVar16;
  *(undefined1 **)(puVar11 + -2) = puVar11;
  puVar12 = puVar11 + -4;
  *(undefined2 *)(puVar11 + -4) = 0x7369;
  pbVar1 = (byte *)((int)unaff_SI + in_BX + 0x72);
  *pbVar1 = *pbVar1 & (byte)((ulong)uVar16 >> 0x18);
  do {
    out(*unaff_SI,uVar10);
    bVar8 = (byte)(uVar7 >> 8);
    puVar15 = (undefined2 *)in_EDI;
    puVar4 = puVar15 + 1;
    in_EDI = (undefined2 *)ZEXT24(puVar4);
    uVar5 = in(uVar10);
    *puVar15 = uVar5;
    pbVar1 = (byte *)((int)puVar4 + unaff_BP + 0x61);
    *pbVar1 = *pbVar1 & bVar8;
    out((char)unaff_SI[1],uVar10);
    out(*(undefined1 *)((int)unaff_SI + 3),uVar10);
    puVar14 = unaff_SI + 3;
    out(unaff_SI[2],uVar10);
    if (*pbVar1 == 0) {
      if (in_CX == 1) {
code_r0x00010044:
        *puVar14 = *puVar14 & uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      puVar3 = puVar14;
      puVar14 = (uint *)((int)unaff_SI + 7);
      out((char)*puVar3,uVar10);
      pbVar1 = (byte *)((int)puVar4 + in_BX + 0x6e);
      bVar9 = (byte)((uint)in_CX >> 8);
      *pbVar1 = *pbVar1 & bVar9;
      *(byte *)(unaff_SI + 0x2b) = (byte)unaff_SI[0x2b] & (byte)uVar7;
      piVar13 = (int *)(puVar12 + -2);
      puVar12 = puVar12 + -2;
      *piVar13 = in_BX;
      *(byte *)((int)puVar15 + 0x71) = *(byte *)((int)puVar15 + 0x71) & bVar9;
      uVar7 = (uint)(bVar8 | 10) << 8;
      *(undefined1 *)(in_BX + (int)puVar14) = *(undefined1 *)(in_BX + (int)puVar14);
      *(undefined1 *)(in_BX + (int)puVar14) = *(undefined1 *)(in_BX + (int)puVar14);
      pcVar2 = (char *)(in_BX + (int)puVar14);
      *pcVar2 = *pcVar2;
      if (in_CX == 1 || *pcVar2 != '\0') goto code_r0x00010044;
    }
    in_CX = in_CX + -1;
    unaff_SI = puVar14;
  } while( true );
}



