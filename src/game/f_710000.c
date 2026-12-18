/* ===== b1b348  FUN_00b1b348  size=117 ===== */

void FUN_00b1b348(int param_1,int param_2,int param_3,undefined4 param_4,short param_5)

{
  if (param_1 == 0x78263845) {
    PTR_DAT_00a43ebd = (undefined *)(param_2 + -4);
    DAT_00a8cb19 = (param_3 - (int)PTR_DAT_00a43ebd & 0xfffffffcU) - 4;
    DAT_00a458b5 = param_4;
                    /* WARNING: Could not recover jumptable at 0x00b1b462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_00b1b3a0 + (ushort)(param_5 * 0xb)))();
    return;
  }
  (*(code *)0x76f8f460)();
  return;
}



