/* ===== 10072000  FUN_10072000  size=30 ===== */

void FUN_10072000(void)

{
  return;
}



/* ===== 1007201e  FUN_1007201e  size=26 ===== */

void __fastcall FUN_1007201e(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000038;
  undefined4 uStack0000003c;
  undefined4 *puStack00000050;
  undefined1 *puStack00000054;
  uint uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000038 = FUN_1000a26b;
  uStack0000003c = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000064;
  pcStack00000038 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000054 = &stack0x00000068;
  cVar2 = cVar2 + -1;
  uStack00000060 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000050 = puVar6;
  uStack00000058 = uVar5;
  uStack0000005c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000068 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000004c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1007206a  FUN_1007206a  size=15 ===== */

void FUN_1007206a(void)

{
  FUN_10072337();
  return;
}



/* ===== 100720a5  FUN_100720a5  size=27 ===== */

void __fastcall FUN_100720a5(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  ushort unaff_BP;
  undefined1 *unaff_ESI;
  undefined2 uStack00000008;
  undefined1 uStack0000000c;
  undefined1 *puStack00000040;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  
  uStack0000000c = (undefined1)param_2;
  uStack00000008 = (undefined2)param_1;
  puStack00000040 = &stack0x00000054;
  cVar2 = (char)in_EAX + -1;
  uStack0000004c =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000050 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << (unaff_BP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000048 = param_2;
  if ((POPCOUNT((uint)&stack0x00000054 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000038);
  uStack00000050 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1007212e  FUN_1007212e  size=41 ===== */

void __fastcall FUN_1007212e(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  uint in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 in_EDX;
  uint unaff_EBX;
  uint *unaff_EBP;
  undefined1 *unaff_ESI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  unaff_EBP[1] = in_EAX;
  *unaff_EBP = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
               (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  cVar2 = (char)in_EAX + -1;
  uStack00000004 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000008 = CONCAT31((int3)(in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  if ((POPCOUNT((uint)&stack0x0000000c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),in_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xfffffff0);
  uStack00000008 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),in_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072190  thunk_FUN_100726fc  size=5 ===== */

void __fastcall thunk_FUN_100726fc(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  uint *unaff_EBP;
  undefined1 *unaff_ESI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 *puStack00000030;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  
  *unaff_EBP = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
               (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  puStack00000030 = &stack0x00000044;
  cVar2 = (char)in_EAX + -1;
  uStack0000003c =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000040 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000038 = param_2;
  if ((POPCOUNT((uint)&stack0x00000044 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000028);
  uStack00000040 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100721b9  FUN_100721b9  size=8 ===== */

void __fastcall FUN_100721b9(char param_1,undefined4 param_2)

{
  FUN_100729de(param_1,param_2);
  return;
}



/* ===== 100721c1  FUN_100721c1  size=9 ===== */

void __fastcall FUN_100721c1(undefined4 param_1,undefined2 param_2)

{
  int unaff_EBP;
  
  *(undefined2 *)(unaff_EBP + 4) = param_2;
  FUN_10072bd5();
  return;
}



/* ===== 100721ca  FUN_100721ca  size=10 ===== */

void FUN_100721ca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  char extraout_CL;
  char extraout_CL_00;
  ushort uVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar4;
  uint unaff_EBX;
  int unaff_EBP;
  
  FUN_100730fc();
  FUN_10072f8b(extraout_CL,extraout_EDX_00);
  FUN_1000aefc(extraout_ECX_00,extraout_EDX_01);
  uVar4 = unaff_EBX & 0xff;
  FUN_1007305b();
  *(undefined4 *)CONCAT22((short)((uint)(unaff_EBP + 2) >> 0x10),(short)extraout_CL_00) = param_3;
  iVar3 = 0x1f;
  if (uVar4 != 0) {
    for (; uVar4 >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  iVar3 = uVar4 * 4 + 0x258367b5;
  uVar2 = (ushort)iVar3 ^ 1 << ((short)extraout_CL_00 & 0xfU);
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  if (POPCOUNT((uint)&stack0x00000010 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2 << 1),extraout_EDX);
    return;
  }
  iVar3 = (iVar3 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xfffffff4);
  FUN_1007251c(CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(0xe7,(char)iVar3)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100721d4  FUN_100721d4  size=16 ===== */

void FUN_100721d4(void)

{
  code *pcVar1;
  char cVar2;
  char in_CL;
  char extraout_CL;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 in_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 uStack00000008;
  undefined4 *puStack0000001c;
  undefined1 *puStack00000020;
  uint uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  
  FUN_10072f8b(in_CL,in_EDX);
  FUN_1000aefc(extraout_ECX_00,extraout_EDX_00);
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)(unaff_EBP + 2) >> 0x10),(short)extraout_CL);
  uStack00000008 = extraout_EDX_01;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000030;
  puStack00000020 = &stack0x00000034;
  cVar2 = cVar2 + -1;
  uStack0000002c = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)extraout_CL & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack0000001c = puVar6;
  uStack00000024 = uVar5;
  uStack00000028 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000034 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000018);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100721e4  FUN_100721e4  size=15 ===== */

void FUN_100721e4(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  *unaff_EBP = in_EAX;
  FUN_100721ca(in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



/* ===== 100721f3  FUN_100721f3  size=89 ===== */

void __fastcall FUN_100721f3(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  short sVar2;
  code *pcVar3;
  byte bVar4;
  byte in_AL;
  ushort uVar5;
  int iVar6;
  int extraout_ECX;
  byte bVar7;
  byte bVar8;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_4;
  uint uVar9;
  
  sVar2 = 0xf;
  if ((ushort)unaff_EBX != 0) {
    for (; (ushort)((ushort)unaff_EBX >> sVar2) == 0; sVar2 = sVar2 + -1) {
    }
  }
  bVar8 = (byte)unaff_EBX ^ ((byte)-(in_AL >> 4 | in_AL << 4) >> 4 | (in_AL >> 4) * -0x10);
  uVar9 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar8);
  bVar4 = (byte)param_1 & 7;
  bVar7 = (byte)((ushort)sVar2 >> 8);
  bVar7 = bVar7 >> bVar4 | bVar7 << 8 - bVar4;
  bVar4 = ((param_1 & 0x1f) != 0) * ((short)((ushort)bVar7 << 8) < 0);
  uStack_4 = (uint)(in_NT & 1) * 0x4000 |
             (uint)(byte)((((byte)param_1 & 0x1f) == 1) * (bVar4 ^ (char)(bVar7 << 1) < '\0')) *
             0x800 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((char)bVar8 < '\0') * 0x80 | (uint)(bVar8 == 0) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar8) & 1U) == 0) * 4 | (uint)bVar4 |
             (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
             (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  thunk_FUN_10073114(param_1,CONCAT22((short)((uint)param_2 >> 0x10),*(undefined2 *)unaff_EBP));
  uVar1 = unaff_EBP[1];
  *(undefined4 *)*unaff_EBP = uVar1;
  iVar6 = 0x1f;
  if (uVar9 != 0) {
    for (; uVar9 >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  iVar6 = uVar9 * 4 + 0x258367b5;
  uVar5 = (ushort)iVar6 ^ 1 << ((short)unaff_EBP + 8U & 0xf);
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),uVar5);
  if ((POPCOUNT((uint)&uStack_4 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar6 >> 8),(char)uVar5 << 1),uVar1);
    return;
  }
  iVar6 = (iVar6 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe0);
  FUN_1007251c(CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(0xe7,(char)iVar6)),uVar1);
  if (extraout_ECX == 1) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}



/* ===== 10072258  FUN_10072258  size=48 ===== */

void FUN_10072258(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10073a8f();
  FUN_10073865();
  FUN_100721ca(param_3,param_4,param_5);
  return;
}



/* ===== 100722b3  FUN_100722b3  size=22 ===== */

void FUN_100722b3(void)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 uStack00000008;
  code *pcStack00000024;
  undefined4 uStack00000028;
  undefined4 *puStack0000003c;
  undefined1 *puStack00000040;
  uint uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  
  FUN_10072e63();
  uStack00000008 = (undefined1)extraout_EDX_00;
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL);
  pcStack00000024 = FUN_1000a26b;
  uStack00000028 = extraout_EDX_00;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000050;
  pcStack00000024 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000040 = &stack0x00000054;
  cVar2 = cVar2 + -1;
  uStack0000004c = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)extraout_CL & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack0000003c = puVar6;
  uStack00000044 = uVar5;
  uStack00000048 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000054 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000038);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100722c9  FUN_100722c9  size=56 ===== */

void __thiscall FUN_100722c9(void *this)

{
  undefined4 *unaff_EBP;
  int unaff_retaddr;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  FUN_100726be(this,(byte *)(unaff_retaddr + 1));
  *unaff_EBP = in_stack_00000014;
  FUN_100721ca(in_stack_0000001c,in_stack_00000020,in_stack_00000024);
  return;
}



/* ===== 10072337  FUN_10072337  size=25 ===== */

void FUN_10072337(void)

{
  FUN_10073c1a();
  return;
}



/* ===== 10072350  FUN_10072350  size=10 ===== */

void __fastcall FUN_10072350(char param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  
  FUN_100728f8(param_1,param_2);
  FUN_10073d14(extraout_ECX);
  return;
}



/* ===== 1007235a  FUN_1007235a  size=21 ===== */

void FUN_1007235a(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_10072eef();
  FUN_10072e52(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 100723f7  FUN_100723f7  size=38 ===== */

void FUN_100723f7(void)

{
  undefined2 in_AX;
  int unaff_EBP;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  *(undefined2 *)(unaff_EBP + -2) = in_AX;
  FUN_100721ca(in_stack_00000034,in_stack_00000038,in_stack_0000003c);
  return;
}



/* ===== 10072475  FUN_10072475  size=18 ===== */

void __fastcall FUN_10072475(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000008;
  undefined4 uStack0000000c;
  undefined4 *puStack00000020;
  undefined1 *puStack00000024;
  uint uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000008 = FUN_1000a26b;
  uStack0000000c = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000034;
  pcStack00000008 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000024 = &stack0x00000038;
  cVar2 = cVar2 + -1;
  uStack00000030 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000020 = puVar6;
  uStack00000028 = uVar5;
  uStack0000002c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000038 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000001c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100724e4  FUN_100724e4  size=13 ===== */

void __fastcall FUN_100724e4(char param_1,undefined4 param_2)

{
  FUN_10072948(param_1,param_2);
  return;
}



/* ===== 100724f1  FUN_100724f1  size=38 ===== */

void __fastcall
FUN_100724f1(uint param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined2 in_AX;
  undefined4 extraout_ECX;
  undefined2 uVar1;
  undefined4 extraout_EDX;
  int unaff_EBP;
  bool in_CF;
  bool in_ZF;
  
  uVar1 = (undefined2)(CONCAT22(param_2,in_AX) % (param_1 & 0xffff));
  if (in_CF || in_ZF) {
    *(undefined2 *)(unaff_EBP + 4) = uVar1;
    FUN_1000b05c();
    FUN_10073150(extraout_ECX,extraout_EDX);
    FUN_10072742();
    return;
  }
  FUN_10073c92(param_1,uVar1,param_5,param_6,param_7);
  return;
}



/* ===== 10072512  FUN_10072512  size=10 ===== */

void FUN_10072512(void)

{
  undefined1 uStack00000004;
  
  uStack00000004 = 0x4f;
  FUN_10072742();
  return;
}



/* ===== 1007251c  FUN_1007251c  size=71 ===== */

void __fastcall FUN_1007251c(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  ushort extraout_DX;
  uint unaff_EBP;
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte in_AF;
  byte bVar4;
  byte bVar5;
  byte in_TF;
  byte in_IF;
  byte bVar6;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000004;
  
  FUN_1000b16d();
  bVar2 = unaff_EBP < 4;
  bVar6 = SBORROW4(unaff_EBP,4);
  uVar1 = unaff_EBP - 4;
  bVar5 = (int)uVar1 < 0;
  bVar4 = uVar1 == 0;
  bVar3 = (POPCOUNT(uVar1 & 0xff) & 1U) == 0;
  FUN_10072512();
  uStack00000004 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar6 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar5 & 1) * 0x80 | (uint)(bVar4 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar3 & 1) * 4 | (uint)(bVar2 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_1000b456();
  FUN_1000b37d(extraout_ECX,extraout_DX);
  return;
}



/* ===== 10072563  FUN_10072563  size=32 ===== */

void __fastcall FUN_10072563(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000014;
  undefined4 uStack00000018;
  undefined4 *puStack0000002c;
  undefined1 *puStack00000030;
  uint uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000014 = FUN_1000a26b;
  uStack00000018 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000040;
  pcStack00000014 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000030 = &stack0x00000044;
  cVar2 = cVar2 + -1;
  uStack0000003c = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack0000002c = puVar6;
  uStack00000034 = uVar5;
  uStack00000038 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000044 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000028);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100725ab  FUN_100725ab  size=17 ===== */

void __fastcall FUN_100725ab(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000020;
  undefined4 uStack00000024;
  undefined4 *puStack00000038;
  undefined1 *puStack0000003c;
  uint uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000020 = FUN_1000a26b;
  uStack00000024 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_0000004c;
  pcStack00000020 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack0000003c = &stack0x00000050;
  cVar2 = cVar2 + -1;
  uStack00000048 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000038 = puVar6;
  uStack00000040 = uVar5;
  uStack00000044 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000050 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000034);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100725c7  FUN_100725c7  size=10 ===== */

void FUN_100725c7(void)

{
  undefined4 extraout_ECX;
  ushort uVar1;
  undefined4 *unaff_EBP;
  undefined6 uVar2;
  undefined1 uStack00000004;
  undefined1 *puStack0000002c;
  char *pcStack00000034;
  undefined4 uStack0000003c;
  
  uStack00000004 = 0xbf;
  FUN_1000b39f();
  uVar2 = FUN_10072000();
  uVar1 = (ushort)((uint6)uVar2 >> 0x20);
  puStack0000002c = &stack0x00000040;
  uStack0000003c =
       CONCAT31((int3)((uint6)uVar2 >> 8),((char)uVar2 - ((uVar1 >> (uVar1 & 0xf) & 1) != 0)) + -0xc
               );
  pcStack00000034 = (char *)*unaff_EBP;
  FUN_10073b4f(extraout_ECX,pcStack00000034);
  return;
}



/* ===== 100725d1  FUN_100725d1  size=33 ===== */

void FUN_100725d1(void)

{
  undefined4 extraout_ECX;
  ushort uVar1;
  undefined4 *unaff_EBP;
  undefined6 uVar2;
  undefined1 *puStack0000002c;
  char *pcStack00000034;
  undefined4 uStack0000003c;
  
  uVar2 = FUN_10072000();
  uVar1 = (ushort)((uint6)uVar2 >> 0x20);
  puStack0000002c = &stack0x00000040;
  uStack0000003c =
       CONCAT31((int3)((uint6)uVar2 >> 8),((char)uVar2 - ((uVar1 >> (uVar1 & 0xf) & 1) != 0)) + -0xc
               );
  pcStack00000034 = (char *)*unaff_EBP;
  FUN_10073b4f(extraout_ECX,pcStack00000034);
  return;
}



/* ===== 100725f2  FUN_100725f2  size=15 ===== */

void __fastcall FUN_100725f2(void *param_1)

{
  char extraout_CL;
  undefined4 extraout_EDX;
  
  FUN_100729f5(param_1);
  FUN_1007362f();
  FUN_10072996(extraout_CL,extraout_EDX);
  return;
}



/* ===== 10072601  FUN_10072601  size=21 ===== */

void __fastcall FUN_10072601(char param_1,undefined4 param_2)

{
  FUN_10072996(param_1,param_2);
  return;
}



/* ===== 10072644  FUN_10072644  size=14 ===== */

void FUN_10072644(void)

{
  FUN_1000b395();
  return;
}



/* ===== 10072666  FUN_10072666  size=14 ===== */

void FUN_10072666(void)

{
  undefined4 in_EAX;
  undefined4 in_ECX;
  undefined4 in_EDX;
  int unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack0000002c;
  
  *(undefined4 *)(unaff_EBP + 8) = in_EAX;
  uStack0000002c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_1000b13b(in_ECX,in_EDX);
  return;
}



/* ===== 10072674  FUN_10072674  size=18 ===== */

void __fastcall FUN_10072674(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  *unaff_EBP = in_EAX;
  cVar2 = (char)in_EAX + -1;
  uStack0000000c =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000010 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000008 = param_2;
  if ((POPCOUNT((uint)&stack0x00000014 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xfffffff8);
  uStack00000010 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072698  FUN_10072698  size=38 ===== */

void FUN_10072698(void)

{
  undefined2 in_AX;
  uint *unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  *(undefined2 *)((int)unaff_EBP + 6) = in_AX;
  uStack0000002c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *unaff_EBP = uStack0000002c;
  FUN_100721ca(in_stack_00000034,in_stack_00000038,in_stack_0000003c);
  return;
}



/* ===== 100726be  FUN_100726be  size=19 ===== */

void __fastcall FUN_100726be(undefined4 param_1,byte *param_2)

{
  undefined4 extraout_ECX;
  int *unaff_EBP;
  undefined8 uVar1;
  undefined1 *puStack00000034;
  undefined4 uStack0000003c;
  undefined4 uStack00000044;
  
  *unaff_EBP = *unaff_EBP + -1;
  uVar1 = FUN_10073a7a(param_1,param_2);
  uStack0000003c = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack00000044 = (undefined4)uVar1;
  puStack00000034 = &stack0x00000048;
  thunk_FUN_1000a14a(extraout_ECX,uStack0000003c);
  return;
}



/* ===== 100726d1  FUN_100726d1  size=10 ===== */

void FUN_100726d1(void)

{
  undefined2 uVar1;
  char extraout_CL;
  undefined2 *unaff_EBP;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  
  FUN_100731df();
  if ((bool)in_ZF || in_OF != in_SF) {
    uVar1 = FUN_1000b1b5(extraout_CL);
    *unaff_EBP = uVar1;
    FUN_100721ca(in_stack_00000020,in_stack_00000024,in_stack_00000028);
    return;
  }
  FUN_100738cd(extraout_CL);
  return;
}



/* ===== 100726db  FUN_100726db  size=49 ===== */

void __thiscall FUN_100726db(void *this)

{
  undefined2 uVar1;
  undefined4 unaff_EBX;
  undefined2 *unaff_EBP;
  bool in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  void *pvStack00000008;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  if (in_ZF || in_OF != in_SF) {
    pvStack00000008 = (void *)0x100726eb;
    uVar1 = FUN_1000b1b5((char)this);
    *unaff_EBP = uVar1;
    pvStack00000008 =
         (void *)CONCAT31((uint3)(in_NT & 1) * 0x40 | (uint3)(in_OF & 1) * 8 |
                          (uint3)(in_IF & 1) * 2 | (uint3)(in_TF & 1) | (uint3)(in_ID & 1) * 0x2000
                          | (uint3)(in_VIP & 1) * 0x1000 | (uint3)(in_VIF & 1) * 0x800 |
                          (uint3)(in_AC & 1) * 0x400,(char)((uint)unaff_EBX >> 8));
    FUN_100721ca(in_stack_00000040,in_stack_00000044,in_stack_00000048);
    return;
  }
  pvStack00000008 = this;
  FUN_100738cd((char)this);
  return;
}



/* ===== 100726fc  FUN_100726fc  size=84 ===== */

void __fastcall FUN_100726fc(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  uint *unaff_EBP;
  undefined1 *unaff_ESI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 *puStack00000030;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  
  *unaff_EBP = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
               (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  puStack00000030 = &stack0x00000044;
  cVar2 = (char)in_EAX + -1;
  uStack0000003c =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000040 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000038 = param_2;
  if ((POPCOUNT((uint)&stack0x00000044 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000028);
  uStack00000040 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072716  FUN_10072716  size=59 ===== */

/* WARNING: Variable defined which should be unmapped: param_6 */
/* WARNING: Variable defined which should be unmapped: param_3 */
/* WARNING: Variable defined which should be unmapped: param_5 */
/* WARNING: Variable defined which should be unmapped: param_4 */

void __fastcall
FUN_10072716(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined3 in_register_00000005;
  undefined4 *unaff_EBP;
  bool in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 *puStack00000014;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  uStack00000020 = CONCAT31(in_register_00000005,param_1);
  if (!in_CF) {
    *unaff_EBP = in_stack_00000034;
    uStack0000002c = CONCAT31((int3)((uint)param_2 >> 8),param_1);
    uStack00000028 =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
         (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uStack00000024 =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
         (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    FUN_100721ca(in_stack_0000003c,in_stack_00000040,in_stack_00000044);
    return;
  }
  uStack0000002c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | 1 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  puStack00000014 = (undefined1 *)&stack0x00000028;
  *unaff_EBP = in_stack_00000034;
  param_3 = CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)&param_3);
  uStack0000001c = param_2;
  uStack00000028 = param_2;
  FUN_100721ca(in_stack_0000003c,in_stack_00000040,in_stack_00000044);
  return;
}



/* ===== 10072738  FUN_10072738  size=10 ===== */

void FUN_10072738(void)

{
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000060;
  
  uStack00000060 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_10072991();
  return;
}



/* ===== 10072742  FUN_10072742  size=31 ===== */

void FUN_10072742(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  *unaff_EBP = in_EAX;
  FUN_100721ca(in_stack_00000058,in_stack_0000005c,in_stack_00000060);
  return;
}



/* ===== 10072769  FUN_10072769  size=24 ===== */

void __fastcall FUN_10072769(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000038;
  undefined4 uStack0000003c;
  undefined4 *puStack00000050;
  undefined1 *puStack00000054;
  uint uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000038 = FUN_1000a26b;
  uStack0000003c = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000064;
  pcStack00000038 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000054 = &stack0x00000068;
  cVar2 = cVar2 + -1;
  uStack00000060 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000050 = puVar6;
  uStack00000058 = uVar5;
  uStack0000005c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000068 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000004c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100727ac  FUN_100727ac  size=23 ===== */

void __fastcall FUN_100727ac(char param_1,undefined4 param_2)

{
  FUN_10072769(param_1,param_2);
  return;
}



/* ===== 100727cc  FUN_100727cc  size=5 ===== */

void FUN_100727cc(void)

{
  short sVar1;
  int unaff_EBP;
  
  sVar1 = FUN_100721d4();
  *(short *)(unaff_EBP + 2) = *(short *)(unaff_EBP + 2) + sVar1;
  FUN_10072aaa();
  return;
}



/* ===== 100727d1  FUN_100727d1  size=28 ===== */

void FUN_100727d1(void)

{
  short in_AX;
  int unaff_EBP;
  
  *(short *)(unaff_EBP + 2) = *(short *)(unaff_EBP + 2) + in_AX;
  FUN_10072aaa();
  return;
}



/* ===== 100727f8  FUN_100727f8  size=5 ===== */

void __fastcall FUN_100727f8(char param_1,undefined4 param_2)

{
  char extraout_CL;
  undefined4 extraout_EDX;
  
  FUN_100727ac(param_1,param_2);
  FUN_100736e8(extraout_CL,extraout_EDX);
  return;
}



/* ===== 100727fd  FUN_100727fd  size=14 ===== */

void __fastcall FUN_100727fd(char param_1,undefined4 param_2)

{
  FUN_100736e8(param_1,param_2);
  return;
}



/* ===== 1007280b  FUN_1007280b  size=27 ===== */

void FUN_1007280b(void)

{
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  *unaff_EBP = in_stack_00000028;
  FUN_100721ca(in_stack_00000030,in_stack_00000034,in_stack_00000038);
  return;
}



/* ===== 1007285e  FUN_1007285e  size=58 ===== */

void FUN_1007285e(void)

{
  undefined4 uVar1;
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  uVar1 = FUN_100723f7();
  *unaff_EBP = uVar1;
  FUN_100721ca(in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



/* ===== 100728de  FUN_100728de  size=14 ===== */

void __fastcall FUN_100728de(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack00000004;
  undefined4 uStack00000020;
  
  uStack00000004 = 200;
  uStack00000020 = param_1;
  FUN_100730c5((char)param_1,param_2);
  return;
}



/* ===== 100728f8  FUN_100728f8  size=13 ===== */

void __fastcall FUN_100728f8(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 *puStack00000010;
  undefined1 *puStack00000014;
  uint uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  
  FUN_10073c72(param_1,param_2);
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL);
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000024;
  puStack00000014 = &stack0x00000028;
  cVar2 = cVar2 + -1;
  uStack00000020 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)extraout_CL & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000010 = puVar6;
  uStack00000018 = uVar5;
  uStack0000001c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000028 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000000c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072905  FUN_10072905  size=26 ===== */

void __thiscall FUN_10072905(char param_1)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 *puStack00000014;
  undefined1 *puStack00000018;
  uint uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000028;
  puStack00000018 = &stack0x0000002c;
  cVar2 = cVar2 + -1;
  uStack00000024 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000014 = puVar6;
  uStack0000001c = uVar5;
  uStack00000020 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x0000002c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000010);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072948  FUN_10072948  size=22 ===== */

void __fastcall FUN_10072948(char param_1,undefined4 param_2)

{
  thunk_FUN_1007390b(param_1,param_2);
  return;
}



/* ===== 1007296e  FUN_1007296e  size=25 ===== */

/* WARNING: Removing unreachable block (ram,0x100737d5) */

void __fastcall FUN_1007296e(undefined4 param_1,undefined1 param_2)

{
  code *pcVar1;
  int in_EAX;
  int iVar2;
  int extraout_ECX;
  undefined3 in_register_00000009;
  uint unaff_EBX;
  ushort unaff_BP;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + in_EAX) = param_2;
  iVar2 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar2 == 0; iVar2 = iVar2 + -1) {
    }
  }
  iVar2 = unaff_EBX * 4 + 0x258367b5;
  iVar2 = (CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)iVar2 ^ 1 << (unaff_BP & 0xf)) + 0x564f4691
          ) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe4);
  FUN_1007251c(CONCAT22((short)((uint)iVar2 >> 0x10),CONCAT11(0xe7,(char)iVar2)),
               CONCAT31(in_register_00000009,param_2));
  if (extraout_ECX != 1) {
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 10072987  FUN_10072987  size=10 ===== */

void __fastcall FUN_10072987(char param_1)

{
  FUN_10072905(param_1);
  return;
}



/* ===== 10072991  FUN_10072991  size=5 ===== */

void FUN_10072991(void)

{
  char extraout_CL;
  undefined4 extraout_EDX;
  
  FUN_1000b11e();
  FUN_100739ca(extraout_CL,extraout_EDX);
  return;
}



/* ===== 10072996  FUN_10072996  size=8 ===== */

void __fastcall FUN_10072996(char param_1,undefined4 param_2)

{
  FUN_100739ca(param_1,param_2);
  return;
}



/* ===== 100729de  FUN_100729de  size=23 ===== */

void __fastcall FUN_100729de(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 uStack00000004;
  undefined4 *puStack00000018;
  undefined1 *puStack0000001c;
  uint uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  uStack00000004 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_0000002c;
  puStack0000001c = &stack0x00000030;
  cVar2 = cVar2 + -1;
  uStack00000028 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000018 = puVar6;
  uStack00000020 = uVar5;
  uStack00000024 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000030 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000014);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100729f5  FUN_100729f5  size=23 ===== */

void __fastcall FUN_100729f5(void *param_1)

{
  undefined4 extraout_ECX;
  void *this;
  undefined4 extraout_ECX_00;
  ushort extraout_DX;
  undefined4 extraout_EDX;
  code *pcStack0000001c;
  undefined1 *puStack00000020;
  
  puStack00000020 = &stack0x00000024;
  pcStack0000001c = (code *)0x10072a03;
  FUN_10072c1a(param_1);
  pcStack0000001c = FUN_10072a0c;
  FUN_10072ff9(extraout_ECX,extraout_EDX);
  pcStack0000001c = FUN_10072a0c;
  FUN_1007382e(this);
  pcStack0000001c = FUN_10072a16;
  FUN_1000b456();
  FUN_1000b37d(extraout_ECX_00,extraout_DX);
  return;
}



/* ===== 10072a0c  FUN_10072a0c  size=10 ===== */

void __fastcall FUN_10072a0c(void *param_1)

{
  undefined4 extraout_ECX;
  ushort extraout_DX;
  
  FUN_1007382e(param_1);
  FUN_1000b456();
  FUN_1000b37d(extraout_ECX,extraout_DX);
  return;
}



/* ===== 10072a16  FUN_10072a16  size=9 ===== */

void __fastcall FUN_10072a16(undefined4 param_1,ushort param_2)

{
  FUN_1000b37d(param_1,param_2);
  return;
}



/* ===== 10072a31  FUN_10072a31  size=20 ===== */

void __fastcall FUN_10072a31(undefined4 param_1,undefined4 param_2)

{
  FUN_100720a5(param_1,param_2);
  return;
}



/* ===== 10072a60  thunk_FUN_10073022  size=5 ===== */

void thunk_FUN_10073022(void)

{
  undefined4 in_EAX;
  undefined1 extraout_CL;
  undefined4 extraout_EDX;
  uint unaff_EBP;
  uint uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  byte in_CF;
  byte bVar2;
  byte in_PF;
  byte bVar3;
  byte in_AF;
  byte in_ZF;
  byte bVar4;
  byte in_SF;
  byte bVar5;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte bVar6;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar7;
  uint uStack00000008;
  undefined4 uVar8;
  
  *(undefined4 *)(unaff_EBP + 4) = in_EAX;
  uVar8 = CONCAT22((short)((uint)unaff_ESI >> 0x10),(short)in_EAX);
  uVar7 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  FUN_10072c62();
  bVar2 = unaff_EBP < 4;
  bVar6 = SBORROW4(unaff_EBP,4);
  uVar1 = unaff_EBP - 4;
  bVar5 = (int)uVar1 < 0;
  bVar4 = uVar1 == 0;
  bVar3 = (POPCOUNT(uVar1 & 0xff) & 1U) == 0;
  thunk_FUN_100721e4();
  uStack00000008 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar6 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar5 & 1) * 0x80 | (uint)(bVar4 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar3 & 1) * 4 | (uint)(bVar2 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_10072716(extraout_CL,extraout_EDX,extraout_EDX,uVar7,unaff_EDI,uVar8);
  return;
}



/* ===== 10072a65  FUN_10072a65  size=31 ===== */

void __fastcall FUN_10072a65(char param_1,undefined4 param_2)

{
  FUN_10073662(param_1,param_2);
  return;
}



/* ===== 10072aaa  FUN_10072aaa  size=40 ===== */

void FUN_10072aaa(void)

{
  uint *unaff_EBP;
  bool in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  uStack00000028 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  if (!in_CF) {
    *unaff_EBP = uStack00000028;
    uStack00000028 =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
         (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    FUN_100721ca(in_stack_00000030,in_stack_00000034,in_stack_00000038);
    return;
  }
  *unaff_EBP = uStack00000028;
  FUN_100721ca(in_stack_00000030,in_stack_00000034,in_stack_00000038);
  return;
}



/* ===== 10072aee  FUN_10072aee  size=45 ===== */

void FUN_10072aee(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 in_EAX;
  undefined1 extraout_CL;
  undefined4 extraout_EDX;
  uint unaff_EBP;
  uint uVar2;
  byte in_CF;
  byte bVar3;
  byte in_PF;
  byte bVar4;
  byte in_AF;
  byte in_ZF;
  byte bVar5;
  byte in_SF;
  byte bVar6;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte bVar7;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar8;
  undefined4 unaff_retaddr;
  uint uStack00000024;
  uint uStack0000002c;
  
  *(undefined4 *)(unaff_EBP + 4) = in_EAX;
  uVar1 = FUN_10072b8a(unaff_retaddr);
  param_2 = CONCAT22(param_2._2_2_,uVar1);
  uVar8 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uStack00000024 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_10072c62();
  bVar3 = unaff_EBP < 4;
  bVar7 = SBORROW4(unaff_EBP,4);
  uVar2 = unaff_EBP - 4;
  bVar6 = (int)uVar2 < 0;
  bVar5 = uVar2 == 0;
  bVar4 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  thunk_FUN_100721e4();
  uStack0000002c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar7 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar6 & 1) * 0x80 | (uint)(bVar5 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar4 & 1) * 4 | (uint)(bVar3 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_10072716(extraout_CL,extraout_EDX,extraout_EDX,uVar8,param_1,param_2);
  return;
}



/* ===== 10072b1b  FUN_10072b1b  size=9 ===== */

void FUN_10072b1b(void)

{
  return;
}



/* ===== 10072b32  FUN_10072b32  size=21 ===== */

void FUN_10072b32(void)

{
  undefined2 in_AX;
  undefined2 *unaff_EBP;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  *unaff_EBP = in_AX;
  FUN_100721ca(in_stack_00000050,in_stack_00000054,in_stack_00000058);
  return;
}



/* ===== 10072b47  FUN_10072b47  size=16 ===== */

void __fastcall FUN_10072b47(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puStack00000014;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  *unaff_EBP = in_EAX;
  puStack00000014 = &stack0x00000028;
  cVar2 = (char)in_EAX + -1;
  uStack00000020 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000024 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack0000001c = param_2;
  if ((POPCOUNT((uint)&stack0x00000028 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000000c);
  uStack00000024 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072b8a  FUN_10072b8a  size=65 ===== */

void FUN_10072b8a(undefined4 param_1)

{
  code *pcVar1;
  char extraout_CL;
  char extraout_CL_00;
  char extraout_CL_01;
  ushort uVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar4;
  uint unaff_EBX;
  int unaff_EBP;
  
  FUN_10072c24();
  if (!SBORROW4((int)&stack0xffffffd8,-8)) {
    FUN_10039ec4(extraout_ECX_00);
    FUN_100727ac(extraout_CL,extraout_EDX_00);
    FUN_100736e8(extraout_CL_00,extraout_EDX_01);
    return;
  }
  FUN_1007300e(extraout_ECX_00,~*(uint *)(unaff_EBP + 4));
  uVar4 = unaff_EBX & 0xff;
  FUN_1007305b();
  *(undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL_01) = param_1;
  iVar3 = 0x1f;
  if (uVar4 != 0) {
    for (; uVar4 >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  iVar3 = uVar4 * 4 + 0x258367b5;
  uVar2 = (ushort)iVar3 ^ 1 << ((short)extraout_CL_01 & 0xfU);
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  if (POPCOUNT((uint)&stack0x00000008 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2 << 1),extraout_EDX);
    return;
  }
  iVar3 = (iVar3 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffec);
  FUN_1007251c(CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(0xe7,(char)iVar3)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072bc0  FUN_10072bc0  size=21 ===== */

void __thiscall FUN_10072bc0(char param_1)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 *puStack00000014;
  undefined1 *puStack00000018;
  uint uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000028;
  puStack00000018 = &stack0x0000002c;
  cVar2 = cVar2 + -1;
  uStack00000024 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000014 = puVar6;
  uStack0000001c = uVar5;
  uStack00000020 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x0000002c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000010);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072bd5  FUN_10072bd5  size=13 ===== */

void FUN_10072bd5(void)

{
  FUN_10072698();
  return;
}



/* ===== 10072be2  FUN_10072be2  size=56 ===== */

void FUN_10072be2(void)

{
  uint uVar1;
  undefined4 extraout_ECX;
  ushort extraout_DX;
  int *unaff_EBP;
  undefined4 unaff_retaddr;
  byte in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar1 = FUN_1007285e();
  if ((uVar1 & 0xea) == 0) {
    *(int *)((int)unaff_EBP + 2) = *unaff_EBP << (*(byte *)(unaff_EBP + 1) & 0x1f);
    FUN_1000b456();
    FUN_1000b37d(extraout_ECX,extraout_DX);
    return;
  }
  FUN_1000a22e(0x170ed947,unaff_retaddr,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ===== 10072c1a  FUN_10072c1a  size=10 ===== */

void __thiscall FUN_10072c1a(void *this)

{
  uint *unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  FUN_10039eba(this);
  uStack0000002c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *unaff_EBP = uStack0000002c;
  FUN_100721ca(in_stack_00000034,in_stack_00000038,in_stack_0000003c);
  return;
}



/* ===== 10072c24  FUN_10072c24  size=41 ===== */

void FUN_10072c24(void)

{
  uint *unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000034;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  uStack00000034 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *unaff_EBP = uStack00000034;
  FUN_100721ca(in_stack_0000003c,in_stack_00000040,in_stack_00000044);
  return;
}



/* ===== 10072c62  FUN_10072c62  size=34 ===== */

void FUN_10072c62(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_100738a5();
  FUN_1007319b(extraout_ECX,*(undefined4 *)(unaff_EBP + 4));
  return;
}



/* ===== 10072cbb  thunk_FUN_10073114  size=8 ===== */

void __fastcall thunk_FUN_10073114(undefined4 param_1,undefined4 param_2)

{
  FUN_10073114(param_1,param_2);
  return;
}



/* ===== 10072cd3  FUN_10072cd3  size=33 ===== */

/* WARNING: Removing unreachable block (ram,0x100737d5) */

void FUN_10072cd3(void)

{
  code *pcVar1;
  undefined4 *in_EAX;
  int iVar2;
  int extraout_ECX;
  undefined4 in_EDX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  
  *unaff_EBP = *in_EAX;
  iVar2 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar2 == 0; iVar2 = iVar2 + -1) {
    }
  }
  iVar2 = unaff_EBX * 4 + 0x258367b5;
  iVar2 = (CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)iVar2 ^ 1 << ((ushort)unaff_EBP & 0xf)) +
          0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe4);
  FUN_1007251c(CONCAT22((short)((uint)iVar2 >> 0x10),CONCAT11(0xe7,(char)iVar2)),in_EDX);
  if (extraout_ECX != 1) {
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 10072cf9  FUN_10072cf9  size=10 ===== */

void __fastcall FUN_10072cf9(char param_1,undefined4 param_2)

{
  char extraout_CL;
  char extraout_CL_00;
  int extraout_ECX;
  undefined4 extraout_EDX;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack00000004;
  uint uStack00000008;
  undefined1 *puStack00000010;
  undefined1 *puStack00000018;
  
  puStack00000018 = &stack0x0000001c;
  FUN_1000b1ab(param_1,param_2);
  FUN_100727f8(extraout_CL,extraout_EDX);
  puStack00000010 = &stack0x00000014;
  uStack00000008 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  uStack00000004 = 0x10072d2a;
  FUN_10072987(extraout_CL_00);
  FUN_10072e75(extraout_ECX);
  return;
}



/* ===== 10072d03  FUN_10072d03  size=44 ===== */

void __fastcall FUN_10072d03(char param_1,undefined4 param_2)

{
  char extraout_CL;
  int extraout_ECX;
  
  FUN_100727f8(param_1,param_2);
  FUN_10072987(extraout_CL);
  FUN_10072e75(extraout_ECX);
  return;
}



/* ===== 10072d9d  thunk_FUN_1007201e  size=5 ===== */

void __fastcall thunk_FUN_1007201e(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000038;
  undefined4 uStack0000003c;
  undefined4 *puStack00000050;
  undefined1 *puStack00000054;
  uint uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000038 = FUN_1000a26b;
  uStack0000003c = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000064;
  pcStack00000038 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000054 = &stack0x00000068;
  cVar2 = cVar2 + -1;
  uStack00000060 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000050 = puVar6;
  uStack00000058 = uVar5;
  uStack0000005c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000068 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000004c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072da2  FUN_10072da2  size=26 ===== */

void FUN_10072da2(void)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined8 uVar5;
  undefined4 uStack00000004;
  uint uStack00000008;
  undefined1 *puStack0000000c;
  undefined1 *puStack00000010;
  int iStack0000001c;
  undefined1 *puStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  
  uStack00000008 = FUN_1007302b();
  uStack00000008 = uStack00000008 & 0xffffffef;
  FUN_1000b112();
  puStack00000010 = &stack0x00000014;
  puStack0000000c = (undefined1 *)0x100729b3;
  uVar5 = FUN_10072d03(extraout_CL,extraout_EDX);
  puStack0000000c = (undefined1 *)uVar5;
  uStack00000004 = CONCAT31((int3)((ulonglong)uVar5 >> 0x28),*(undefined1 *)(unaff_EBP + 4));
  iStack0000001c = unaff_EBP + 6;
  *puStack0000000c = *(undefined1 *)(unaff_EBP + 4);
  puStack00000020 = &stack0x00000034;
  cVar2 = (char)uVar5 + -1;
  uStack0000002c = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000030 = CONCAT31((int3)((ulonglong)uVar5 >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)iStack0000001c & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000028 = uStack00000004;
  if ((POPCOUNT((uint)&stack0x00000034 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),uStack00000004);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000018);
  uStack00000030 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),uStack00000004);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072dd1  FUN_10072dd1  size=14 ===== */

void FUN_10072dd1(void)

{
  undefined4 in_ECX;
  ushort in_DX;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  uint uStack00000048;
  
  FUN_1000aeb3(in_ECX,in_DX,unaff_retaddr,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
               in_stack_00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  uStack00000048 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_10073920();
  return;
}



/* ===== 10072ddf  FUN_10072ddf  size=36 ===== */

void __fastcall FUN_10072ddf(char param_1,undefined4 param_2)

{
  FUN_10072350(param_1,param_2);
  return;
}



/* ===== 10072e03  FUN_10072e03  size=10 ===== */

void FUN_10072e03(void)

{
  char extraout_CL;
  undefined4 extraout_EDX;
  
  FUN_10072644();
  FUN_1000b448(extraout_CL,extraout_EDX);
  return;
}



/* ===== 10072e0d  FUN_10072e0d  size=22 ===== */

void __fastcall FUN_10072e0d(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *unaff_EBP;
  undefined1 uStack00000004;
  
  uStack00000004 = (undefined1)((uint)(param_1 + 1) >> 8);
  FUN_100725d1();
  FUN_10072674(extraout_ECX,extraout_EDX);
  FUN_100731c9(extraout_ECX_00,*unaff_EBP);
  return;
}



/* ===== 10072e23  FUN_10072e23  size=18 ===== */

void __fastcall FUN_10072e23(undefined4 param_1)

{
  undefined4 *unaff_EBP;
  
  FUN_100731c9(param_1,*unaff_EBP);
  return;
}



/* ===== 10072e35  FUN_10072e35  size=5 ===== */

void __fastcall FUN_10072e35(char param_1,undefined4 param_2)

{
  char extraout_CL;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  undefined1 in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar1;
  undefined1 *puStack00000004;
  undefined4 uStack0000000c;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  uint uStack0000001c;
  
  uVar1 = FUN_10073717(param_1,param_2);
  uStack0000000c = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack00000014 = (undefined4)uVar1;
  if (!(bool)in_ZF) {
    uStack0000001c =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_AF & 1) * 0x10 |
         (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    FUN_1000b47a(extraout_CL,uStack0000000c);
    return;
  }
  puStack00000004 = (undefined1 *)&stack0x00000018;
  uStack00000018 =
       CONCAT31((uint3)(in_NT & 1) * 0x40 | (uint3)(in_OF & 1) * 8 | (uint3)(in_IF & 1) * 2 |
                (uint3)(in_TF & 1) | (uint3)(in_ID & 1) * 0x2000 | (uint3)(in_VIP & 1) * 0x1000 |
                (uint3)(in_VIF & 1) * 0x800 | (uint3)(in_AC & 1) * 0x400,0x5e);
  uStack0000001c = uStack00000014;
  FUN_10073bf8(extraout_CL,uStack0000000c);
  FUN_1000b417();
  return;
}



/* ===== 10072e3a  FUN_10072e3a  size=80 ===== */

void __fastcall FUN_10072e3a(undefined4 param_1,undefined4 param_2)

{
  byte in_CF;
  byte in_PF;
  byte in_AF;
  bool in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 *puStack00000004;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000018;
  uint uStack0000001c;
  undefined4 uStack00000024;
  
  uStack00000024 = param_1;
  if (!in_ZF) {
    uStack0000001c =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_AF & 1) * 0x10 |
         (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    FUN_1000b47a((char)param_1,param_2);
    return;
  }
  puStack00000004 = (undefined1 *)&stack0x00000018;
  uStack00000018 =
       CONCAT31((uint3)(in_NT & 1) * 0x40 | (uint3)(in_OF & 1) * 8 | (uint3)(in_IF & 1) * 2 |
                (uint3)(in_TF & 1) | (uint3)(in_ID & 1) * 0x2000 | (uint3)(in_VIP & 1) * 0x1000 |
                (uint3)(in_VIF & 1) * 0x800 | (uint3)(in_AC & 1) * 0x400,0x5e);
  uStack0000000c = param_2;
  uStack00000010 = param_1;
  FUN_10073bf8((char)param_1,param_2);
  FUN_1000b417();
  return;
}



/* ===== 10072e52  FUN_10072e52  size=6 ===== */

void __fastcall FUN_10072e52(undefined4 param_1,undefined4 param_2)

{
  FUN_10073c7c(param_1,param_2);
  return;
}



/* ===== 10072e58  FUN_10072e58  size=11 ===== */

void __fastcall FUN_10072e58(int param_1)

{
  FUN_10073874(param_1 + 0x735932f9);
  return;
}



/* ===== 10072e63  FUN_10072e63  size=18 ===== */

void FUN_10072e63(void)

{
  undefined2 in_AX;
  int unaff_EBP;
  undefined1 uStack0000000c;
  
  uStack0000000c = 0x6d;
  *(undefined2 *)(unaff_EBP + 4) = in_AX;
  FUN_1007394f();
  return;
}



/* ===== 10072e75  FUN_10072e75  size=82 ===== */

void __fastcall FUN_10072e75(int param_1)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar5;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar6;
  undefined2 uStack00000004;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined1 *puStack0000003c;
  undefined4 uStack00000040;
  int iStack0000004c;
  undefined1 *puStack00000050;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  
  uVar5 = (param_1 + 1U ^ 0xda866f80) + 1;
  uStack00000004 = 0xc95c;
  if ((POPCOUNT(uVar5 * 4 & 0xff | uVar5 >> 0x1e) & 1U) == 0) {
    return;
  }
  uStack00000040 = 0x80dc9534;
  puStack0000003c = (undefined1 *)0x100729ae;
  FUN_10072da2();
  puStack0000003c = (undefined1 *)0x100729b3;
  uVar6 = FUN_10072d03(extraout_CL,extraout_EDX);
  puStack0000003c = (undefined1 *)uVar6;
  uStack00000058 = CONCAT31((int3)((ulonglong)uVar6 >> 0x28),*(undefined1 *)(unaff_EBP + 4));
  iStack0000004c = unaff_EBP + 6;
  *puStack0000003c = *(undefined1 *)(unaff_EBP + 4);
  uStack0000001c =
       CONCAT31((uint3)(in_NT & 1) * 0x40 | (uint3)SCARRY4(unaff_EBP,6) * 8 | (uint3)(in_IF & 1) * 2
                | (uint3)(in_TF & 1) | (uint3)(in_ID & 1) * 0x2000 | (uint3)(in_VIP & 1) * 0x1000 |
                (uint3)(in_VIF & 1) * 0x800 | (uint3)(in_AC & 1) * 0x400,
                (char)((uint)extraout_ECX_00 >> 8));
  uStack00000018 = uStack0000001c;
  puStack00000050 = &stack0x00000064;
  cVar2 = (char)uVar6 + -1;
  uStack0000005c =
       CONCAT22((short)((uint)extraout_ECX_00 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2)
               );
  uStack00000060 = CONCAT31((int3)((ulonglong)uVar6 >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)iStack0000004c & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  if ((POPCOUNT((uint)&stack0x00000064 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),uStack00000058);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000048);
  uStack00000060 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),uStack00000058);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10072ec7  FUN_10072ec7  size=40 ===== */

void __fastcall FUN_10072ec7(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  char extraout_CL;
  undefined4 extraout_EDX;
  undefined1 uStack00000010;
  
  uStack00000010 = param_2;
  thunk_FUN_1007235a();
  FUN_100724e4(extraout_CL,extraout_EDX);
  FUN_10072f71();
  iVar1 = FUN_10072b32();
  FUN_10072e58(*(int *)(&DAT_100731f3 + iVar1 * 4));
  return;
}



/* ===== 10072eef  FUN_10072eef  size=8 ===== */

void FUN_10072eef(void)

{
  int iVar1;
  
  iVar1 = FUN_10072b32();
  FUN_10072e58(*(int *)(&DAT_100731f3 + iVar1 * 4));
  return;
}



/* ===== 10072f4a  FUN_10072f4a  size=23 ===== */

void __fastcall FUN_10072f4a(uint param_1,undefined4 param_2)

{
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    FUN_1000af3d();
    return;
  }
  FUN_1000a183(param_1,param_2);
  return;
}



/* ===== 10072f6a  FUN_10072f6a  size=7 ===== */

void __fastcall FUN_10072f6a(int param_1,undefined4 param_2)

{
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  FUN_10072a31(0,param_2);
  return;
}



/* ===== 10072f71  FUN_10072f71  size=11 ===== */

void FUN_10072f71(void)

{
  char extraout_CL;
  void *extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_100722b3();
  FUN_10072738();
  FUN_10072a0c(extraout_ECX);
  FUN_10072a65(extraout_CL,extraout_EDX);
  return;
}



/* ===== 10072f7c  FUN_10072f7c  size=5 ===== */

void FUN_10072f7c(void)

{
  char extraout_CL;
  void *extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_10072738();
  FUN_10072a0c(extraout_ECX);
  FUN_10072a65(extraout_CL,extraout_EDX);
  return;
}



/* ===== 10072f81  FUN_10072f81  size=10 ===== */

void __fastcall FUN_10072f81(void *param_1)

{
  char extraout_CL;
  undefined4 extraout_EDX;
  
  FUN_10072a0c(param_1);
  FUN_10072a65(extraout_CL,extraout_EDX);
  return;
}



/* ===== 10072f8b  FUN_10072f8b  size=100 ===== */

/* WARNING: Removing unreachable block (ram,0x100737d5) */

void __fastcall FUN_10072f8b(char param_1,undefined4 param_2)

{
  short sVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 uVar6;
  char cVar7;
  byte bVar8;
  undefined2 extraout_var;
  undefined4 unaff_EBX;
  undefined2 *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined2 *puStack00000004;
  uint uStack00000008;
  undefined4 uStack00000010;
  undefined2 *puStack00000014;
  undefined1 *puStack00000018;
  uint uStack0000001c;
  int iStack00000024;
  undefined2 *puStack00000028;
  undefined4 uStack0000002c;
  uint uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  
  uVar4 = FUN_1000b004(param_1,param_2);
  sVar1 = 0xf;
  if ((ushort)unaff_EDI != 0) {
    for (; (ushort)((ushort)unaff_EDI >> sVar1) == 0; sVar1 = sVar1 + -1) {
    }
  }
  bVar3 = (char)uVar4 + 1;
  bVar8 = bVar3 >> 5;
  bVar3 = bVar3 * '\b' | bVar8;
  cVar7 = (char)extraout_var + (char)((uint)extraout_ECX_00 >> 8) +
          ((byte)extraout_ECX_00 < 0xdd7c ||
          (ushort)((byte)extraout_ECX_00 + 0x2284) < (ushort)((bVar8 & 1) != 0));
  uStack0000001c = CONCAT31((int3)((uint)unaff_EBX >> 8),(byte)unaff_EBX + bVar3);
  bVar8 = cVar7 * '\x10' | (byte)(CONCAT11(CARRY1((byte)unaff_EBX,bVar3),cVar7) >> 5);
  iStack00000024 = unaff_ESI + 1;
  uStack00000034 =
       CONCAT22((ushort)bVar8 |
                (ushort)(((uint)CONCAT11(bVar8,(char)((ushort)extraout_var >> 8)) << 0x18) >> 0x10),
                *unaff_EBP);
  uVar6 = (undefined1)*unaff_EBP;
  if (&stack0x00000000 != (undefined1 *)0xffffffc0) {
    FUN_1007296e(extraout_ECX_00,uVar6);
    return;
  }
  puStack00000004 = unaff_EBP + 1;
  puStack00000018 = (undefined1 *)0xffffffec;
  *(undefined1 *)(unaff_EDI + CONCAT31((int3)((uint)uVar4 >> 8),bVar3)) = uVar6;
  uStack00000010 = CONCAT31((int3)((uint)iStack00000024 >> 8),0x52);
  uStack00000008 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4((int)unaff_EBP,2) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)puStack00000004 < 0) * 0x80 | (uint)(puStack00000004 == (undefined2 *)0x0) * 0x40
       | (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT((uint)puStack00000004 & 0xff) & 1U) == 0) * 4 |
       (uint)((undefined2 *)0xfffffffd < unaff_EBP) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uStack0000002c = 0;
  cVar7 = bVar3 - 1;
  uStack00000038 =
       CONCAT22((short)((uint)extraout_ECX_00 >> 0x10),CONCAT11((cVar7 >> 7) + cVar7 + '\x01',cVar7)
               );
  iVar5 = 0x1f;
  if (uStack0000001c != 0) {
    for (; uStack0000001c >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = uStack0000001c * 4 + 0x258367b5;
  iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),(ushort)iVar5 ^ 1 << ((ushort)puStack00000004 & 0xf)
                  ) + 0x564f4690;
  uStack0000003c = 0x1000b1d8;
  puStack00000014 = puStack00000004;
  puStack00000028 = puStack00000004;
  uStack00000030 = uStack0000001c;
  FUN_1007251c(CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(0xe7,(char)iVar5)),uStack00000034);
  if (extraout_ECX != 1) {
    pcVar2 = (code *)swi(1);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ===== 10072ff9  FUN_10072ff9  size=16 ===== */

void __fastcall FUN_10072ff9(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puStack00000028;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack0000003c;
  undefined1 *puStack00000040;
  
  puStack00000040 = &stack0x00000044;
  puStack00000028 = (undefined1 *)&stack0x0000003c;
  uStack0000003c = 0x5493f746;
  uStack00000030 = param_2;
  uStack00000034 = param_1;
  FUN_100728de(param_1,param_2);
  return;
}



/* ===== 1007300e  FUN_1007300e  size=20 ===== */

void __fastcall FUN_1007300e(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined1 extraout_CL;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar2;
  uint uStack00000004;
  
  *(undefined4 *)(unaff_EBP + 4) = in_EAX;
  uStack00000004 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  uVar1 = FUN_1000a26b(param_1,param_2);
  *(undefined4 *)(unaff_EBP + 4) = uVar1;
  uVar1 = CONCAT22((short)((uint)unaff_ESI >> 0x10),(short)uVar1);
  uVar2 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  FUN_10072c62();
  thunk_FUN_100721e4();
  FUN_10072716(extraout_CL,extraout_EDX,extraout_EDX,uVar2,unaff_EDI,uVar1);
  return;
}



/* ===== 10073022  FUN_10073022  size=9 ===== */

void FUN_10073022(void)

{
  undefined4 in_EAX;
  undefined1 extraout_CL;
  undefined4 extraout_EDX;
  uint uVar1;
  uint unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  byte bVar2;
  byte in_CF;
  byte bVar3;
  byte in_PF;
  byte in_AF;
  byte bVar4;
  byte in_ZF;
  byte bVar5;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte bVar6;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar7;
  uint uStack00000008;
  undefined4 uVar8;
  
  *(undefined4 *)(unaff_EBP + 4) = in_EAX;
  uVar8 = CONCAT22((short)((uint)unaff_ESI >> 0x10),(short)in_EAX);
  uVar7 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  FUN_10072c62();
  bVar2 = unaff_EBP < 4;
  bVar6 = SBORROW4(unaff_EBP,4);
  uVar1 = unaff_EBP - 4;
  bVar5 = (int)uVar1 < 0;
  bVar4 = uVar1 == 0;
  bVar3 = (POPCOUNT(uVar1 & 0xff) & 1U) == 0;
  thunk_FUN_100721e4();
  uStack00000008 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar6 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar5 & 1) * 0x80 | (uint)(bVar4 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar3 & 1) * 4 | (uint)(bVar2 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_10072716(extraout_CL,extraout_EDX,extraout_EDX,uVar7,unaff_EDI,uVar8);
  return;
}



/* ===== 1007302b  FUN_1007302b  size=15 ===== */

void FUN_1007302b(void)

{
  return;
}



/* ===== 1007303f  FUN_1007303f  size=28 ===== */

void __thiscall FUN_1007303f(void *this)

{
  undefined4 *unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  char in_SF;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  FUN_1000a238(this,in_SF * -0x80 | (in_ZF & 1) * '@' | (in_AF & 1) * '\x10' | (in_PF & 1) * '\x04'
                    | in_CF & 1);
  *unaff_EBP = in_stack_00000030;
  FUN_100721ca(in_stack_00000038,in_stack_0000003c,in_stack_00000040);
  return;
}



/* ===== 1007305b  FUN_1007305b  size=42 ===== */

void FUN_1007305b(void)

{
  bool bVar1;
  short sVar2;
  code *pcVar3;
  int in_EAX;
  undefined3 uVar4;
  ushort uVar5;
  int iVar6;
  int extraout_ECX;
  undefined4 in_ECX;
  uint uVar7;
  undefined4 in_EDX;
  char cVar9;
  undefined4 unaff_EBX;
  uint uVar10;
  uint uVar11;
  undefined1 in_CF;
  uint in_stack_00000020;
  undefined1 *puStack_e8;
  undefined1 *puStack_e4;
  undefined1 *puStack_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [192];
  undefined4 uStack_c;
  byte bVar8;
  
  LOCK();
  UNLOCK();
  uVar7 = in_EAX * 8 + 0x53bc3806;
  cVar9 = (char)unaff_EBX + '\x01';
  sVar2 = 0;
  uVar5 = (ushort)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar9);
  if (uVar5 != 0) {
    for (; (uVar5 >> sVar2 & 1) == 0; sVar2 = sVar2 + 1) {
    }
  }
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  puStack_e4 = (undefined1 *)&uStack_c;
  uStack_c = 0;
  sVar2 = 0;
  uVar5 = (ushort)CONCAT31(uVar4,in_CF);
  if (uVar5 != 0) {
    for (; (uVar5 >> sVar2 & 1) == 0; sVar2 = sVar2 + 1) {
    }
  }
  uVar10 = (in_stack_00000020 >> 0x18 | (in_stack_00000020 & 0xff0000) >> 8 |
            (in_stack_00000020 & 0xff00) << 8 | in_stack_00000020 << 0x18) + 1;
  uVar11 = uVar10 >> 8;
  uVar11 = uVar10 & 0xff | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18;
  iVar6 = 0x1f;
  if (uVar11 != 0) {
    for (; uVar11 >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  puStack_e8 = (undefined1 *)(uVar11 + 0x1b434c31 ^ 0x4143fead);
  puStack_e0 = auStack_cc;
  uVar5 = (((ushort)(byte)(uVar7 >> 0x18) | (ushort)(((uVar7 >> 0x10 & 0xff) << 0x10) >> 8)) - 1) +
          (short)auStack_cc;
  bVar8 = (byte)(uVar5 >> 8);
  uVar7 = CONCAT22((short)((uint)in_ECX >> 0x10),uVar5) & 0xffff00ff;
  bVar1 = (uVar5 & 0x1f) == 0;
  cVar9 = (char)(CONCAT11(bVar1 * CARRY1((byte)in_EDX,bVar8) |
                          !bVar1 * ((CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                              CONCAT11((byte)in_EDX + bVar8,cVar9)) >>
                                     ((byte)uVar7 & 0x1f) - 1 & 1) != 0),in_CF) >> 1) + -1;
  uStack_d4 = CONCAT22((short)(uVar7 >> 0x10),CONCAT11((cVar9 >> 7) + cVar9 + '\x01',cVar9));
  uStack_d0 = CONCAT31(uVar4,*puStack_e8);
  iVar6 = 0x1f;
  if (puStack_e8 != (undefined1 *)0x0) {
    for (; (uint)puStack_e8 >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  iVar6 = (int)puStack_e8 * 4 + 0x258367b5;
  uVar5 = (ushort)iVar6 ^ 1 << ((ushort)&uStack_c & 0xf);
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),uVar5);
  puStack_dc = puStack_e8;
  if ((POPCOUNT((uint)auStack_cc & 0xff) & 1U) != 0) {
    puStack_e4 = (undefined1 *)&uStack_c;
    puStack_e0 = auStack_cc;
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar6 >> 8),(char)uVar5 << 1),in_EDX);
    return;
  }
  iVar6 = (iVar6 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &puStack_e8);
  uStack_d0 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(0xe7,(char)iVar6)),in_EDX);
  if (extraout_ECX == 1) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}



/* ===== 10073085  FUN_10073085  size=25 ===== */

void __fastcall FUN_10073085(void *param_1)

{
  int in_EDX;
  bool in_ZF;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  if (!in_ZF) {
    FUN_100736de(param_1);
    return;
  }
  FUN_10073a25(param_1,in_EDX,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
               in_stack_00000010,in_stack_00000014);
  return;
}



/* ===== 1007309e  FUN_1007309e  size=39 ===== */

void FUN_1007309e(void)

{
  uint *unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  FUN_1007206a();
  *unaff_EBP = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
               (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  FUN_100721ca(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ===== 100730c5  FUN_100730c5  size=32 ===== */

void __fastcall FUN_100730c5(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000024;
  undefined4 uStack00000028;
  undefined4 *puStack0000003c;
  undefined1 *puStack00000040;
  uint uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  
  FUN_10072563(param_1,param_2);
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL);
  pcStack00000024 = FUN_1000a26b;
  uStack00000028 = extraout_EDX_00;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000050;
  pcStack00000024 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000040 = &stack0x00000054;
  cVar2 = cVar2 + -1;
  uStack0000004c = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)extraout_CL & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack0000003c = puVar6;
  uStack00000044 = uVar5;
  uStack00000048 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000054 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000038);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100730fc  FUN_100730fc  size=24 ===== */

void FUN_100730fc(void)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  char extraout_CL_00;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *puStack00000014;
  undefined1 *puStack00000018;
  uint uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  
  FUN_1000adea();
  FUN_10072f8b(extraout_CL,extraout_EDX_00);
  FUN_1000aefc(extraout_ECX_00,extraout_EDX_01);
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)(unaff_EBP + 2) >> 0x10),(short)extraout_CL_00);
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000028;
  puStack00000018 = &stack0x0000002c;
  cVar2 = cVar2 + -1;
  uStack00000024 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)extraout_CL_00 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000014 = puVar6;
  uStack0000001c = uVar5;
  uStack00000020 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x0000002c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000010);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073114  FUN_10073114  size=13 ===== */

void __fastcall FUN_10073114(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  uint unaff_EBP;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte in_AF;
  byte bVar10;
  byte bVar11;
  byte in_TF;
  byte in_IF;
  byte bVar12;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000008;
  undefined4 uStack0000000c;
  undefined4 *puStack00000020;
  undefined1 *puStack00000024;
  uint uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  
  bVar8 = 0xfffffffd < unaff_EBP;
  bVar12 = SCARRY4(unaff_EBP,2);
  uVar7 = unaff_EBP + 2;
  bVar11 = (int)uVar7 < 0;
  bVar10 = uVar7 == 0;
  bVar9 = (POPCOUNT(uVar7 & 0xff) & 1U) == 0;
  FUN_1000aefc(param_1,param_2);
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)(uVar7 >> 0x10),(short)extraout_CL);
  pcStack00000008 = FUN_1000a26b;
  uStack0000000c = extraout_EDX_00;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000034;
  pcStack00000008 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(bVar12 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200
                | (uint)(in_TF & 1) * 0x100 | (uint)(bVar11 & 1) * 0x80 | (uint)(bVar10 & 1) * 0x40
                | (uint)(in_AF & 1) * 0x10 | (uint)(bVar9 & 1) * 4 | (uint)(bVar8 & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000024 = &stack0x00000038;
  cVar2 = cVar2 + -1;
  uStack00000030 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)extraout_CL & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000020 = puVar6;
  uStack00000028 = uVar5;
  uStack0000002c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000038 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000001c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1007311c  FUN_1007311c  size=18 ===== */

void __fastcall FUN_1007311c(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000008;
  undefined4 uStack0000000c;
  undefined4 *puStack00000020;
  undefined1 *puStack00000024;
  uint uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000008 = FUN_1000a26b;
  uStack0000000c = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000034;
  pcStack00000008 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000024 = &stack0x00000038;
  cVar2 = cVar2 + -1;
  uStack00000030 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000020 = puVar6;
  uStack00000028 = uVar5;
  uStack0000002c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000038 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000001c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073150  FUN_10073150  size=31 ===== */

void __fastcall FUN_10073150(undefined4 param_1,undefined4 param_2)

{
  bool in_OF;
  
  if (in_OF) {
    FUN_10073cd0(param_1,param_2);
    return;
  }
  FUN_10072cd3();
  return;
}



/* ===== 1007319b  FUN_1007319b  size=36 ===== */

void __fastcall FUN_1007319b(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int in_EAX;
  ushort uVar2;
  int iVar3;
  int extraout_ECX;
  uint unaff_EBX;
  short unaff_BP;
  
  *(undefined4 *)((int)&ExceptionList + in_EAX) = param_2;
  iVar3 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  iVar3 = unaff_EBX * 4 + 0x258367b5;
  uVar2 = (ushort)iVar3 ^ 1 << (unaff_BP + 8U & 0xf);
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  if (POPCOUNT((uint)&stack0x00000004 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2 << 1),param_2);
    return;
  }
  iVar3 = (iVar3 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe8);
  FUN_1007251c(CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(0xe7,(char)iVar3)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100731c9  FUN_100731c9  size=22 ===== */

void __fastcall FUN_100731c9(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_1000ae53(param_1,param_2);
  FUN_1000b213(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 100731df  FUN_100731df  size=10 ===== */

void FUN_100731df(void)

{
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000028;
  
  uStack00000028 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  thunk_FUN_1007280b();
  return;
}



/* ===== 100735f9  FUN_100735f9  size=43 ===== */

void __fastcall FUN_100735f9(byte param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  byte bVar4;
  uint in_EAX;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  int extraout_ECX;
  uint unaff_EBX;
  uint *unaff_EBP;
  undefined1 *unaff_ESI;
  char in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack00000004;
  
  bVar4 = param_1 & 0x1f;
  uVar5 = in_EAX >> bVar4 | param_2 << 0x20 - bVar4;
  bVar2 = (param_1 & 0x1f) == 0;
  bVar1 = (param_1 & 0x1f) != 0;
  unaff_EBP[1] = uVar5;
  *unaff_EBP = (uint)(in_NT & 1) * 0x4000 |
               (uint)(byte)((bVar4 != 1) * ((int)in_EAX < 0 != (int)uVar5 < 0)) * 0x800 |
               (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
               (uint)(byte)(!bVar1 & in_SF | (bVar1 && (int)uVar5 < 0)) * 0x80 |
               (uint)(byte)(!bVar1 & in_ZF | (bVar1 && uVar5 == 0)) * 0x40 |
               (uint)(in_AF & 1) * 0x10 |
               (uint)(byte)(!bVar1 & in_PF | (bVar1 && (POPCOUNT(uVar5 & 0xff) & 1U) == 0)) * 4 |
               (uint)(byte)(bVar2 * in_CF & 1U | !bVar2 * ((in_EAX >> bVar4 - 1 & 1) != 0)) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uStack00000004 = CONCAT31((int3)(uVar5 >> 8),*unaff_ESI);
  iVar7 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar7 == 0; iVar7 = iVar7 + -1) {
    }
  }
  iVar7 = unaff_EBX * 4 + 0x258367b5;
  uVar6 = (ushort)iVar7 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar7 = CONCAT22((short)((uint)iVar7 >> 0x10),uVar6);
  if (POPCOUNT((uint)&stack0x00000008 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar7 >> 8),(char)uVar6 << 1),param_2);
    return;
  }
  iVar7 = (iVar7 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffec);
  uStack00000004 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11(0xe7,(char)iVar7)),param_2);
  if (extraout_ECX == 1) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}



/* ===== 10073624  FUN_10073624  size=11 ===== */

void __fastcall FUN_10073624(char param_1,undefined4 param_2)

{
  FUN_1000b48c(param_1,param_2);
  return;
}



/* ===== 1007362f  FUN_1007362f  size=14 ===== */

void FUN_1007362f(void)

{
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  FUN_100721ca(in_stack_0000002c,in_stack_00000030,in_stack_00000034);
  return;
}



/* ===== 10073659  FUN_10073659  size=9 ===== */

void __fastcall FUN_10073659(undefined4 param_1,undefined1 param_2)

{
  FUN_10073b42(param_1,param_2);
  return;
}



/* ===== 10073662  FUN_10073662  size=55 ===== */

void __fastcall FUN_10073662(char param_1,undefined4 param_2)

{
  char extraout_CL;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBP;
  
  FUN_10072e35(param_1,param_2);
  FUN_100735f9(*(byte *)(unaff_EBP + 8),*(int *)(unaff_EBP + 4));
  FUN_100725ab(extraout_CL,extraout_EDX);
  FUN_1000b38a();
  FUN_100721f3(extraout_ECX,extraout_EDX_00);
  return;
}



/* ===== 10073699  FUN_10073699  size=69 ===== */

void __fastcall FUN_10073699(char param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_100725ab(param_1,param_2);
  FUN_1000b38a();
  FUN_100721f3(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 100736de  FUN_100736de  size=10 ===== */

void __fastcall FUN_100736de(void *param_1)

{
  FUN_100722c9(param_1);
  return;
}



/* ===== 100736e8  FUN_100736e8  size=47 ===== */

/* WARNING: Removing unreachable block (ram,0x100737d5) */

void __fastcall FUN_100736e8(char param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  uint unaff_EBX;
  short unaff_BP;
  int unaff_EDI;
  undefined8 uVar3;
  
  uVar3 = FUN_1007311c(param_1,param_2);
  *(char *)(unaff_EDI + (int)uVar3) = (char)((ulonglong)uVar3 >> 0x20);
  iVar2 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar2 == 0; iVar2 = iVar2 + -1) {
    }
  }
  iVar2 = unaff_EBX * 4 + 0x258367b5;
  iVar2 = (CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)iVar2 ^ 1 << (unaff_BP + 2U & 0xf)) +
          0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe4);
  FUN_1007251c(CONCAT22((short)((uint)iVar2 >> 0x10),CONCAT11(0xe7,(char)iVar2)),
               (int)((ulonglong)uVar3 >> 0x20));
  if (extraout_ECX != 1) {
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 10073717  FUN_10073717  size=205 ===== */

void __fastcall FUN_10073717(char param_1,undefined4 param_2)

{
  short sVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint uVar6;
  int unaff_retaddr;
  uint in_stack_0000002c;
  int iStack_dc;
  undefined1 auStack_c0 [188];
  undefined4 uStack_4;
  
  uStack_4 = 0x1007371c;
  FUN_1000adba(param_1,param_2);
  uStack_4 = 0x10073721;
  uVar3 = FUN_100739b4();
  sVar1 = 0;
  if (uVar3 != 0) {
    for (; (uVar3 >> sVar1 & 1) == 0; sVar1 = sVar1 + 1) {
    }
  }
  uVar5 = (in_stack_0000002c >> 0x18 | (in_stack_0000002c & 0xff0000) >> 8 |
           (in_stack_0000002c & 0xff00) << 8 | in_stack_0000002c << 0x18) + 1;
  uVar6 = uVar5 >> 8;
  uVar6 = uVar5 & 0xff | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
  iVar4 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  uVar6 = uVar6 + 0x1b434c31 ^ 0x4143fead;
  iStack_dc = uVar6 + unaff_retaddr;
  iVar4 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  uVar6 = uVar6 * 4 + 0x258367b5;
  if ((POPCOUNT((uint)auStack_c0 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)(uVar6 >> 8),((byte)uVar6 ^ 1) << 1),extraout_EDX);
    return;
  }
  iVar4 = ((uVar6 ^ 1) + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &iStack_dc);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}



/* ===== 1007382e  FUN_1007382e  size=39 ===== */

void __thiscall FUN_1007382e(void *this)

{
  undefined4 uVar1;
  undefined1 unaff_BL;
  int unaff_EDI;
  undefined1 *puStack00000004;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  LOCK();
  UNLOCK();
  puStack00000004 = &stack0x00000008;
  uVar1 = FUN_1007303f(this);
  *(undefined4 *)CONCAT22((short)((uint)(unaff_EDI * 8 + -0x7902a312) >> 0x10),0x994d) = uVar1;
  puStack00000004 = (undefined1 *)CONCAT31(puStack00000004._1_3_,unaff_BL);
  FUN_100721ca(in_stack_00000030,in_stack_00000034,in_stack_00000038);
  return;
}



/* ===== 10073855  FUN_10073855  size=16 ===== */

void FUN_10073855(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EBP;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  *unaff_EBP = in_EAX;
  FUN_100721ca(in_stack_0000002c,in_stack_00000030,in_stack_00000034);
  return;
}



/* ===== 10073865  FUN_10073865  size=15 ===== */

void FUN_10073865(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  *unaff_EBP = in_EAX;
  FUN_100721ca(in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  return;
}



/* ===== 10073874  FUN_10073874  size=24 ===== */

void __fastcall FUN_10073874(uint param_1)

{
  FUN_1000b377(param_1 >> 0xb | param_1 << 0x15);
  FUN_10072666();
  return;
}



/* ===== 100738a5  FUN_100738a5  size=17 ===== */

void FUN_100738a5(void)

{
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  *unaff_EBP = in_stack_00000030;
  FUN_100721ca(in_stack_00000038,in_stack_0000003c,in_stack_00000040);
  return;
}



/* ===== 100738cd  FUN_100738cd  size=27 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void __thiscall FUN_100738cd(char param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 in_EAX;
  char extraout_CL;
  char extraout_CL_00;
  ushort uVar4;
  undefined2 extraout_var;
  int iVar5;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 extraout_DL;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *in_EDX;
  uint uVar7;
  uint unaff_EBX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 unaff_EDI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar10;
  undefined4 *puStack00000030;
  undefined4 uStack00000038;
  code *in_stack_00000040;
  undefined4 in_stack_00000044;
  uint in_stack_00000048;
  code *in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  uVar10 = CONCAT44(in_stack_00000050,in_stack_00000040);
  if ((bool)in_ZF || in_OF != in_SF) {
    puVar8 = (undefined4 *)&stack0x0000003c;
    puStack00000030 = (undefined4 *)in_EDX;
    uStack00000038 = in_EAX;
  }
  else {
    FUN_10072bc0(param_1);
    uVar10 = rdtsc();
    FUN_1000af1e(extraout_ECX_00,(int)((ulonglong)uVar10 >> 0x20),in_stack_00000040,
                 in_stack_00000044,in_stack_00000048,in_stack_0000004c);
    in_stack_0000004c = FUN_100730fc;
    uVar3 = FUN_10073659(extraout_ECX_01,extraout_DL);
    in_stack_0000004c = (code *)0x8386d61e;
    uVar7 = unaff_EBP - uVar3;
    in_stack_00000048 =
         (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(unaff_EBP,uVar3) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar7 < 0) * 0x80 |
         (uint)(uVar7 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(uVar7 & 0xff) & 1U) == 0) * 4 | (uint)(unaff_EBP < uVar3) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    in_stack_00000044 = 0x1007310b;
    FUN_1000adea();
    in_stack_00000040 = FUN_10073114;
    FUN_10072f8b(extraout_CL,extraout_EDX);
    in_CF = 0xfffffffd < unaff_EBP;
    in_OF = SCARRY4(unaff_EBP,2);
    unaff_EBP = unaff_EBP + 2;
    in_SF = (int)unaff_EBP < 0;
    in_ZF = unaff_EBP == 0;
    in_PF = (POPCOUNT(unaff_EBP & 0xff) & 1U) == 0;
    in_stack_00000040 = FUN_1007311c;
    uVar10 = FUN_1000aefc(extraout_ECX_02,extraout_EDX_00);
    uStack00000038 = (undefined4)((ulonglong)uVar10 >> 0x20);
    puVar8 = &stack0x00000050;
    puStack00000030 = &stack0x00000044;
    param_1 = extraout_CL_00;
  }
  in_stack_00000050 = (undefined4)((ulonglong)uVar10 >> 0x20);
  in_stack_00000040 = (code *)uVar10;
  uVar7 = unaff_EBX & 0xff;
  puVar9 = (undefined4 *)CONCAT22((short)(unaff_EBP >> 0x10),(short)param_1);
  puVar8[-1] = FUN_1000a26b;
  uVar10 = FUN_1007305b();
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  puVar8[-1] = puVar8[10];
  *puVar9 = puVar8[-1];
  puVar8[-1] = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
               (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  cVar2 = (char)uVar10 + -1;
  puVar8[10] = CONCAT31((int3)((ulonglong)uVar10 >> 8),*unaff_ESI);
  puVar8[9] = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  puVar8[8] = uVar6;
  puVar8[7] = uVar7;
  puVar8[6] = puVar8 + 0xb;
  puVar8[5] = puVar9;
  puVar8[4] = unaff_ESI;
  puVar8[3] = unaff_EDI;
  iVar5 = 0x1f;
  if (uVar7 != 0) {
    for (; uVar7 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = uVar7 * 4 + 0x258367b5;
  uVar4 = (ushort)iVar5 ^ 1 << ((short)param_1 & 0xfU);
  iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),uVar4);
  if ((POPCOUNT((uint)(puVar8 + 0xb) & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar5 >> 8),(char)uVar4 << 1),uVar6);
    return;
  }
  iVar5 = (iVar5 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < puVar8 + 4);
  puVar8[10] = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(0xe7,(char)iVar5)),uVar6);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 100738fd  thunk_FUN_1000a14a  size=5 ===== */

void __fastcall thunk_FUN_1000a14a(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined1 *puStack0000001c;
  
  puStack0000001c = &stack0x00000020;
  puStack00000008 = (undefined1 *)&stack0x0000001c;
  uStack00000010 = param_2;
  uStack00000014 = param_1;
  uStack00000018 = param_1;
  FUN_10073624((char)param_1,param_2);
  FUN_10073b01(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 1007390b  FUN_1007390b  size=21 ===== */

void __fastcall FUN_1007390b(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 uStack00000004;
  undefined4 *puStack00000018;
  undefined1 *puStack0000001c;
  uint uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  uStack00000004 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_0000002c;
  puStack0000001c = &stack0x00000030;
  cVar2 = cVar2 + -1;
  uStack00000028 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000018 = puVar6;
  uStack00000020 = uVar5;
  uStack00000024 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000030 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000014);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073920  FUN_10073920  size=47 ===== */

void FUN_10073920(void)

{
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  int unaff_EBP;
  
  FUN_1000aea0();
  FUN_10072e52(extraout_ECX,CONCAT22(extraout_var,*(undefined2 *)(unaff_EBP + 2)));
  return;
}



/* ===== 1007394f  FUN_1007394f  size=72 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_1007394f(void)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  ushort extraout_CX;
  ushort uVar5;
  int unaff_EBP;
  ushort unaff_SI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar3 = FUN_10072f7c();
  uVar5 = extraout_CX ^ 1 << (unaff_SI & 0xf);
  bVar1 = 9 < (bVar3 & 0xf);
  bVar2 = 0x99 < bVar3 || CARRY2(unaff_SI,uVar5);
  cVar4 = bVar3 + (bVar1 | in_AF) * '\x06' + bVar2 * '`';
  *(uint *)(unaff_EBP + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY2(unaff_SI,uVar5) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)(cVar4 < '\0') * 0x80 |
       (uint)(cVar4 == '\0') * 0x40 | (uint)(bVar1 | in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(cVar4) & 1U) == 0) * 4 | (uint)bVar2 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + 8);
  FUN_1000b06b();
  return;
}



/* ===== 100739b4  FUN_100739b4  size=22 ===== */

void FUN_100739b4(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EBP;
  undefined2 uStack00000004;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  uStack00000004 = 0xcc01;
  *unaff_EBP = in_EAX;
  FUN_100721ca(in_stack_00000010,in_stack_00000014,in_stack_00000018);
  return;
}



/* ===== 100739ca  FUN_100739ca  size=17 ===== */

void __fastcall FUN_100739ca(char param_1,undefined4 param_2)

{
  FUN_10073699(param_1,param_2);
  FUN_1000a166();
  return;
}



/* ===== 100739db  FUN_100739db  size=23 ===== */

void __fastcall FUN_100739db(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack0000002c;
  undefined4 uStack00000030;
  undefined4 *puStack00000044;
  undefined1 *puStack00000048;
  uint uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined4 in_stack_00000058;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack0000002c = FUN_1000a26b;
  uStack00000030 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000058;
  pcStack0000002c =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000048 = &stack0x0000005c;
  cVar2 = cVar2 + -1;
  uStack00000054 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000044 = puVar6;
  uStack0000004c = uVar5;
  uStack00000050 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x0000005c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000040);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073a05  FUN_10073a05  size=32 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_10073a05(int param_1,undefined4 param_2)

{
  short sVar1;
  code *pcVar2;
  char cVar3;
  undefined2 uVar4;
  int in_EAX;
  char extraout_CL;
  ushort uVar5;
  undefined2 extraout_var;
  int iVar6;
  int extraout_ECX;
  void *pvVar7;
  void *extraout_ECX_00;
  undefined2 extraout_var_00;
  undefined4 uVar8;
  byte *pbVar9;
  uint unaff_EBX;
  undefined1 *puVar10;
  int *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined8 uVar11;
  int in_stack_00000034;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iStack_24;
  uint uVar15;
  undefined4 uStack_4;
  
  iStack_24 = in_EAX + -0x40 + param_1;
  uStack_4 = 0x451cef48;
  piVar13 = &iStack_24;
  iVar6 = in_EAX;
  puVar10 = unaff_ESI;
  piVar12 = unaff_EBP;
  uVar14 = unaff_EBX;
  uVar15 = unaff_EBX;
  thunk_FUN_10072f6a(param_1,param_2);
  uVar11 = FUN_1007309e();
  pbVar9 = (byte *)((int)((ulonglong)uVar11 >> 0x20) + 1);
  *unaff_EBP = *unaff_EBP + -1;
  if (*unaff_EBP == 0) {
    uVar11 = FUN_10073d38();
    *unaff_EBP = (int)&uStack_4;
    puVar10 = &stack0xffffffec;
    uVar4 = extraout_var_00;
  }
  else {
    pvVar7 = (void *)((int)uVar11 * 0x10 + (uint)*pbVar9 & 0xf0000000);
    if (-1 < (int)pvVar7) {
      if (pvVar7 != (void *)0x0) {
        FUN_1000b162();
        uVar4 = FUN_10072f81(extraout_ECX_00);
        *(undefined2 *)((int)unaff_EBP + -2) = uVar4;
        FUN_100721ca(uVar15,param_2,param_1);
        return;
      }
      FUN_10073a25(0,(int)pbVar9,iVar6,puVar10,piVar12,piVar13,uVar14);
      return;
    }
    FUN_10073085(pvVar7);
    sVar1 = 0xf;
    if ((ushort)unaff_EBX != 0) {
      for (; (ushort)((ushort)unaff_EBX >> sVar1) == 0; sVar1 = sVar1 + -1) {
      }
    }
    FUN_1000a3cb();
    FUN_10072258(iVar6,puVar10,piVar12,piVar13,uVar14);
    unaff_EBX = unaff_EBX & 0xff;
    unaff_EBP = (int *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL);
    uVar11 = FUN_1007305b();
    *unaff_EBP = in_stack_00000034;
    puVar10 = &stack0x00000038;
    uVar4 = extraout_var;
  }
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  cVar3 = (char)uVar11 + -1;
  *(uint *)(puVar10 + -4) = CONCAT31((int3)((ulonglong)uVar11 >> 8),*unaff_ESI);
  *(uint *)(puVar10 + -8) = CONCAT22(uVar4,CONCAT11((cVar3 >> 7) + cVar3 + '\x01',cVar3));
  *(undefined4 *)(puVar10 + -0xc) = uVar8;
  *(uint *)(puVar10 + -0x10) = unaff_EBX;
  *(undefined1 **)(puVar10 + -0x14) = puVar10;
  *(int **)(puVar10 + -0x18) = unaff_EBP;
  *(undefined1 **)(puVar10 + -0x1c) = unaff_ESI;
  *(int *)(puVar10 + -0x20) = in_EAX;
  iVar6 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  iVar6 = unaff_EBX * 4 + 0x258367b5;
  uVar5 = (ushort)iVar6 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),uVar5);
  if ((POPCOUNT((uint)puVar10 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar6 >> 8),(char)uVar5 << 1),uVar8);
    return;
  }
  iVar6 = (iVar6 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < puVar10 + -0x1c);
  *(undefined4 *)(puVar10 + -4) = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(0xe7,(char)iVar6)),uVar8);
  if (extraout_ECX == 1) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}



/* ===== 10073a25  FUN_10073a25  size=199 ===== */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_6 */

void __fastcall
FUN_10073a25(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  short sVar1;
  code *pcVar2;
  char cVar3;
  undefined2 uVar4;
  int in_EAX;
  char extraout_CL;
  ushort uVar5;
  undefined2 extraout_var;
  int iVar6;
  int extraout_ECX;
  void *pvVar7;
  void *extraout_ECX_00;
  undefined2 extraout_var_00;
  undefined4 uVar8;
  uint unaff_EBX;
  undefined4 *puVar9;
  int *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined8 uVar10;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  int in_stack_0000007c;
  
  *unaff_EBP = *unaff_EBP + -1;
  if (*unaff_EBP == 0) {
    uVar10 = FUN_10073d38();
    *unaff_EBP = in_stack_00000030;
    puVar9 = &stack0x00000034;
    uVar4 = extraout_var_00;
  }
  else {
    pvVar7 = (void *)(in_EAX * 0x10 + (uint)*(byte *)(param_2 + 1) & 0xf0000000);
    if (-1 < (int)pvVar7) {
      if (pvVar7 != (void *)0x0) {
        FUN_1000b162();
        uVar4 = FUN_10072f81(extraout_ECX_00);
        *(undefined2 *)((int)unaff_EBP + -2) = uVar4;
        FUN_100721ca(in_stack_00000034,in_stack_00000038,in_stack_0000003c);
        return;
      }
      FUN_10073a25(0,param_2 + 1,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    FUN_10073085(pvVar7);
    sVar1 = 0xf;
    if ((ushort)unaff_EBX != 0) {
      for (; (ushort)((ushort)unaff_EBX >> sVar1) == 0; sVar1 = sVar1 + -1) {
      }
    }
    FUN_1000a3cb();
    FUN_10072258(param_3,param_4,param_5,param_6,param_7);
    unaff_EBX = unaff_EBX & 0xff;
    unaff_EBP = (int *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL);
    uVar10 = FUN_1007305b();
    *unaff_EBP = in_stack_0000007c;
    puVar9 = (undefined4 *)&stack0x00000080;
    uVar4 = extraout_var;
  }
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  cVar3 = (char)uVar10 + -1;
  puVar9[-1] = CONCAT31((int3)((ulonglong)uVar10 >> 8),*unaff_ESI);
  puVar9[-2] = CONCAT22(uVar4,CONCAT11((cVar3 >> 7) + cVar3 + '\x01',cVar3));
  puVar9[-3] = uVar8;
  puVar9[-4] = unaff_EBX;
  puVar9[-5] = puVar9;
  puVar9[-6] = unaff_EBP;
  puVar9[-7] = unaff_ESI;
  puVar9[-8] = unaff_EDI;
  iVar6 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  iVar6 = unaff_EBX * 4 + 0x258367b5;
  uVar5 = (ushort)iVar6 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),uVar5);
  if ((POPCOUNT((uint)puVar9 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar6 >> 8),(char)uVar5 << 1),uVar8);
    return;
  }
  iVar6 = (iVar6 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < puVar9 + -7);
  puVar9[-1] = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(0xe7,(char)iVar6)),uVar8);
  if (extraout_ECX == 1) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}



