/* ===== 5a1a0730  FUN_5a1a0730  size=53 ===== */

void FUN_5a1a0730(void)

{
  int in_stack_00000010;
  
  if (in_stack_00000010 - 1U < 0x18) {
                    /* WARNING: Could not emulate address calculation at 0x5a1a074e */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a10b1a4 + (uint)(byte)(&DAT_5a10b1df)[in_stack_00000010] * 4))();
    return;
  }
  return;
}



/* ===== 5a1a0e00  FUN_5a1a0e00  size=33 ===== */

void FUN_5a1a0e00(void)

{
  uint in_stack_00000010;
  
  if (in_stack_00000010 < 0xb) {
                    /* WARNING: Could not emulate address calculation at 0x5a1a0e15 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a10b70c + in_stack_00000010 * 4))();
    return;
  }
  return;
}



/* ===== 5a1a1340  FUN_5a1a1340  size=180 ===== */

void FUN_5a1a1340(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = param_3 - 10;
  if (uVar1 < 8) {
    iVar6 = uVar1 * 0x40;
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
    puVar2 = (undefined4 *)(iVar6 + 0x18a0 + param_1);
    *puVar2 = *param_4;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    uVar3 = param_4[5];
    uVar4 = param_4[6];
    uVar5 = param_4[7];
    puVar2 = (undefined4 *)(iVar6 + 0x18b0 + param_1);
    *puVar2 = param_4[4];
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    uVar3 = param_4[9];
    uVar4 = param_4[10];
    uVar5 = param_4[0xb];
    puVar2 = (undefined4 *)(iVar6 + 0x18c0 + param_1);
    *puVar2 = param_4[8];
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    uVar3 = param_4[0xd];
    uVar4 = param_4[0xe];
    uVar5 = param_4[0xf];
    puVar2 = (undefined4 *)(iVar6 + 0x18d0 + param_1);
    *puVar2 = param_4[0xc];
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    *(undefined1 *)(param_2 + 0x12) = 1;
    *(uint *)(param_2 + 0x14 + (uVar1 >> 5) * 4) =
         *(uint *)(param_2 + 0x14 + (uVar1 >> 5) * 4) | 1 << (uVar1 & 0x1f);
    if (uVar1 == 0) {
      uVar3 = param_4[1];
      uVar4 = param_4[2];
      uVar5 = param_4[3];
      *(undefined4 *)(param_1 + 0x9f0) = *param_4;
      *(undefined4 *)(param_1 + 0x9f4) = uVar3;
      *(undefined4 *)(param_1 + 0x9f8) = uVar4;
      *(undefined4 *)(param_1 + 0x9fc) = uVar5;
      uVar3 = param_4[5];
      uVar4 = param_4[6];
      uVar5 = param_4[7];
      *(undefined4 *)(param_1 + 0xa00) = param_4[4];
      *(undefined4 *)(param_1 + 0xa04) = uVar3;
      *(undefined4 *)(param_1 + 0xa08) = uVar4;
      *(undefined4 *)(param_1 + 0xa0c) = uVar5;
      uVar3 = param_4[9];
      uVar4 = param_4[10];
      uVar5 = param_4[0xb];
      *(undefined4 *)(param_1 + 0xa10) = param_4[8];
      *(undefined4 *)(param_1 + 0xa14) = uVar3;
      *(undefined4 *)(param_1 + 0xa18) = uVar4;
      *(undefined4 *)(param_1 + 0xa1c) = uVar5;
      uVar3 = param_4[0xd];
      uVar4 = param_4[0xe];
      uVar5 = param_4[0xf];
      *(undefined4 *)(param_1 + 0xa20) = param_4[0xc];
      *(undefined4 *)(param_1 + 0xa24) = uVar3;
      *(undefined4 *)(param_1 + 0xa28) = uVar4;
      *(undefined4 *)(param_1 + 0xa2c) = uVar5;
      *(undefined1 *)(param_2 + 0x11) = 1;
    }
  }
  else if (param_3 < 10) {
                    /* WARNING: Could not emulate address calculation at 0x5a1a13ed */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a10baf8 + param_3 * 4))();
    return;
  }
  return;
}



/* ===== 5a1a1720  FUN_5a1a1720  size=586 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a1a1720(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  
  iVar5 = param_3 * 0x70;
  *(undefined4 *)(iVar5 + 0xfbc + param_1) = *param_4;
  *(undefined4 *)(iVar5 + 0xf70 + param_1) = param_4[1];
  *(undefined4 *)(iVar5 + 0xf74 + param_1) = param_4[2];
  *(undefined4 *)(iVar5 + 0xf78 + param_1) = param_4[3];
  *(undefined4 *)(iVar5 + 0xf80 + param_1) = param_4[5];
  *(undefined4 *)(iVar5 + 0xf84 + param_1) = param_4[6];
  *(undefined4 *)(iVar5 + 0xf88 + param_1) = param_4[7];
  *(undefined4 *)(iVar5 + 0xf90 + param_1) = param_4[9];
  *(undefined4 *)(iVar5 + 0xf94 + param_1) = param_4[10];
  *(undefined4 *)(iVar5 + 0xf98 + param_1) = param_4[0xb];
  *(undefined4 *)(iVar5 + 4000 + param_1) = param_4[0xd];
  *(undefined4 *)(iVar5 + 0xfa4 + param_1) = param_4[0xe];
  *(undefined4 *)(iVar5 + 0xfa8 + param_1) = param_4[0xf];
  fVar6 = (float10)func_0x5a1d22fa((float)param_4[0x11] * (float)param_4[0x11] +
                                   (float)param_4[0x10] * (float)param_4[0x10] +
                                   (float)param_4[0x12] * (float)param_4[0x12]);
  fVar7 = (float)fVar6;
  *(float *)(iVar5 + 0xfb0 + param_1) = (float)param_4[0x10] / fVar7;
  *(float *)(iVar5 + 0xfb4 + param_1) = (float)param_4[0x11] / fVar7;
  *(float *)(iVar5 + 0xfb8 + param_1) = (float)param_4[0x12] / fVar7;
  *(undefined4 *)(iVar5 + 0xf7c + param_1) = param_4[0x13];
  fVar7 = (float)param_4[0x14];
  if ((float)param_4[0x14] == _DAT_5a140000) {
    fVar7 = DAT_5a140004;
  }
  *(float *)(iVar5 + 0xf8c + param_1) = fVar7;
  *(undefined4 *)(iVar5 + 0xfc4 + param_1) = param_4[0x15];
  *(undefined4 *)(iVar5 + 0xfc8 + param_1) = param_4[0x16];
  *(undefined4 *)(iVar5 + 0xfcc + param_1) = param_4[0x17];
  fVar6 = (float10)func_0x5a1d2322((float)param_4[0x19] * DAT_5a140028);
  *(float *)(iVar5 + 0xfac + param_1) = (float)fVar6;
  fVar6 = (float10)func_0x5a1d2322((float)param_4[0x18] * DAT_5a140028);
  *(float *)(iVar5 + 0xf9c + param_1) = (float)fVar6;
  fVar7 = (float)fVar6 - *(float *)(iVar5 + 0xfac + param_1);
  *(float *)(iVar5 + 0xfc0 + param_1) = fVar7;
  if (fVar7 <= 0.0) {
    *(undefined4 *)(iVar5 + 0xfc0 + param_1) = 0x3f800000;
  }
  *(uint *)(iVar5 + 0xfd0 + param_1) = (uint)(*(char *)(param_4 + 0x1a) != '\0');
  *(undefined1 *)(param_2 + 0x11) = 1;
  bVar4 = *(byte *)(param_1 + 0x420 + param_3);
  uVar3 = ((int)(char)bVar4 >> 0x1f & 8U) + param_3;
  pbVar2 = (byte *)(((bVar4 & 3) << 2 | 0x410) + param_1 + ((int)uVar3 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
  uVar3 = *(int *)(iVar5 + 0xfbc + param_1) - 1U & 3;
  bVar4 = (byte)uVar3;
  *(byte *)(param_1 + 0x420 + param_3) = bVar4;
  cVar1 = *(char *)(param_4 + 0x1a);
  *(byte *)(param_1 + 0x420 + param_3) = -(cVar1 != '\0') & 0x80U | bVar4;
  iVar5 = 0;
  if (cVar1 != '\0') {
    iVar5 = 8;
  }
  pbVar2 = (byte *)((uVar3 * 4 | 0x410) + param_1 + (iVar5 + param_3 >> 3));
  *pbVar2 = *pbVar2 | '\x01' << (iVar5 + param_3 & 7U);
  *(undefined1 *)(param_2 + 0x1a) = 1;
  return;
}



/* ===== 5a1a1970  FUN_5a1a1970  size=2108 ===== */

void __thiscall
FUN_5a1a1970(void *this,uint param_1,int param_2,int *param_3,uint *param_4,uint param_5,
            uint param_6,int *param_7,undefined4 param_8,int *param_9)

{
  uint *puVar1;
  double dVar2;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  undefined1 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  byte bVar13;
  uint uVar14;
  char cVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  longlong lVar21;
  longlong lVar22;
  uint local_14;
  
  local_14 = ~(*(uint *)(&DAT_5a13ed9c + param_1 * 4) | *(uint *)(&DAT_5a13edac + param_1 * 4)) &
             *(uint *)((int)this + 0x998);
  iVar3 = (int)param_1 >> 3;
  cVar5 = (char)param_1;
  if (param_3 == (int *)0x0) {
    if (param_4 == (uint *)0x0) {
      cVar15 = *(char *)((int)this + param_1 * 4 + 0x1810);
      if ((cVar15 == '\x05') || (cVar15 == '\x06')) {
        pbVar4 = (byte *)((int)this + iVar3 + 0x1d34);
        *pbVar4 = *pbVar4 | '\x01' << (param_1 & 7);
      }
      *(undefined4 *)((int)this + param_1 * 4 + 0x1810) = 0;
      uVar18 = *(uint *)((int)this + 0x4a8);
      lVar21 = __allshl(cVar5 * '\x03',0);
      uVar14 = ~(uint)lVar21 & uVar18;
      uVar8 = *(uint *)((int)this + 0x1830) & ~(1 << (param_1 & 0x1f));
      *(uint *)((int)this + 0x1830) = uVar8;
      *(uint *)((int)this + 0x4a8) = (uVar14 ^ uVar18) & 0xff000000 ^ uVar14;
      *(uint *)((int)this + 0x4ac) =
           (uint)(uVar8 != 0) << 0x1c | *(uint *)((int)this + 0x4ac) & 0xefffffff;
      *(undefined1 *)(param_1 + 0x1909 + (int)this) = 0;
      *(uint *)((int)this + 0x4a8) = *(uint *)((int)this + 0x4a8) & 0x3ffffff;
      *(uint *)((int)this + 0x4ac) = *(uint *)((int)this + 0x4ac) & 0xfffffe00;
      goto LAB_5a1a217b;
    }
LAB_5a1a1a73:
    if (*(int *)((int)this + param_1 * 8 + 0x224) != param_2) {
      *(int *)((int)this + param_1 * 8 + 0x224) = param_2;
      pbVar4 = (byte *)((int)this + iVar3 + 0x1d34);
      *pbVar4 = *pbVar4 | '\x01' << (param_1 & 7);
    }
    cVar15 = *(char *)((int)this + param_1 * 4 + 0x1810);
    if ((cVar15 == '\x05') || (cVar15 == '\x06')) {
      pbVar4 = (byte *)((int)this + iVar3 + 0x1d34);
      *pbVar4 = *pbVar4 | '\x01' << (param_1 & 7);
    }
    *(undefined4 *)((int)this + param_1 * 4 + 0x1810) = 3;
    lVar21 = __allshl(cVar5 * '\x03',0);
    lVar22 = __allshl(cVar5 * '\x03',0);
    uVar18 = ~(uint)lVar22 & *(uint *)((int)this + 0x4a8) | (uint)lVar21;
    *(uint *)((int)this + 0x4a8) = (uVar18 ^ *(uint *)((int)this + 0x4a8)) & 0xff000000 ^ uVar18;
    *(undefined4 *)((int)this + 0x4ac) = *(undefined4 *)((int)this + 0x4ac);
    if ((char)param_9 == '\0') goto LAB_5a1a217b;
    (**(code **)(*param_4 + 8))(&param_7,&param_9);
  }
  else {
    if (param_4 != (uint *)0x0) goto LAB_5a1a1a73;
    local_14 = local_14 | *(uint *)(&DAT_5a13edac + param_1 * 4);
    if ((param_3[0xd] == 2) || (param_3[0xd] == 5)) {
      local_14 = local_14 | *(uint *)(&DAT_5a13ed9c + param_1 * 4);
    }
    if (*(int *)((int)this + param_1 * 8 + 0x224) != param_2) {
      *(int *)((int)this + param_1 * 8 + 0x224) = param_2;
      pbVar4 = (byte *)((int)this + iVar3 + 0x1d34);
      *pbVar4 = *pbVar4 | '\x01' << (param_1 & 7);
    }
    *(byte *)(param_1 + 0x1909 + (int)this) = (byte)param_7;
    uVar6 = (**(code **)(*param_3 + 0x54))();
    uVar18 = param_5;
    *(undefined1 *)(param_1 + 0x1911 + (int)this) = uVar6;
    if (param_1 == 0) {
      uVar8 = param_3[8];
      puVar1 = (uint *)(param_3 + 5);
      param_4 = (uint *)(param_3 + 6);
      *(uint *)((int)this + 0x141c) = uVar8;
      if (uVar8 < 4) {
        uVar14 = 0;
      }
      else {
        param_2 = 0;
        uVar10 = 0;
        do {
          bVar13 = (byte)uVar10;
          uVar14 = *puVar1 >> (bVar13 & 0x1f);
          *(float *)((int)this + param_2 + 0x1370) =
               (float)((double)(int)uVar14 + (double)(&DAT_5a1401f0)[-((int)uVar14 >> 0x1f)]);
          uVar14 = *param_4 >> (bVar13 & 0x1f);
          *(float *)((int)this + uVar10 * 0x10 + 0x1374) =
               (float)((double)(int)uVar14 + (double)(&DAT_5a1401f0)[-((int)uVar14 >> 0x1f)]);
          uVar14 = *puVar1 >> (bVar13 + 1 & 0x1f);
          *(float *)((int)this + param_2 + 0x1380) =
               (float)((double)(int)uVar14 + (double)(&DAT_5a1401f0)[-((int)uVar14 >> 0x1f)]);
          uVar14 = *param_4 >> (bVar13 + 1 & 0x1f);
          *(float *)((int)this + uVar10 * 0x10 + 0x1384) =
               (float)((double)(int)uVar14 + (double)(&DAT_5a1401f0)[-((int)uVar14 >> 0x1f)]);
          uVar14 = *puVar1 >> (bVar13 + 2 & 0x1f);
          *(float *)((int)this + param_2 + 0x1390) =
               (float)((double)(int)uVar14 + (double)(&DAT_5a1401f0)[-((int)uVar14 >> 0x1f)]);
          uVar9 = *param_4 >> (bVar13 + 2 & 0x1f);
          uVar14 = uVar10 + 4;
          *(float *)((int)this + uVar10 * 0x10 + 0x1394) =
               (float)((double)(int)uVar9 + (double)(&DAT_5a1401f0)[-((int)uVar9 >> 0x1f)]);
          uVar9 = *puVar1 >> (bVar13 + 3 & 0x1f);
          *(float *)((int)this + param_2 + 0x13a0) =
               (float)((double)(int)uVar9 + (double)(&DAT_5a1401f0)[-((int)uVar9 >> 0x1f)]);
          uVar9 = *param_4 >> (bVar13 + 3 & 0x1f);
          *(float *)((int)this + uVar10 * 0x10 + 0x13a4) =
               (float)((double)(int)uVar9 + (double)(&DAT_5a1401f0)[-((int)uVar9 >> 0x1f)]);
          param_2 = param_2 + 0x40;
          uVar10 = uVar14;
        } while (uVar14 < uVar8 - 3);
      }
      for (; uVar14 < uVar8; uVar14 = uVar14 + 1) {
        uVar10 = (uint)param_3[5] >> ((byte)uVar14 & 0x1f);
        *(float *)((int)this + uVar14 * 0x10 + 0x1370) =
             (float)((double)(int)uVar10 + (double)(&DAT_5a1401f0)[-((int)uVar10 >> 0x1f)]);
        uVar10 = *param_4 >> ((byte)uVar14 & 0x1f);
        *(float *)((int)this + uVar14 * 0x10 + 0x1374) =
             (float)((double)(int)uVar10 + (double)(&DAT_5a1401f0)[-((int)uVar10 >> 0x1f)]);
      }
      uVar8 = uVar8 - 1;
      uVar14 = (uint)*(byte *)((int)this + 0x223);
      if ((uint)*(byte *)((int)this + 0x223) <= *(uint *)((int)this + 0x224)) {
        uVar14 = *(uint *)((int)this + 0x224);
      }
      uVar10 = uVar8;
      if (uVar14 <= uVar8) {
        uVar10 = uVar14;
      }
      if (*(char *)((int)this + 0x220) == '\x02') {
        uVar8 = uVar10;
      }
      *(uint *)((int)this + 0x148c) = param_6;
      dVar2 = (double)(&DAT_5a1401f0)[-((int)uVar10 >> 0x1f)];
      *(uint *)((int)this + 0x1488) = param_5 & param_6;
      *(float *)((int)this + 0x1414) = (float)((double)(int)uVar10 + dVar2);
      *(float *)((int)this + 0x1418) =
           (float)((double)(int)uVar8 + (double)(&DAT_5a1401f0)[-((int)uVar8 >> 0x1f)]);
      uVar8 = (**(code **)(*param_3 + 0x1c))(param_6);
      uVar18 = (**(code **)(*param_3 + 0x18))(uVar18);
      *(uint *)((int)this + 0x144c) = uVar18 & uVar8;
      *(uint *)((int)this + 0x146c) = uVar8;
      (**(code **)(*param_3 + 0x10))(&param_4);
      puVar1 = param_4;
      if (*(char *)((int)this + 0x1911) == '\0') {
        if (((uint)param_4 & 0xff) == 4) {
          uVar18 = 2;
        }
        else {
          uVar18 = (uint)(((uint)param_4 & 0xff) == 2);
        }
      }
      else {
        uVar18 = 3;
      }
      if ((uVar18 == 3) && (((uint)param_4 >> 0x14 & 3) != 0)) {
        param_4 = (uint *)0x40000;
      }
      else {
        param_4 = (uint *)0x0;
      }
      puVar16 = (uint *)(((uint)puVar1 >> 8) << 0x1c |
                        uVar18 << 0x1a | *(uint *)((int)this + 0x4a8) & 0x3ffffff);
      if ((uVar18 == 0) || (uVar18 == 1)) {
        uVar18 = 0;
      }
      else {
        uVar18 = (uint)puVar1 >> 0x16;
      }
      *(uint *)((int)this + 0x4ac) =
           (uVar18 & 1) << 8 |
           ((uint)puVar1 >> 0x10 & 0xf) << 4 |
           ((uint)puVar1 >> 8 & 0xff) >> 4 |
           *(uint *)((int)this + 0x4ac) & 0xfffbfe00 | (uint)param_4;
      *(uint **)((int)this + 0x4a8) = puVar16;
      *(byte *)((int)this + 0x1d41) = *(byte *)((int)this + 0x1d41) | (byte)param_7;
      param_4 = puVar16;
    }
    uVar6 = (**(code **)(*param_3 + 0x3c))();
    param_4 = (uint *)CONCAT13(uVar6,param_4._0_3_);
    uVar6 = (**(code **)(*param_3 + 0x40))();
    uVar18 = param_3[0xd];
    param_7 = (int *)CONCAT13(uVar6,param_7._0_3_);
    if (uVar18 == 0) {
      uVar18 = (uint)(*(char *)((int)this + 0x79) != '\0');
    }
    cVar15 = *(char *)((int)this + param_1 * 4 + 0x1810);
    bVar13 = (&DAT_5a13ed94)[uVar18];
    if ((cVar15 == '\x05') || (cVar15 == '\x06')) {
      cVar15 = '\x01';
    }
    else {
      cVar15 = '\0';
    }
    if ((bVar13 == 5) || (bVar13 == 6)) {
      cVar7 = '\x01';
    }
    else {
      cVar7 = '\0';
    }
    if (cVar15 != cVar7) {
      pbVar4 = (byte *)((int)this + iVar3 + 0x1d34);
      *pbVar4 = *pbVar4 | '\x01' << (param_1 & 7);
    }
    *(uint *)((int)this + param_1 * 4 + 0x1810) = (uint)bVar13;
    lVar21 = __allshl(cVar5 * '\x03',0);
    lVar22 = __allshl(cVar5 * '\x03',0);
    uVar18 = ~(uint)lVar22 & *(uint *)((int)this + 0x4a8) | (uint)lVar21;
    *(uint *)((int)this + 0x4a8) = (uVar18 ^ *(uint *)((int)this + 0x4a8)) & 0xff000000 ^ uVar18;
    *(undefined4 *)((int)this + 0x4ac) = *(undefined4 *)((int)this + 0x4ac);
    if ((char)param_9 == '\0') goto LAB_5a1a217b;
    if (param_1 < 4) {
      iVar11 = param_1 * 0x120;
      iVar19 = 0x3f800000;
      if (param_4._3_1_ != '\0') {
        iVar19 = 0;
      }
      bVar20 = param_7._3_1_ != '\0';
      param_9 = (int *)0x0;
      iVar17 = 0x3f800000;
      if (param_7._3_1_ != '\0') {
        iVar17 = 0;
      }
      if ((((-(uint)(param_4._3_1_ != '\0') != *(int *)(iVar11 + 0x1430 + (int)this)) ||
           (-(uint)bVar20 != *(int *)(iVar11 + 0x1434 + (int)this))) ||
          (iVar19 != *(int *)(iVar11 + 0x1438 + (int)this))) ||
         (param_7 = (int *)((uint)param_7 & 0xffffff),
         iVar17 != *(int *)(iVar11 + 0x143c + (int)this))) {
        param_7 = (int *)CONCAT13(1,param_7._0_3_);
      }
      *(uint *)(iVar11 + 0x1430 + (int)this) = -(uint)(param_4._3_1_ != '\0');
      *(uint *)(iVar11 + 0x1434 + (int)this) = -(uint)bVar20;
      *(int *)(iVar11 + 0x1438 + (int)this) = iVar19;
      *(int *)(iVar11 + 0x143c + (int)this) = iVar17;
      *(byte *)((int)this + 0x1d41) = *(byte *)((int)this + 0x1d41) | param_7._3_1_;
    }
    (**(code **)(*param_3 + 0x48))(&param_7,&param_9);
  }
  if ((((*param_7 == -1) && (param_7[1] == -1)) && (param_7[2] == -1)) &&
     (((param_7[3] == -1 && (*param_9 == 0)) &&
      ((param_9[1] == 0 && ((param_9[2] == 0 && (param_9[3] == 0)))))))) {
    uVar18 = *(uint *)((int)this + 0x1830) & ~(1 << (param_1 & 0x1f));
  }
  else {
    uVar18 = *(uint *)((int)this + 0x1830) | 1 << (param_1 & 0x1f);
  }
  *(uint *)((int)this + 0x1830) = uVar18;
  *(undefined4 *)((int)this + 0x4a8) = *(undefined4 *)((int)this + 0x4a8);
  *(uint *)((int)this + 0x4ac) =
       (uint)(uVar18 != 0) << 0x1c | *(uint *)((int)this + 0x4ac) & 0xefffffff;
  uVar12 = FUN_5a19eeb0((int *)(param_1 * 0x20 + 0x780 + (int)this),
                        (int *)((int)this + param_1 * 0x20 + 0x790),param_7,param_9);
  *(byte *)((int)this + 0x1d48) = *(byte *)((int)this + 0x1d48) | (byte)uVar12;
LAB_5a1a217b:
  *(undefined2 *)((int)this + 0x1d38) = 0x101;
  pbVar4 = (byte *)((int)this + iVar3 + 0x1d30);
  *pbVar4 = *pbVar4 | '\x01' << (param_1 & 7);
  if (local_14 != *(uint *)((int)this + 0x998)) {
    *(uint *)((int)this + 0x998) = local_14;
    *(undefined1 *)((int)this + 0x1d41) = 1;
  }
  return;
}



