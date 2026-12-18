/* ===== 10090ddb  FUN_10090ddb  size=59 ===== */

void FUN_10090ddb(void)

{
  return;
}



/* ===== 10092303  Unwind@10092303  size=255 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unwind_10092303(char param_1,undefined4 param_2)

{
  uint uVar1;
  uint extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  uint uVar2;
  uint unaff_EBX;
  uint uVar3;
  uint unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_DS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar9;
  undefined4 uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  uint uStack0000001c;
  uint uStack00000020;
  undefined4 uStack00000024;
  uint uStack00000028;
  undefined1 *puStack0000002c;
  undefined1 *puStack00000034;
  undefined4 uStack0000003c;
  uint uStack00000040;
  uint uStack00000044;
  uint uStack00000048;
  undefined1 *in_stack_0000004c;
  undefined1 *in_stack_00000050;
  uint uStack00000054;
  uint uStack00000058;
  uint uStack0000005c;
  undefined4 uStack00000060;
  uint uStack00000064;
  uint in_stack_0000006c;
  
  thunk_FUN_1000b323(param_1,param_2);
  *unaff_EDI = *unaff_ESI;
  *(undefined1 *)(unaff_EDI + 1) = DAT_f681f55b;
  uStack00000044 = _DAT_f681f55c;
  uVar1 = (int)unaff_EDI + 9;
  *(undefined4 *)((int)unaff_EDI + 5) = _DAT_f681f560;
  in_stack_0000004c = (undefined1 *)CONCAT22(in_stack_0000004c._2_2_,in_DS);
  uStack00000044 = uStack00000044 ^ 0x9c2d7b37;
  in_stack_00000050 = (undefined1 *)((uint)in_stack_00000050 ^ 0x815);
  uStack00000048 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)in_stack_00000050 < 0) * 0x80 |
       (uint)(in_stack_00000050 == (undefined1 *)0x0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)in_stack_00000050 & 0xff) & 1U) == 0) * 4 |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  puStack00000034 = (undefined1 *)&stack0x00000048;
  puStack0000002c = (undefined1 *)0xf681f564;
  uStack00000028 = CONCAT31((int3)(uVar1 >> 8),0xcc);
  bVar4 = 0;
  bVar8 = 0;
  uVar3 = unaff_EBX ^ 0xa77c7676;
  bVar7 = (int)uVar3 < 0;
  bVar6 = uVar3 == 0;
  bVar5 = (POPCOUNT(uVar3 & 0xff) & 1U) == 0;
  uStack00000024 = 0x1009235f;
  uStack0000003c = extraout_EDX;
  uVar9 = FUN_10097d75();
  puStack00000034 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
  uStack0000003c = (undefined4)uVar9;
  in_stack_0000004c = (undefined1 *)&stack0x00000060;
  uStack00000044 = 0xf681f564;
  puStack0000002c = (undefined1 *)&stack0x00000040;
  uStack00000024 = 0xf681f564;
  uStack0000005c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  uVar2 = (uint)puStack00000034 ^ 0xd51928b5;
  uStack00000018 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar2 < 0) * 0x80 | (uint)(uVar2 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar2 = extraout_ECX ^ 0x24b760f0;
  uStack00000014 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar2 < 0) * 0x80 | (uint)(uVar2 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar2 = unaff_EBX ^ 0xbf57d5f8;
  uStack00000010 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar2 < 0) * 0x80 | (uint)(uVar2 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uStack0000000c = 0x100923a2;
  uStack0000001c = uVar1 ^ 0x47ffe4c8;
  uStack00000020 = uVar1 ^ 0x9bed7839;
  uStack00000028 = unaff_EBP ^ 0xde3bac53;
  uStack00000040 = uVar1 ^ 0x9bed7839;
  uStack00000048 = unaff_EBP ^ 0xde3bac53;
  in_stack_00000050 = (undefined1 *)uVar3;
  uStack00000054 = (uint)puStack00000034;
  uVar9 = FUN_1009dc47();
  uStack00000060 = (undefined4)uVar9;
  uStack00000058 = (uint)((ulonglong)uVar9 >> 0x20) ^ 0x1deda6bf;
  in_stack_00000050 = (undefined1 *)&stack0x00000064;
  uStack00000048 = 0xdfc52198;
  uStack00000044 = CONCAT31((int3)((uVar1 ^ 0x47ffe4c8) >> 8),(char)(uVar2 >> 8));
  in_stack_0000006c = in_stack_0000006c ^ 0x841;
  uStack00000040 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)in_stack_0000006c < 0) * 0x80 | (uint)(in_stack_0000006c == 0) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(in_stack_0000006c & 0xff) & 1U) == 0) * 4 |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  uStack0000003c = 0x100923d9;
  in_stack_0000004c = (undefined1 *)(unaff_EBP ^ 0x539c4198);
  uStack00000054 = uVar2;
  uStack00000064 = uStack00000058;
  FUN_10094b34();
  DAT_8156b8fe = DAT_8156b8fe | extraout_DL;
  FUN_10090ddb();
  return;
}



/* ===== 10094b34  FUN_10094b34  size=50 ===== */

uint FUN_10094b34(void)

{
  uint in_EAX;
  
  return in_EAX ^ 0x936b57c9;
}



/* ===== 10097d75  FUN_10097d75  size=20 ===== */

void FUN_10097d75(void)

{
  return;
}



/* ===== 1009dc47  FUN_1009dc47  size=25 ===== */

void FUN_1009dc47(void)

{
  return;
}