/* ===== 10073a7a  FUN_10073a7a  size=21 ===== */

void __fastcall FUN_10073a7a(undefined4 param_1,byte *param_2)

{
  short sVar1;
  code *pcVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined1 extraout_AH;
  int in_EAX;
  char extraout_CL;
  undefined2 extraout_var;
  int iVar6;
  int extraout_ECX;
  void *pvVar7;
  void *extraout_ECX_00;
  undefined1 extraout_DH;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar8;
  uint unaff_EBX;
  undefined4 *puVar9;
  int unaff_EBP;
  byte bVar10;
  byte bVar11;
  byte in_AF;
  byte bVar12;
  bool in_ZF;
  byte bVar13;
  byte in_TF;
  byte in_IF;
  byte bVar14;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 *puStack00000008;
  byte *pbStack00000010;
  code *pcStack00000014;
  code *pcStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  code *pcStack00000068;
  undefined4 uStack0000006c;
  undefined4 *puStack00000080;
  undefined1 *puStack00000084;
  uint uStack00000088;
  undefined4 uStack0000008c;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  
  puStack00000008 = &stack0x0000001c;
  if (in_ZF) {
    pcStack00000018 = (code *)0x48e02feb;
    FUN_1000a166();
    return;
  }
  pcStack00000014 = (code *)(in_EAX * 0x10 + (uint)*param_2);
  pvVar7 = (void *)((uint)pcStack00000014 & 0xf0000000);
  pbStack00000010 = param_2;
  if (-1 < (int)pvVar7) {
    puStack00000008 = &stack0x0000001c;
    if (pvVar7 != (void *)0x0) {
      pcStack00000014 = (code *)0x100723f2;
      pcStack00000018 = (code *)param_2;
      FUN_1000b162();
      pcStack00000014 = FUN_100723f7;
      uVar4 = FUN_10072f81(extraout_ECX_00);
      pcStack00000014 = (code *)CONCAT31(0xe45d1,(char)((ushort)uVar4 >> 8));
      pbStack00000010 = (byte *)pcStack00000014;
      *(undefined2 *)(unaff_EBP + -2) = uVar4;
      pcStack00000018 = (code *)CONCAT31(pcStack00000018._1_3_,extraout_DH);
      FUN_100721ca(in_stack_0000004c,in_stack_00000050,in_stack_00000054);
      return;
    }
    pcStack00000018 = (code *)0x1000aeda;
    pcStack00000014 = pvVar7;
    FUN_10073a25(0,(int)param_2,in_stack_0000001c,in_stack_00000020,in_stack_00000024,
                 in_stack_00000028,in_stack_0000002c);
    return;
  }
  pcStack00000018 = (code *)0x10072d73;
  FUN_10073085(pvVar7);
  sVar1 = 0xf;
  if ((ushort)unaff_EBX != 0) {
    for (; (ushort)((ushort)unaff_EBX >> sVar1) == 0; sVar1 = sVar1 + -1) {
    }
  }
  pcStack00000018 = (code *)0x10072d86;
  uVar5 = FUN_1000a3cb();
  uVar5 = uVar5 & ~(1 << ((ushort)&stack0x0000001c & 0xf));
  in_AF = 9 < ((char)uVar5 + (char)(uVar5 >> 8) * '=' & 0xfU) | in_AF;
  bVar10 = 0;
  bVar14 = 0;
  bVar11 = (byte)unaff_EBX & (byte)(unaff_EBX >> 8);
  bVar13 = (char)bVar11 < '\0';
  bVar12 = bVar11 == 0;
  bVar11 = (POPCOUNT(bVar11) & 1U) == 0;
  pcStack00000018 = thunk_FUN_1007201e;
  FUN_10072258(in_stack_0000001c,in_stack_00000020,in_stack_00000024,in_stack_00000028,
               in_stack_0000002c);
  uStack00000030 = 0x260ccd8a;
  in_stack_0000002c =
       CONCAT31((uint3)(in_NT & 1) * 0x40 | (uint3)(bVar14 & 1) * 8 | (uint3)(in_IF & 1) * 2 |
                (uint3)(in_TF & 1) | (uint3)(in_ID & 1) * 0x2000 | (uint3)(in_VIP & 1) * 0x1000 |
                (uint3)(in_VIF & 1) * 0x800 | (uint3)(in_AC & 1) * 0x400,extraout_AH);
  uVar8 = unaff_EBX & 0xff;
  puVar9 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL);
  pcStack00000068 = FUN_1000a26b;
  uStack0000006c = extraout_EDX_00;
  cVar3 = FUN_1007305b();
  *puVar9 = in_stack_00000094;
  pcStack00000068 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(bVar14 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200
                | (uint)(in_TF & 1) * 0x100 | (uint)(bVar13 & 1) * 0x80 | (uint)(bVar12 & 1) * 0x40
                | (uint)(in_AF & 1) * 0x10 | (uint)(bVar11 & 1) * 4 | (uint)(bVar10 & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000084 = &stack0x00000098;
  cVar3 = cVar3 + -1;
  uStack00000090 = CONCAT22(extraout_var,CONCAT11((cVar3 >> 7) + cVar3 + '\x01',cVar3));
  iVar6 = 0x1f;
  if (uVar8 != 0) {
    for (; uVar8 >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  iVar6 = uVar8 * 4 + 0x258367b5;
  uVar5 = (ushort)iVar6 ^ 1 << ((short)extraout_CL & 0xfU);
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),uVar5);
  puStack00000080 = puVar9;
  uStack00000088 = uVar8;
  uStack0000008c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000098 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar6 >> 8),(char)uVar5 << 1),extraout_EDX);
    return;
  }
  iVar6 = (iVar6 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000007c);
  FUN_1007251c(CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(0xe7,(char)iVar6)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}