/* ===== 5a1a21b0  FUN_5a1a21b0  size=388 ===== */

void __thiscall FUN_5a1a21b0(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  float fVar4;
  
  fVar4 = (float)((double)param_1[5] + (double)(&DAT_5a1401f0)[-(param_1[5] >> 0x1f)]);
  if ((*(float *)((int)this + 0x980) != fVar4) ||
     (*(float *)((int)this + 0x984) !=
      (float)((double)param_1[6] + (double)(&DAT_5a1401f0)[-(param_1[6] >> 0x1f)]))) {
    *(float *)((int)this + 0x980) = fVar4;
    *(float *)((int)this + 0x984) =
         (float)((double)param_1[6] + (double)(&DAT_5a1401f0)[-(param_1[6] >> 0x1f)]);
    *(float *)((int)this + 0x3a4) =
         (float)((double)param_1[5] + (double)(&DAT_5a1401f0)[-(param_1[5] >> 0x1f)]);
    *(float *)((int)this + 0x3a8) =
         (float)((double)param_1[6] + (double)(&DAT_5a1401f0)[-(param_1[6] >> 0x1f)]);
    iVar1 = (**(code **)(*param_1 + 0x20))(0);
    *(float *)((int)this + 0x3d4) =
         (float)((double)iVar1 + (double)(&DAT_5a1401f0)[-(iVar1 >> 0x1f)]);
    iVar1 = (**(code **)(*param_1 + 0x24))(0);
    *(float *)((int)this + 0x3d8) =
         (float)((double)iVar1 + (double)(&DAT_5a1401f0)[-(iVar1 >> 0x1f)]);
    FUN_5a19ec80((int)this);
    *(undefined1 *)((int)this + 0x1d3e) = 1;
    *(undefined1 *)((int)this + 0x1d41) = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x20))(0);
  uVar2 = (**(code **)(*param_1 + 0x24))(0);
  if ((iVar1 == *(int *)((int)this + 0x1838)) && (iVar1 == *(int *)((int)this + 0x183c))) {
    bVar3 = 0;
  }
  else {
    bVar3 = 1;
  }
  *(byte *)((int)this + 0x1908) = *(byte *)((int)this + 0x1908) | bVar3;
  *(undefined4 *)((int)this + 0x183c) = uVar2;
  *(int *)((int)this + 0x1838) = iVar1;
  return;
}



/* ===== 5a1a2340  FUN_5a1a2340  size=264 ===== */

void __thiscall FUN_5a1a2340(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 0x14))(&local_14,&local_10,&local_c,&local_8);
  if ((((local_14 == *(int *)((int)this + 0xa00)) && (local_10 == *(int *)((int)this + 0xa04))) &&
      (local_c == *(int *)((int)this + 0xa08))) && (local_8 == *(int *)((int)this + 0xa0c))) {
    bVar5 = *(byte *)((int)this + 0x1d41);
  }
  else {
    *(int *)((int)this + 0xa00) = local_14;
    bVar5 = 1;
    *(int *)((int)this + 0xa04) = local_10;
    *(int *)((int)this + 0xa08) = local_c;
    *(int *)((int)this + 0xa0c) = local_8;
    *(undefined1 *)((int)this + 0x1d41) = 1;
    *(int *)((int)this + 0x5f0) = local_14;
    *(int *)((int)this + 0x5f4) = local_10;
    *(int *)((int)this + 0x5f8) = local_c;
    *(int *)((int)this + 0x5fc) = local_8;
    *(undefined1 *)((int)this + 0x1d48) = 1;
  }
  if (((uint)param_1[7] < 0xe) &&
     (((local_14 != 0xff || (local_10 != 0xff)) || ((local_c != 0xff || (local_8 != 0xff)))))) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  cVar1 = *(char *)((int)this + 0x191e);
  *(char *)((int)this + 0x191e) = cVar3;
  *(byte *)((int)this + 0x1d38) = *(byte *)((int)this + 0x1d38) | cVar3 != cVar1;
  if ((*(char *)((int)this + 0x191d) == '\0') && (cVar3 != '\0')) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  iVar2 = *(int *)((int)this + 0x9ec);
  *(int *)((int)this + 0x9ec) = iVar4;
  *(byte *)((int)this + 0x1d41) = iVar2 != iVar4 | bVar5;
  return;
}



/* ===== 5a1a2460  FUN_5a1a2460  size=205 ===== */

void __thiscall FUN_5a1a2460(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  (**(code **)(*(int *)this + 0x98))(0);
  bVar5 = ((byte)param_1 & 4) != ((byte)*(undefined4 *)((int)this + 0x18f8) & 4);
  *(uint *)((int)this + 0x18f8) = param_1;
  *(byte *)((int)this + 0x1d38) = *(byte *)((int)this + 0x1d38) | bVar5;
  *(undefined4 *)((int)this + 0x4a8) = *(undefined4 *)((int)this + 0x4a8);
  uVar3 = param_1 >> 2 & 1;
  *(uint *)((int)this + 0xf18) = uVar3;
  *(uint *)((int)this + 0x4ac) = uVar3 << 0x17 | *(uint *)((int)this + 0x4ac) & 0xff7fffff;
  uVar3 = 2;
  if (*(int *)((int)this + 0x260) != 0) {
    uVar3 = 0;
  }
  uVar3 = uVar3 | ~(param_1 >> 1) & 1;
  uVar1 = *(uint *)((int)this + 0xf1c);
  *(uint *)((int)this + 0xf1c) = uVar3;
  uVar4 = ~(param_1 >> 1) & 1 ^ 1;
  uVar2 = *(uint *)((int)this + 0x374);
  *(byte *)((int)this + 0x1d41) = uVar1 != uVar3 | *(byte *)((int)this + 0x1d41) | bVar5;
  *(uint *)((int)this + 0x374) = uVar4;
  *(byte *)((int)this + 0x1d3d) = *(byte *)((int)this + 0x1d3d) | uVar2 != uVar4;
  FUN_5a19ec80((int)this);
  *(undefined1 *)((int)this + 0x1d3e) = 1;
  return;
}



/* ===== 5a1a2530  FUN_5a1a2530  size=55 ===== */

void __thiscall FUN_5a1a2530(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x98))(0);
  *(undefined1 *)((int)this + 0x1d48) = 1;
  *(uint *)((int)this + 0x54c) = (uint)(param_1 ^ 1);
  *(uint *)((int)this + 0x9f4) = (uint)(param_1 ^ 1);
  *(undefined1 *)((int)this + 0x1d41) = 1;
  return;
}



/* ===== 5a1a2570  FUN_5a1a2570  size=13 ===== */

void __thiscall FUN_5a1a2570(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x79) = param_1;
  return;
}



/* ===== 5a1a2580  FUN_5a1a2580  size=65 ===== */

void __thiscall FUN_5a1a2580(void *this,int param_1)

{
  if (param_1 - 4U < 0x95) {
                    /* WARNING: Could not emulate address calculation at 0x5a1a2594 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a10c9cc + (uint)(byte)(&DAT_5a10c9d0)[param_1] * 4))();
    return;
  }
  FUN_5a19f360((int)this + 0x80,(int)this + 0x1d30,param_1);
  return;
}



/* ===== 5a1a2670  FUN_5a1a2670  size=72 ===== */

void FUN_5a1a2670(uint param_1,int param_2)

{
  if (param_1 < 8) {
    if (param_2 - 1U < 0x18) {
                    /* WARNING: Could not emulate address calculation at 0x5a1a2688 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_5a10cac4 + (uint)(byte)(&DAT_5a10cacb)[param_2] * 4))();
      return;
    }
    FUN_5a1a0730();
  }
  return;
}



/* ===== 5a1a26f0  FUN_5a1a26f0  size=55 ===== */

void __thiscall FUN_5a1a26f0(void *this,uint param_1)

{
  if (param_1 < 8) {
    (**(code **)(*(int *)this + 0x98))(0);
    FUN_5a1a0e00();
  }
  return;
}



/* ===== 5a1a2730  FUN_5a1a2730  size=76 ===== */

void __thiscall FUN_5a1a2730(void *this,uint param_1,undefined4 *param_2)

{
  if (param_1 < 10) {
                    /* WARNING: Could not emulate address calculation at 0x5a1a273f */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a10cb7c + (uint)(byte)(&DAT_5a10cb80)[param_1] * 4))();
    return;
  }
  if (param_1 - 10 < 8) {
    (**(code **)(*(int *)this + 0x98))(0);
  }
  FUN_5a1a1340((int)this + 0x80,(int)this + 0x1d30,param_1,param_2);
  return;
}



/* ===== 5a1a2790  FUN_5a1a2790  size=128 ===== */

void __thiscall FUN_5a1a2790(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)this + 0x98))(0);
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[0x11];
    iVar2 = param_1[0x12];
    iVar3 = param_1[0x13];
    *(int *)((int)this + 0xc30) = param_1[0x10];
    *(int *)((int)this + 0xc34) = iVar1;
    *(int *)((int)this + 0xc38) = iVar2;
    *(int *)((int)this + 0xc3c) = iVar3;
    iVar1 = param_1[0x15];
    iVar2 = param_1[0x16];
    iVar3 = param_1[0x17];
    *(int *)((int)this + 0xc40) = param_1[0x14];
    *(int *)((int)this + 0xc44) = iVar1;
    *(int *)((int)this + 0xc48) = iVar2;
    *(int *)((int)this + 0xc4c) = iVar3;
    iVar1 = param_1[0x19];
    iVar2 = param_1[0x1a];
    iVar3 = param_1[0x1b];
    *(int *)((int)this + 0xc50) = param_1[0x18];
    *(int *)((int)this + 0xc54) = iVar1;
    *(int *)((int)this + 0xc58) = iVar2;
    *(int *)((int)this + 0xc5c) = iVar3;
    iVar1 = param_1[1];
    iVar2 = param_1[2];
    iVar3 = param_1[3];
    *(int *)((int)this + 0xc60) = *param_1;
    *(int *)((int)this + 0xc64) = iVar1;
    *(int *)((int)this + 0xc68) = iVar2;
    *(int *)((int)this + 0xc6c) = iVar3;
    iVar1 = param_1[5];
    iVar2 = param_1[6];
    iVar3 = param_1[7];
    *(int *)((int)this + 0xc70) = param_1[4];
    *(int *)((int)this + 0xc74) = iVar1;
    *(int *)((int)this + 0xc78) = iVar2;
    *(int *)((int)this + 0xc7c) = iVar3;
    iVar1 = param_1[9];
    iVar2 = param_1[10];
    iVar3 = param_1[0xb];
    *(int *)((int)this + 0xc80) = param_1[8];
    *(int *)((int)this + 0xc84) = iVar1;
    *(int *)((int)this + 0xc88) = iVar2;
    *(int *)((int)this + 0xc8c) = iVar3;
  }
  *(uint *)((int)this + 0x470) =
       *(uint *)((int)this + 0x470) & 0x7fffffff | -(uint)(param_1 != (int *)0x0) & 0x80000000;
  return;
}



/* ===== 5a1a2810  FUN_5a1a2810  size=140 ===== */

void __thiscall FUN_5a1a2810(void *this,int param_1,int *param_2)

{
  (**(code **)(*(int *)this + 0x98))(0);
  *(int *)((int)this + (param_1 + 0xe2) * 0x10 + 0x80) = *param_2;
  *(int *)((int)this + param_1 * 0x10 + 0xea4) = param_2[1];
  *(int *)((int)this + param_1 * 0x10 + 0xea8) = param_2[2];
  *(int *)((int)this + param_1 * 0x10 + 0xeac) = param_2[3];
  *(undefined1 *)((int)this + 0x1d41) = 1;
  *(int *)((int)this + (param_1 + 0x4d) * 0x10 + 0x80) = *param_2;
  *(int *)((int)this + param_1 * 0x10 + 0x554) = param_2[1];
  *(int *)((int)this + param_1 * 0x10 + 0x558) = param_2[2];
  *(int *)((int)this + param_1 * 0x10 + 0x55c) = param_2[3];
  *(undefined1 *)((int)this + 0x1d48) = 1;
  return;
}



/* ===== 5a1a28a0  FUN_5a1a28a0  size=183 ===== */

void __thiscall FUN_5a1a28a0(void *this,int *param_1)

{
  (**(code **)(*(int *)this + 0x98))(0);
  *(int *)((int)this + 0xfb0) = *param_1;
  *(int *)((int)this + 0xfb4) = param_1[1];
  *(int *)((int)this + 0xfb8) = param_1[2];
  *(int *)((int)this + 0xfbc) = param_1[3];
  *(int *)((int)this + 0xfd0) = param_1[8];
  *(int *)((int)this + 0xfd4) = param_1[9];
  *(int *)((int)this + 0xfd8) = param_1[10];
  *(int *)((int)this + 0xfdc) = param_1[0xb];
  *(int *)((int)this + 0xfc0) = param_1[4];
  *(int *)((int)this + 0xfc4) = param_1[5];
  *(int *)((int)this + 0xfc8) = param_1[6];
  *(int *)((int)this + 0xfcc) = param_1[7];
  *(int *)((int)this + 0xfe0) = param_1[0xc];
  *(int *)((int)this + 0xfe4) = param_1[0xd];
  *(int *)((int)this + 0xfe8) = param_1[0xe];
  *(int *)((int)this + 0xfec) = param_1[0x10];
  *(int *)((int)this + 0x9b8) = param_1[0x11];
  *(undefined1 *)((int)this + 0x1d41) = 1;
  return;
}



/* ===== 5a1a2960  FUN_5a1a2960  size=46 ===== */

void __thiscall FUN_5a1a2960(void *this,int param_1,undefined4 *param_2)

{
  (**(code **)(*(int *)this + 0x98))(0);
  FUN_5a1a1720((int)this + 0x80,(int)this + 0x1d30,param_1,param_2);
  return;
}



/* ===== 5a1a2990  FUN_5a1a2990  size=118 ===== */

void __thiscall FUN_5a1a2990(void *this,int param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  (**(code **)(*(int *)this + 0x98))(0);
  *(uint *)(param_1 * 0x70 + 0x1054 + (int)this) = (uint)param_2;
  *(undefined1 *)((int)this + 0x1d41) = 1;
  bVar1 = *(byte *)((int)this + param_1 + 0x4a0);
  uVar4 = ((int)(char)bVar1 >> 0x1f & 8U) + param_1;
  uVar3 = bVar1 & 3 | 0x104;
  if (param_2 != 0) {
    pbVar2 = (byte *)((int)this + ((int)uVar4 >> 3) + uVar3 * 4 + 0x80);
    *pbVar2 = *pbVar2 | '\x01' << (uVar4 & 7);
    *(undefined1 *)((int)this + 0x1d4a) = 1;
    return;
  }
  pbVar2 = (byte *)((int)this + ((int)uVar4 >> 3) + uVar3 * 4 + 0x80);
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar4 & 7));
  *(undefined1 *)((int)this + 0x1d4a) = 1;
  return;
}



/* ===== 5a1a2a60  FUN_5a1a2a60  size=20 ===== */

void FUN_5a1a2a60(undefined4 param_1)

{
  func_0x5a1d236c(param_1,0);
  return;
}



/* ===== 5a1a2a80  FUN_5a1a2a80  size=248 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_5a1a2a80(void *this,undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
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
  int iVar16;
  undefined4 *puVar17;
  
  if ((param_2 != 0) && ((**(code **)(*(int *)this + 0x98))(0), *(char *)(param_2 + 0x3980) == '\0')
     ) {
    puVar1 = (undefined4 *)(param_2 + 0x1cb0);
    puVar17 = puVar1;
    for (iVar16 = 0x72c; uVar14 = _UNK_5a1402bc, uVar13 = _UNK_5a1402b8, uVar12 = _UNK_5a1402b4,
        uVar11 = _DAT_5a1402b0, iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar17 = 0xffffffff;
      puVar17 = puVar17 + 1;
    }
    uVar15 = 0;
    if (((undefined4 *)(param_2 + 0x1cac) < puVar1) || (param_2 + 0x395c < param_2)) {
      iVar16 = 0;
      do {
        puVar3 = puVar1 + uVar15;
        uVar5 = puVar3[1];
        uVar6 = puVar3[2];
        uVar7 = puVar3[3];
        puVar2 = (uint *)(param_2 + uVar15 * 4);
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar4 = puVar1 + uVar15;
        *puVar4 = ~(*puVar2 ^ *puVar3) & uVar11;
        puVar4[1] = ~(uVar8 ^ uVar5) & uVar12;
        puVar4[2] = ~(uVar9 ^ uVar6) & uVar13;
        puVar4[3] = ~(uVar10 ^ uVar7) & uVar14;
        uVar15 = uVar15 + 0x10;
        puVar3 = (uint *)(iVar16 + 0x10 + (int)puVar1);
        uVar5 = puVar3[1];
        uVar6 = puVar3[2];
        uVar7 = puVar3[3];
        puVar2 = (uint *)(iVar16 + 0x10 + param_2);
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar4 = (uint *)(iVar16 + 0x10 + (int)puVar1);
        *puVar4 = ~(*puVar2 ^ *puVar3) & uVar11;
        puVar4[1] = ~(uVar8 ^ uVar5) & uVar12;
        puVar4[2] = ~(uVar9 ^ uVar6) & uVar13;
        puVar4[3] = ~(uVar10 ^ uVar7) & uVar14;
        puVar3 = (uint *)(iVar16 + 0x20 + (int)puVar1);
        uVar5 = puVar3[1];
        uVar6 = puVar3[2];
        uVar7 = puVar3[3];
        puVar2 = (uint *)(iVar16 + 0x20 + param_2);
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar4 = (uint *)(iVar16 + 0x20 + (int)puVar1);
        *puVar4 = ~(*puVar2 ^ *puVar3) & uVar11;
        puVar4[1] = ~(uVar8 ^ uVar5) & uVar12;
        puVar4[2] = ~(uVar9 ^ uVar6) & uVar13;
        puVar4[3] = ~(uVar10 ^ uVar7) & uVar14;
        puVar3 = (uint *)(iVar16 + 0x30 + (int)puVar1);
        uVar5 = puVar3[1];
        uVar6 = puVar3[2];
        uVar7 = puVar3[3];
        puVar2 = (uint *)(iVar16 + 0x30 + param_2);
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar4 = (uint *)(iVar16 + 0x30 + (int)puVar1);
        *puVar4 = ~(*puVar2 ^ *puVar3) & uVar11;
        puVar4[1] = ~(uVar8 ^ uVar5) & uVar12;
        puVar4[2] = ~(uVar9 ^ uVar6) & uVar13;
        puVar4[3] = ~(uVar10 ^ uVar7) & uVar14;
        iVar16 = iVar16 + 0x40;
        if (0x71f < uVar15) goto joined_r0x5a1a2b43;
      } while( true );
    }
    do {
      *(uint *)(param_2 + 0x1cb0 + uVar15 * 4) =
           ~(*(uint *)(param_2 + uVar15 * 4) ^ *(uint *)(param_2 + 0x1cb0 + uVar15 * 4));
      uVar15 = uVar15 + 1;
joined_r0x5a1a2b43:
    } while (uVar15 < 0x72c);
    *(undefined1 *)(param_2 + 0x3980) = 1;
  }
  return;
}



/* ===== 5a1a2b80  FUN_5a1a2b80  size=314 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_5a1a2b80(void *this,undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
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
  
  uVar18 = _UNK_5a1402bc;
  uVar17 = _UNK_5a1402b8;
  uVar16 = _UNK_5a1402b4;
  uVar6 = _DAT_5a1402b0;
  if (param_2 != 0) {
    uVar1 = (int)this + 0x80;
    uVar19 = 0;
    if (((param_2 + 0x1cac < uVar1) || ((int)this + 0x1d2cU < param_2)) &&
       ((param_2 + 0x395c < uVar1 || ((int)this + 0x1d2cU < param_2 + 0x1cb0)))) {
      do {
        puVar2 = (uint *)(param_2 + 0x1cb0 + uVar19 * 4);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        puVar3 = (uint *)(param_2 + uVar19 * 4);
        uVar10 = puVar3[1];
        uVar11 = puVar3[2];
        uVar12 = puVar3[3];
        puVar4 = (uint *)(uVar1 + uVar19 * 4);
        uVar13 = puVar4[1];
        uVar14 = puVar4[2];
        uVar15 = puVar4[3];
        puVar5 = (uint *)(uVar1 + uVar19 * 4);
        *puVar5 = ~*puVar2 & uVar6 & *puVar4 | *puVar2 & *puVar3;
        puVar5[1] = ~uVar7 & uVar16 & uVar13 | uVar7 & uVar10;
        puVar5[2] = ~uVar8 & uVar17 & uVar14 | uVar8 & uVar11;
        puVar5[3] = ~uVar9 & uVar18 & uVar15 | uVar9 & uVar12;
        uVar19 = uVar19 + 4;
      } while (uVar19 < 0x72c);
    }
    else {
      do {
        uVar6 = *(uint *)(param_2 + 0x1cb0 + uVar19 * 4);
        *(uint *)((int)this + uVar19 * 4 + 0x80) =
             ~uVar6 & *(uint *)((int)this + uVar19 * 4 + 0x80) |
             uVar6 & *(uint *)(param_2 + uVar19 * 4);
        uVar19 = uVar19 + 1;
      } while (uVar19 < 0x72c);
    }
    *(uint *)((int)this + 0x1d30) = *(uint *)((int)this + 0x1d30) | *(uint *)(param_2 + 0x3960);
    *(uint *)((int)this + 0x1d34) = *(uint *)((int)this + 0x1d34) | *(uint *)(param_2 + 0x3964);
    *(uint *)((int)this + 0x1d38) = *(uint *)((int)this + 0x1d38) | *(uint *)(param_2 + 0x3968);
    *(uint *)((int)this + 0x1d3c) = *(uint *)((int)this + 0x1d3c) | *(uint *)(param_2 + 0x396c);
    *(uint *)((int)this + 0x1d40) = *(uint *)((int)this + 0x1d40) | *(uint *)(param_2 + 0x3970);
    *(uint *)((int)this + 0x1d44) = *(uint *)((int)this + 0x1d44) | *(uint *)(param_2 + 0x3974);
    *(uint *)((int)this + 0x1d48) = *(uint *)((int)this + 0x1d48) | *(uint *)(param_2 + 0x3978);
    *(uint *)((int)this + 0x1d4c) = *(uint *)((int)this + 0x1d4c) | *(uint *)(param_2 + 0x397c);
  }
  return;
}



/* ===== 5a1a2cc0  FUN_5a1a2cc0  size=188 ===== */