/* ===== 10073a8f  FUN_10073a8f  size=35 ===== */

void FUN_10073a8f(void)

{
  char extraout_CL;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  FUN_1000b015();
  thunk_FUN_10073855();
  thunk_FUN_1007201e(extraout_CL,extraout_EDX_00);
  FUN_10072e3a(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 10073ab2  thunk_FUN_1000b323  size=5 ===== */

void __fastcall thunk_FUN_1000b323(char param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  thunk_FUN_1007201e(param_1,param_2);
  FUN_10072e3a(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 10073b01  FUN_10073b01  size=17 ===== */

void __fastcall FUN_10073b01(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  undefined2 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puStack00000034;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  *unaff_EBP = (short)in_EAX;
  puStack00000034 = &stack0x00000048;
  cVar2 = (char)in_EAX + -1;
  uStack00000040 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000044 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack0000003c = param_2;
  if ((POPCOUNT((uint)&stack0x00000048 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000002c);
  uStack00000044 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073b42  FUN_10073b42  size=13 ===== */

void __fastcall FUN_10073b42(undefined4 param_1,undefined1 param_2)

{
  FUN_10072ec7(param_1,param_2);
  return;
}



/* ===== 10073b4f  FUN_10073b4f  size=37 ===== */

void __fastcall FUN_10073b4f(undefined4 param_1,char *param_2)

{
  code *pcVar1;
  undefined3 uVar2;
  char cVar3;
  undefined4 in_EAX;
  ushort uVar4;
  int iVar5;
  int extraout_ECX;
  uint unaff_EBX;
  undefined2 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puStack0000000c;
  char *pcStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = *param_2;
  *unaff_EBP = (short)CONCAT31(uVar2,cVar3);
  puStack0000000c = &stack0x00000020;
  cVar3 = cVar3 + -1;
  uStack00000018 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar3 >> 7) + cVar3 + '\x01',cVar3));
  uStack0000001c = CONCAT31(uVar2,*unaff_ESI);
  iVar5 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = unaff_EBX * 4 + 0x258367b5;
  uVar4 = (ushort)iVar5 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),uVar4);
  pcStack00000014 = param_2;
  if (POPCOUNT((uint)&stack0x00000020 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar5 >> 8),(char)uVar4 << 1),param_2);
    return;
  }
  iVar5 = (iVar5 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000004);
  uStack0000001c = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(0xe7,(char)iVar5)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073bf8  FUN_10073bf8  size=29 ===== */

void __fastcall FUN_10073bf8(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 uStack00000004;
  undefined2 uStack00000008;
  code *pcStack00000040;
  undefined4 uStack00000044;
  undefined4 *puStack00000058;
  undefined1 *puStack0000005c;
  uint uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 in_stack_0000006c;
  
  uStack00000004 = 0x26;
  uStack00000008 = 0xbaab;
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000040 = FUN_1000a26b;
  uStack00000044 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_0000006c;
  pcStack00000040 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack0000005c = &stack0x00000070;
  cVar2 = cVar2 + -1;
  uStack00000068 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000058 = puVar6;
  uStack00000060 = uVar5;
  uStack00000064 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000070 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000054);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073c15  thunk_FUN_10072ddf  size=5 ===== */

void __fastcall thunk_FUN_10072ddf(char param_1,undefined4 param_2)

{
  FUN_10072350(param_1,param_2);
  return;
}



/* ===== 10073c1a  FUN_10073c1a  size=60 ===== */

void FUN_10073c1a(void)

{
  code *pcVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined1 auStack_4 [4];
  
  FUN_1000b3b9();
  uVar2 = CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(unaff_EBP + 1));
  *(undefined1 *)*unaff_EBP = *(undefined1 *)(unaff_EBP + 1);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)unaff_EBP + 6U & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  if ((POPCOUNT((uint)auStack_4 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),uVar2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe0);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),uVar2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073c56  thunk_FUN_10073d45  size=5 ===== */

void thunk_FUN_10073d45(void)

{
  uint extraout_ECX;
  undefined2 extraout_DX;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  FUN_10072b1b();
  FUN_100724f1(extraout_ECX,extraout_DX,in_stack_00000050,in_stack_00000054,in_stack_00000058,
               in_stack_0000005c,in_stack_00000060);
  return;
}



/* ===== 10073c72  FUN_10073c72  size=10 ===== */

void __fastcall FUN_10073c72(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  undefined2 extraout_var;
  uint unaff_EBX;
  ushort unaff_BP;
  undefined1 *unaff_ESI;
  undefined8 uVar5;
  undefined1 *puStack0000000c;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  
  uVar5 = FUN_1000b180(param_1,param_2);
  uStack00000014 = (undefined4)((ulonglong)uVar5 >> 0x20);
  *(undefined2 *)uVar5 = (short)((ulonglong)uVar5 >> 0x20);
  puStack0000000c = &stack0x00000020;
  cVar2 = (char)uVar5 + -1;
  uStack00000018 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack0000001c = CONCAT31((int3)((ulonglong)uVar5 >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << (unaff_BP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  if (POPCOUNT((uint)&stack0x00000020 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),uStack00000014);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000004);
  uStack0000001c = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),uStack00000014);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073c7c  FUN_10073c7c  size=22 ===== */

void __fastcall FUN_10073c7c(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined2 *in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  ushort unaff_BP;
  undefined1 *unaff_ESI;
  undefined1 *puStack0000002c;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  
  *in_EAX = (short)param_2;
  puStack0000002c = &stack0x00000040;
  cVar2 = (char)in_EAX + -1;
  uStack00000038 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack0000003c = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << (unaff_BP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000034 = param_2;
  if (POPCOUNT((uint)&stack0x00000040 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000024);
  uStack0000003c = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073c92  FUN_10073c92  size=62 ===== */

void __fastcall
FUN_10073c92(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 in_AX;
  uint *unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  *(undefined2 *)(unaff_EBP + 1) = param_2;
  *(undefined2 *)((int)unaff_EBP + 6) = in_AX;
  *unaff_EBP = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
               (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  FUN_100721ca(param_3,param_4,param_5);
  return;
}



/* ===== 10073cd0  FUN_10073cd0  size=10 ===== */

void __fastcall FUN_10073cd0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack00000004;
  
  uStack00000004 = (undefined1)((uint)param_2 >> 8);
  FUN_10072b47(param_1,param_2);
  return;
}



/* ===== 10073cda  thunk_FUN_10073855  size=5 ===== */

void thunk_FUN_10073855(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EBP;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  *unaff_EBP = in_EAX;
  FUN_100721ca(in_stack_0000002c,in_stack_00000030,in_stack_00000034);
  return;
}



/* ===== 10073d14  FUN_10073d14  size=36 ===== */

/* WARNING: Removing unreachable block (ram,0x100737d5) */

void __fastcall FUN_10073d14(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  uint unaff_EBX;
  ushort *unaff_EBP;
  undefined8 uVar3;
  
  uVar3 = FUN_10072a16(param_1,*unaff_EBP);
  *(int *)unaff_EBP = (int)uVar3;
  iVar2 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar2 == 0; iVar2 = iVar2 + -1) {
    }
  }
  iVar2 = unaff_EBX * 4 + 0x258367b5;
  iVar2 = (CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)iVar2 ^ 1 << ((ushort)unaff_EBP & 0xf)) +
          0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe4);
  FUN_1007251c(CONCAT22((short)((uint)iVar2 >> 0x10),CONCAT11(0xe7,(char)iVar2)),
               (int)((ulonglong)uVar3 >> 0x20));
  if (extraout_ECX != 1) {
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 10073d38  FUN_10073d38  size=13 ===== */

void FUN_10073d38(void)

{
  code *pcVar1;
  undefined4 in_EAX;
  ushort uVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 in_EDX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 uStack00000004;
  
  *unaff_EBP = in_EAX;
  uStack00000004 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar3 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  iVar3 = unaff_EBX * 4 + 0x258367b5;
  uVar2 = (ushort)iVar3 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  if (POPCOUNT((uint)&stack0x00000008 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2 << 1),in_EDX);
    return;
  }
  iVar3 = (iVar3 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffec);
  uStack00000004 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(0xe7,(char)iVar3)),in_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 10073d45  FUN_10073d45  size=11 ===== */

void FUN_10073d45(void)

{
  uint extraout_ECX;
  undefined2 extraout_DX;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  FUN_10072b1b();
  FUN_100724f1(extraout_ECX,extraout_DX,in_stack_00000050,in_stack_00000054,in_stack_00000058,
               in_stack_0000005c,in_stack_00000060);
  return;
}