undefined4 __thiscall FUN_5a1a2cc0(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char local_10 [8];
  undefined4 local_8;
  
  local_8 = 0;
  uVar5 = 0;
  uVar2 = 0;
  if (*(uint *)((int)this + 0x444) != 0) {
    for (; (*(uint *)((int)this + 0x444) >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
    }
  }
  if (uVar2 != 0) {
    do {
      iVar4 = uVar5 * 0x120;
      iVar1 = *(int *)((int)this + iVar4 + 0x1440);
      if ((((&DAT_5a14b730)[iVar1 * 2] == '\0') || (*(int *)((int)this + iVar4 + 0x1444) != 2)) &&
         (((&DAT_5a14b731)[iVar1 * 2] == '\0' || (*(int *)((int)this + iVar4 + 0x1448) != 2)))) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
      local_10[uVar5] = cVar3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  if ((*(char *)((int)this + 0x1919) != '\0') && (uVar5 = 1, 1 < uVar2)) {
    do {
      if ((local_10[uVar5] != '\0') && (*(char *)((int)this + uVar5 + 0x1909) != '\0')) {
        return 0x88760819;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  *param_1 = 1;
  return 0;
}



/* ===== 5a1a2d7c  FUN_5a1a2d7c  size=820 ===== */

void __thiscall
FUN_5a1a2d7c(void *this,uint param_1,int param_2,byte param_3,uint param_4,float param_5,
            undefined1 param_6)

{
  float *pfVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;
  
  if ((param_3 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    *(uint *)((int)this + 0xa10) = param_4 >> 0x10 & 0xff;
    *(uint *)((int)this + 0xa14) = param_4 >> 8 & 0xff;
    *(uint *)((int)this + 0xa18) = param_4 & 0xff;
    uVar3 = 0xf;
    *(uint *)((int)this + 0xa1c) = param_4 >> 0x18;
  }
  bVar5 = (param_3 & 2) == 0;
  *(undefined1 *)((int)this + 0x358) = uVar3;
  if (bVar5) {
    param_5 = 0.0;
  }
  else {
    *(undefined4 *)((int)this + 0x2cc) = 1;
    *(undefined4 *)((int)this + 0x2d0) = 8;
  }
  *(uint *)((int)this + 0x2c8) = (uint)!bVar5;
  if ((param_3 & 4) == 0) {
    *(undefined4 *)((int)this + 0x2d4) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x2e4) = 3;
    *(undefined4 *)((int)this + 0x2dc) = 3;
    *(undefined4 *)((int)this + 0x2e0) = 3;
    *(undefined4 *)((int)this + 0x2f4) = 3;
    *(undefined4 *)((int)this + 0x2ec) = 3;
    *(undefined4 *)((int)this + 0x2f0) = 3;
    *(undefined4 *)((int)this + 0x2d4) = 1;
    *(undefined4 *)((int)this + 0x2f8) = 8;
    *(undefined1 *)((int)this + 0x1841) = param_6;
  }
  *(undefined1 *)((int)this + 0x1d41) = 1;
  *(undefined1 *)((int)this + 0x1d3b) = 1;
  *(undefined1 *)((int)this + 0x1d3c) = 1;
  *(undefined1 *)((int)this + 0x1d3d) = 1;
  uVar4 = 0;
  if (param_1 != 0) {
    do {
      pfVar1 = *(float **)((int)this + 0x4c);
      *pfVar1 = (float)*(int *)(param_2 + uVar4 * 0x10);
      iVar2 = *(int *)(param_2 + 4 + uVar4 * 0x10);
      pfVar1[2] = param_5;
      pfVar1[1] = (float)iVar2;
      pfVar1[3] = ((float)*(int *)(param_2 + uVar4 * 0x10) - *(float *)((int)this + 900)) /
                  *(float *)((int)this + 0x38c);
      pfVar1[4] = ((float)*(int *)(param_2 + 4 + uVar4 * 0x10) - *(float *)((int)this + 0x388)) /
                  *(float *)((int)this + 0x390);
      pfVar1[5] = (float)*(int *)(param_2 + 8 + uVar4 * 0x10);
      iVar2 = *(int *)(param_2 + 4 + uVar4 * 0x10);
      pfVar1[7] = param_5;
      pfVar1[6] = (float)iVar2;
      pfVar1[8] = ((float)*(int *)(param_2 + 8 + uVar4 * 0x10) - *(float *)((int)this + 900)) /
                  *(float *)((int)this + 0x38c);
      pfVar1[9] = ((float)*(int *)(param_2 + 4 + uVar4 * 0x10) - *(float *)((int)this + 0x388)) /
                  *(float *)((int)this + 0x390);
      pfVar1[10] = (float)*(int *)(param_2 + uVar4 * 0x10);
      iVar2 = *(int *)(param_2 + 0xc + uVar4 * 0x10);
      pfVar1[0xc] = param_5;
      pfVar1[0xb] = (float)iVar2;
      pfVar1[0xd] = ((float)*(int *)(param_2 + uVar4 * 0x10) - *(float *)((int)this + 900)) /
                    *(float *)((int)this + 0x38c);
      pfVar1[0xe] = ((float)*(int *)(param_2 + 0xc + uVar4 * 0x10) - *(float *)((int)this + 0x388))
                    / *(float *)((int)this + 0x390);
      pfVar1[0xf] = (float)*(int *)(param_2 + 8 + uVar4 * 0x10);
      iVar2 = *(int *)(param_2 + 4 + uVar4 * 0x10);
      pfVar1[0x11] = param_5;
      pfVar1[0x10] = (float)iVar2;
      pfVar1[0x12] = ((float)*(int *)(param_2 + 8 + uVar4 * 0x10) - *(float *)((int)this + 900)) /
                     *(float *)((int)this + 0x38c);
      pfVar1[0x13] = ((float)*(int *)(param_2 + 4 + uVar4 * 0x10) - *(float *)((int)this + 0x388)) /
                     *(float *)((int)this + 0x390);
      pfVar1[0x14] = (float)*(int *)(param_2 + uVar4 * 0x10);
      iVar2 = *(int *)(param_2 + 0xc + uVar4 * 0x10);
      pfVar1[0x16] = param_5;
      pfVar1[0x15] = (float)iVar2;
      pfVar1[0x17] = ((float)*(int *)(param_2 + uVar4 * 0x10) - *(float *)((int)this + 900)) /
                     *(float *)((int)this + 0x38c);
      pfVar1[0x18] = ((float)*(int *)(param_2 + 0xc + uVar4 * 0x10) - *(float *)((int)this + 0x388))
                     / *(float *)((int)this + 0x390);
      pfVar1[0x19] = (float)*(int *)(param_2 + 8 + uVar4 * 0x10);
      iVar2 = *(int *)(param_2 + 0xc + uVar4 * 0x10);
      pfVar1[0x1b] = param_5;
      pfVar1[0x1a] = (float)iVar2;
      pfVar1[0x1c] = ((float)*(int *)(param_2 + 8 + uVar4 * 0x10) - *(float *)((int)this + 900)) /
                     *(float *)((int)this + 0x38c);
      pfVar1[0x1d] = ((float)*(int *)(param_2 + 0xc + uVar4 * 0x10) - *(float *)((int)this + 0x388))
                     / *(float *)((int)this + 0x390);
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 0x78;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
  }
  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + param_1 * 6;
  return;
}



/* ===== 5a1a30b0  FUN_5a1a30b0  size=3561 ===== */

undefined4 * __thiscall
FUN_5a1a30b0(void *this,int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,char param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  bool bVar17;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_c = 0;
  puVar14 = (undefined4 *)0x3;
  local_18 = (undefined4 *)0x3;
  if ((param_1 == 1) || (param_1 == 2)) {
    local_18 = (undefined4 *)((param_1 == 2) + 1);
LAB_5a1a3c03:
    puVar9 = (undefined4 *)((uint)param_7 / (uint)local_18);
    for (uVar5 = (int)param_7 - (uint)param_7 % (uint)local_18; uVar5 != 0; uVar5 = uVar5 - uVar6) {
      iVar13 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
      if (0x1000U - iVar13 < 0x10) {
        (**(code **)(*(int *)this + 0x98))(1);
        iVar13 = 0;
      }
      uVar12 = (0x1000 - (0x1000U - iVar13) % (uint)local_18) - iVar13;
      uVar6 = uVar5;
      if (uVar12 <= uVar5) {
        uVar6 = uVar12;
      }
      puVar9 = (undefined4 *)
               (**(code **)(*(int *)this + 0x9c))(param_1,param_2,0,param_2[3],uVar6,0,param_9);
      puVar14 = *(undefined4 **)((int)this + 0x4b0);
      if (param_8 == '\0') {
        if (param_6 == puVar14) {
          puVar9 = (undefined4 *)((int)puVar14 * uVar6);
          puVar8 = *(undefined4 **)((int)this + 0x4c);
          puVar14 = (undefined4 *)(local_c * (int)puVar14 + (int)param_5);
          for (uVar12 = (uint)puVar9 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
            uVar1 = puVar14[1];
            uVar2 = puVar14[2];
            uVar3 = puVar14[3];
            *puVar8 = *puVar14;
            puVar8[1] = uVar1;
            puVar8[2] = uVar2;
            puVar8[3] = uVar3;
            puVar8 = puVar8 + 4;
            puVar14 = puVar14 + 4;
          }
          uVar7 = (uint)puVar9 >> 2 & 3;
          uVar12 = 0;
          if (uVar7 != 0) {
            do {
              puVar8[uVar12] = puVar14[uVar12];
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar7);
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar9;
        }
        else if (uVar6 != 0) {
          uVar12 = (uint)puVar14 >> 2 & 3;
          iVar13 = local_c;
          local_2c = uVar6;
          do {
            puVar9 = *(undefined4 **)((int)this + 0x4c);
            puVar8 = (undefined4 *)(iVar13 * (int)param_6 + (int)param_5);
            for (uVar7 = (uint)puVar14 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar1 = puVar8[1];
              uVar2 = puVar8[2];
              uVar3 = puVar8[3];
              *puVar9 = *puVar8;
              puVar9[1] = uVar1;
              puVar9[2] = uVar2;
              puVar9[3] = uVar3;
              puVar9 = puVar9 + 4;
              puVar8 = puVar8 + 4;
            }
            if (uVar12 != 0) {
              uVar7 = 0;
              do {
                puVar9[uVar7] = puVar8[uVar7];
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar12);
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar14;
            iVar13 = iVar13 + 1;
            local_2c = local_2c - 1;
            puVar9 = puVar14;
          } while (local_2c != 0);
        }
      }
      else {
        local_10 = 0;
        puVar9 = param_2;
        if (param_2[2] != 0) {
          do {
            if (param_5[local_10 * 2] != 0) {
              uVar10 = param_5[local_10 * 2 + 1] * local_c + param_5[local_10 * 2];
              uVar12 = (uint)*(byte *)((int)param_2 + local_10 + 0x9c);
              uVar7 = (uint)(*(byte *)((int)param_2 + uVar12 * 8 + 0x16) >> 2);
              if (uVar6 != 0) {
                uVar12 = (uint)*(byte *)((int)param_2 + uVar12 * 8 + 0x17) * 4 +
                         *(int *)((int)this + 0x4c);
                local_30 = uVar6;
                do {
                  uVar11 = 0;
                  if (uVar7 != 0) {
                    if (3 < uVar7) {
                      iVar13 = uVar7 * 4;
                      if ((iVar13 + -4 + uVar10 < uVar12) || (iVar13 + -4 + uVar12 < uVar10)) {
                        func_0x5a1d2600(uVar12,uVar10,iVar13);
                        goto LAB_5a1a3d48;
                      }
                    }
                    do {
                      *(undefined4 *)(uVar12 + uVar11 * 4) = *(undefined4 *)(uVar10 + uVar11 * 4);
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < uVar7);
                  }
LAB_5a1a3d48:
                  uVar12 = uVar12 + (int)puVar14;
                  uVar10 = uVar10 + param_5[local_10 * 2 + 1];
                  local_30 = local_30 - 1;
                } while (local_30 != 0);
              }
            }
            local_10 = local_10 + 1;
            puVar9 = param_5;
          } while (local_10 < (uint)param_2[2]);
        }
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar14 * uVar6;
      }
      *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar6;
      local_c = local_c + uVar6;
    }
  }
  else {
    if (param_1 == 3) {
      puVar14 = (undefined4 *)0x2;
      local_18 = (undefined4 *)0x2;
    }
    else {
      if (param_1 == 4) goto LAB_5a1a3c03;
      if (param_1 != 5) {
        if ((undefined4 *)(param_1 + -6) != (undefined4 *)0x0) {
          return (undefined4 *)(param_1 + -6);
        }
        if (param_7 < (undefined4 *)0x3) {
          return param_7;
        }
        uVar5 = (int)param_7 - 2;
        local_c = 1;
        do {
          if (uVar5 == 0) {
            return (undefined4 *)0x0;
          }
          iVar15 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
          iVar13 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if ((0x1000U - iVar15 < 0x10) || (0x1000U - iVar13 < 0x10)) {
            (**(code **)(*(int *)this + 0x98))(1);
            iVar15 = 0;
            iVar13 = 0;
          }
          uVar6 = (0x1000U - iVar13) / 3;
          if (0xffeU - iVar15 < uVar6) {
            uVar6 = 0xffeU - iVar15;
          }
          uVar12 = uVar5;
          if (uVar6 <= uVar5) {
            uVar12 = uVar6;
          }
          (**(code **)(*(int *)this + 0x9c))(4,param_2,0,param_2[3],uVar12 + 2,uVar12 * 3,param_9);
          puVar14 = *(undefined4 **)((int)this + 0x4b0);
          if (param_8 == '\0') {
            if (param_6 == puVar14) {
              puVar9 = *(undefined4 **)((int)this + 0x4c);
              puVar8 = param_5;
              for (uVar6 = (uint)puVar14 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar1 = puVar8[1];
                uVar2 = puVar8[2];
                uVar3 = puVar8[3];
                *puVar9 = *puVar8;
                puVar9[1] = uVar1;
                puVar9[2] = uVar2;
                puVar9[3] = uVar3;
                puVar9 = puVar9 + 4;
                puVar8 = puVar8 + 4;
              }
              uVar6 = 0;
              uVar7 = (uint)puVar14 >> 2 & 3;
              if (uVar7 != 0) {
                do {
                  puVar9[uVar6] = puVar8[uVar6];
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar7);
              }
            }
            else {
              puVar9 = *(undefined4 **)((int)this + 0x4c);
              puVar8 = param_5;
              for (uVar6 = (uint)puVar14 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar1 = puVar8[1];
                uVar2 = puVar8[2];
                uVar3 = puVar8[3];
                *puVar9 = *puVar8;
                puVar9[1] = uVar1;
                puVar9[2] = uVar2;
                puVar9[3] = uVar3;
                puVar9 = puVar9 + 4;
                puVar8 = puVar8 + 4;
              }
              uVar6 = 0;
              uVar7 = (uint)puVar14 >> 2 & 3;
              if (uVar7 != 0) {
                do {
                  puVar9[uVar6] = puVar8[uVar6];
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar7);
              }
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar14;
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            puVar14 = *(undefined4 **)((int)this + 0x4b0);
            if (param_6 == puVar14) {
              puVar9 = *(undefined4 **)((int)this + 0x4c);
              puVar8 = (undefined4 *)((int)puVar14 * local_c + (int)param_5);
              for (uVar6 = (uint)puVar14 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar1 = puVar8[1];
                uVar2 = puVar8[2];
                uVar3 = puVar8[3];
                *puVar9 = *puVar8;
                puVar9[1] = uVar1;
                puVar9[2] = uVar2;
                puVar9[3] = uVar3;
                puVar9 = puVar9 + 4;
                puVar8 = puVar8 + 4;
              }
              uVar6 = (uint)puVar14 >> 2 & 3;
              if (uVar6 != 0) {
                uVar7 = 0;
                do {
                  puVar9[uVar7] = puVar8[uVar7];
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar6);
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar14;
              param_7 = *(undefined4 **)((int)this + 0x4c);
            }
            else {
              puVar9 = *(undefined4 **)((int)this + 0x4c);
              puVar8 = (undefined4 *)(local_c * (int)param_6 + (int)param_5);
              for (uVar6 = (uint)puVar14 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar1 = puVar8[1];
                uVar2 = puVar8[2];
                uVar3 = puVar8[3];
                *puVar9 = *puVar8;
                puVar9[1] = uVar1;
                puVar9[2] = uVar2;
                puVar9[3] = uVar3;
                puVar9 = puVar9 + 4;
                puVar8 = puVar8 + 4;
              }
              uVar6 = (uint)puVar14 >> 2 & 3;
              if (uVar6 != 0) {
                uVar7 = 0;
                do {
                  puVar9[uVar7] = puVar8[uVar7];
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar6);
              }
              param_7 = (undefined4 *)(*(int *)((int)this + 0x4c) + (int)puVar14);
              *(undefined4 **)((int)this + 0x4c) = param_7;
            }
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            puVar14 = *(undefined4 **)((int)this + 0x4b0);
            iVar13 = local_c + 1;
            if (param_6 == puVar14) {
              uVar7 = (int)puVar14 * uVar12;
              puVar14 = (undefined4 *)((int)puVar14 * iVar13 + (int)param_5);
              for (uVar6 = uVar7 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar1 = puVar14[1];
                uVar2 = puVar14[2];
                uVar3 = puVar14[3];
                *param_7 = *puVar14;
                param_7[1] = uVar1;
                param_7[2] = uVar2;
                param_7[3] = uVar3;
                puVar14 = puVar14 + 4;
                param_7 = param_7 + 4;
              }
              uVar10 = uVar7 >> 2 & 3;
              uVar6 = 0;
              if (uVar10 != 0) {
                do {
                  param_7[uVar6] = puVar14[uVar6];
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar10);
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
            }
            else if (uVar12 != 0) {
              uVar6 = (uint)puVar14 >> 2 & 3;
              local_24 = uVar12;
              do {
                puVar9 = (undefined4 *)(iVar13 * (int)param_6 + (int)param_5);
                for (uVar7 = (uint)puVar14 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
                  uVar1 = puVar9[1];
                  uVar2 = puVar9[2];
                  uVar3 = puVar9[3];
                  *param_7 = *puVar9;
                  param_7[1] = uVar1;
                  param_7[2] = uVar2;
                  param_7[3] = uVar3;
                  puVar9 = puVar9 + 4;
                  param_7 = param_7 + 4;
                }
                uVar7 = 0;
                if (uVar6 != 0) {
                  do {
                    param_7[uVar7] = puVar9[uVar7];
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < uVar6);
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar14;
                param_7 = *(undefined4 **)((int)this + 0x4c);
                iVar13 = iVar13 + 1;
                local_24 = local_24 - 1;
              } while (local_24 != 0);
            }
          }
          else {
            local_1c = 0;
            if (param_2[2] != 0) {
              do {
                uVar6 = param_5[local_1c * 2];
                if (uVar6 != 0) {
                  uVar7 = (uint)*(byte *)((int)param_2 + local_1c + 0x9c);
                  uVar10 = (uint)*(byte *)((int)param_2 + uVar7 * 8 + 0x17) * 4 +
                           *(int *)((int)this + 0x4c);
                  uVar7 = (uint)(*(byte *)((int)param_2 + uVar7 * 8 + 0x16) >> 2);
                  uVar11 = 0;
                  if (uVar7 != 0) {
                    if (3 < uVar7) {
                      iVar13 = uVar7 * 4;
                      if ((iVar13 + -4 + uVar6 < uVar10) || ((uVar10 - 4) + iVar13 < uVar6)) {
                        func_0x5a1d2600(uVar10,uVar6,iVar13);
                        goto LAB_5a1a324a;
                      }
                    }
                    do {
                      *(undefined4 *)(uVar10 + uVar11 * 4) = *(undefined4 *)(uVar6 + uVar11 * 4);
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < uVar7);
                  }
                }
LAB_5a1a324a:
                local_1c = local_1c + 1;
              } while (local_1c < (uint)param_2[2]);
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar14;
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            iVar13 = *(int *)((int)this + 0x4b0);
            local_14 = 0;
            if (param_2[2] != 0) {
              do {
                if (param_5[local_14 * 2] != 0) {
                  uVar11 = param_5[local_14 * 2 + 1] * local_c + param_5[local_14 * 2];
                  uVar6 = (uint)*(byte *)((int)param_2 + local_14 + 0x9c);
                  uVar7 = (uint)*(byte *)((int)param_2 + uVar6 * 8 + 0x17) * 4 +
                          *(int *)((int)this + 0x4c);
                  uVar6 = (uint)(*(byte *)((int)param_2 + uVar6 * 8 + 0x16) >> 2);
                  uVar10 = 0;
                  if (uVar6 != 0) {
                    if (3 < uVar6) {
                      iVar15 = uVar6 * 4;
                      if ((iVar15 + -4 + uVar11 < uVar7) || ((uVar7 - 4) + iVar15 < uVar11)) {
                        func_0x5a1d2600(uVar7,uVar11,iVar15);
                        goto LAB_5a1a3317;
                      }
                    }
                    do {
                      *(undefined4 *)(uVar7 + uVar10 * 4) = *(undefined4 *)(uVar11 + uVar10 * 4);
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uVar6);
                  }
                }
LAB_5a1a3317:
                local_14 = local_14 + 1;
              } while (local_14 < (uint)param_2[2]);
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar13;
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            iVar13 = *(int *)((int)this + 0x4b0);
            local_10 = 0;
            if (param_2[2] != 0) {
              do {
                if (param_5[local_10 * 2] != 0) {
                  uVar10 = param_5[local_10 * 2 + 1] * (local_c + 1) + param_5[local_10 * 2];
                  uVar6 = (uint)*(byte *)((int)param_2 + local_10 + 0x9c);
                  uVar7 = (uint)(*(byte *)((int)param_2 + uVar6 * 8 + 0x16) >> 2);
                  if (uVar12 != 0) {
                    uVar6 = (uint)*(byte *)((int)param_2 + uVar6 * 8 + 0x17) * 4 +
                            *(int *)((int)this + 0x4c);
                    local_28 = uVar12;
                    do {
                      uVar11 = 0;
                      if (uVar7 != 0) {
                        if ((uVar7 < 4) ||
                           ((uVar6 <= uVar7 * 4 + -4 + uVar10 && (uVar10 <= uVar7 * 4 + -4 + uVar6))
                           )) {
                          do {
                            *(undefined4 *)(uVar6 + uVar11 * 4) =
                                 *(undefined4 *)(uVar10 + uVar11 * 4);
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < uVar7);
                        }
                        else {
                          func_0x5a1d2600(uVar6,uVar10,uVar7 << 2);
                        }
                      }
                      uVar6 = uVar6 + iVar13;
                      uVar10 = uVar10 + param_5[local_10 * 2 + 1];
                      local_28 = local_28 - 1;
                    } while (local_28 != 0);
                  }
                }
                local_10 = local_10 + 1;
              } while (local_10 < (uint)param_2[2]);
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar12 * iVar13;
          }
          *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar12;
          uVar6 = 0;
          iVar13 = *(int *)((int)this + 0x54) - uVar12;
          if (uVar12 != 0) {
            do {
              **(int **)((int)this + 100) = iVar13 + -1 + uVar6;
              *(uint *)(*(int *)((int)this + 100) + 4) = uVar6 + iVar13;
              *(int *)(*(int *)((int)this + 100) + 8) = iVar13 + -2;
              *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar12);
          }
          local_c = local_c + uVar12;
          *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar12 * 3;
          uVar5 = uVar5 - uVar12;
        } while( true );
      }
    }
    puVar9 = (undefined4 *)0x0;
    uVar5 = (int)puVar14 - 1;
    bVar17 = param_7 < puVar14;
    puVar14 = param_7;
    while (!bVar17) {
      iVar13 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
      if (0x1000U - iVar13 < 0x10) {
        (**(code **)(*(int *)this + 0x98))(1);
        iVar13 = 0;
      }
      puVar8 = (undefined4 *)(0x1000U - iVar13 & 0xfffffffe);
      puVar9 = puVar14;
      if (puVar8 <= puVar14) {
        puVar9 = puVar8;
      }
      (**(code **)(*(int *)this + 0x9c))(param_1,param_2,0,param_2[3],puVar9,0,param_9);
      (**(code **)(*(int *)this + 0x98))(0);
      puVar8 = *(undefined4 **)((int)this + 0x4b0);
      if (param_8 == '\0') {
        if (param_6 == puVar8) {
          uVar12 = (int)puVar8 * uVar5;
          puVar16 = *(undefined4 **)((int)this + 0x4c);
          puVar8 = (undefined4 *)(local_c * (int)puVar8 + (int)param_5);
          for (uVar6 = uVar12 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar1 = puVar8[1];
            uVar2 = puVar8[2];
            uVar3 = puVar8[3];
            *puVar16 = *puVar8;
            puVar16[1] = uVar1;
            puVar16[2] = uVar2;
            puVar16[3] = uVar3;
            puVar16 = puVar16 + 4;
            puVar8 = puVar8 + 4;
          }
          uVar6 = 0;
          uVar7 = uVar12 >> 2 & 3;
          if (uVar7 != 0) {
            do {
              puVar16[uVar6] = puVar8[uVar6];
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar7);
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar12;
          puVar16 = *(undefined4 **)((int)this + 0x4c);
        }
        else {
          local_20 = 0;
          uVar6 = (uint)puVar8 >> 2 & 3;
          iVar13 = local_c;
          do {
            puVar16 = *(undefined4 **)((int)this + 0x4c);
            puVar4 = (undefined4 *)(iVar13 * (int)param_6 + (int)param_5);
            for (uVar12 = (uint)puVar8 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
              uVar1 = puVar4[1];
              uVar2 = puVar4[2];
              uVar3 = puVar4[3];
              *puVar16 = *puVar4;
              puVar16[1] = uVar1;
              puVar16[2] = uVar2;
              puVar16[3] = uVar3;
              puVar16 = puVar16 + 4;
              puVar4 = puVar4 + 4;
            }
            uVar12 = 0;
            if (uVar6 != 0) {
              do {
                puVar16[uVar12] = puVar4[uVar12];
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar6);
            }
            puVar16 = (undefined4 *)(*(int *)((int)this + 0x4c) + (int)puVar8);
            iVar13 = iVar13 + 1;
            local_20 = local_20 + 1;
            *(undefined4 **)((int)this + 0x4c) = puVar16;
          } while (local_20 < uVar5);
        }
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar5;
        puVar8 = *(undefined4 **)((int)this + 0x4b0);
        iVar13 = (int)puVar9 - uVar5;
        iVar15 = uVar5 + local_c;
        if (param_6 == puVar8) {
          uVar12 = iVar13 * (int)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 * iVar15 + (int)param_5);
          for (uVar6 = uVar12 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar1 = puVar8[1];
            uVar2 = puVar8[2];
            uVar3 = puVar8[3];
            *puVar16 = *puVar8;
            puVar16[1] = uVar1;
            puVar16[2] = uVar2;
            puVar16[3] = uVar3;
            puVar8 = puVar8 + 4;
            puVar16 = puVar16 + 4;
          }
          uVar7 = uVar12 >> 2 & 3;
          uVar6 = 0;
          if (uVar7 != 0) {
            do {
              puVar16[uVar6] = puVar8[uVar6];
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar7);
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar12;
        }
        else if (iVar13 != 0) {
          uVar6 = (uint)puVar8 >> 2 & 3;
          local_34 = iVar13;
          do {
            puVar4 = (undefined4 *)(iVar15 * (int)param_6 + (int)param_5);
            for (uVar12 = (uint)puVar8 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
              uVar1 = puVar4[1];
              uVar2 = puVar4[2];
              uVar3 = puVar4[3];
              *puVar16 = *puVar4;
              puVar16[1] = uVar1;
              puVar16[2] = uVar2;
              puVar16[3] = uVar3;
              puVar4 = puVar4 + 4;
              puVar16 = puVar16 + 4;
            }
            if (uVar6 != 0) {
              uVar12 = 0;
              do {
                puVar16[uVar12] = puVar4[uVar12];
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar6);
            }
            puVar16 = (undefined4 *)(*(int *)((int)this + 0x4c) + (int)puVar8);
            iVar15 = iVar15 + 1;
            *(undefined4 **)((int)this + 0x4c) = puVar16;
            local_34 = local_34 + -1;
          } while (local_34 != 0);
        }
      }
      else {
        param_7 = (undefined4 *)0x0;
        if (param_2[2] != 0) {
          do {
            if (param_5[(int)param_7 * 2] != 0) {
              local_24 = 0;
              uVar7 = param_5[(int)param_7 * 2 + 1] * local_c + param_5[(int)param_7 * 2];
              uVar12 = (uint)(*(byte *)((int)param_2 +
                                       (uint)*(byte *)((int)(param_2 + 0x27) + (int)param_7) * 8 +
                                       0x16) >> 2);
              uVar6 = *(int *)((int)this + 0x4c) +
                      (uint)*(byte *)((int)param_2 +
                                     (uint)*(byte *)((int)(param_2 + 0x27) + (int)param_7) * 8 +
                                     0x17) * 4;
              do {
                uVar10 = 0;
                if (uVar12 != 0) {
                  if (3 < uVar12) {
                    iVar13 = uVar12 * 4;
                    if ((iVar13 + -4 + uVar7 < uVar6) || (iVar13 + -4 + uVar6 < uVar7)) {
                      func_0x5a1d2600(uVar6,uVar7,iVar13);
                      goto LAB_5a1a385f;
                    }
                  }
                  do {
                    *(undefined4 *)(uVar6 + uVar10 * 4) = *(undefined4 *)(uVar7 + uVar10 * 4);
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar12);
                }
LAB_5a1a385f:
                uVar6 = uVar6 + (int)puVar8;
                uVar7 = uVar7 + param_5[(int)param_7 * 2 + 1];
                local_24 = local_24 + 1;
              } while (local_24 < uVar5);
            }
            param_7 = (undefined4 *)((int)param_7 + 1);
          } while (param_7 < (undefined4 *)param_2[2]);
        }
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar5;
        iVar13 = (int)puVar9 - uVar5;
        param_7 = (undefined4 *)0x0;
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)puVar8 * uVar5;
        iVar15 = *(int *)((int)this + 0x4b0);
        if (param_2[2] != 0) {
          do {
            if (param_5[(int)param_7 * 2] != 0) {
              uVar12 = param_5[(int)param_7 * 2 + 1] * (uVar5 + local_c) + param_5[(int)param_7 * 2]
              ;
              uVar6 = (uint)(*(byte *)((int)param_2 +
                                      (uint)*(byte *)((int)(param_2 + 0x27) + (int)param_7) * 8 +
                                      0x16) >> 2);
              if (iVar13 != 0) {
                uVar7 = (uint)*(byte *)((int)param_2 +
                                       (uint)*(byte *)((int)(param_2 + 0x27) + (int)param_7) * 8 +
                                       0x17) * 4 + *(int *)((int)this + 0x4c);
                local_1c = iVar13;
                do {
                  uVar10 = 0;
                  if (uVar6 != 0) {
                    if ((uVar6 < 4) ||
                       ((uVar7 <= uVar6 * 4 + -4 + uVar12 && (uVar12 <= uVar6 * 4 + -4 + uVar7)))) {
                      do {
                        *(undefined4 *)(uVar7 + uVar10 * 4) = *(undefined4 *)(uVar12 + uVar10 * 4);
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < uVar6);
                    }
                    else {
                      func_0x5a1d2600(uVar7,uVar12,uVar6 << 2);
                    }
                  }
                  uVar7 = uVar7 + iVar15;
                  uVar12 = uVar12 + param_5[(int)param_7 * 2 + 1];
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
            }
            param_7 = (undefined4 *)((int)param_7 + 1);
          } while (param_7 < (undefined4 *)param_2[2]);
        }
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar13 * iVar15;
      }
      puVar9 = (undefined4 *)(uVar5 - (int)puVar9);
      *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar13;
      puVar14 = (undefined4 *)((int)puVar14 + (int)puVar9);
      local_c = local_c + iVar13;
      bVar17 = puVar14 < local_18;
    }
  }
  return puVar9;
}



/* ===== 5a1a3e99  FUN_5a1a3e99  size=9220 ===== */

uint __thiscall
FUN_5a1a3e99(void *this,uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6,undefined4 param_7,uint *param_8,uint param_9,int param_10,char param_11,
            char param_12,undefined4 param_13)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  bool bVar22;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  local_14 = 0;
  local_24 = 3;
  puVar20 = (undefined4 *)((int)this + 0x20);
  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar20 = 0;
    puVar20 = puVar20 + 1;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    local_24 = (param_1 == 2) + 1;
LAB_5a1a5ae4:
    uVar6 = param_9 / local_24;
    for (uVar21 = param_9 - param_9 % local_24; uVar21 != 0; uVar21 = uVar21 - uVar7) {
      iVar12 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
         (0x1000U - iVar12 < 0x10)) {
        (**(code **)(*(int *)this + 0x98))(1);
        iVar12 = 0;
      }
      uVar6 = (0x1000 - (0x1000U - iVar12) % local_24) - iVar12;
      uVar7 = uVar21;
      if (uVar6 <= uVar21) {
        uVar7 = uVar6;
      }
      (**(code **)(*(int *)this + 0x9c))
                (param_1,param_2,0,*(undefined4 *)(param_2 + 0xc),uVar7,uVar7,param_13);
      local_1c = *(int *)((int)this + 0x54);
      uVar6 = 0;
      local_c = 0;
      local_10 = 0;
      local_38 = 0;
      if (param_12 == '\0') {
        if (uVar7 != 0) {
          do {
            if (param_11 == '\0') {
              uVar10 = (uint)*(ushort *)((int)param_8 + local_14 * 2 + local_38 * 2);
            }
            else {
              uVar10 = param_8[local_38 + local_14];
            }
            uVar19 = param_10 + uVar10;
            if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
              puVar20 = (undefined4 *)((int)this + 0x20);
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
              }
              *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
              uVar6 = local_c;
            }
            uVar13 = uVar19 & 0xffff;
            uVar8 = uVar13 >> 0xb;
            if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
              *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
              func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
            }
            bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
            if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
              *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                   (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
              *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_1c;
              local_1c = local_1c + 1;
              if (uVar6 == local_10) {
LAB_5a1a610b:
                local_10 = param_10 + 1 + uVar10;
                uVar6 = uVar19;
                local_c = uVar19;
              }
              else if (uVar19 == local_10) {
                local_10 = local_10 + 1;
              }
              else if ((uVar19 < uVar6) || (local_10 < uVar19)) {
                uVar8 = *(uint *)((int)this + 0x4b0);
                iVar12 = local_10 - uVar6;
                if (param_6 == uVar8) {
                  uVar17 = iVar12 * uVar8;
                  puVar20 = *(undefined4 **)((int)this + 0x4c);
                  puVar5 = (undefined4 *)(uVar6 * uVar8 + param_5);
                  for (uVar9 = uVar17 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                    uVar2 = puVar5[1];
                    uVar3 = puVar5[2];
                    uVar4 = puVar5[3];
                    *puVar20 = *puVar5;
                    puVar20[1] = uVar2;
                    puVar20[2] = uVar3;
                    puVar20[3] = uVar4;
                    puVar20 = puVar20 + 4;
                    puVar5 = puVar5 + 4;
                  }
                  uVar8 = uVar17 >> 2 & 3;
                  uVar6 = 0;
                  if (uVar8 != 0) {
                    do {
                      puVar20[uVar6] = puVar5[uVar6];
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < uVar8);
                  }
                  *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar17;
                }
                else if (iVar12 != 0) {
                  uVar9 = uVar8 >> 2 & 3;
                  local_48 = iVar12;
                  do {
                    puVar20 = *(undefined4 **)((int)this + 0x4c);
                    puVar5 = (undefined4 *)(uVar6 * param_6 + param_5);
                    for (uVar17 = uVar8 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
                      uVar2 = puVar5[1];
                      uVar3 = puVar5[2];
                      uVar4 = puVar5[3];
                      *puVar20 = *puVar5;
                      puVar20[1] = uVar2;
                      puVar20[2] = uVar3;
                      puVar20[3] = uVar4;
                      puVar20 = puVar20 + 4;
                      puVar5 = puVar5 + 4;
                      uVar6 = local_c;
                    }
                    if (uVar9 != 0) {
                      uVar17 = 0;
                      do {
                        puVar20[uVar17] = puVar5[uVar17];
                        uVar17 = uVar17 + 1;
                        uVar6 = local_c;
                      } while (uVar17 < uVar9);
                    }
                    uVar6 = uVar6 + 1;
                    local_48 = local_48 + -1;
                    *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                    local_c = uVar6;
                  } while (local_48 != 0);
                }
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                goto LAB_5a1a610b;
              }
            }
            *(uint *)(*(int *)((int)this + 100) + local_38 * 4) =
                 (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
            local_38 = local_38 + 1;
          } while (local_38 < uVar7);
          if (local_10 != uVar6) {
            uVar10 = *(uint *)((int)this + 0x4b0);
            iVar12 = local_10 - uVar6;
            if (param_6 == uVar10) {
              uVar13 = uVar10 * iVar12;
              puVar20 = *(undefined4 **)((int)this + 0x4c);
              puVar5 = (undefined4 *)(uVar6 * uVar10 + param_5);
              for (uVar19 = uVar13 >> 4; uVar19 != 0; uVar19 = uVar19 - 1) {
                uVar2 = puVar5[1];
                uVar3 = puVar5[2];
                uVar4 = puVar5[3];
                *puVar20 = *puVar5;
                puVar20[1] = uVar2;
                puVar20[2] = uVar3;
                puVar20[3] = uVar4;
                puVar20 = puVar20 + 4;
                puVar5 = puVar5 + 4;
              }
              uVar10 = uVar13 >> 2 & 3;
              uVar6 = 0;
              if (uVar10 != 0) {
                do {
                  puVar20[uVar6] = puVar5[uVar6];
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar10);
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar13;
            }
            else if (iVar12 != 0) {
              uVar19 = uVar10 >> 2 & 3;
              local_48 = iVar12;
              do {
                puVar20 = *(undefined4 **)((int)this + 0x4c);
                puVar5 = (undefined4 *)(uVar6 * param_6 + param_5);
                for (uVar13 = uVar10 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                  uVar2 = puVar5[1];
                  uVar3 = puVar5[2];
                  uVar4 = puVar5[3];
                  *puVar20 = *puVar5;
                  puVar20[1] = uVar2;
                  puVar20[2] = uVar3;
                  puVar20[3] = uVar4;
                  puVar20 = puVar20 + 4;
                  puVar5 = puVar5 + 4;
                  uVar6 = local_c;
                }
                if (uVar19 != 0) {
                  uVar13 = 0;
                  do {
                    puVar20[uVar13] = puVar5[uVar13];
                    uVar13 = uVar13 + 1;
                    uVar6 = local_c;
                  } while (uVar13 < uVar19);
                }
                uVar6 = uVar6 + 1;
                local_48 = local_48 + -1;
                *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                local_c = uVar6;
              } while (local_48 != 0);
            }
            goto LAB_5a1a6272;
          }
        }
      }
      else if (uVar7 != 0) {
        do {
          if (param_11 == '\0') {
            uVar10 = (uint)*(ushort *)((int)param_8 + local_14 * 2 + local_38 * 2);
          }
          else {
            uVar10 = param_8[local_38 + local_14];
          }
          uVar19 = param_10 + uVar10;
          if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
            puVar20 = (undefined4 *)((int)this + 0x20);
            for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
            }
            *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
            uVar6 = local_c;
          }
          uVar13 = uVar19 & 0xffff;
          uVar8 = uVar13 >> 0xb;
          if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
            *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
            func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
          }
          bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
          if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
            *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                 (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
            *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_1c;
            local_1c = local_1c + 1;
            if (uVar6 == local_10) {
LAB_5a1a5d88:
              local_10 = param_10 + 1 + uVar10;
              uVar6 = uVar19;
              local_c = uVar19;
            }
            else if (uVar19 == local_10) {
              local_10 = local_10 + 1;
            }
            else if ((uVar19 < uVar6) || (local_10 < uVar19)) {
              iVar12 = *(int *)((int)this + 0x4b0);
              iVar18 = local_10 - uVar6;
              param_9 = 0;
              if (*(int *)(param_2 + 8) != 0) {
                do {
                  if (*(int *)(param_5 + param_9 * 8) != 0) {
                    uVar17 = *(int *)(param_5 + 4 + param_9 * 8) * uVar6 +
                             *(int *)(param_5 + param_9 * 8);
                    uVar8 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                    uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                    if (iVar18 != 0) {
                      uVar8 = (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4 +
                              *(int *)((int)this + 0x4c);
                      local_4c = iVar18;
                      do {
                        uVar6 = 0;
                        if (uVar9 != 0) {
                          if ((uVar9 < 4) ||
                             ((uVar8 <= uVar9 * 4 + -4 + uVar17 &&
                              (uVar17 <= uVar9 * 4 + -4 + uVar8)))) {
                            do {
                              *(undefined4 *)(uVar8 + uVar6 * 4) =
                                   *(undefined4 *)(uVar17 + uVar6 * 4);
                              uVar6 = uVar6 + 1;
                            } while (uVar6 < uVar9);
                          }
                          else {
                            func_0x5a1d2600(uVar8,uVar17,uVar9 << 2);
                          }
                        }
                        uVar8 = uVar8 + iVar12;
                        uVar17 = uVar17 + *(int *)(param_5 + 4 + param_9 * 8);
                        local_4c = local_4c + -1;
                        uVar6 = local_c;
                      } while (local_4c != 0);
                    }
                  }
                  param_9 = param_9 + 1;
                } while (param_9 < *(uint *)(param_2 + 8));
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar18 * iVar12;
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar18;
              goto LAB_5a1a5d88;
            }
          }
          *(uint *)(*(int *)((int)this + 100) + local_38 * 4) =
               (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
          local_38 = local_38 + 1;
        } while (local_38 < uVar7);
        if (local_10 != uVar6) {
          iVar18 = *(int *)((int)this + 0x4b0);
          iVar12 = local_10 - uVar6;
          param_9 = 0;
          if (*(int *)(param_2 + 8) != 0) {
            do {
              if (*(int *)(param_5 + param_9 * 8) != 0) {
                uVar13 = *(int *)(param_5 + 4 + param_9 * 8) * uVar6 +
                         *(int *)(param_5 + param_9 * 8);
                uVar10 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                uVar19 = (uint)(*(byte *)(param_2 + 0x16 + uVar10 * 8) >> 2);
                if (iVar12 != 0) {
                  uVar10 = (uint)*(byte *)(param_2 + 0x17 + uVar10 * 8) * 4 +
                           *(int *)((int)this + 0x4c);
                  local_4c = iVar12;
                  do {
                    if (uVar19 != 0) {
                      if ((uVar19 < 4) ||
                         ((uVar10 <= uVar19 * 4 + -4 + uVar13 &&
                          (uVar13 <= uVar19 * 4 + -4 + uVar10)))) {
                        uVar6 = 0;
                        do {
                          *(undefined4 *)(uVar10 + uVar6 * 4) = *(undefined4 *)(uVar13 + uVar6 * 4);
                          uVar6 = uVar6 + 1;
                        } while (uVar6 < uVar19);
                      }
                      else {
                        func_0x5a1d2600(uVar10,uVar13,uVar19 << 2);
                      }
                    }
                    uVar10 = uVar10 + iVar18;
                    uVar13 = uVar13 + *(int *)(param_5 + 4 + param_9 * 8);
                    local_4c = local_4c + -1;
                    uVar6 = local_c;
                  } while (local_4c != 0);
                }
              }
              param_9 = param_9 + 1;
            } while (param_9 < *(uint *)(param_2 + 8));
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar18 * iVar12;
LAB_5a1a6272:
          *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
        }
      }
      local_14 = local_14 + uVar7;
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar7;
      uVar6 = *(int *)((int)this + 100) + uVar7 * 4;
      *(uint *)((int)this + 100) = uVar6;
    }
  }
  else {
    if (param_1 == 3) {
      uVar6 = 2;
      local_24 = 2;
    }
    else {
      if (param_1 == 4) goto LAB_5a1a5ae4;
      if (param_1 != 5) {
        if (param_1 - 6 != 0) {
          return param_1 - 6;
        }
        if (param_9 < 3) {
          return param_9;
        }
        uVar6 = param_9 - 2;
        uVar21 = uVar6;
        do {
          if (uVar6 == 0) {
            return uVar21;
          }
          iVar18 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
          iVar12 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if ((0x1000U - iVar18 < 0x10) || (0x1000U - iVar12 < 0x10)) {
            (**(code **)(*(int *)this + 0x98))(1);
            iVar18 = 0;
            iVar12 = 0;
          }
          uVar7 = (0x1000U - iVar12) / 3;
          if (0xffeU - iVar18 < uVar7) {
            uVar7 = 0xffeU - iVar18;
          }
          uVar21 = uVar6;
          if (uVar7 <= uVar6) {
            uVar21 = uVar7;
          }
          (**(code **)(*(int *)this + 0x9c))
                    (4,param_2,0,*(undefined4 *)(param_2 + 0xc),uVar21 + 2,uVar21 * 3,param_13);
          local_10 = *(int *)((int)this + 0x54);
          local_c = 0;
          param_9 = 0;
          if (param_12 == '\0') {
            local_4c = 0;
            if (uVar21 != 0) {
              do {
                if (param_11 == '\0') {
                  param_1 = (uint)*(ushort *)((int)param_8 + local_4c * 2 + local_14 * 2 + 2);
                  uVar7 = (uint)*(ushort *)((int)param_8 + local_4c * 2 + local_14 * 2 + 4);
                  uVar10 = (uint)(ushort)*param_8;
                }
                else {
                  param_1 = param_8[local_14 + local_4c + 1];
                  uVar7 = param_8[local_14 + local_4c + 2];
                  uVar10 = *param_8;
                }
                uVar19 = param_10 + param_1;
                if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar20 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
                }
                uVar13 = uVar19 & 0xffff;
                uVar8 = uVar13 >> 0xb;
                if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
                  *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
                  func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
                }
                bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
                if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
                  *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                       (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
                  iVar12 = local_10 + 1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_10;
                  local_10 = iVar12;
                  if (local_c == param_9) {
LAB_5a1a4980:
                    param_9 = param_1 + 1 + param_10;
                    local_c = uVar19;
                  }
                  else if (uVar19 == param_9) {
                    param_9 = param_9 + 1;
                  }
                  else if ((uVar19 < local_c) || (param_9 < uVar19)) {
                    uVar8 = *(uint *)((int)this + 0x4b0);
                    iVar12 = param_9 - local_c;
                    if (param_6 == uVar8) {
                      uVar17 = iVar12 * uVar8;
                      puVar20 = (undefined4 *)(local_c * uVar8 + param_5);
                      puVar5 = *(undefined4 **)((int)this + 0x4c);
                      for (uVar9 = uVar17 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                        uVar2 = puVar20[1];
                        uVar3 = puVar20[2];
                        uVar4 = puVar20[3];
                        *puVar5 = *puVar20;
                        puVar5[1] = uVar2;
                        puVar5[2] = uVar3;
                        puVar5[3] = uVar4;
                        puVar20 = puVar20 + 4;
                        puVar5 = puVar5 + 4;
                      }
                      uVar9 = uVar17 >> 2 & 3;
                      uVar8 = 0;
                      if (uVar9 != 0) {
                        do {
                          puVar5[uVar8] = puVar20[uVar8];
                          uVar8 = uVar8 + 1;
                        } while (uVar8 < uVar9);
                      }
                      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar17;
                    }
                    else if (iVar12 != 0) {
                      uVar9 = uVar8 >> 2 & 3;
                      local_3c = iVar12;
                      do {
                        puVar20 = *(undefined4 **)((int)this + 0x4c);
                        puVar5 = (undefined4 *)(local_c * param_6 + param_5);
                        for (uVar17 = uVar8 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
                          uVar2 = puVar5[1];
                          uVar3 = puVar5[2];
                          uVar4 = puVar5[3];
                          *puVar20 = *puVar5;
                          puVar20[1] = uVar2;
                          puVar20[2] = uVar3;
                          puVar20[3] = uVar4;
                          puVar20 = puVar20 + 4;
                          puVar5 = puVar5 + 4;
                        }
                        if (uVar9 != 0) {
                          uVar17 = 0;
                          do {
                            puVar20[uVar17] = puVar5[uVar17];
                            uVar17 = uVar17 + 1;
                          } while (uVar17 < uVar9);
                        }
                        local_c = local_c + 1;
                        local_3c = local_3c + -1;
                        *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                      } while (local_3c != 0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                    goto LAB_5a1a4980;
                  }
                }
                uVar19 = uVar7 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
                if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar20 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
                }
                uVar13 = uVar19 & 0xffff;
                uVar8 = uVar13 >> 0xb;
                if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
                  *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
                  func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
                }
                bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
                if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
                  *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                       (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_10;
                  local_10 = local_10 + 1;
                  if (local_c == param_9) {
LAB_5a1a4b84:
                    param_9 = uVar7 + 1 + param_10;
                    local_c = uVar19;
                  }
                  else if (uVar19 == param_9) {
                    param_9 = param_9 + 1;
                  }
                  else if ((uVar19 < local_c) || (param_9 < uVar19)) {
                    uVar8 = *(uint *)((int)this + 0x4b0);
                    iVar12 = param_9 - local_c;
                    if (param_6 == uVar8) {
                      uVar17 = iVar12 * uVar8;
                      puVar20 = *(undefined4 **)((int)this + 0x4c);
                      puVar5 = (undefined4 *)(local_c * uVar8 + param_5);
                      for (uVar9 = uVar17 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                        uVar2 = puVar5[1];
                        uVar3 = puVar5[2];
                        uVar4 = puVar5[3];
                        *puVar20 = *puVar5;
                        puVar20[1] = uVar2;
                        puVar20[2] = uVar3;
                        puVar20[3] = uVar4;
                        puVar20 = puVar20 + 4;
                        puVar5 = puVar5 + 4;
                      }
                      uVar9 = uVar17 >> 2 & 3;
                      uVar8 = 0;
                      if (uVar9 != 0) {
                        do {
                          puVar20[uVar8] = puVar5[uVar8];
                          uVar8 = uVar8 + 1;
                        } while (uVar8 < uVar9);
                      }
                      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar17;
                    }
                    else if (iVar12 != 0) {
                      uVar9 = uVar8 >> 2 & 3;
                      local_48 = iVar12;
                      do {
                        puVar20 = *(undefined4 **)((int)this + 0x4c);
                        puVar5 = (undefined4 *)(local_c * param_6 + param_5);
                        for (uVar17 = uVar8 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
                          uVar2 = puVar5[1];
                          uVar3 = puVar5[2];
                          uVar4 = puVar5[3];
                          *puVar20 = *puVar5;
                          puVar20[1] = uVar2;
                          puVar20[2] = uVar3;
                          puVar20[3] = uVar4;
                          puVar20 = puVar20 + 4;
                          puVar5 = puVar5 + 4;
                        }
                        if (uVar9 != 0) {
                          uVar17 = 0;
                          do {
                            puVar20[uVar17] = puVar5[uVar17];
                            uVar17 = uVar17 + 1;
                          } while (uVar17 < uVar9);
                        }
                        local_c = local_c + 1;
                        local_48 = local_48 + -1;
                        *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                      } while (local_48 != 0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                    goto LAB_5a1a4b84;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
                uVar7 = uVar10 + param_10;
                if ((param_11 != '\0') && (uVar7 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar20 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                }
                uVar13 = uVar7 & 0xffff;
                uVar19 = uVar13 >> 0xb;
                if (*(char *)((int)this + uVar19 + 0x20) == '\0') {
                  *(undefined1 *)((int)this + uVar19 + 0x20) = 1;
                  func_0x5a1d25cc(uVar19 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
                }
                bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
                if (((&DAT_5a13eed0)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                       (&DAT_5a13eed0)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_10;
                  local_10 = local_10 + 1;
                  if (local_c == param_9) {
LAB_5a1a4c2f:
                    param_9 = param_10 + 1 + uVar10;
                    local_c = uVar7;
                  }
                  else if (uVar7 == param_9) {
                    param_9 = param_9 + 1;
                  }
                  else if ((uVar7 < local_c) || (param_9 < uVar7)) {
                    uVar19 = *(uint *)((int)this + 0x4b0);
                    iVar12 = param_9 - local_c;
                    if (param_6 == uVar19) {
                      uVar9 = iVar12 * uVar19;
                      puVar20 = *(undefined4 **)((int)this + 0x4c);
                      puVar5 = (undefined4 *)(local_c * uVar19 + param_5);
                      for (uVar8 = uVar9 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                        uVar2 = puVar5[1];
                        uVar3 = puVar5[2];
                        uVar4 = puVar5[3];
                        *puVar20 = *puVar5;
                        puVar20[1] = uVar2;
                        puVar20[2] = uVar3;
                        puVar20[3] = uVar4;
                        puVar20 = puVar20 + 4;
                        puVar5 = puVar5 + 4;
                      }
                      uVar8 = uVar9 >> 2 & 3;
                      uVar19 = 0;
                      if (uVar8 != 0) {
                        do {
                          puVar20[uVar19] = puVar5[uVar19];
                          uVar19 = uVar19 + 1;
                        } while (uVar19 < uVar8);
                      }
                      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                    }
                    else if (iVar12 != 0) {
                      uVar8 = uVar19 >> 2 & 3;
                      local_44 = iVar12;
                      do {
                        puVar20 = *(undefined4 **)((int)this + 0x4c);
                        puVar5 = (undefined4 *)(local_c * param_6 + param_5);
                        for (uVar9 = uVar19 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                          uVar2 = puVar5[1];
                          uVar3 = puVar5[2];
                          uVar4 = puVar5[3];
                          *puVar20 = *puVar5;
                          puVar20[1] = uVar2;
                          puVar20[2] = uVar3;
                          puVar20[3] = uVar4;
                          puVar20 = puVar20 + 4;
                          puVar5 = puVar5 + 4;
                        }
                        if (uVar8 != 0) {
                          uVar9 = 0;
                          do {
                            puVar20[uVar9] = puVar5[uVar9];
                            uVar9 = uVar9 + 1;
                          } while (uVar9 < uVar8);
                        }
                        local_c = local_c + 1;
                        local_44 = local_44 + -1;
                        *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar19;
                      } while (local_44 != 0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                    goto LAB_5a1a4c2f;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_4c = local_4c + 1;
              } while (local_4c < uVar21);
              if (param_9 != local_c) {
                uVar7 = *(uint *)((int)this + 0x4b0);
                iVar12 = param_9 - local_c;
                if (param_6 == uVar7) {
                  uVar19 = iVar12 * uVar7;
                  puVar20 = *(undefined4 **)((int)this + 0x4c);
                  puVar5 = (undefined4 *)(uVar7 * local_c + param_5);
                  for (uVar10 = uVar19 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                    uVar2 = puVar5[1];
                    uVar3 = puVar5[2];
                    uVar4 = puVar5[3];
                    *puVar20 = *puVar5;
                    puVar20[1] = uVar2;
                    puVar20[2] = uVar3;
                    puVar20[3] = uVar4;
                    puVar20 = puVar20 + 4;
                    puVar5 = puVar5 + 4;
                  }
                  uVar10 = uVar19 >> 2 & 3;
                  uVar7 = 0;
                  if (uVar10 != 0) {
                    do {
                      puVar20[uVar7] = puVar5[uVar7];
                      uVar7 = uVar7 + 1;
                    } while (uVar7 < uVar10);
                  }
                  goto LAB_5a1a4e44;
                }
                if (iVar12 != 0) {
                  uVar10 = uVar7 >> 2 & 3;
                  local_44 = iVar12;
                  do {
                    puVar20 = *(undefined4 **)((int)this + 0x4c);
                    puVar5 = (undefined4 *)(local_c * param_6 + param_5);
                    for (uVar19 = uVar7 >> 4; uVar19 != 0; uVar19 = uVar19 - 1) {
                      uVar2 = puVar5[1];
                      uVar3 = puVar5[2];
                      uVar4 = puVar5[3];
                      *puVar20 = *puVar5;
                      puVar20[1] = uVar2;
                      puVar20[2] = uVar3;
                      puVar20[3] = uVar4;
                      puVar20 = puVar20 + 4;
                      puVar5 = puVar5 + 4;
                    }
                    if (uVar10 != 0) {
                      uVar19 = 0;
                      do {
                        puVar20[uVar19] = puVar5[uVar19];
                        uVar19 = uVar19 + 1;
                      } while (uVar19 < uVar10);
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                    local_c = local_c + 1;
                    local_44 = local_44 + -1;
                  } while (local_44 != 0);
                }
                goto LAB_5a1a4ee5;
              }
            }
          }
          else {
            local_44 = 0;
            if (uVar21 != 0) {
              do {
                if (param_11 == '\0') {
                  param_1 = (uint)*(ushort *)((int)param_8 + local_44 * 2 + local_14 * 2 + 2);
                  uVar7 = (uint)*(ushort *)((int)param_8 + local_44 * 2 + local_14 * 2 + 4);
                  uVar10 = (uint)(ushort)*param_8;
                }
                else {
                  param_1 = param_8[local_14 + local_44 + 1];
                  uVar7 = param_8[local_14 + local_44 + 2];
                  uVar10 = *param_8;
                }
                uVar19 = param_1;
                uVar13 = param_10 + param_1;
                if ((param_11 != '\0') && (uVar13 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar20 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar13 >> 0x10;
                }
                uVar8 = uVar13 & 0xffff;
                uVar9 = uVar8 >> 0xb;
                if (*(char *)((int)this + uVar9 + 0x20) == '\0') {
                  *(undefined1 *)((int)this + uVar9 + 0x20) = 1;
                  func_0x5a1d25cc(uVar9 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
                }
                bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar8 >> 3));
                if (((&DAT_5a13eed0)[uVar13 & 7] & bVar1) == 0) {
                  *(byte *)(*(int *)((int)this + 0x1c) + (uVar8 >> 3)) =
                       (&DAT_5a13eed0)[uVar13 & 7] | bVar1;
                  iVar12 = local_10 + 1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar8 * 2) = (short)local_10;
                  local_10 = iVar12;
                  if (local_c == param_9) {
LAB_5a1a4203:
                    param_9 = uVar19 + 1 + param_10;
                    local_c = uVar13;
                  }
                  else if (uVar13 == param_9) {
                    param_9 = param_9 + 1;
                  }
                  else if ((uVar13 < local_c) || (param_9 < uVar13)) {
                    iVar12 = *(int *)((int)this + 0x4b0);
                    iVar18 = param_9 - local_c;
                    param_1 = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + param_1 * 8) != 0) {
                          uVar9 = *(int *)(param_5 + 4 + param_1 * 8) * local_c +
                                  *(int *)(param_5 + param_1 * 8);
                          uVar17 = (uint)*(byte *)(param_2 + 0x9c + param_1);
                          uVar16 = (uint)(*(byte *)(param_2 + 0x16 + uVar17 * 8) >> 2);
                          if (iVar18 != 0) {
                            uVar17 = *(int *)((int)this + 0x4c) +
                                     (uint)*(byte *)(param_2 + 0x17 + uVar17 * 8) * 4;
                            local_40 = iVar18;
                            do {
                              if (uVar16 != 0) {
                                if ((uVar16 < 4) ||
                                   ((iVar11 = uVar16 * 4, uVar17 <= iVar11 + -4 + uVar9 &&
                                    (uVar9 <= iVar11 + -4 + uVar17)))) {
                                  uVar15 = 0;
                                  do {
                                    *(undefined4 *)(uVar17 + uVar15 * 4) =
                                         *(undefined4 *)(uVar9 + uVar15 * 4);
                                    uVar15 = uVar15 + 1;
                                  } while (uVar15 < uVar16);
                                }
                                else {
                                  func_0x5a1d2600(uVar17,uVar9,iVar11);
                                }
                              }
                              uVar17 = uVar17 + iVar12;
                              uVar9 = uVar9 + *(int *)(param_5 + 4 + param_1 * 8);
                              local_40 = local_40 + -1;
                            } while (local_40 != 0);
                          }
                        }
                        param_1 = param_1 + 1;
                      } while (param_1 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar18 * iVar12;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar18;
                    goto LAB_5a1a4203;
                  }
                }
                uVar19 = uVar7 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar8 * 2);
                if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar20 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
                }
                uVar13 = uVar19 & 0xffff;
                uVar8 = uVar13 >> 0xb;
                if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
                  *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
                  func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
                }
                bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
                if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
                  *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                       (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_10;
                  local_10 = local_10 + 1;
                  if (local_c == param_9) {
LAB_5a1a43dc:
                    param_9 = uVar7 + 1 + param_10;
                    local_c = uVar19;
                  }
                  else if (uVar19 == param_9) {
                    param_9 = param_9 + 1;
                  }
                  else if ((uVar19 < local_c) || (param_9 < uVar19)) {
                    iVar12 = *(int *)((int)this + 0x4b0);
                    iVar18 = param_9 - local_c;
                    local_28 = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + local_28 * 8) != 0) {
                          uVar17 = *(int *)(param_5 + 4 + local_28 * 8) * local_c +
                                   *(int *)(param_5 + local_28 * 8);
                          uVar8 = (uint)*(byte *)(param_2 + 0x9c + local_28);
                          uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                          if (iVar18 != 0) {
                            uVar8 = *(int *)((int)this + 0x4c) +
                                    (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4;
                            iVar11 = iVar18;
                            do {
                              uVar16 = 0;
                              if (uVar9 != 0) {
                                if ((uVar9 < 4) ||
                                   ((iVar14 = uVar9 * 4, uVar8 <= iVar14 + -4 + uVar17 &&
                                    (uVar17 <= (uVar8 - 4) + iVar14)))) {
                                  do {
                                    *(undefined4 *)(uVar8 + uVar16 * 4) =
                                         *(undefined4 *)(uVar17 + uVar16 * 4);
                                    uVar16 = uVar16 + 1;
                                  } while (uVar16 < uVar9);
                                }
                                else {
                                  func_0x5a1d2600(uVar8,uVar17,iVar14);
                                }
                              }
                              uVar8 = uVar8 + iVar12;
                              uVar17 = uVar17 + *(int *)(param_5 + 4 + local_28 * 8);
                              iVar11 = iVar11 + -1;
                            } while (iVar11 != 0);
                          }
                        }
                        local_28 = local_28 + 1;
                      } while (local_28 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar18 * iVar12;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar18;
                    goto LAB_5a1a43dc;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
                uVar7 = uVar10 + param_10;
                if ((param_11 != '\0') && (uVar7 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar20 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                }
                uVar13 = uVar7 & 0xffff;
                uVar19 = uVar13 >> 0xb;
                if (*(char *)((int)this + uVar19 + 0x20) == '\0') {
                  *(undefined1 *)((int)this + uVar19 + 0x20) = 1;
                  func_0x5a1d25cc(uVar19 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
                }
                bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
                if (((&DAT_5a13eed0)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                       (&DAT_5a13eed0)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_10;
                  local_10 = local_10 + 1;
                  if (local_c == param_9) {
LAB_5a1a448a:
                    param_9 = param_10 + 1 + uVar10;
                    local_c = uVar7;
                  }
                  else if (uVar7 == param_9) {
                    param_9 = param_9 + 1;
                  }
                  else if ((uVar7 < local_c) || (param_9 < uVar7)) {
                    iVar12 = *(int *)((int)this + 0x4b0);
                    iVar18 = param_9 - local_c;
                    param_1 = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + param_1 * 8) != 0) {
                          uVar9 = *(int *)(param_5 + 4 + param_1 * 8) * local_c +
                                  *(int *)(param_5 + param_1 * 8);
                          uVar19 = (uint)*(byte *)(param_2 + 0x9c + param_1);
                          uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar19 * 8) >> 2);
                          if (iVar18 != 0) {
                            uVar19 = (uint)*(byte *)(param_2 + 0x17 + uVar19 * 8) * 4 +
                                     *(int *)((int)this + 0x4c);
                            local_40 = iVar18;
                            do {
                              uVar17 = 0;
                              if (uVar8 != 0) {
                                if ((uVar8 < 4) ||
                                   ((uVar19 <= uVar8 * 4 + -4 + uVar9 &&
                                    (uVar9 <= uVar8 * 4 + -4 + uVar19)))) {
                                  do {
                                    *(undefined4 *)(uVar19 + uVar17 * 4) =
                                         *(undefined4 *)(uVar9 + uVar17 * 4);
                                    uVar17 = uVar17 + 1;
                                  } while (uVar17 < uVar8);
                                }
                                else {
                                  func_0x5a1d2600(uVar19,uVar9,uVar8 << 2);
                                }
                              }
                              uVar19 = uVar19 + iVar12;
                              uVar9 = uVar9 + *(int *)(param_5 + 4 + param_1 * 8);
                              local_40 = local_40 + -1;
                            } while (local_40 != 0);
                          }
                        }
                        param_1 = param_1 + 1;
                      } while (param_1 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar18 * iVar12;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar18;
                    goto LAB_5a1a448a;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_44 = local_44 + 1;
              } while (local_44 < uVar21);
              if (param_9 != local_c) {
                iVar18 = *(int *)((int)this + 0x4b0);
                iVar12 = param_9 - local_c;
                param_1 = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + param_1 * 8) != 0) {
                      uVar19 = *(int *)(param_5 + 4 + param_1 * 8) * local_c +
                               *(int *)(param_5 + param_1 * 8);
                      uVar7 = (uint)*(byte *)(param_2 + 0x9c + param_1);
                      uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                      if (iVar12 != 0) {
                        uVar7 = (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4 +
                                *(int *)((int)this + 0x4c);
                        local_44 = iVar12;
                        do {
                          uVar13 = 0;
                          if (uVar10 != 0) {
                            if (3 < uVar10) {
                              iVar11 = uVar10 * 4;
                              if ((iVar11 + -4 + uVar19 < uVar7) || (iVar11 + -4 + uVar7 < uVar19))
                              {
                                func_0x5a1d2600(uVar7,uVar19,iVar11);
                                goto LAB_5a1a46d6;
                              }
                            }
                            do {
                              *(undefined4 *)(uVar7 + uVar13 * 4) =
                                   *(undefined4 *)(uVar19 + uVar13 * 4);
                              uVar13 = uVar13 + 1;
                            } while (uVar13 < uVar10);
                          }
LAB_5a1a46d6:
                          uVar7 = uVar7 + iVar18;
                          uVar19 = uVar19 + *(int *)(param_5 + 4 + param_1 * 8);
                          local_44 = local_44 + -1;
                        } while (local_44 != 0);
                      }
                    }
                    param_1 = param_1 + 1;
                  } while (param_1 < *(uint *)(param_2 + 8));
                }
                uVar19 = iVar18 * iVar12;
LAB_5a1a4e44:
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar19;
LAB_5a1a4ee5:
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
              }
            }
          }
          *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar21 * 3;
          uVar6 = uVar6 - uVar21;
          local_14 = local_14 + uVar21;
        } while( true );
      }
      uVar6 = 3;
    }
    uVar21 = uVar6 - 1;
    bVar22 = param_9 < uVar6;
    uVar6 = uVar21;
    uVar7 = param_9;
    while (!bVar22) {
      iVar12 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
         (0x1000U - iVar12 < 0x10)) {
        (**(code **)(*(int *)this + 0x98))(1);
        iVar12 = 0;
      }
      uVar10 = 0x1000U - iVar12 & 0xfffffffe;
      uVar6 = uVar7;
      if (uVar10 <= uVar7) {
        uVar6 = uVar10;
      }
      (**(code **)(*(int *)this + 0x9c))
                (param_1,param_2,0,*(undefined4 *)(param_2 + 0xc),uVar6,uVar6,param_13);
      if ((*(int *)((int)this + 0x14) == 0) ||
         (((*(int *)((int)this + 0x54) == 0 && (*(int *)((int)this + 0x6c) == 0)) ||
          (0xfff < uVar6 + iVar12)))) {
        (**(code **)(*(int *)this + 0x98))(0);
      }
      else {
        **(int **)((int)this + 100) = *(int *)((int)this + 0x14);
        *(int *)((int)this + 100) = *(int *)((int)this + 100) + 4;
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
      }
      local_18 = *(int *)((int)this + 0x54);
      local_10 = 0;
      local_c = 0;
      if (param_12 == '\0') {
        local_48 = 0;
        do {
          if (param_11 == '\0') {
            uVar10 = (uint)*(ushort *)((int)param_8 + local_14 * 2 + local_48 * 2);
          }
          else {
            uVar10 = param_8[local_48 + local_14];
          }
          uVar19 = param_10 + uVar10;
          if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
            puVar20 = (undefined4 *)((int)this + 0x20);
            for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
            }
            *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
          }
          uVar13 = uVar19 & 0xffff;
          uVar8 = uVar13 >> 0xb;
          if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
            *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
            func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
          }
          bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
          if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
            *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                 (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
            *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_18;
            local_18 = local_18 + 1;
            if (local_10 == local_c) {
LAB_5a1a55d8:
              local_c = param_10 + 1 + uVar10;
              local_10 = uVar19;
            }
            else if (uVar19 == local_c) {
              local_c = local_c + 1;
            }
            else if ((uVar19 < local_10) || (local_c < uVar19)) {
              uVar8 = *(uint *)((int)this + 0x4b0);
              iVar12 = local_c - local_10;
              if (param_6 == uVar8) {
                uVar17 = iVar12 * uVar8;
                puVar20 = (undefined4 *)(local_10 * uVar8 + param_5);
                puVar5 = *(undefined4 **)((int)this + 0x4c);
                for (uVar9 = uVar17 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                  uVar2 = puVar20[1];
                  uVar3 = puVar20[2];
                  uVar4 = puVar20[3];
                  *puVar5 = *puVar20;
                  puVar5[1] = uVar2;
                  puVar5[2] = uVar3;
                  puVar5[3] = uVar4;
                  puVar20 = puVar20 + 4;
                  puVar5 = puVar5 + 4;
                }
                uVar8 = 0;
                uVar9 = uVar17 >> 2 & 3;
                if (uVar9 != 0) {
                  do {
                    puVar5[uVar8] = puVar20[uVar8];
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < uVar9);
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar17;
              }
              else if (iVar12 != 0) {
                uVar9 = uVar8 >> 2 & 3;
                local_4c = iVar12;
                do {
                  puVar20 = *(undefined4 **)((int)this + 0x4c);
                  puVar5 = (undefined4 *)(local_10 * param_6 + param_5);
                  for (uVar17 = uVar8 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
                    uVar2 = puVar5[1];
                    uVar3 = puVar5[2];
                    uVar4 = puVar5[3];
                    *puVar20 = *puVar5;
                    puVar20[1] = uVar2;
                    puVar20[2] = uVar3;
                    puVar20[3] = uVar4;
                    puVar20 = puVar20 + 4;
                    puVar5 = puVar5 + 4;
                  }
                  uVar17 = 0;
                  if (uVar9 != 0) {
                    do {
                      puVar20[uVar17] = puVar5[uVar17];
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < uVar9);
                  }
                  local_10 = local_10 + 1;
                  local_4c = local_4c + -1;
                  *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                } while (local_4c != 0);
              }
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
              goto LAB_5a1a55d8;
            }
          }
          *(uint *)(*(int *)((int)this + 100) + local_48 * 4) =
               (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
          local_48 = local_48 + 1;
        } while (local_48 < uVar21);
        local_20 = uVar6 - uVar21;
        local_3c = 0;
        if (local_20 != 0) {
          do {
            if (param_11 == '\0') {
              uVar10 = (uint)*(ushort *)((int)param_8 + (uVar21 + local_14) * 2 + local_3c * 2);
            }
            else {
              uVar10 = param_8[local_3c + uVar21 + local_14];
            }
            uVar19 = param_10 + uVar10;
            if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
              puVar20 = (undefined4 *)((int)this + 0x20);
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
              }
              *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
            }
            uVar13 = uVar19 & 0xffff;
            uVar8 = uVar13 >> 0xb;
            if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
              *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
              func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
            }
            bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
            if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
              *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                   (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
              *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_18;
              local_18 = local_18 + 1;
              if (local_10 == local_c) {
LAB_5a1a5943:
                local_c = param_10 + 1 + uVar10;
                local_10 = uVar19;
              }
              else if (uVar19 == local_c) {
                local_c = local_c + 1;
              }
              else if ((uVar19 < local_10) || (local_c < uVar19)) {
                uVar8 = *(uint *)((int)this + 0x4b0);
                iVar12 = local_c - local_10;
                if (param_6 == uVar8) {
                  uVar17 = iVar12 * uVar8;
                  puVar20 = (undefined4 *)(local_10 * uVar8 + param_5);
                  puVar5 = *(undefined4 **)((int)this + 0x4c);
                  for (uVar9 = uVar17 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                    uVar2 = puVar20[1];
                    uVar3 = puVar20[2];
                    uVar4 = puVar20[3];
                    *puVar5 = *puVar20;
                    puVar5[1] = uVar2;
                    puVar5[2] = uVar3;
                    puVar5[3] = uVar4;
                    puVar20 = puVar20 + 4;
                    puVar5 = puVar5 + 4;
                  }
                  uVar8 = 0;
                  uVar9 = uVar17 >> 2 & 3;
                  if (uVar9 != 0) {
                    do {
                      puVar5[uVar8] = puVar20[uVar8];
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < uVar9);
                  }
                  *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar17;
                }
                else if (iVar12 != 0) {
                  uVar9 = uVar8 >> 2 & 3;
                  local_4c = iVar12;
                  do {
                    puVar20 = *(undefined4 **)((int)this + 0x4c);
                    puVar5 = (undefined4 *)(local_10 * param_6 + param_5);
                    for (uVar17 = uVar8 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
                      uVar2 = puVar5[1];
                      uVar3 = puVar5[2];
                      uVar4 = puVar5[3];
                      *puVar20 = *puVar5;
                      puVar20[1] = uVar2;
                      puVar20[2] = uVar3;
                      puVar20[3] = uVar4;
                      puVar20 = puVar20 + 4;
                      puVar5 = puVar5 + 4;
                    }
                    uVar17 = 0;
                    if (uVar9 != 0) {
                      do {
                        puVar20[uVar17] = puVar5[uVar17];
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < uVar9);
                    }
                    local_10 = local_10 + 1;
                    local_4c = local_4c + -1;
                    *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                  } while (local_4c != 0);
                }
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                goto LAB_5a1a5943;
              }
            }
            *(uint *)(uVar21 * 4 + local_3c * 4 + *(int *)((int)this + 100)) =
                 (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
            local_3c = local_3c + 1;
          } while (local_3c < local_20);
        }
        if (local_c != local_10) {
          uVar10 = *(uint *)((int)this + 0x4b0);
          iVar12 = local_c - local_10;
          if (param_6 == uVar10) {
            uVar13 = uVar10 * iVar12;
            puVar20 = (undefined4 *)(local_10 * uVar10 + param_5);
            puVar5 = *(undefined4 **)((int)this + 0x4c);
            for (uVar19 = uVar13 >> 4; uVar19 != 0; uVar19 = uVar19 - 1) {
              uVar2 = puVar20[1];
              uVar3 = puVar20[2];
              uVar4 = puVar20[3];
              *puVar5 = *puVar20;
              puVar5[1] = uVar2;
              puVar5[2] = uVar3;
              puVar5[3] = uVar4;
              puVar20 = puVar20 + 4;
              puVar5 = puVar5 + 4;
            }
            uVar10 = 0;
            uVar19 = uVar13 >> 2 & 3;
            if (uVar19 != 0) {
              do {
                puVar5[uVar10] = puVar20[uVar10];
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar19);
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar13;
          }
          else if (iVar12 != 0) {
            uVar19 = uVar10 >> 2 & 3;
            local_4c = iVar12;
            do {
              puVar20 = *(undefined4 **)((int)this + 0x4c);
              puVar5 = (undefined4 *)(local_10 * param_6 + param_5);
              for (uVar13 = uVar10 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                uVar2 = puVar5[1];
                uVar3 = puVar5[2];
                uVar4 = puVar5[3];
                *puVar20 = *puVar5;
                puVar20[1] = uVar2;
                puVar20[2] = uVar3;
                puVar20[3] = uVar4;
                puVar20 = puVar20 + 4;
                puVar5 = puVar5 + 4;
              }
              uVar13 = 0;
              if (uVar19 != 0) {
                do {
                  puVar20[uVar13] = puVar5[uVar13];
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar19);
              }
              local_10 = local_10 + 1;
              local_4c = local_4c + -1;
              *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
            } while (local_4c != 0);
          }
          goto LAB_5a1a5aa1;
        }
      }
      else {
        local_3c = 0;
        do {
          if (param_11 == '\0') {
            uVar10 = (uint)*(ushort *)((int)param_8 + local_14 * 2 + local_3c * 2);
          }
          else {
            uVar10 = param_8[local_3c + local_14];
          }
          uVar19 = param_10 + uVar10;
          if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
            puVar20 = (undefined4 *)((int)this + 0x20);
            for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
            }
            *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
          }
          uVar13 = uVar19 & 0xffff;
          uVar8 = uVar13 >> 0xb;
          if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
            *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
            func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
          }
          bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
          if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
            *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                 (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
            *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_18;
            local_18 = local_18 + 1;
            if (local_10 == local_c) {
LAB_5a1a5097:
              local_c = param_10 + 1 + uVar10;
              local_10 = uVar19;
            }
            else if (uVar19 == local_c) {
              local_c = local_c + 1;
            }
            else if ((uVar19 < local_10) || (local_c < uVar19)) {
              iVar12 = *(int *)((int)this + 0x4b0);
              iVar18 = local_c - local_10;
              local_20 = 0;
              if (*(int *)(param_2 + 8) != 0) {
                do {
                  if (*(int *)(param_5 + local_20 * 8) != 0) {
                    uVar17 = *(int *)(param_5 + 4 + local_20 * 8) * local_10 +
                             *(int *)(param_5 + local_20 * 8);
                    uVar8 = (uint)*(byte *)(param_2 + 0x9c + local_20);
                    uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                    if (iVar18 != 0) {
                      uVar8 = *(int *)((int)this + 0x4c) +
                              (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4;
                      local_4c = iVar18;
                      do {
                        uVar16 = 0;
                        if (uVar9 != 0) {
                          if (3 < uVar9) {
                            iVar11 = uVar9 * 4;
                            if ((iVar11 + -4 + uVar17 < uVar8) || ((uVar8 - 4) + iVar11 < uVar17)) {
                              func_0x5a1d2600(uVar8,uVar17,iVar11);
                              goto LAB_5a1a5184;
                            }
                            uVar16 = 0;
                          }
                          do {
                            *(undefined4 *)(uVar8 + uVar16 * 4) =
                                 *(undefined4 *)(uVar17 + uVar16 * 4);
                            uVar16 = uVar16 + 1;
                          } while (uVar16 < uVar9);
                        }
LAB_5a1a5184:
                        uVar8 = uVar8 + iVar12;
                        uVar17 = uVar17 + *(int *)(param_5 + 4 + local_20 * 8);
                        local_4c = local_4c + -1;
                      } while (local_4c != 0);
                    }
                  }
                  local_20 = local_20 + 1;
                } while (local_20 < *(uint *)(param_2 + 8));
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar18 * iVar12;
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar18;
              goto LAB_5a1a5097;
            }
          }
          *(uint *)(*(int *)((int)this + 100) + local_3c * 4) =
               (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
          local_3c = local_3c + 1;
        } while (local_3c < uVar21);
        local_20 = uVar6 - uVar21;
        local_34 = 0;
        if (local_20 != 0) {
          do {
            if (param_11 == '\0') {
              uVar10 = (uint)*(ushort *)((int)param_8 + (uVar21 + local_14) * 2 + local_34 * 2);
            }
            else {
              uVar10 = param_8[local_34 + uVar21 + local_14];
            }
            uVar19 = param_10 + uVar10;
            if ((param_11 != '\0') && (uVar19 >> 0x10 != *(uint *)((int)this + 0x40))) {
              puVar20 = (undefined4 *)((int)this + 0x20);
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
              }
              *(uint *)((int)this + 0x40) = uVar19 >> 0x10;
            }
            uVar13 = uVar19 & 0xffff;
            uVar8 = uVar13 >> 0xb;
            if (*(char *)((int)this + uVar8 + 0x20) == '\0') {
              *(undefined1 *)((int)this + uVar8 + 0x20) = 1;
              func_0x5a1d25cc(uVar8 * 0x100 + *(int *)((int)this + 0x1c),0,0x100);
            }
            bVar1 = *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3));
            if (((&DAT_5a13eed0)[uVar19 & 7] & bVar1) == 0) {
              *(byte *)(*(int *)((int)this + 0x1c) + (uVar13 >> 3)) =
                   (&DAT_5a13eed0)[uVar19 & 7] | bVar1;
              *(short *)(*(int *)((int)this + 0x18) + uVar13 * 2) = (short)local_18;
              local_18 = local_18 + 1;
              if (local_10 == local_c) {
LAB_5a1a53da:
                local_c = param_10 + 1 + uVar10;
                local_10 = uVar19;
              }
              else if (uVar19 == local_c) {
                local_c = local_c + 1;
              }
              else if ((uVar19 < local_10) || (local_c < uVar19)) {
                iVar12 = *(int *)((int)this + 0x4b0);
                iVar18 = local_c - local_10;
                local_28 = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + local_28 * 8) != 0) {
                      uVar17 = *(int *)(param_5 + 4 + local_28 * 8) * local_10 +
                               *(int *)(param_5 + local_28 * 8);
                      uVar8 = (uint)*(byte *)(param_2 + 0x9c + local_28);
                      uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                      if (iVar18 != 0) {
                        uVar8 = *(int *)((int)this + 0x4c) +
                                (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4;
                        local_4c = iVar18;
                        do {
                          uVar16 = 0;
                          if (uVar9 != 0) {
                            if (3 < uVar9) {
                              iVar11 = uVar9 * 4;
                              if ((iVar11 + -4 + uVar17 < uVar8) || ((uVar8 - 4) + iVar11 < uVar17))
                              {
                                func_0x5a1d2600(uVar8,uVar17,iVar11);
                                goto LAB_5a1a5398;
                              }
                              uVar16 = 0;
                            }
                            do {
                              *(undefined4 *)(uVar8 + uVar16 * 4) =
                                   *(undefined4 *)(uVar17 + uVar16 * 4);
                              uVar16 = uVar16 + 1;
                            } while (uVar16 < uVar9);
                          }
LAB_5a1a5398:
                          uVar8 = uVar8 + iVar12;
                          uVar17 = uVar17 + *(int *)(param_5 + 4 + local_28 * 8);
                          local_4c = local_4c + -1;
                        } while (local_4c != 0);
                      }
                    }
                    local_28 = local_28 + 1;
                  } while (local_28 < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar18 * iVar12;
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar18;
                goto LAB_5a1a53da;
              }
            }
            *(uint *)(uVar21 * 4 + local_34 * 4 + *(int *)((int)this + 100)) =
                 (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar13 * 2);
            local_34 = local_34 + 1;
          } while (local_34 < local_20);
        }
        if (local_c != local_10) {
          iVar18 = *(int *)((int)this + 0x4b0);
          iVar12 = local_c - local_10;
          param_9 = 0;
          if (*(int *)(param_2 + 8) != 0) {
            do {
              if (*(int *)(param_5 + param_9 * 8) != 0) {
                uVar13 = *(int *)(param_5 + 4 + param_9 * 8) * local_10 +
                         *(int *)(param_5 + param_9 * 8);
                uVar10 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                uVar19 = (uint)(*(byte *)(param_2 + 0x16 + uVar10 * 8) >> 2);
                if (iVar12 != 0) {
                  uVar10 = (uint)*(byte *)(param_2 + 0x17 + uVar10 * 8) * 4 +
                           *(int *)((int)this + 0x4c);
                  local_48 = iVar12;
                  do {
                    uVar8 = 0;
                    if (uVar19 != 0) {
                      if ((uVar19 < 4) ||
                         ((uVar10 <= uVar19 * 4 + -4 + uVar13 &&
                          (uVar13 <= uVar19 * 4 + -4 + uVar10)))) {
                        do {
                          *(undefined4 *)(uVar10 + uVar8 * 4) = *(undefined4 *)(uVar13 + uVar8 * 4);
                          uVar8 = uVar8 + 1;
                        } while (uVar8 < uVar19);
                      }
                      else {
                        func_0x5a1d2600(uVar10,uVar13,uVar19 << 2);
                      }
                    }
                    uVar10 = uVar10 + iVar18;
                    uVar13 = uVar13 + *(int *)(param_5 + 4 + param_9 * 8);
                    local_48 = local_48 + -1;
                  } while (local_48 != 0);
                }
              }
              param_9 = param_9 + 1;
            } while (param_9 < *(uint *)(param_2 + 8));
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar12 * iVar18;
LAB_5a1a5aa1:
          *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
        }
      }
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar6;
      uVar7 = uVar7 + (uVar21 - uVar6);
      local_14 = local_14 + local_20;
      bVar22 = uVar7 < local_24;
      uVar6 = *(int *)((int)this + 100) + uVar6 * 4;
      *(uint *)((int)this + 100) = uVar6;
    }
  }
  return uVar6;
}



/* ===== 5a1a629d  FUN_5a1a629d  size=72 ===== */

void __thiscall FUN_5a1a629d(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x98))(0);
  *(undefined4 *)((int)this + 0x4a8) = *(undefined4 *)((int)this + 0x4a8);
  *(uint *)((int)this + 0xfa4) = (uint)param_1;
  *(undefined1 *)((int)this + 0x1d41) = 1;
  *(uint *)((int)this + 0x4ac) = (uint)param_1 << 0x11 | *(uint *)((int)this + 0x4ac) & 0xfffdffff;
  return;
}



/* ===== 5a1a62e5  FUN_5a1a62e5  size=70 ===== */

void __thiscall FUN_5a1a62e5(void *this,byte param_1)

{
  uint uVar1;
  
  (**(code **)(*(int *)this + 0x98))(0);
  *(uint *)((int)this + 0x99c) = (uint)param_1;
  *(undefined1 *)((int)this + 0x1d41) = 1;
  uVar1 = *(uint *)((int)this + 0x48c) | 0x8000000;
  if (param_1 == 0) {
    uVar1 = *(uint *)((int)this + 0x48c) & 0xf7ffffff;
  }
  *(uint *)((int)this + 0x48c) = uVar1;
  return;
}



/* ===== 5a1a632b  FUN_5a1a632b  size=384 ===== */

uint FUN_5a1a632b(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      uVar1 = (uint)*(byte *)(param_1 + 0x9c + uVar3);
      iVar2 = uVar3 * 0x1c;
      *(undefined4 *)(param_2 + 8 + iVar2) =
           *(undefined4 *)(&DAT_5a13ef30 + (uint)*(byte *)(param_1 + 0x18 + uVar1 * 8) * 4);
      *(undefined4 *)(param_2 + iVar2) = *(undefined4 *)(&DAT_5a13eef4 + uVar1 * 4);
      *(uint *)(param_2 + 4 + iVar2) = (uint)(byte)(&DAT_5a13eee4)[uVar1];
      *(int *)(param_2 + 0xc + iVar2) = (int)*(char *)(param_1 + 0x14 + uVar1 * 8);
      *(uint *)(param_2 + 0x10 + iVar2) = (uint)*(byte *)(param_1 + 0x17 + uVar1 * 8) << 2;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(param_2 + 0x14 + iVar2) = 0;
      *(undefined4 *)(param_2 + 0x18 + iVar2) = 0;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  uVar1 = 7;
  do {
    if (*(char *)(param_1 + 0x14 + uVar1 * 8) == -1) {
      iVar2 = uVar3 * 0x1c;
      *(undefined4 *)(param_2 + iVar2) = *(undefined4 *)(&DAT_5a13eef4 + uVar1 * 4);
      *(uint *)(param_2 + 4 + iVar2) = (uint)(byte)(&DAT_5a13eee4)[uVar1];
      *(undefined4 *)(param_2 + 8 + iVar2) = 0x29;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(param_2 + 0xc + iVar2) = 0;
      *(undefined4 *)(param_2 + 0x10 + iVar2) = 0;
      *(undefined4 *)(param_2 + 0x14 + iVar2) = 0;
      *(undefined4 *)(param_2 + 0x18 + iVar2) = 0;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xf);
  if (*(char *)(param_1 + 0x3c) == -1) {
    iVar2 = uVar3 * 0x1c;
    *(undefined4 *)(iVar2 + param_2) = DAT_5a13ef08;
    *(undefined4 *)(iVar2 + 4 + param_2) = 0;
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar2 + 8 + param_2) = 0x57;
    *(undefined4 *)(iVar2 + 0xc + param_2) = 0;
    *(undefined4 *)(iVar2 + 0x10 + param_2) = 0;
    *(undefined4 *)(iVar2 + 0x14 + param_2) = 0;
    *(undefined4 *)(iVar2 + 0x18 + param_2) = 0;
  }
  if (*(char *)(param_1 + 0x44) == -1) {
    iVar2 = uVar3 * 0x1c;
    *(undefined4 *)(iVar2 + param_2) = DAT_5a13ef0c;
    *(undefined4 *)(iVar2 + 4 + param_2) = 1;
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar2 + 8 + param_2) = 0x57;
    *(undefined4 *)(iVar2 + 0xc + param_2) = 0;
    *(undefined4 *)(iVar2 + 0x10 + param_2) = 0;
    *(undefined4 *)(iVar2 + 0x14 + param_2) = 0;
    *(undefined4 *)(iVar2 + 0x18 + param_2) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    if (*(char *)(param_1 + 0x2c) == -1) {
      iVar2 = uVar3 * 0x1c;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + param_2) = DAT_5a13ef00;
      *(undefined4 *)(iVar2 + 4 + param_2) = 8;
      *(undefined4 *)(iVar2 + 8 + param_2) = 6;
      *(undefined4 *)(iVar2 + 0xc + param_2) = 0;
      *(undefined4 *)(iVar2 + 0x10 + param_2) = 0;
      *(undefined4 *)(iVar2 + 0x14 + param_2) = 0;
      *(undefined4 *)(iVar2 + 0x18 + param_2) = 0;
    }
    if (*(char *)(param_1 + 0x1c) == -1) {
      iVar2 = uVar3 * 0x1c;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + param_2) = DAT_5a13eef8;
      *(undefined4 *)(iVar2 + 4 + param_2) = 9;
      *(undefined4 *)(iVar2 + 8 + param_2) = 6;
      *(undefined4 *)(iVar2 + 0xc + param_2) = 0;
      *(undefined4 *)(iVar2 + 0x10 + param_2) = 0;
      *(undefined4 *)(iVar2 + 0x14 + param_2) = 0;
      *(undefined4 *)(iVar2 + 0x18 + param_2) = 0;
    }
  }
  return uVar3;
}



/* ===== 5a1a64ab  FUN_5a1a64ab  size=169 ===== */

uint __fastcall FUN_5a1a64ab(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = 0;
  do {
    uVar1 = *(uint *)(param_1 + uVar3 * 4);
    uVar4 = uVar1 & 0x1f;
    if (uVar4 < 2) {
      return uVar5;
    }
    uVar2 = uVar1 >> 5 & 0x1f;
    if ((((uVar4 == 0xd) ||
         (((&DAT_5a13ef44)[uVar4] &
          ((uVar1 & 0x1c00) == 0x800 | ((uVar1 & 0xe000) != 0x4000) - 1U & 2)) != 0)) ||
        (uVar2 == 0xd)) ||
       (((&DAT_5a13ef44)[uVar2] &
        ((uVar1 & 0x70000) == 0x20000 | ((uVar1 & 0x380000) != 0x100000) - 1U & 2)) != 0)) {
      uVar5 = uVar5 | 1 << (uVar3 & 0x1f);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  return uVar5;
}



/* ===== 5a1a6554  FUN_5a1a6554  size=164 ===== */

void FUN_5a1a6554(int param_1)

{
  *(undefined4 *)(param_1 + 0x5c) = 0x110803;
  *(undefined4 *)(param_1 + 0x58) = 0x210803;
  *(undefined4 *)(param_1 + 0x54) = 0x310803;
  *(undefined4 *)(param_1 + 0x50) = 0x410803;
  *(undefined4 *)(param_1 + 0x6c) = 0x110804;
  *(undefined4 *)(param_1 + 0x68) = 0x210804;
  *(undefined4 *)(param_1 + 100) = 0x310804;
  *(undefined4 *)(param_1 + 0x60) = 0x410804;
  *(undefined4 *)(param_1 + 0x7c) = 0x110805;
  *(undefined4 *)(param_1 + 0x78) = 0x210805;
  *(undefined4 *)(param_1 + 0x74) = 0x310805;
  *(undefined4 *)(param_1 + 0x70) = 0x410805;
  *(undefined4 *)(param_1 + 0x8c) = 0x110800;
  *(undefined4 *)(param_1 + 0x88) = 0x210800;
  *(undefined4 *)(param_1 + 0x84) = 0x310800;
  *(undefined4 *)(param_1 + 0x80) = 0x410800;
  *(undefined4 *)(param_1 + 0x90) = 0x110400;
  *(undefined4 *)(param_1 + 0x94) = 0x410400;
  *(undefined4 *)(param_1 + 0x98) = 0x20000d00;
  return;
}



/* ===== 5a1a65f8  FUN_5a1a65f8  size=877 ===== */

undefined4 FUN_5a1a65f8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_15c;
  undefined4 local_158;
  int local_154;
  undefined4 local_150;
  int local_14c [5];
  undefined1 local_138;
  undefined1 local_137;
  undefined2 local_136;
  int local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120;
  undefined1 local_11f;
  undefined2 local_11e;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108;
  undefined1 local_107;
  undefined2 local_106;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined2 local_ee;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined2 local_d6;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined2 local_be;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined2 local_a6;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined2 local_8e;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_78;
  undefined1 local_77;
  undefined2 local_76;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined1 local_5f;
  undefined2 local_5e;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined2 local_46;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined2 local_2e;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;
  int local_14;
  int local_10;
  
  local_15c = 0x4e475349;
  local_158 = 0;
  local_154 = (*(char *)(param_2 + 0x49) != '\0') + 0xd;
  local_150 = 8;
  local_11c = local_154 * 0x18;
  local_137 = *(undefined1 *)(param_2 + 0x3c);
  local_11f = *(undefined1 *)(param_2 + 0x3d);
  local_14c[0] = local_11c + 8;
  local_107 = *(undefined1 *)(param_2 + 0x3e);
  local_ef = *(undefined1 *)(param_2 + 0x3f);
  local_14c[1] = 0;
  local_14c[4] = 0;
  local_136 = 0;
  local_134 = local_11c + 0x14;
  local_130 = 8;
  local_11c = local_11c + 0x1d;
  local_d7 = *(undefined1 *)(param_2 + 0x40);
  local_12c = 0;
  local_11e = 0;
  local_118 = 0;
  local_114 = 0;
  local_106 = 0;
  local_fc = 0;
  local_ee = 0;
  local_e4 = 0;
  local_bf = *(undefined1 *)(param_2 + 0x41);
  local_d6 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_14c[2] = 1;
  local_14c[3] = 3;
  local_138 = 0xf;
  local_128 = 3;
  local_124 = 1;
  local_120 = 0xf;
  local_110 = 3;
  local_10c = 2;
  local_108 = 0xf;
  local_100 = 1;
  local_f8 = 3;
  local_f4 = 3;
  local_f0 = 0xf;
  local_e8 = 9;
  local_e0 = 3;
  local_dc = 4;
  local_d8 = 0xf;
  local_c8 = 3;
  local_c4 = 5;
  local_c0 = 0xf;
  local_be = 0;
  local_b8 = 1;
  local_a7 = *(undefined1 *)(param_2 + 0x42);
  local_8f = *(undefined1 *)(param_2 + 0x43);
  local_8e = 0;
  local_84 = 0;
  local_77 = *(undefined1 *)(param_2 + 0x44);
  local_76 = 0;
  local_6c = 0;
  local_5f = *(undefined1 *)(param_2 + 0x45);
  local_b0 = 3;
  local_5e = 0;
  local_47 = *(undefined1 *)(param_2 + 0x46);
  local_b4 = 0;
  local_a6 = 0;
  local_9c = 0;
  local_2f = *(undefined1 *)(param_2 + 0x47);
  local_ac = 6;
  local_40 = 6;
  local_17 = *(undefined1 *)(param_2 + 0x48);
  local_94 = 7;
  local_58 = 5;
  local_28 = 7;
  local_a8 = 0xf;
  local_a0 = 2;
  local_98 = 3;
  local_90 = 0xf;
  local_88 = 3;
  local_80 = 3;
  local_7c = 8;
  local_78 = 0xf;
  local_70 = 4;
  local_68 = 3;
  local_64 = 9;
  local_60 = 0xf;
  local_54 = 0;
  local_50 = 3;
  local_4c = 10;
  local_48 = 0xf;
  local_46 = 0;
  local_3c = 0;
  local_38 = 3;
  local_34 = 0xb;
  local_30 = 0xf;
  local_2e = 0;
  local_24 = 0;
  local_20 = 3;
  local_1c = 0xc;
  local_18 = 0xf;
  local_16 = 0;
  local_104 = local_11c;
  local_ec = local_134;
  local_d4 = local_134;
  local_bc = local_134;
  local_a4 = local_134;
  local_8c = local_134;
  local_74 = local_134;
  local_5c = local_134;
  local_44 = local_134;
  local_2c = local_134;
  FUN_5a18f8ac(&local_14,0x210);
  func_0x5a1cd8f9(&local_15c,0x10);
  func_0x5a1cd8f9(local_14c,0x138);
  func_0x5a1cd8f9(&DAT_5a13efb0,0x1b);
  func_0x5a1cd8f9(&DAT_5a13efac,-(local_10 - local_14) & 3);
  *(int *)(local_14 + 4) = (local_10 - local_14) + -8;
  func_0x5a1cd8f9(local_14,local_10 - local_14);
  uVar1 = func_0x5a1d2392(local_14);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* ===== 5a1a6965  FUN_5a1a6965  size=329 ===== */

undefined4 FUN_5a1a6965(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  
  local_24 = 0x4e47534f;
  local_20 = 0;
  local_1c = 0;
  local_18 = 8;
  iVar2 = (uint)(*(char *)(param_2 + 0x4e) != -1) + (uint)(*(char *)(param_2 + 0x4d) != -1) +
          (uint)(*(char *)(param_2 + 0x4c) != -1) + (uint)(*(char *)(param_2 + 0x4b) != -1) +
          (uint)(*(char *)(param_2 + 0x4a) != -1);
  iVar3 = iVar2 * 0x18;
  FUN_5a18f8ac(&local_14,0x210);
  func_0x5a1cd8f9(&local_24,0x10);
  uVar4 = 0;
  local_24 = 0;
  local_20 = 3;
  local_18 = 0xf;
  local_2c = iVar3 + 8;
  do {
    cVar1 = *(char *)(param_2 + 0x4a + uVar4);
    if (cVar1 != -1) {
      local_1c = (int)cVar1;
      local_28 = uVar4;
      func_0x5a1cd8f9(&local_2c,0x18);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  local_2c = iVar3 + 0x12;
  local_1c = 0xffffffff;
  local_28 = 0;
  local_24 = 0;
  local_20 = 3;
  local_18 = 0xe01;
  if (*(char *)(param_2 + 0x4e) == -1) {
    uVar5 = 10;
  }
  else {
    func_0x5a1cd8f9(&local_2c,0x18);
    uVar5 = 0x13;
  }
  func_0x5a1cd8f9(&DAT_5a14b764,uVar5);
  func_0x5a1cd8f9(&DAT_5a13efa8,-(local_10 - local_14) & 3);
  *(int *)(local_14 + 8) = iVar2;
  *(int *)(local_14 + 4) = (local_10 - local_14) + -8;
  func_0x5a1cd8f9(local_14,local_10 - local_14);
  uVar5 = func_0x5a1d2392(local_14);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}



/* ===== 5a1a6aae  FUN_5a1a6aae  size=137 ===== */

uint FUN_5a1a6aae(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_30 = 0x43425844;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 1;
  local_14 = 3;
  func_0x5a1cd8f9(&local_30,0x2c);
  *(int *)(*param_1 + 0x20) = param_1[1] - *param_1;
  uVar1 = FUN_5a1a65f8(param_1,param_2);
  if ((char)uVar1 != '\0') {
    *(int *)(*param_1 + 0x24) = param_1[1] - *param_1;
    uVar1 = FUN_5a1a6965(param_1,param_2);
    if ((char)uVar1 != '\0') {
      *(int *)(*param_1 + 0x28) = param_1[1] - *param_1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



/* ===== 5a1a6b37  FUN_5a1a6b37  size=436 ===== */

void FUN_5a1a6b37(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 local_14 [4];
  
  if ((param_4 >> 0x17 & 1) != 0) {
    local_14[0] = func_0x5a1ccae5(1);
    local_14[1] = func_0x5a1ccae5(0);
    uVar1 = 0;
    do {
      func_0x5a1cd88a(param_1,param_2,0x11,*(undefined4 *)((int)local_14 + (uVar1 & 0xfffffffc)),
                      1 << ((byte)uVar1 & 3),0x410101,0xe4,*(undefined4 *)(param_1 + 0x50),0xe4,
                      uVar1 * 0x10 + 0x10,0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 6);
    local_14[3] = 0;
    local_14[2] = 0;
    func_0x5a1cd88a(param_1,param_2,0x31,local_14[0],0xf,local_14[0],0xe4,
                    *(undefined4 *)(param_1 + 0x94),0xe4,0,0,0,0,0);
    local_14[2] = 0;
    local_14[3] = 0;
    func_0x5a1cd88a(param_1,param_2,0x31,local_14[1],3,local_14[1],0x54,
                    *(undefined4 *)(param_1 + 0x94),0xe4,0,0,0,0,0);
    func_0x5a1cd88a(param_1,param_2,1,0x410000,0xf,0x410000,0xe4,*(undefined4 *)(param_1 + 0x50),
                    0xe4,0x70,0);
    func_0x5a1cd88a(param_1,param_2,1,0x410001,3,0x410001,0x54,*(undefined4 *)(param_1 + 0x50),0xe4,
                    0x80,0);
    func_0x5a1cd88a(param_1,param_2,0x3c,0x410000,3,0x410000,0xe4,0x410000,0xfe,0);
    func_0x5a1cd88a(param_1,param_2,0x3c,0x410000,3,0x410000,0xe4,0x410001,0x54,0);
    func_0x5a1cd88a(param_1,param_2,0x3c,0x410000,1,0x410000,0xe4,0x410000,0x55,0);
    func_0x5a1cd88a(param_1,param_2,0x4000d,0xffffffff,0x10410000,0,0);
  }
  return;
}



/* ===== 5a1a6ceb  FUN_5a1a6ceb  size=196 ===== */

void FUN_5a1a6ceb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_5 >> 0x13 & 7;
  if (uVar1 != 0) {
    if (uVar1 != 7) {
      uVar2 = func_0x5a1ccae5(0);
      func_0x5a1cd88a(param_1,param_2,0x32,uVar2,8,param_3,0xff,*(undefined4 *)(param_1 + 0x90),0xe4
                      ,0x437f0000,*(undefined4 *)(param_1 + 0x90),0xe4,0x38d1b717,0);
      func_0x5a1cd88a(param_1,param_2,0x1c,uVar2,8,uVar2,0xff,0);
    }
                    /* WARNING: Could not emulate address calculation at 0x5a1a6d80 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a111257 + uVar1 * 4))();
    return;
  }
  func_0x5a1cd88a(param_1,param_2,0x4000d,0xffffffff,*(uint *)(param_1 + 0x90) | 0x10000000,0,1,0);
  return;
}



/* ===== 5a1a70b5  FUN_5a1a70b5  size=269 ===== */

void FUN_5a1a70b5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  
  if ((param_5 >> 0x1b & 1) != 0) {
    uVar1 = func_0x5a1ccae5(0);
    func_0x5a1cd88a(param_1,param_2,0x2036,uVar1,0xf,param_3,0xe4,0);
    func_0x5a1cd88a(param_1,param_2,0x38,uVar1,0xf,uVar1,0xe4,*(undefined4 *)(param_1 + 0x94),0xe4,
                    0x437f0000,0x437f0000,0x437f0000,0x437f0000,0);
    func_0x5a1cd88a(param_1,param_2,0x1c,uVar1,0xf,uVar1,0xe4,0);
    func_0x5a1cd88a(param_1,param_2,1,uVar1,0xf,uVar1,0xe4,*(undefined4 *)(param_1 + 0x50),0xe4,0xb0
                    ,0);
    func_0x5a1cd88a(param_1,param_2,0x56,uVar1,0xf,uVar1,0xe4,0);
    func_0x5a1cd88a(param_1,param_2,0x38,param_3,0xf,uVar1,0xe4,*(undefined4 *)(param_1 + 0x94),0xe4
                    ,0x3b808081,0x3b808081,0x3b808081,0x3b808081,0);
  }
  return;
}



/* ===== 5a1a71c2  FUN_5a1a71c2  size=249 ===== */

void FUN_5a1a71c2(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar6;
  ulonglong uVar7;
  uint local_54 [17];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_10 = *(uint *)(param_1 + 0x9c);
  uVar3 = 0;
  if (local_10 != 0) {
    for (; (local_10 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
    }
  }
  local_8 = local_10;
  if (local_10 != 0) {
    pbVar2 = (byte *)((int)&local_8 + ((int)uVar3 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
    uVar1 = uVar3;
    while( true ) {
      uVar7 = __aullshr((char)uVar1 * '\x03',0);
      uVar3 = (uint)uVar7 & 7;
      if ((uVar3 == 5) || (uVar3 == 6)) {
        pbVar2 = (byte *)((int)&local_c + ((int)(uVar1 & 0xff) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
      }
      uVar1 = 0;
      if (local_8 != 0) {
        for (; (local_8 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
        }
      }
      uVar3 = extraout_ECX;
      if (local_8 == 0) break;
      pbVar2 = (byte *)((int)&local_8 + ((int)uVar1 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
    }
  }
  uVar1 = param_1;
  func_0x5a1cd3d6(local_10,uVar3,local_c);
  param_1 = *(uint *)(uVar1 + 0x9c);
  uVar3 = 0;
  bVar6 = param_1 == 0;
  uVar5 = extraout_ECX_00;
  if (!bVar6) {
    for (; (param_1 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
    }
  }
  while (!bVar6) {
    pbVar2 = (byte *)((int)&param_1 + ((int)uVar3 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
    local_54[(uVar3 & 0xff) * 2 + 1] = 5;
    uVar4 = FUN_5a1a7589(param_3,param_4,(char)uVar3);
    local_54[(uVar3 & 0xff) * 2] = uVar4 & 0xff;
    uVar5 = FUN_5a1a7589(param_3,param_4,(char)uVar3);
    func_0x5a1cdfa6('\x01' << ((byte)uVar5 & 0x1f));
    uVar3 = 0;
    bVar6 = param_1 == 0;
    uVar5 = extraout_ECX_01;
    if (!bVar6) {
      for (; (param_1 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
  }
  func_0x5a1cd2cf(*(undefined4 *)(uVar1 + 0x9c),uVar5,local_54);
  return;
}



/* ===== 5a1a72bb  FUN_5a1a72bb  size=718 ===== */

void FUN_5a1a72bb(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,int param_9)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = param_4;
  if (param_9 != 0) {
    iVar2 = param_9;
  }
  if ((param_2 == 2) || (param_2 == 6)) {
    func_0x5a1cd88a(param_1,param_8,0x10,param_4,8,iVar2,0xe4,iVar2,0xe4,0);
    func_0x5a1cd88a(param_1,param_8,0x44,param_4,8,param_4,0xff,0);
    func_0x5a1cd88a(param_1,param_8,0x38,param_4,0xf,iVar2,0xe4,param_4,0xff,0);
  }
  if (param_2 == 5) {
    if (param_4 != iVar2) {
      uVar1 = func_0x5a1cdc73(0);
      func_0x5a1cd88a(param_1,param_8,0x36,param_4,0xb,iVar2,uVar1);
    }
    uVar3 = param_3 * 0x30 + 0xe8;
    uVar1 = (&DAT_5a13ff14)[uVar3 >> 2 & 3];
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    uVar6 = 0xaa;
    uVar5 = 4;
LAB_5a1a73bc:
    func_0x5a1cd88a(param_1,param_8,0x38,param_4,uVar5,iVar2,uVar6,uVar4,uVar1,uVar3,0);
    return;
  }
  if (param_2 == 6) {
    uVar3 = param_3 * 0x30 + 0xe8;
    uVar1 = (&DAT_5a13ff14)[uVar3 >> 2 & 3];
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    uVar6 = 0xff;
    uVar5 = 8;
    iVar2 = param_4;
    goto LAB_5a1a73bc;
  }
  if (param_2 == 0) {
    func_0x5a1cd88a(param_1,param_8,0x36,param_4,0xf,*(undefined4 *)(param_1 + 0x94),0xe4,0,0,0,
                    0x3f800000,0);
    return;
  }
  if (param_2 == 1) {
LAB_5a1a73fb:
    uVar5 = func_0x5a1ccaa8(0,param_3,0,0);
    uVar4 = 0xe4;
    if (param_2 == 7) {
      uVar4 = 0xe1;
    }
    uVar4 = func_0x5a1cca65(0,param_3,uVar4,uVar5);
    func_0x5a1cd88a(param_1,param_8,0x45,param_4,0xf,iVar2,0xe4,uVar4);
LAB_5a1a7446:
    if ((((param_2 != 1) && (param_2 != 2)) && (param_2 != 3)) && ((param_2 != 4 && (param_2 != 7)))
       ) {
      return;
    }
  }
  else {
    if (param_2 == 2) {
      uVar4 = func_0x5a1ccaa8(0,param_3,0,0);
      uVar4 = func_0x5a1cca65(1,param_3 + 8,0xe4,uVar4);
      iVar2 = param_4;
    }
    else {
      if (param_2 != 3) {
        if ((param_2 == 4) || (param_2 == 7)) goto LAB_5a1a73fb;
        goto LAB_5a1a7446;
      }
      uVar4 = func_0x5a1ccaa8(0,param_3,0,0);
      uVar4 = func_0x5a1cca65(2,param_3 + 0x10,0xe4,uVar4);
    }
    func_0x5a1cd88a(param_1,param_8,0x45,param_4,0xf,iVar2,0xe4,uVar4);
  }
  if ((param_7 >> 0x1c & 1) == 0) {
    return;
  }
  func_0x5a1cd88a(param_1,param_8,1,param_4,0xf,param_4,0xe4,*(undefined4 *)(param_1 + 0x50),0xe4,
                  param_3 * 0x20 + 0x240,0);
  func_0x5a1cd88a(param_1,param_8,0x3c,param_4,0xf,param_4,0xe4,*(undefined4 *)(param_1 + 0x50),0xe4
                  ,param_3 * 0x20 + 0x250,0);
  return;
}



/* ===== 5a1a7589  FUN_5a1a7589  size=80 ===== */

undefined4 FUN_5a1a7589(undefined4 param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  uVar4 = __aullshr(param_3 * '\x03',0);
  uVar1 = (uint)uVar4 & 7;
  iVar2 = 0;
  if (uVar1 != 1) {
    if (uVar1 == 2) {
LAB_5a1a75d5:
      iVar2 = 0;
      uVar3 = 1;
      goto LAB_5a1a75ca;
    }
    if (uVar1 == 3) {
      uVar3 = 2;
      iVar2 = 0;
      goto LAB_5a1a75ca;
    }
    iVar2 = 0;
    if ((uVar1 != 4) && (iVar2 = 0, uVar1 != 5)) {
      if (uVar1 == 6) goto LAB_5a1a75d5;
      iVar2 = uVar1 - 7;
      if (iVar2 != 0) goto LAB_5a1a75ca;
    }
  }
  uVar3 = 0;
LAB_5a1a75ca:
  return CONCAT31((int3)((uint)iVar2 >> 8),uVar3);
}



/* ===== 5a1a75d9  FUN_5a1a75d9  size=95 ===== */

void FUN_5a1a75d9(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x10) & 0xff;
    uVar2 = (uint)*(byte *)(param_1 + 0x11) | *(uint *)(param_1 + 0x14);
    *(uint *)(param_1 + 0x10) = uVar1;
    uVar1 = uVar1 | uVar2;
    iVar4 = 0x1f;
    if (uVar1 != 0) {
      for (; uVar1 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    *(uint *)(param_1 + 0x14) = uVar2;
    iVar3 = 0;
    if (uVar1 != 0) {
      iVar3 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_1 + 0x24) | *(uint *)(param_1 + 0x20) | *(uint *)(param_1 + 0x1c);
    iVar4 = 0x1f;
    if (uVar1 != 0) {
      for (; uVar1 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    *(int *)(param_1 + 0x18) = iVar3;
    iVar3 = 0;
    if (uVar1 != 0) {
      iVar3 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x28) = iVar3;
    puVar5 = (undefined4 *)(param_1 + 8);
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}



/* ===== 5a1a7638  FUN_5a1a7638  size=115 ===== */

void FUN_5a1a7638(int param_1,int param_2,byte param_3)

{
  if ((*(byte *)(param_1 + 0xe4 + (param_2 + (uint)param_3 * 8) * 0x10) & 0xf0) == 0x20) {
    if (param_3 == 0) {
      *(ushort *)(param_1 + 0x2d2) = (ushort)(byte)((byte)param_2 | 0xa0);
    }
    else {
      *(ushort *)(param_1 + 0x2da) = (ushort)param_2 & 0xff | 0x1a0;
    }
  }
  else if (param_3 == 0) {
    *(ushort *)(param_1 + 0x2d0) = (ushort)(byte)((byte)param_2 | 0xa0);
  }
  else {
    *(ushort *)(param_1 + 0x2d8) = (ushort)param_2 & 0xff | 0x1a0;
  }
  return;
}



/* ===== 5a1a76ab  FUN_5a1a76ab  size=389 ===== */

void FUN_5a1a76ab(int param_1,int param_2,uint param_3,byte param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  byte bVar7;
  ushort uVar8;
  ushort *puVar9;
  uint local_34 [3];
  int local_28;
  int local_24;
  int local_20;
  undefined2 uStack_1c;
  undefined4 local_1a;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar3 = param_3;
  local_8 = (uint)param_4;
  puVar9 = (ushort *)((uint)param_4 * 0x80 + param_2 * 0x10 + 0xe4 + param_3);
  uVar1 = *(uint *)(param_2 * 4 + param_1);
  bVar7 = (byte)(param_2 * 4);
  if (param_4 == 0) {
    local_34[0] = uVar1 >> 0x16 & 7;
    local_34[1] = uVar1 >> 10 & 7;
    local_34[2] = uVar1 >> 0xd & 7;
    local_28 = (*(uint *)(param_1 + 0x20) >> (bVar7 & 0x1f) & 0xf) << 4;
    local_24 = (*(uint *)(param_1 + 0x24) >> (bVar7 & 0x1f) & 0xf) << 4;
    uVar5 = *(uint *)(param_1 + 0x28);
  }
  else {
    local_34[0] = uVar1 >> 0x19 & 7;
    local_34[1] = uVar1 >> 0x10 & 7;
    local_34[2] = uVar1 >> 0x13 & 7;
    local_28 = (*(uint *)(param_1 + 0x2c) >> (bVar7 & 0x1f) & 0xf) << 4;
    local_24 = (*(uint *)(param_1 + 0x30) >> (bVar7 & 0x1f) & 0xf) << 4;
    uVar5 = *(uint *)(param_1 + 0x34);
  }
  local_20 = (uVar5 >> (bVar7 & 0x1f) & 0xf) << 4;
  local_1a = 0;
  uVar5 = uVar1 >> 5;
  if (param_4 == 0) {
    uVar5 = uVar1;
  }
  local_10 = uVar5 & 0x1f;
  *puVar9 = (ushort)param_4 << 8 | 0x10;
  bVar2 = false;
  param_3 = 0;
  do {
    if (((*(byte *)(&local_28 + param_3) & 0x20) == 0) && ((param_4 == 0 || (local_10 == 0x18)))) {
      local_c = 0;
    }
    else {
      local_c = 0x100;
    }
    uVar4 = (*(ushort *)(&local_28 + param_3) & 0x10) << 5;
    local_14 = (uint)uVar4;
    uVar1 = local_34[param_3];
    uVar8 = (ushort)local_c;
    if (uVar1 == 0) {
      uVar8 = uVar4 | uVar8 | 0x30;
      goto LAB_5a1a7896;
    }
    if (uVar1 == 1) {
      if (param_4 == 0) {
        if (uVar8 != 0) goto LAB_5a1a7866;
LAB_5a1a786e:
        puVar6 = (ushort *)(uVar3 + (local_8 + 0x5a) * 8);
      }
      else if (uVar8 == 0) {
        if (local_10 != 0x18) goto LAB_5a1a786e;
        puVar6 = (ushort *)(uVar3 + 0x2dc);
      }
      else {
LAB_5a1a7866:
        puVar6 = (ushort *)(uVar3 + 0x2d8);
      }
      puVar9[param_3 + 1] = *puVar6 ^ uVar4;
      (&uStack_1c)[param_3] = 0x10;
    }
    else if (uVar1 == 2) {
      puVar9[param_3 + 1] = (byte)((byte)param_2 | 0x70) | uVar4 | uVar8;
      bVar2 = true;
    }
    else {
      if (uVar1 == 3) {
        uVar8 = uVar4 | uVar8 | 0x60;
      }
      else {
        if (uVar1 != 4) goto LAB_5a1a78a4;
        uVar8 = uVar4 | uVar8 | 0x40;
      }
LAB_5a1a7896:
      puVar9[param_3 + 1] = uVar8;
    }
LAB_5a1a78a4:
    param_3 = param_3 + 1;
    if (2 < param_3) {
      if (bVar2) {
        uVar8 = *(ushort *)(uVar3 + 0x2d4);
      }
      else {
        uVar8 = 0;
      }
      puVar9[4] = uVar8;
      if (bVar2) {
        uVar8 = *(ushort *)(uVar3 + 0x2d6);
      }
      else {
        uVar8 = 0;
      }
      puVar9[5] = uVar8;
      puVar9[6] = 0;
      puVar9[7] = 0;
      if (param_4 == 0) {
        *(undefined4 *)(uVar3 + 0x2d4) = 0;
      }
      if (0x17 < local_10 - 1) {
        *puVar9 = 0;
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x5a1a78f5 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_5a111ecb + (uint)(byte)(&DAT_5a111ef6)[local_10] * 4))();
      return;
    }
  } while( true );
}



/* ===== 5a1a7830  entry  size=223 ===== */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall entry(uint param_1,byte param_2)

{
  char cVar1;
  ushort uVar2;
  ushort in_AX;
  undefined2 uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  char unaff_BL;
  int unaff_EBP;
  undefined2 *unaff_ESI;
  int unaff_EDI;
  
code_r0x5a1a7830:
  iVar5 = *(int *)(unaff_EBP + 0x10);
  unaff_ESI[iVar5 + 1] = in_AX | (ushort)param_1 | *(ushort *)(unaff_EBP + -8);
  cVar1 = '\x01';
  *(undefined1 *)(unaff_EBP + 0xb) = 1;
  do {
    uVar6 = iVar5 + 1;
    *(uint *)(unaff_EBP + 0x10) = uVar6;
    if (2 < uVar6) {
      if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined2 *)(unaff_EDI + 0x2d4);
      }
      cVar1 = *(char *)(unaff_EBP + 0xb);
      unaff_ESI[4] = uVar3;
      if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined2 *)(unaff_EDI + 0x2d6);
      }
      unaff_ESI[5] = uVar3;
      *(undefined4 *)(unaff_ESI + 6) = 0;
      if (unaff_BL == '\0') {
        *(undefined4 *)(unaff_EDI + 0x2d4) = 0;
      }
      if (*(int *)(unaff_EBP + -0xc) - 1U < 0x18) {
                    /* WARNING: Could not emulate address calculation at 0x5a1a78f5 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_5a111ecb + (uint)(byte)(&DAT_5a111ef6)[*(int *)(unaff_EBP + -0xc)] * 4))()
        ;
        return;
      }
      *unaff_ESI = 0;
      return;
    }
    if (((*(byte *)(unaff_EBP + -0x24 + uVar6 * 4) & 0x20) == 0) &&
       ((unaff_BL == '\0' || (*(int *)(unaff_EBP + -0xc) == 0x18)))) {
      *(undefined4 *)(unaff_EBP + -8) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -8) = 0x100;
    }
    uVar2 = (*(ushort *)(unaff_EBP + -0x24 + uVar6 * 4) & 0x10) << 5;
    param_1 = (uint)uVar2;
    *(uint *)(unaff_EBP + -0x10) = param_1;
    iVar5 = *(int *)(unaff_EBP + -0x30 + *(int *)(unaff_EBP + 0x10) * 4);
    if (iVar5 == 0) {
      uVar2 = uVar2 | (ushort)*(undefined4 *)(unaff_EBP + -8) | 0x30;
      goto LAB_5a1a7896;
    }
    if (iVar5 == 1) {
      if (unaff_BL == '\0') {
        if (*(short *)(unaff_EBP + -8) != 0) goto LAB_5a1a7866;
LAB_5a1a786e:
        puVar4 = (ushort *)(unaff_EDI + (*(int *)(unaff_EBP + -4) + 0x5a) * 8);
      }
      else if (*(short *)(unaff_EBP + -8) == 0) {
        if (*(int *)(unaff_EBP + -0xc) != 0x18) goto LAB_5a1a786e;
        puVar4 = (ushort *)(unaff_EDI + 0x2dc);
      }
      else {
LAB_5a1a7866:
        puVar4 = (ushort *)(unaff_EDI + 0x2d8);
      }
      iVar5 = *(int *)(unaff_EBP + 0x10);
      unaff_ESI[iVar5 + 1] = *puVar4 ^ *(ushort *)(unaff_EBP + -0x10);
      *(undefined2 *)(unaff_EBP + -0x18 + iVar5 * 2) = 0x10;
    }
    else {
      if (iVar5 == 2) break;
      if (iVar5 == 3) {
        uVar2 = uVar2 | (ushort)*(undefined4 *)(unaff_EBP + -8) | 0x60;
LAB_5a1a7896:
        unaff_ESI[*(int *)(unaff_EBP + 0x10) + 1] = uVar2;
      }
      else if (iVar5 == 4) {
        uVar2 = uVar2 | (ushort)*(undefined4 *)(unaff_EBP + -8) | 0x40;
        goto LAB_5a1a7896;
      }
      iVar5 = *(int *)(unaff_EBP + 0x10);
    }
    cVar1 = *(char *)(unaff_EBP + 0xb);
  } while( true );
  in_AX = (ushort)(param_2 | 0x70);
  goto code_r0x5a1a7830;
}



/* ===== 5a1a7b7d  FUN_5a1a7b7d  size=199 ===== */

uint __thiscall
FUN_5a1a7b7d(void *this,int param_1,uint param_2,int param_3,int param_4,byte param_5)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  ushort uVar4;
  
  pcVar2 = (char *)((uint)param_5 << 8);
  if (param_3 != -1) {
    uVar4 = (ushort)pcVar2;
    if ((param_4 == 2) || (pcVar2 = (char *)((uint)param_5 << 8), param_4 == 1)) {
      pcVar2 = (char *)(uint)CONCAT11(param_5,*(ushort *)(param_3 * 0x10 + 4 + param_1) ==
                                              (uVar4 | 0x30));
    }
    if (param_4 == 3) {
      pcVar2 = (char *)((uint)pcVar2 & 0xff);
      if (*(ushort *)(param_3 * 0x10 + 6 + param_1) == (uVar4 | 0x30)) {
        pcVar2 = (char *)0x1;
      }
    }
    this = (void *)0x1;
    if ((char)pcVar2 != '\0') {
      pcVar2 = (char *)((1 << ((byte)param_3 & 0x1f)) + -1);
      cVar1 = (char)pcVar2;
      this = (void *)param_3;
      if ((param_2 & (uint)pcVar2) != 0) {
        this = (void *)0x0;
        if (0 < param_3) {
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
          *pcVar2 = *pcVar2 + cVar1;
        }
        *pcVar2 = *pcVar2 + cVar1;
        *pcVar2 = *pcVar2 + cVar1;
        *pcVar2 = *pcVar2 + cVar1;
        *pcVar2 = *pcVar2 + cVar1;
        *pcVar2 = *pcVar2 + cVar1;
        *pcVar2 = *pcVar2 + cVar1;
        *pcVar2 = *pcVar2 + cVar1;
      }
      *pcVar2 = *pcVar2 + cVar1;
    }
  }
  cVar1 = (char)pcVar2;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  do {
    uVar3 = CONCAT31((int3)((uint)((int)this * 2) >> 8),*(undefined1 *)(param_1 + (int)this * 0x10))
            & 0xfffffff0;
    if ((char)uVar3 == '\x10') goto code_r0x5a1a8022;
    this = (void *)((int)this + 1);
  } while ((int)this < param_3);
  if (this == (void *)param_3) {
    uVar3 = 0;
    *(undefined2 *)(param_1 + (int)this * 0x10) = 0;
  }
code_r0x5a1a8022:
  return uVar3 & 0xffffff00;
}



