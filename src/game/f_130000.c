/* ===== 533f50  FUN_00533f50  size=37 ===== */

undefined2 FUN_00533f50(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = *param_1 + 2;
  return uVar1;
}



/* ===== 533f80  FUN_00533f80  size=18 ===== */

void FUN_00533f80(__time32_t *param_1)

{
  _ctime32(param_1);
  return;
}



/* ===== 533fa0  FUN_00533fa0  size=37 ===== */

void __fastcall FUN_00533fa0(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00537ee0();
  *(undefined1 *)(param_1 + 0x30) = uVar1;
  DAT_009e38f0 = 1;
  return;
}



/* ===== 533fd0  FUN_00533fd0  size=22 ===== */

void __thiscall FUN_00533fd0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* ===== 533ff0  FUN_00533ff0  size=81 ===== */

void __thiscall FUN_00533ff0(int param_1,char param_2,char param_3,char param_4,char param_5)

{
  *(uint *)(param_1 + 0x10) = (uint)('\0' < param_2);
  *(uint *)(param_1 + 0x14) = (uint)('\0' < param_3);
  *(uint *)(param_1 + 0x18) = (uint)('\0' < param_4);
  *(uint *)(param_1 + 0x1c) = (uint)('\0' < param_5);
  return;
}



/* ===== 534050  FUN_00534050  size=35 ===== */

void __thiscall FUN_00534050(int param_1,char *param_2)

{
  strcpy((char *)(param_1 + 0x96),param_2);
  return;
}



/* ===== 534080  FUN_00534080  size=35 ===== */

void __thiscall FUN_00534080(int param_1,char *param_2)

{
  strcpy((char *)(param_1 + 0x116),param_2);
  return;
}



/* ===== 5340b0  FUN_005340b0  size=35 ===== */

void __thiscall FUN_005340b0(int param_1,char *param_2)

{
  strcpy((char *)(param_1 + 0x196),param_2);
  return;
}



/* ===== 5340e0  FUN_005340e0  size=44 ===== */

void __thiscall FUN_005340e0(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = param_3;
  *(undefined2 *)(param_1 + 10) = param_4;
  return;
}



/* ===== 534110  FUN_00534110  size=22 ===== */

void __thiscall FUN_00534110(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* ===== 534130  FUN_00534130  size=58 ===== */

undefined4 __thiscall FUN_00534130(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  if (param_2 < *(int *)(param_1 + 4)) {
    puVar1 = (undefined4 *)FUN_004d8820(param_2);
    local_c = *puVar1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 534170  FUN_00534170  size=21 ===== */

void __thiscall FUN_00534170(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 534190  FUN_00534190  size=17 ===== */

undefined4 __fastcall FUN_00534190(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5341b0  FUN_005341b0  size=21 ===== */

void __thiscall FUN_005341b0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 5341d0  FUN_005341d0  size=972 ===== */

void FUN_005341d0(void *param_1)

{
  undefined1 uVar2;
  undefined1 *puVar1;
  undefined1 local_358 [18];
  char local_346;
  char local_345;
  undefined1 local_344 [256];
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined2 local_234;
  undefined1 local_232;
  undefined1 *local_230;
  int local_22c;
  undefined2 local_228 [3];
  byte local_221;
  byte local_220;
  undefined1 local_21f;
  undefined1 local_21e;
  undefined1 local_21d;
  undefined1 local_21c [256];
  undefined2 local_11c [2];
  undefined4 local_118;
  undefined1 local_114 [260];
  uint local_10;
  undefined4 local_c;
  char local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_11c[0] = 0;
  param_1 = (void *)((int)param_1 + 1);
  local_220 = FUN_00516920(&param_1);
  for (local_22c = 0; local_22c < (int)(uint)local_220; local_22c = local_22c + 1) {
    if ((DAT_007aafe8 & 2) == 0) {
      param_1 = (void *)FUN_00514260(param_1,s_dcchcdcsc_0071b5ec,&local_c,&local_5,&local_21e,
                                     local_228,&local_21d,&local_118,&local_21f,0x100,local_21c,
                                     &local_221);
    }
    else {
      param_1 = (void *)FUN_00514260(param_1,s_dhcchcdcsc_0071b5e0,&local_c,local_11c,&local_5,
                                     &local_21e,local_228,&local_21d,&local_118,&local_21f,0x100,
                                     local_21c,&local_221);
    }
    FUN_005779c0(local_21c,local_114,0,0xff);
    local_230 = (undefined1 *)0x0;
    if (local_221 != 0) {
      local_230 = local_344;
      memcpy(local_230,param_1,(uint)local_221);
      param_1 = (void *)((uint)local_221 + (int)param_1);
      local_230[local_221] = 0;
    }
    FUN_004a6300();
    if ((DAT_007aafe8 & 0x40000) != 0) {
      local_345 = FUN_00516920(&param_1);
      FUN_00519480(&param_1,&local_244,(int)local_345);
    }
    FUN_004ba980(local_114);
    FUN_004a7a10(local_c,local_5,local_21e,local_228[0],local_21d,local_118,local_21f,local_114,
                 local_230,local_11c[0],local_221);
    FUN_004a84d0(local_c,local_21c);
    uVar2 = 0;
    FUN_004b3aa0();
    if ((DAT_007aafe8 & 0x40000) != 0) {
      FUN_004a7ba0(local_c,local_244,local_240,local_23c,local_238,
                   CONCAT13(uVar2,CONCAT12(local_232,local_234)));
    }
    FUN_006b9a80(local_c,(int)local_5,local_228[0],0,local_21d,local_118,local_21f,local_114,
                 local_230,local_11c[0]);
  }
  FUN_0060b0b0();
  DAT_008ccc34 = 1;
  if (0 < DAT_008ccc38) {
    local_346 = FUN_004b0b10(DAT_008ccc3c,DAT_008ccc38);
    if (local_346 == '\0') {
      puVar1 = local_358;
      FUN_00402830(puVar1);
      FUN_00403a50(puVar1);
      FUN_004b22f0(local_358);
      memset(local_358,0,0xd);
    }
    if (DAT_008ccc3c != (void *)0x0) {
      operator_delete__(DAT_008ccc3c);
    }
    DAT_008ccc34 = 0;
    DAT_008ccc38 = 0;
  }
  FUN_006ccf30();
  return;
}



/* ===== 5345a0  FUN_005345a0  size=153 ===== */

void FUN_005345a0(int param_1)

{
  undefined4 uVar1;
  byte local_1e;
  undefined1 local_1c [16];
  uint local_c;
  byte local_5;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1 = param_1 + 1;
  FUN_00516920(&param_1);
  local_5 = FUN_00516920(&param_1);
  for (local_1e = 0; local_1e < local_5; local_1e = local_1e + 1) {
    param_1 = FUN_00514260(param_1,&DAT_0071b614,0xd,local_1c);
    uVar1 = FUN_00515740(&param_1);
    FUN_0057e820(uVar1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 534640  FUN_00534640  size=826 ===== */

void FUN_00534640(int param_1)

{
  size_t sVar1;
  void *_Src;
  char *pcVar2;
  size_t local_84c;
  char local_844 [254];
  char acStack_746 [258];
  size_t local_644;
  int local_640;
  undefined1 local_639;
  undefined4 local_638;
  undefined4 local_634;
  int local_630;
  undefined2 local_62c [3];
  undefined1 local_625;
  undefined4 local_624;
  char local_61d;
  undefined1 local_61c [260];
  int local_518;
  undefined1 local_514 [256];
  undefined1 local_414 [1028];
  uint local_10;
  char local_9;
  short local_8 [2];
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004be4c0();
  *(undefined1 *)(DAT_009dfe4c + 0x95) = 1;
  param_1 = FUN_00514260(param_1 + 2,&DAT_0071b638,DAT_009dfe4c + 0x74,local_8);
  if (DAT_0077ca00 == 0) {
    while (0 < local_8[0]) {
      local_8[0] = local_8[0] + -1;
      _Src = (void *)FUN_00514260(param_1,s_cchddsc_0071b63c,&local_9,&local_625,local_62c,
                                  &local_518,&local_624,0x100,local_61c,&local_61d);
      memcpy(local_414,_Src,(int)local_61d);
      local_414[local_61d] = 0;
      param_1 = (int)local_61d + (int)_Src;
      FUN_005779c0(local_61c,local_514,0,0xff);
      if (local_518 != 0) {
        FUN_005832a0((int)local_9,0,local_62c[0],local_624,local_625,local_518,1,local_514,
                     &DAT_007186fe);
      }
    }
    local_8[0] = local_8[0] + -1;
    FUN_005a98a0(0xd);
  }
  else {
    while (0 < local_8[0]) {
      local_8[0] = local_8[0] + -1;
      param_1 = FUN_00514260(param_1,&DAT_0071b644,&local_639,&local_634,&local_630,&local_638);
      if ((local_630 != 0) &&
         (local_640 = FUN_005830e0(local_634,local_638,local_639), local_640 != 0)) {
        strcpy(acStack_746 + 2,*(char **)(local_640 + 0xc));
        local_644 = strlen(*(char **)(local_640 + 0xc));
        local_84c = local_644;
        do {
          sVar1 = local_84c;
          local_84c = sVar1 - 1;
          if ((int)local_84c < 1) goto LAB_005348ff;
        } while (((acStack_746[sVar1 + 1] < '0') || ('9' < acStack_746[sVar1 + 1])) ||
                (acStack_746[sVar1] != '('));
        atoi(acStack_746 + 2);
        acStack_746[sVar1] = '\0';
LAB_005348ff:
        strcpy(local_844,acStack_746 + 2);
        free(*(void **)(local_640 + 0xc));
        pcVar2 = _strdup(local_844);
        *(char **)(local_640 + 0xc) = pcVar2;
      }
    }
    local_8[0] = local_8[0] + -1;
    FUN_005a98a0(0xe);
  }
  if (0x13a10 < DAT_0077c838) {
    *(undefined4 *)(DAT_009dfe4c + 0xa0) = 7;
  }
  FUN_006ccf30();
  return;
}



/* ===== 534980  FUN_00534980  size=158 ===== */

void FUN_00534980(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_FS_OFFSET;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int *piStack_758;
  char acStack_748 [128];
  undefined4 uStack_6c8;
  char cStack_6c1;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  char cStack_6b6;
  char cStack_6b5;
  undefined4 uStack_6b4;
  char cStack_6ad;
  uint uStack_6ac;
  wchar_t awStack_6a8 [100];
  undefined1 auStack_5e0 [104];
  char acStack_578 [260];
  size_t sStack_474;
  wchar_t awStack_470 [20];
  undefined1 auStack_448 [256];
  int iStack_348;
  int iStack_344;
  wchar_t awStack_340 [262];
  undefined4 uStack_134;
  int iStack_130;
  char acStack_12c [16];
  undefined4 uStack_11c;
  uint uStack_118;
  int *piStack_114;
  char cStack_10d;
  int iStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined1 auStack_100 [44];
  uint uStack_d4;
  int iStack_d0;
  int iStack_cc;
  uint uStack_c8;
  int iStack_c4;
  char acStack_c0 [18];
  byte bStack_ae;
  char cStack_ad;
  undefined4 uStack_ac;
  byte bStack_a5;
  short sStack_a4;
  undefined1 auStack_a0 [128];
  uint local_20;
  byte bStack_1a;
  byte bStack_19;
  int iStack_18;
  byte local_13;
  byte local_12;
  byte local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_006f1b3e;
  local_10 = *unaff_FS_OFFSET;
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1 = (char *)((int)param_1 + 1);
  local_11 = FUN_005272d0(&param_1,local_20);
  local_13 = local_11 & 0xf0;
  local_12 = local_11 & 0xf;
  switch(local_13) {
  case 0:
    sStack_a4 = FUN_005159d0(&param_1);
    uStack_ac = 0;
    bStack_1a = 0;
    cStack_ad = -1;
    bStack_ae = 0;
    bStack_a5 = 0;
    bStack_19 = 0;
    iStack_18 = FUN_00535be0(local_12);
    FUN_004be4c0();
    for (iStack_c4 = 0; iStack_c4 < sStack_a4; iStack_c4 = iStack_c4 + 1) {
      uStack_ac = FUN_00515740(&param_1);
      bStack_1a = FUN_00516920(&param_1);
      uStack_c8 = FUN_00515740(&param_1);
      iStack_cc = FUN_0057e8a0(uStack_c8);
      bStack_ae = (char)*(undefined4 *)(iStack_cc + 0x14) + 0x9c;
      bStack_a5 = (char)*(undefined4 *)(iStack_cc + 0x10) + 1;
      bStack_19 = *(byte *)(iStack_cc + 0xc);
      if (*(uint *)(DAT_008c4bc0 + 0x54) < uStack_c8) {
        *(undefined1 *)(DAT_008c4bc0 + 0x51) = 1;
      }
      cStack_ad = FUN_00516920(&param_1);
      memset(acStack_c0,0,0xd);
      memset(auStack_a0,0,0x80);
      param_1 = (char *)FUN_00514260(param_1,&DAT_0071b64c,0xd,acStack_c0,0x80,auStack_a0);
      if (local_12 == 4) {
        iVar2 = atoi(acStack_c0);
        iVar7 = (int)cStack_ad;
        uVar3 = (uint)bStack_19;
        uVar8 = (uint)bStack_a5;
        uVar9 = (uint)bStack_ae;
        uVar10 = (uint)bStack_1a;
        puVar12 = auStack_a0;
        uVar4 = FUN_004021a0(0xb4a);
        FUN_00509c50(uStack_ac,uVar4,puVar12,uVar10,uVar9,uVar8,uVar3,iVar7,iVar2);
      }
      else {
        FUN_00509c50(uStack_ac,acStack_c0,auStack_a0,bStack_1a,bStack_ae,bStack_a5,bStack_19,
                     (int)cStack_ad,0);
      }
    }
    FUN_0050df40(iStack_18);
    cVar1 = FUN_005a9600(DAT_008c4bc0);
    if ((cVar1 != '\0') && (*(int *)(DAT_008c4bc0 + 8) == iStack_18)) {
      FUN_00509e80();
      FUN_00509f20(0);
    }
    break;
  case 0x10:
    uStack_134 = FUN_00515740(&param_1);
    memset(awStack_340,0,0x202);
    param_1 = (char *)FUN_00514260(param_1,&DAT_0071b654,0x202,awStack_340);
    FUN_005a9c50(DAT_008c4bc0);
    cVar1 = FUN_005a9600(DAT_007aa9e0);
    if (cVar1 == '\0') {
      FUN_005a9c50(DAT_007aa9e0);
    }
    iStack_130 = FUN_004c5b90();
    if (iStack_130 == -1) {
      FUN_00436e60(s_NewMail___Mail_Read_Error_0071b660,DAT_00762ac0,DAT_00762a98,0xffffffff,
                   0xffffffff);
    }
    else {
      iStack_344 = FUN_00535be0(local_12);
      iStack_348 = *(int *)(*(int *)(iStack_344 + 0x58) + iStack_130 * 4);
      *(undefined4 *)(DAT_007aa9e0 + 0x28) = uStack_134;
      if (*(int *)(iStack_348 + 0x37c) == 1) {
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x18) + 0x60))(iStack_348 + 0x6c);
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x14) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x60));
      }
      else {
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x18) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x60));
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x14) + 0x60))(iStack_348 + 0x6c);
      }
      memcpy((void *)(iStack_348 + 0x16c),awStack_340,0x202);
      if (local_12 == 4) {
        sStack_474 = 0;
        for (uStack_6ac = 0; uStack_6ac < 0x202; uStack_6ac = uStack_6ac + 1) {
          if (awStack_340[uStack_6ac] == L'/') {
            sStack_474 = uStack_6ac;
            break;
          }
        }
        wcsncpy(awStack_6a8,awStack_340,sStack_474);
        awStack_6a8[sStack_474] = L'\0';
        swscanf(awStack_6a8,(wchar_t *)&PTR_DAT_0071b658,acStack_578);
        FUN_005779c0(acStack_578,auStack_448,0,0x100);
        wcscpy(awStack_470,awStack_340 + sStack_474 + 1);
        func_0x02d90ae0(0,0,awStack_470,0xffffffff,auStack_5e0,100,0,0);
        FUN_004b9b70(auStack_5e0);
        if (*(int *)(iStack_348 + 0x378) == 1) {
          uVar4 = FUN_004021a0(0xb59);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_5e0;
          puVar11 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb4d);
          sprintf(acStack_578,pcVar6,puVar11,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 2) {
          uVar4 = FUN_004021a0(0xb5a);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_5e0;
          puVar11 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb54);
          sprintf(acStack_578,pcVar6,puVar11,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 3) {
          uVar4 = FUN_004021a0(0xb5b);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_5e0;
          puVar11 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb51);
          sprintf(acStack_578,pcVar6,puVar11,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 4) {
          uVar4 = FUN_004021a0(0xb5c);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_5e0;
          puVar11 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb4e);
          sprintf(acStack_578,pcVar6,puVar11,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 5) {
          uVar4 = FUN_004021a0(0xb5d);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_5e0;
          puVar11 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb55);
          sprintf(acStack_578,pcVar6,puVar11,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 6) {
          uVar4 = FUN_004021a0(0xb5e);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb53);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 7) {
          uVar4 = FUN_004021a0(0xb5f);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_5e0;
          puVar11 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb57);
          sprintf(acStack_578,pcVar6,puVar11,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 8) {
          uVar4 = FUN_004021a0(0xb60);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb50);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 9) {
          uVar4 = FUN_004021a0(0xb61);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb56);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 10) {
          uVar4 = FUN_004021a0(0xb62);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_5e0;
          puVar11 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb4b);
          sprintf(acStack_578,pcVar6,puVar11,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 0xb) {
          uVar4 = FUN_004021a0(0xb63);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb4c);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 0xc) {
          uVar4 = FUN_004021a0(0xb64);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb58);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 0xd) {
          uVar4 = FUN_004021a0(0xb65);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb4f);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 0xe) {
          uVar4 = FUN_004021a0(0xb66);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb4c);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 0xf) {
          uVar4 = FUN_004021a0(0xb67);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb53);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        else if (*(int *)(iStack_348 + 0x378) == 0x10) {
          uVar4 = FUN_004021a0(0xb5e);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar4);
          puVar12 = auStack_448;
          pcVar6 = (char *)FUN_004021a0(0xb76);
          sprintf(acStack_578,pcVar6,puVar12);
        }
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x20) + 0x60))(acStack_578);
      }
      else {
        FUN_005895f0(iStack_348 + 0xec);
        FUN_005895f0(iStack_348 + 0x16c);
      }
    }
    break;
  case 0x20:
    cStack_6ad = FUN_00516920(&param_1);
    if (cStack_6ad == '\x01') {
      FUN_00436fd0(0x4d7,DAT_00762ac0,DAT_00762a98);
    }
    else {
      FUN_00436fd0(0x4d8,DAT_00762ac0,DAT_00762a98);
    }
    break;
  case 0x30:
    uStack_6b4 = FUN_00515740(&param_1);
    cStack_6b5 = FUN_00516920(&param_1);
    if (cStack_6b5 == '\x01') {
      FUN_0050dbd0(local_12,uStack_6b4);
      FUN_00436fd0(0x4db,DAT_00762ac0,DAT_00762a98);
    }
    else {
      FUN_00436fd0(0x4dc,DAT_00762ac0,DAT_00762a98);
    }
    break;
  case 0x40:
    uStack_6bc = FUN_00515740(&param_1);
    cStack_6c1 = FUN_00516920(&param_1);
    uStack_6c0 = 0;
    cStack_6b6 = *param_1;
    param_1 = param_1 + 1;
    uStack_6c0 = FUN_00515740(&param_1);
    if (cStack_6c1 == '\x01') {
      if (cStack_6b6 == '\0') {
        FUN_0050d940(0);
        FUN_0050dac0();
        FUN_00436fd0(0x4d9,DAT_00762ac0,DAT_00762a98);
      }
      else if (cStack_6b6 == '\x01') {
        FUN_0050d940(uStack_6c0);
        uVar4 = FUN_004021a0(0x4d9);
        uVar13 = FUN_004021a0(400);
        sprintf_s(acStack_748,0x80,s__s__s_0071b6ac,uVar13,uVar4);
        FUN_00436e60(acStack_748,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      }
      uStack_6c8 = FUN_00535be0(2);
      FUN_0050df40(uStack_6c8);
    }
    else {
      FUN_00436fd0(0x4da,DAT_00762ac0,DAT_00762a98);
    }
    break;
  case 0x50:
    memset(acStack_12c,0,0xd);
    memset(auStack_100,0,0x2a);
    uStack_108 = FUN_00515740(&param_1);
    cStack_10d = 0xff;
    cStack_10d = FUN_00516920(&param_1);
    param_1 = (char *)FUN_00514260(param_1,&DAT_0071b650,0xd,acStack_12c,0x2a,auStack_100);
    uStack_11c = FUN_0051ec30(0);
    iStack_10c = FUN_0057e8a0(uStack_11c);
    uStack_118 = *(int *)(iStack_10c + 0x14) - 100;
    uStack_104 = *(int *)(iStack_10c + 0x10) + 1;
    uStack_d4 = *(uint *)(iStack_10c + 0xc);
    cVar1 = FUN_005a9600(DAT_008c4bc0);
    if (cVar1 == '\0') {
      *(undefined1 *)(DAT_008c4bc0 + 0x51) = 1;
    }
    else {
      *(undefined4 *)(DAT_008c4bc0 + 0x54) = uStack_11c;
    }
    iStack_d0 = FUN_00535be0(local_12);
    if (local_12 == 4) {
      iVar2 = atoi(acStack_12c);
      iVar7 = (int)cStack_10d;
      uVar10 = uStack_d4 & 0xff;
      uVar3 = uStack_104 & 0xff;
      uVar8 = uStack_118 & 0xffff;
      uVar13 = 0;
      puVar12 = auStack_100;
      uVar4 = FUN_004021a0(0xb4a);
      FUN_00509c50(uStack_108,uVar4,puVar12,uVar13,uVar8,uVar3,uVar10,iVar7,iVar2);
    }
    else {
      FUN_00509c50(uStack_108,acStack_12c,auStack_100,0,uStack_118 & 0xffff,uStack_104 & 0xff,
                   uStack_d4 & 0xff,(int)cStack_10d,0);
    }
    cVar1 = FUN_005a9600(DAT_008c4bc0);
    if ((cVar1 != '\0') && (*(int *)(DAT_008c4bc0 + 8) == iStack_d0)) {
      FUN_0050df40(iStack_d0);
      FUN_00509e80();
      FUN_00509f20(*(undefined4 *)(DAT_008c4bc4 + 0x28));
    }
    pvVar5 = operator_new(0x1c0);
    uStack_8 = 0;
    if (pvVar5 == (void *)0x0) {
      piStack_758 = (int *)0x0;
    }
    else {
      piStack_758 = (int *)FUN_004bbbf0(0,0x443,(int)*(char *)(DAT_009dfec8 + 0x15),0,
                                        *(undefined4 *)(DAT_009dfec8 + 0x34),
                                        *(undefined4 *)(DAT_009dfec8 + 0x38),0,0);
    }
    uStack_8 = 0xffffffff;
    piStack_114 = piStack_758;
    (**(code **)(*piStack_758 + 4))();
    FUN_00436fd0(0x1ac,DAT_00762ac0,DAT_00762a98);
    cVar1 = FUN_0057e5e0(FUN_0050e0a0,0);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_0050e0a0,0);
    }
    DAT_008c4bcc = 0;
    FUN_0057e4c0(500,FUN_0050e0a0,0);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 535be0  FUN_00535be0  size=39 ===== */

undefined4 __thiscall FUN_00535be0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    break;
  case 1:
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    break;
  case 2:
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    break;
  case 3:
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    break;
  case 4:
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    break;
  default:
    uVar1 = 0;
    break;
  case 6:
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
  }
  return uVar1;
}



/* ===== 535c60  FUN_00535c60  size=3128 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00535c60(undefined1 *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 uVar11;
  undefined4 uVar9;
  char *pcVar10;
  int local_b30;
  undefined2 local_b2c [2];
  undefined4 local_b28;
  undefined2 local_b24;
  undefined2 local_b20 [2];
  undefined1 local_b1c [128];
  undefined1 local_a9c [32];
  ushort local_a7c [2];
  undefined2 local_a78 [2];
  undefined2 local_a74 [2];
  undefined1 local_a70;
  undefined1 local_a6f;
  undefined1 local_a6e;
  undefined1 local_a6d;
  undefined1 local_a6c;
  undefined1 local_a6b;
  undefined1 local_a6a;
  undefined1 local_a69;
  int local_a68;
  undefined1 local_a64 [140];
  byte local_9d8 [16];
  char local_9c8 [32];
  undefined1 local_9a8;
  char local_9a4 [2052];
  char acStack_1a0 [32];
  undefined1 local_180;
  undefined4 local_17c;
  byte local_178 [18];
  char local_166;
  char local_165;
  int local_164;
  int local_160;
  undefined4 local_15c;
  int local_158;
  undefined2 local_154 [2];
  undefined2 local_150 [2];
  undefined1 local_14c [256];
  uint local_4c;
  void *local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  byte local_32;
  char local_31;
  uint local_30;
  byte local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  byte local_29;
  char local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24 [2];
  undefined2 local_20 [3];
  undefined1 local_1a;
  undefined1 local_19;
  undefined2 local_18 [2];
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  char local_11;
  undefined2 local_10 [2];
  undefined2 local_c [3];
  char local_6;
  undefined1 local_5;
  
  local_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1 = (undefined1 *)((int)param_1 + 1);
  local_5 = FUN_005272d0(&param_1);
  switch(local_5) {
  case 1:
    param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_0071b6cc,local_c,local_10,&local_11,&local_6);
    FUN_00536be0(local_c[0],local_10[0],(short)local_11);
    FUN_00536a80();
    FUN_005e6370(0);
    FUN_005369c0(1);
    FUN_00402830();
    iVar7 = FUN_004027d0();
    if (iVar7 != local_6) {
      FUN_00536a20(local_6);
      FUN_005e5260();
      FUN_005e47c0();
    }
    break;
  case 2:
    param_1 = (undefined1 *)
              FUN_00514260(param_1,s_cchhhcccccc_0071b6d4,&local_1a,&local_27,local_18,local_24,
                           local_20,&local_26,&local_13,&local_25,&local_12,&local_14,&local_19);
    FUN_00536c10(local_1a,local_27,local_18[0],local_24[0],local_20[0],local_26,local_13,local_25,
                 local_12,local_14,local_19);
    if (DAT_009e24c5 == '\0') {
      FUN_005e6370(1);
      FUN_005369c0(1);
    }
    cVar2 = FUN_00536a40();
    if (cVar2 == '\0') {
      bVar1 = FUN_00536a00();
      if ((0x31 < bVar1) || (uVar3 = FUN_00536a00(), 0x32 < (uVar3 & 0xff) + 10)) {
        FUN_005e4000(7,0);
      }
    }
    else {
      FUN_005e4000(6,0);
      FUN_005e4000(7,0);
    }
    break;
  case 3:
    local_28 = FUN_00516920(&param_1);
    if (local_28 == '\0') {
      FUN_005e4040();
      FUN_005e4c90();
    }
    else {
      FUN_00536bc0(local_28);
      FUN_00536a60(2);
      FUN_005e3db0();
      FUN_00536b80();
      uVar5 = FUN_00536ba0();
      FUN_00536b60(uVar5);
      FUN_005e4760();
    }
    break;
  case 4:
    local_30 = FUN_00515740(&param_1);
    local_2b = (undefined1)((int)(local_30 & 0xf00000) >> 0x14);
    local_2c = (byte)(local_30 >> 0x10) & 0xf;
    iVar7 = (int)(local_30 & 0xf000) >> 0xc;
    local_31 = (char)iVar7;
    local_32 = (byte)(local_30 >> 8) & 0xf;
    local_2a = (undefined1)((int)(local_30 & 0xf0) >> 4);
    local_29 = (byte)local_30 & 0xf;
    if (local_31 == '\0') {
      DAT_009e2e32 = 0;
    }
    else {
      iVar7 = FUN_00536950(3,iVar7 + -1);
      DAT_009e2e32 = *(undefined1 *)(iVar7 + 8);
    }
    Init(local_29,local_2a,local_32,local_31,local_2c,local_2b);
    FUN_00536b40(1);
    FUN_005369e0((int)DAT_009e24dc);
    uVar11 = 0;
    FUN_005e4e80(0);
    _DAT_009e2e00 = _DAT_009e2494;
    _DAT_009e2e04 = _DAT_009e2498;
    _DAT_009e2e08 = _DAT_009e249c;
    _DAT_009e2e0c = _DAT_009e24a0;
    _DAT_009e2e10 = _DAT_009e24a4;
    FUN_0066a6e0(_DAT_009e2494,_DAT_009e2498,_DAT_009e249c,_DAT_009e24a0,
                 CONCAT22(uVar11,_DAT_009e24a4));
    break;
  case 10:
    local_38 = FUN_00515740(&param_1);
    FUN_0055fde0(local_38);
    break;
  case 0xc:
    local_44 = FUN_005159d0(&param_1);
    local_44 = local_44 & 0xffff;
    local_3c = FUN_00515740(&param_1);
    local_40 = FUN_00515740(&param_1);
    if (local_3c == 0) {
      local_15c = 0xffffffff;
      local_150[0] = 0;
      local_154[0] = 0;
      param_1 = (undefined1 *)
                FUN_00514260(param_1,&DAT_0071b6e0,&local_15c,local_150,local_154,0x100,local_14c);
      local_48 = (void *)FUN_00577cc0(local_14c);
      local_158 = FUN_00515900(local_40);
      if ((((local_158 == 0) && (*(int *)(DAT_009e2dfc + 0x1ec) == 2)) &&
          (iVar7 = FUN_00534190(), iVar7 == 0)) && (iVar7 = FUN_00534190(), iVar7 == 0)) {
        FUN_00605bb0(1);
      }
      FUN_005260d0(local_40,local_15c,local_150[0],local_154[0],local_48,0xffffffff,1);
      local_158 = FUN_00515900(local_40);
      operator_delete(local_48);
    }
    else if (local_3c == 1) {
      FUN_00536c90(local_40);
    }
    if ((int)local_44 < 1) {
      iVar7 = FUN_00534190();
      if (iVar7 == 0) {
        FUN_0053f790();
        FUN_004d15d0();
      }
    }
    else {
      DAT_008ccc88 = 1;
    }
    break;
  case 0xd:
    local_160 = FUN_004d7770(&DAT_0071b6f0,&DAT_0071b6e8);
    if (0 < local_160) {
      FUN_00566ee0(&DAT_0071b6f4,0xec,9);
    }
    break;
  case 0x10:
    local_164 = FUN_00515740(&param_1);
    if (0 < local_164) {
      FUN_00536c90(local_164);
    }
    break;
  case 0x19:
    iVar7 = FUN_00402830();
    if (*(int *)(iVar7 + 0x19c) == 0) {
      local_165 = FUN_00516920(&param_1);
      if (local_165 != '\0') {
        uVar9 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar5 = DAT_00762ac0;
        uVar6 = DAT_00762a98;
        uVar4 = FUN_004021a0(0x782);
        FUN_00436e60(uVar4,uVar5,uVar6,uVar8,uVar9);
      }
    }
    else {
      iVar7 = FUN_00402830();
      if (*(int *)(iVar7 + 0x19c) == 1) {
        pcVar10 = s_recv_WSID_ACK__0071b6f8;
        FUN_00402830(s_recv_WSID_ACK__0071b6f8);
        FUN_0047c690(pcVar10);
        local_166 = FUN_00516920(&param_1);
        if (local_166 == '\0') {
          local_17c = FUN_00624010();
          pcVar10 = s_get_redirect_url__0071b708;
          FUN_00402830(s_get_redirect_url__0071b708);
          FUN_0047c690(pcVar10);
          param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_0071b71c,0x10,local_178);
          param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_0071b720,0x10,local_9d8);
          pcVar10 = s_disassemable_sessionId__uniqueId_0071b724;
          FUN_00402830(s_disassemable_sessionId__uniqueId_0071b724);
          FUN_0047c690(pcVar10);
          for (local_a68 = 0; local_a68 < 0x10; local_a68 = local_a68 + 1) {
            sprintf(local_9c8 + local_a68 * 2,&DAT_0071b748,(uint)local_178[local_a68]);
          }
          local_9a8 = 0;
          pcVar10 = s_hex_string_sessionId__0071b750;
          FUN_00402830(s_hex_string_sessionId__0071b750);
          FUN_0047c690(pcVar10);
          for (local_a68 = 0; local_a68 < 0x10; local_a68 = local_a68 + 1) {
            sprintf(acStack_1a0 + local_a68 * 2,&DAT_0071b768,(uint)local_9d8[local_a68]);
          }
          local_180 = 0;
          pcVar10 = s_hex_string_uniqueId__0071b770;
          FUN_00402830(s_hex_string_uniqueId__0071b770);
          FUN_0047c690(pcVar10);
          memset(local_9a4,0,0x800);
          memset(local_a64,0,0x82);
          sprintf(local_9a4,s_https___login_plaync_co_kr_auth__0071b788,local_9c8,local_17c);
          pcVar10 = local_9a4;
          FUN_00402830(pcVar10);
          FUN_0047c690(pcVar10);
          pcVar10 = s_make_post_data__0071b7d0;
          FUN_00402830(s_make_post_data__0071b7d0);
          FUN_0047c690(pcVar10);
          FUN_00624150();
          FUN_006234a0(local_9a4,s_User_Agent__Lineage1IngameBrowse_0071b7e0);
          cVar2 = FUN_00623c20();
          if (cVar2 == '\0') {
            FUN_00624ae0();
            pcVar10 = s_Open_Web_Browser_0071b804;
            FUN_00402830(s_Open_Web_Browser_0071b804);
            FUN_0047c690(pcVar10);
          }
          iVar7 = FUN_00402830();
          *(undefined1 *)(iVar7 + 0x1a4) = 1;
        }
        else {
          uVar9 = 0xffffffff;
          uVar8 = 0xffffffff;
          uVar5 = DAT_00762ac0;
          uVar6 = DAT_00762a98;
          uVar4 = FUN_004021a0(0xaa9);
          FUN_00436e60(uVar4,uVar5,uVar6,uVar8,uVar9);
        }
      }
    }
    break;
  case 0x1c:
    FUN_00566ee0(&DAT_0071b824,0x29,0x19);
    break;
  case 0x24:
    local_a6a = *param_1;
    local_a6b = param_1[1];
    local_a6c = param_1[2];
    local_a69 = param_1[3];
    param_1 = param_1 + 4;
    break;
  case 0x27:
    local_a6e = *param_1;
    local_a6f = param_1[1];
    local_a70 = param_1[2];
    local_a6d = param_1[3];
    param_1 = param_1 + 4;
    break;
  case 0x2a:
    local_b24 = FUN_00533f50(&param_1);
    param_1 = (undefined1 *)
              FUN_00514260(param_1,&DAT_0071b818,local_b24,local_b1c,local_b20,local_a7c);
    FUN_006a68b0(local_b24,local_b1c);
    for (local_b30 = 0; local_b30 < (int)(uint)local_a7c[0]; local_b30 = local_b30 + 1) {
      param_1 = (undefined1 *)
                FUN_00514260(param_1,s_dshhh_0071b81c,&local_b28,0x1f,local_a9c,local_b2c,local_a78,
                             local_a74);
      FUN_006a1e50(local_a9c,local_b2c[0],local_a78[0],local_a74[0],local_b28,0);
    }
    FUN_006a6740(local_a7c[0],local_b20[0]);
    FUN_006a68f0();
    break;
  case 0x2b:
    param_1 = param_1 + 4;
    break;
  case 0x3c:
    uVar5 = FUN_00515740(&param_1);
    uVar6 = FUN_00515740(&param_1);
    iVar7 = FUN_0059b260(uVar5);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x50) = uVar6;
      *(undefined4 *)(iVar7 + 0x5c) = 0;
    }
    break;
  case 0x3d:
    FUN_006c0790(local_5,param_1);
    break;
  case 0x3f:
    FUN_005f3ac0();
    break;
  case 0x40:
    iVar7 = FUN_004d7770(&DAT_0071b848,&DAT_0071b840);
    if (0 < iVar7) {
      FUN_00566ee0(&DAT_0071b84c,0xec,9);
    }
    break;
  case 0x41:
    FUN_006698a0(param_1);
    break;
  case 0x42:
    FUN_006699f0(param_1);
    break;
  case 0x43:
    FUN_00669b30(param_1);
    break;
  case 0x44:
    FUN_00669c50(param_1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 536950  FUN_00536950  size=31 ===== */

void FUN_00536950(undefined4 param_1,undefined4 param_2)

{
  FUN_00537c50(param_2);
  return;
}



/* ===== 536970  Init  size=67 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall std::basic_streambuf<char,struct std::char_traits<char> >::_Init(char
   * *,char * *,int *,char * *,char * *,int *)
    protected: void __thiscall std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
   short> >::_Init(unsigned short * *,unsigned short * *,int *,unsigned short * *,unsigned short *
   *,int *)
    protected: void __thiscall std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t>
   >::_Init(wchar_t * *,wchar_t * *,int *,wchar_t * *,wchar_t * *,int *)
   
   Library: Visual Studio */

void __thiscall
Init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
    undefined4 param_6,undefined4 param_7)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  *(undefined4 *)(param_1 + 0x60) = param_4;
  *(undefined4 *)(param_1 + 100) = param_5;
  *(undefined4 *)(param_1 + 0x68) = param_6;
  *(undefined4 *)(param_1 + 0x6c) = param_7;
  return;
}



/* ===== 5369c0  FUN_005369c0  size=22 ===== */

void __thiscall FUN_005369c0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x7d) = param_2;
  return;
}



/* ===== 5369e0  FUN_005369e0  size=22 ===== */

void __thiscall FUN_005369e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}



/* ===== 536a00  FUN_00536a00  size=17 ===== */

undefined1 __fastcall FUN_00536a00(int param_1)

{
  return *(undefined1 *)(param_1 + 0x10);
}



/* ===== 536a20  FUN_00536a20  size=22 ===== */

void __thiscall FUN_00536a20(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  return;
}



/* ===== 536a40  FUN_00536a40  size=30 ===== */

bool __fastcall FUN_00536a40(int param_1)

{
  return *(char *)(param_1 + 0x10) == *(char *)(param_1 + 0x11);
}



/* ===== 536a60  FUN_00536a60  size=22 ===== */

void __thiscall FUN_00536a60(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 536a80  FUN_00536a80  size=64 ===== */

void __fastcall FUN_00536a80(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  FUN_00536ac0();
  *(undefined1 *)(param_1 + 0x7f) = 0;
  return;
}



/* ===== 536ac0  FUN_00536ac0  size=124 ===== */

void __fastcall FUN_00536ac0(undefined1 *param_1)

{
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  return;
}



/* ===== 536b40  FUN_00536b40  size=22 ===== */

void __thiscall FUN_00536b40(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x7f) = param_2;
  return;
}



/* ===== 536b60  FUN_00536b60  size=28 ===== */

void __thiscall FUN_00536b60(int param_1,int param_2)

{
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + param_2;
  return;
}



/* ===== 536b80  FUN_00536b80  size=21 ===== */

void __fastcall FUN_00536b80(int param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}



/* ===== 536ba0  FUN_00536ba0  size=17 ===== */

undefined4 __fastcall FUN_00536ba0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



/* ===== 536bc0  FUN_00536bc0  size=22 ===== */

void __thiscall FUN_00536bc0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



/* ===== 536be0  FUN_00536be0  size=46 ===== */

void __thiscall FUN_00536be0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 10) = param_2;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(undefined2 *)(param_1 + 0xe) = param_4;
  return;
}



/* ===== 536c10  FUN_00536c10  size=124 ===== */

void __thiscall
FUN_00536c10(int param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,undefined2 param_5
            ,undefined2 param_6,char param_7,char param_8,char param_9,char param_10,char param_11,
            char param_12)

{
  *(undefined1 *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0x11) = param_3;
  *(undefined2 *)(param_1 + 10) = param_4;
  *(undefined2 *)(param_1 + 0xc) = param_5;
  *(undefined2 *)(param_1 + 0xe) = param_6;
  *(int *)(param_1 + 0x14) = (int)param_7;
  *(int *)(param_1 + 0x18) = (int)param_8;
  *(int *)(param_1 + 0x1c) = (int)param_9;
  *(int *)(param_1 + 0x20) = (int)param_10;
  *(int *)(param_1 + 0x24) = (int)param_11;
  *(int *)(param_1 + 0x28) = (int)param_12;
  return;
}



/* ===== 536c90  FUN_00536c90  size=84 ===== */

void __thiscall FUN_00536c90(int param_1,int param_2)

{
  undefined4 *puVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) <= local_8) {
      return;
    }
    puVar1 = (undefined4 *)FUN_004d8820(local_8);
    if (param_2 == *(int *)*puVar1) break;
    local_8 = local_8 + 1;
  }
  FUN_00518c80(local_8);
  return;
}



/* ===== 536cf0  FUN_00536cf0  size=2269 ===== */

void FUN_00536cf0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  bVar1 = *param_1;
  iVar2 = FUN_00402830();
  *(uint *)(iVar2 + 0x29c) = (uint)bVar1;
  if (DAT_00769174 != '\0') {
    if (*param_1 != 0xa1) {
      DAT_0076679c = 2;
      FUN_0057e2c0();
      FUN_004cac50();
      uVar4 = 1;
      uVar3 = FUN_004021a0(0x34);
      FUN_004f0a10(uVar3,uVar4);
      func_0x02df0b04(0);
      return;
    }
    DAT_00769174 = '\0';
  }
  if (DAT_007ab4c4 != 3) {
    switch(*param_1) {
    case 5:
    case 0x33:
    case 0x55:
    case 0x61:
    case 0x83:
    case 0x99:
    case 0xd6:
      FUN_005e8e40(param_1);
      return;
    default:
      return;
    case 7:
      FUN_00525780(param_1);
      return;
    case 0x1e:
      FUN_005e7c10(param_1);
      return;
    case 0x21:
      FUN_00535c60(param_1);
      return;
    case 0x28:
      FUN_0052b6e0(param_1);
      return;
    case 0x5f:
      FUN_00527640(param_1);
      return;
    case 0x7e:
      FUN_0051ef70(param_1);
      return;
    case 0x97:
      FUN_00515020(param_1);
      return;
    case 0xa1:
      FUN_00524860(param_1);
      return;
    case 0xb8:
    case 0xd4:
      FUN_0051f190(param_1);
      return;
    case 0xd3:
      FUN_005e82a0(param_1);
      return;
    case 0xe9:
      FUN_005e7dc0(param_1);
      return;
    }
  }
  if (*param_1 < 0x100) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&DAT_00537790)[*param_1]) {
    case 0:
      FUN_00524fa0(param_1);
      break;
    case 1:
      FUN_00534980(param_1);
      break;
    case 2:
      FUN_00515c70(param_1);
      break;
    case 3:
      FUN_00526680();
      break;
    case 4:
      FUN_0051caa0(param_1);
      break;
    case 5:
      FUN_00516af0(param_1);
      break;
    case 6:
      FUN_0051f620(param_1);
      break;
    case 7:
      FUN_00528040(param_1);
      break;
    case 8:
      FUN_00525ee0(param_1);
      break;
    case 9:
      FUN_00517270(param_1);
      break;
    case 10:
      FUN_005263d0(param_1);
      break;
    case 0xb:
      FUN_0051ce10(param_1);
      break;
    case 0xc:
      FUN_00525dd0(param_1);
      break;
    case 0xd:
      break;
    case 0xe:
      FUN_005345a0(param_1);
      break;
    case 0xf:
      FUN_00527d90(param_1);
      break;
    case 0x10:
      FUN_00527b00(param_1);
      break;
    case 0x11:
      FUN_005278d0(param_1);
      break;
    case 0x12:
      FUN_0051ed60(param_1);
      break;
    case 0x13:
      FUN_00535c60(param_1);
      break;
    case 0x14:
      FUN_0051bd40(param_1);
      break;
    case 0x15:
      FUN_005250f0(param_1);
      break;
    case 0x16:
      FUN_0052b6e0(param_1);
      break;
    case 0x17:
      FUN_00515960(param_1);
      break;
    case 0x18:
      FUN_00518d80(param_1);
      break;
    case 0x19:
      FUN_00527e70(param_1);
      break;
    case 0x1a:
      FUN_00526a00(param_1);
      break;
    case 0x1b:
      FUN_00525c80(param_1);
      break;
    case 0x1c:
      FUN_005264b0(param_1);
      break;
    case 0x1d:
      FUN_005206a0(param_1);
      break;
    case 0x1e:
      FUN_005581c0(0);
      break;
    case 0x1f:
      FUN_005169f0(param_1);
      break;
    case 0x20:
      FUN_00527300(param_1);
      break;
    case 0x21:
      FUN_00520430(param_1);
      break;
    case 0x22:
      FUN_00527ef0(param_1);
      break;
    case 0x23:
      FUN_00518f10(param_1);
      break;
    case 0x24:
      FUN_00527260(param_1);
      break;
    case 0x25:
      FUN_00525bd0(param_1);
      break;
    case 0x26:
      FUN_00527bd0(param_1);
      break;
    case 0x27:
      FUN_00525450(param_1);
      break;
    case 0x28:
      FUN_00525e90(param_1);
      break;
    case 0x29:
      FUN_00514840(param_1);
      break;
    case 0x2a:
      FUN_00524980(param_1);
      break;
    case 0x2b:
      FUN_00526880(param_1);
      break;
    case 0x2c:
      FUN_0051b170(param_1);
      break;
    case 0x2d:
      FUN_00525c10(param_1);
      break;
    case 0x2e:
      FUN_00524b50(param_1);
      break;
    case 0x2f:
      FUN_00528080(param_1);
      break;
    case 0x30:
      FUN_005270f0(param_1);
      break;
    case 0x31:
      FUN_00527d10(param_1);
      break;
    case 0x32:
      FUN_005200a0(param_1);
      break;
    case 0x33:
      FUN_00527640(param_1);
      break;
    case 0x34:
      FUN_00528320(param_1);
      break;
    case 0x35:
      FUN_00524700(param_1);
      break;
    case 0x36:
      FUN_0051b1f0(param_1);
      break;
    case 0x37:
      FUN_0051e2c0(param_1);
      break;
    case 0x38:
      FUN_00519af0(param_1);
      break;
    case 0x39:
      FUN_00527a10(param_1);
      break;
    case 0x3a:
      FUN_00526390(param_1);
      break;
    case 0x3b:
      FUN_00514590(param_1);
      break;
    case 0x3c:
      FUN_005206e0(param_1);
      break;
    case 0x3d:
      FUN_0051aaa0(param_1);
      break;
    case 0x3e:
      FUN_00515790(param_1);
      break;
    case 0x3f:
      FUN_00514c10(param_1);
      break;
    case 0x40:
      FUN_00527570();
      break;
    case 0x41:
      FUN_00526990(param_1);
      break;
    case 0x42:
      FUN_0051bda0(param_1);
      break;
    case 0x43:
      FUN_0051b1b0(param_1);
      break;
    case 0x44:
      FUN_00515350(param_1);
      break;
    case 0x45:
      FUN_0051a8f0(param_1);
      break;
    case 0x46:
      FUN_0051ec50(param_1);
      break;
    case 0x47:
      FUN_0051e8e0(param_1);
      break;
    case 0x48:
      FUN_0051d850(param_1);
      break;
    case 0x49:
      FUN_0051e500(param_1);
      break;
    case 0x4a:
      FUN_0051dd50(param_1);
      break;
    case 0x4b:
      FUN_00519a30(param_1);
      break;
    case 0x4c:
      FUN_00526fa0(param_1);
      break;
    case 0x4d:
      FUN_00526760(param_1);
      break;
    case 0x4e:
      FUN_00526790(param_1);
      break;
    case 0x4f:
      FUN_005341d0(param_1);
      break;
    case 0x50:
      FUN_00527c90(param_1);
      break;
    case 0x51:
      FUN_00527190(param_1);
      break;
    case 0x52:
      FUN_00516950(param_1);
      break;
    case 0x53:
      FUN_00534640(param_1);
      break;
    case 0x54:
      FUN_00664460(param_1);
      break;
    case 0x55:
      FUN_005202c0(param_1);
      break;
    case 0x56:
      FUN_0051bcb0(param_1);
      break;
    case 0x57:
      FUN_0051a9a0(param_1);
      break;
    case 0x58:
      FUN_00515a00(param_1);
      break;
    case 0x59:
      FUN_00527320(param_1);
      break;
    case 0x5a:
      FUN_0051eee0(param_1);
      break;
    case 0x5b:
      FUN_00525640(param_1);
      break;
    case 0x5c:
      FUN_00528210(param_1);
      break;
    case 0x5d:
      FUN_005258d0(param_1);
      break;
    case 0x5e:
      FUN_00524de0(param_1);
      break;
    case 0x5f:
      FUN_005e82a0(param_1);
      break;
    case 0x60:
      FUN_005262c0(param_1);
      break;
    case 0x61:
      FUN_0051b370(param_1);
      break;
    case 0x62:
      FUN_005259e0(param_1);
      break;
    case 99:
      FUN_00525500(param_1);
      break;
    case 100:
      FUN_0051e340(param_1);
      break;
    case 0x65:
      FUN_0051b130(param_1);
      break;
    case 0x66:
      FUN_00523fc0(param_1);
      break;
    case 0x67:
      FUN_0051e310(param_1);
      break;
    case 0x68:
      FUN_00524ca0(param_1);
      break;
    case 0x69:
      FUN_005252c0(param_1);
      break;
    case 0x6a:
      FUN_0051f6d0(param_1);
      break;
    case 0x6b:
      FUN_005279c0(param_1);
      break;
    case 0x6c:
      FUN_00526df0(param_1);
      break;
    case 0x6d:
      FUN_00519670(param_1);
      break;
    case 0x6e:
      FUN_00514f30(param_1);
      break;
    case 0x6f:
      goto switchD_00536d8c_caseD_6f;
    }
  }
  else {
switchD_00536d8c_caseD_6f:
    FUN_00402830();
    FUN_0047c630();
    FUN_00566ee0(&DAT_0071b850,0x68);
    func_0x02df0b04(0);
  }
  return;
}



/* ===== 5379b0  FUN_005379b0  size=274 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005379b0(int param_1)

{
  while (param_1 = thunk_EXT_FUN_772b6c40(DAT_009df53c,PTR_DAT_008c4c28,DAT_008c4c20,0,param_1),
        0 < param_1) {
    PTR_DAT_008c4c28 = PTR_DAT_008c4c28 + param_1;
    DAT_008c4c20 = DAT_008c4c20 - param_1;
    if (DAT_008c4c20 == 0) {
      if (DAT_008c4c24 == '\0') {
        DAT_008c4c24 = '\x01';
        DAT_008c4be0 = ((_DAT_008c4c30 & 0xff) - 2) + (_DAT_008c4c30 >> 8 & 0xff) * 0x100;
        DAT_008c4c20 = DAT_008c4be0;
      }
      else {
        DAT_008c4c24 = '\0';
        DAT_008c4c20 = 2;
        if ((DAT_009dc910 != '\0') || ((_DAT_008c4c30 & 0xff) != 0xa1)) {
          FUN_00566610(&DAT_008c4c30,DAT_008c4be0);
          _DAT_009dc914 = _DAT_009dc914 ^ _DAT_008c4c30;
          _DAT_009dc918 = _DAT_009dc918 + 0x287effc3;
        }
        FUN_00536cf0(&DAT_008c4c30,DAT_008c4be0);
      }
      PTR_DAT_008c4c28 = &DAT_008c4c30;
    }
  }
  return param_1;
}



/* ===== 537ad0  FUN_00537ad0  size=32 ===== */

void FUN_00537ad0(void)

{
  PTR_DAT_008c4c28 = &DAT_008c4c30;
  DAT_008c4c24 = 0;
  DAT_008c4c20 = 2;
  return;
}



/* ===== 537af0  FUN_00537af0  size=25 ===== */

int __thiscall FUN_00537af0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 537b10  FUN_00537b10  size=78 ===== */

void __thiscall FUN_00537b10(int *param_1,int param_2)

{
  memmove((void *)(param_1[2] + param_2 * 4),(void *)(param_1[2] + 4 + param_2 * 4),
          (*param_1 - param_2) * 4 - 4);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 537b60  FUN_00537b60  size=102 ===== */

undefined4 __thiscall FUN_00537b60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00442170(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_00441290(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_00441250(param_2,param_3,param_4);
  return param_2;
}



/* ===== 537bd0  FUN_00537bd0  size=115 ===== */

void __thiscall FUN_00537bd0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00538880();
  uVar2 = FUN_00538840();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00538920(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004d8c10(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005388a0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 537c50  FUN_00537c50  size=111 ===== */

undefined4 FUN_00537c50(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  local_8 = 0;
  FUN_00417bc0(local_10);
  uVar4 = extraout_var;
  while( true ) {
    uVar2 = FUN_00417bf0(local_18);
    cVar1 = FUN_00417e20(uVar2);
    if (cVar1 == '\0') {
      return 0;
    }
    if (param_1 == local_8) break;
    FUN_00417e00(uVar4);
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_00417de0();
  return *puVar3;
}



/* ===== 537cc0  GetNextDocTemplate  size=30 ===== */

/* Library Function - Single Match
    public: virtual class CDocTemplate * __thiscall CDocManager::GetNextDocTemplate(struct
   __POSITION * &)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug */

CDocTemplate * __thiscall CDocManager::GetNextDocTemplate(CDocManager *this,__POSITION **param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00538980(param_1);
  return (CDocTemplate *)*puVar1;
}



/* ===== 537ce0  FUN_00537ce0  size=22 ===== */

void __fastcall FUN_00537ce0(undefined4 param_1)

{
  FUN_00538960(param_1);
  return;
}



/* ===== 537d00  FUN_00537d00  size=48 ===== */

int __thiscall FUN_00537d00(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00538960();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 537d30  FUN_00537d30  size=115 ===== */

void __thiscall FUN_00537d30(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00538a50();
  uVar2 = FUN_005389b0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00538b90(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00538a20(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00538a70(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 537db0  FUN_00537db0  size=87 ===== */

void FUN_00537db0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00538a20(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005389f0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00538af0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 537e10  FUN_00537e10  size=46 ===== */

undefined4 __thiscall FUN_00537e10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00538bd0(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 537e40  FUN_00537e40  size=35 ===== */

undefined4 __thiscall FUN_00537e40(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 537e70  FUN_00537e70  size=19 ===== */

void __fastcall FUN_00537e70(undefined4 param_1)

{
  FUN_00538c00(param_1);
  return;
}



/* ===== 537e90  FUN_00537e90  size=22 ===== */

undefined4 __fastcall FUN_00537e90(undefined4 param_1)

{
  FUN_00538c20();
  return param_1;
}



/* ===== 537eb0  FUN_00537eb0  size=35 ===== */

bool FUN_00537eb0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00538c90(param_1);
  return cVar1 == '\0';
}



/* ===== 537ee0  FUN_00537ee0  size=26 ===== */

int __fastcall FUN_00537ee0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 537f00  FUN_00537f00  size=115 ===== */

void __thiscall FUN_00537f00(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00465e70();
  uVar2 = FUN_00538cf0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00538db0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00466790(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00538d30(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 537f80  FUN_00537f80  size=19 ===== */

void __fastcall FUN_00537f80(undefined4 param_1)

{
  FUN_00538df0(param_1);
  return;
}



/* ===== 537fa0  FUN_00537fa0  size=54 ===== */

undefined4 * __thiscall FUN_00537fa0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00538e10();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 537fe0  FUN_00537fe0  size=78 ===== */

void __thiscall FUN_00537fe0(int *param_1,int param_2)

{
  memmove((void *)(param_1[2] + param_2 * 4),(void *)(param_1[2] + 4 + param_2 * 4),
          (*param_1 - param_2) * 4 - 4);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 538030  FUN_00538030  size=51 ===== */

void __thiscall FUN_00538030(int *param_1,undefined4 param_2)

{
  FUN_00538e30();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 538070  FUN_00538070  size=115 ===== */

int FUN_00538070(void)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined4 uStack_20;
  uint uStack_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1b78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005396a0();
  FUN_005395d0();
  local_8 = 0;
  uStack_20 = 0x5380ba;
  uVar1 = FUN_00539460();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5380f0  FID_conflict:~CAtlWinModule  size=83 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)
    public: __thiscall CPaneContainerGC::~CPaneContainerGC(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2010 Debug */

void __fastcall FID_conflict__CAtlWinModule(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1ba8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00539560(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 538150  FUN_00538150  size=46 ===== */

undefined4 __thiscall FUN_00538150(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00538e60(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 538180  FUN_00538180  size=35 ===== */

undefined4 __thiscall FUN_00538180(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 5381b0  FUN_005381b0  size=58 ===== */

void FUN_005381b0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00538180(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  FUN_00538f10(local_c,local_8,param_1);
  return;
}



/* ===== 5381f0  FUN_005381f0  size=764 ===== */

void __fastcall FUN_005381f0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined1 local_354 [8];
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 local_344 [8];
  undefined4 local_33c;
  undefined4 local_338;
  undefined1 local_334 [8];
  undefined4 local_32c;
  undefined4 local_328;
  undefined1 local_324 [8];
  undefined4 local_31c;
  undefined4 local_318;
  uint local_314;
  uint local_310;
  uint local_30c;
  undefined1 local_308 [728];
  undefined1 local_30 [28];
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1bee;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (1 < *(uint *)(param_1 + 0x18)) {
    local_14 = 0x19;
    FUN_00538e70(param_1 + 0x10);
    local_8 = 0;
    _eh_vector_constructor_iterator_(local_308,0x1c,0x1a,FUN_00538070,FID_conflict__CAtlWinModule);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_30c = 0;
    while (cVar1 = FUN_00538ef0(uVar2), cVar1 == '\0') {
      FUN_00538150(local_324);
      puVar3 = (undefined4 *)FUN_00538510();
      local_31c = *puVar3;
      local_318 = puVar3[1];
      puVar3 = (undefined4 *)FUN_00538150(local_334);
      local_32c = *puVar3;
      local_328 = puVar3[1];
      puVar3 = (undefined4 *)FUN_00538150(local_344);
      local_33c = *puVar3;
      local_338 = puVar3[1];
      FUN_005392d0(local_33c,local_338,param_1,local_32c,local_328,local_31c,local_318,1,1);
      local_310 = 0;
      while ((local_310 < local_30c && (cVar1 = FUN_00538ef0(), cVar1 == '\0'))) {
        FUN_00539130(local_30);
        FUN_00538f90(local_30);
        local_310 = local_310 + 1;
      }
      if (local_310 == 0x19) {
        FUN_00539130(local_30);
      }
      else {
        FUN_00538f90(local_30);
        if (local_310 == local_30c) {
          local_30c = local_30c + 1;
        }
      }
    }
    for (local_314 = 1; local_314 < local_30c; local_314 = local_314 + 1) {
      FUN_00539130(local_308 + (local_314 - 1) * 0x1c);
    }
    puVar3 = (undefined4 *)FUN_00538150(local_354);
    local_34c = *puVar3;
    local_348 = puVar3[1];
    FUN_005390a0(local_34c,local_348,local_308 + (local_30c - 1) * 0x1c);
    local_8 = local_8 & 0xffffff00;
    _eh_vector_destructor_iterator_(local_308,0x1c,0x1a,FID_conflict__CAtlWinModule);
    local_8 = 0xffffffff;
    FID_conflict__CAtlWinModule();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5384f0  FUN_005384f0  size=19 ===== */

void __fastcall FUN_005384f0(undefined4 param_1)

{
  FUN_005396d0(param_1);
  return;
}



/* ===== 538510  FUN_00538510  size=22 ===== */

undefined4 __fastcall FUN_00538510(undefined4 param_1)

{
  FUN_005396f0();
  return param_1;
}



/* ===== 538530  FUN_00538530  size=35 ===== */

bool FUN_00538530(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00539760(param_1);
  return cVar1 == '\0';
}



/* ===== 538560  FUN_00538560  size=101 ===== */

undefined4 FUN_00538560(void)

{
  int *unaff_FS_OFFSET;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1c18;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00539ac0();
  FUN_005399f0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005398b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5385d0  FID_conflict:~CAtlWinModule  size=83 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)
    public: __thiscall CPaneContainerGC::~CPaneContainerGC(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2010 Debug */

void __fastcall FID_conflict__CAtlWinModule(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1c48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00539930(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 538630  FUN_00538630  size=31 ===== */

int __fastcall FUN_00538630(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x2c;
}



/* ===== 538650  FUN_00538650  size=48 ===== */

int __thiscall FUN_00538650(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00538630();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x2c + *(int *)(param_1 + 0xc);
}



/* ===== 538680  FUN_00538680  size=115 ===== */

void __thiscall FUN_00538680(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00538630();
  uVar2 = FUN_005397c0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005399b0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00539800(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00539830(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 538700  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1c78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 538750  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1ca8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00539a60(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5387a0  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1cd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5387f0  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1d08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00539640(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 538840  FUN_00538840  size=52 ===== */

int __fastcall FUN_00538840(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3;
  }
  return local_c;
}



/* ===== 538880  FUN_00538880  size=26 ===== */

int __fastcall FUN_00538880(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 5388a0  FUN_005388a0  size=118 ===== */

undefined4 FUN_005388a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00538880();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004d8be0(local_10);
    local_20 = FUN_0053b650(uVar2);
  }
  local_8 = local_20;
  FUN_00539ad0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004d8be0(local_18);
  FUN_0053b610(uVar2,uVar3);
  return param_1;
}



/* ===== 538920  FUN_00538920  size=49 ===== */

int __thiscall FUN_00538920(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0053c1b0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 538960  FUN_00538960  size=26 ===== */

int __fastcall FUN_00538960(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 538980  FUN_00538980  size=48 ===== */

int __thiscall FUN_00538980(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00538960();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 5389b0  FUN_005389b0  size=57 ===== */

int __fastcall FUN_005389b0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0xac;
  }
  return local_c;
}



/* ===== 5389f0  FUN_005389f0  size=35 ===== */

undefined4 __thiscall FUN_005389f0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 538a20  FUN_00538a20  size=35 ===== */

undefined4 __thiscall FUN_00538a20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 538a50  FUN_00538a50  size=31 ===== */

int __fastcall FUN_00538a50(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xac;
}



/* ===== 538a70  FUN_00538a70  size=118 ===== */

undefined4 FUN_00538a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00538a50();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005389f0(local_10);
    local_20 = FUN_0053b700(uVar2);
  }
  local_8 = local_20;
  FUN_00539ed0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005389f0(local_18);
  FUN_0053b6c0(uVar2,uVar3);
  return param_1;
}



/* ===== 538af0  FUN_00538af0  size=145 ===== */

undefined4 * __thiscall
FUN_00538af0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00539e80(&local_c,param_3,param_4);
  FUN_00539e80(local_14,param_5,param_6);
  cVar1 = FUN_0053b750(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0053c200(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00539ea0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 538b90  FUN_00538b90  size=52 ===== */

int __thiscall FUN_00538b90(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0053c270(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0xac + param_2;
}



/* ===== 538bd0  FUN_00538bd0  size=8 ===== */

undefined4 FUN_00538bd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 538be0  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base12 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base12 const *)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053a390(param_2,param_3);
  return param_1;
}



/* ===== 538c00  FUN_00538c00  size=19 ===== */

void __fastcall FUN_00538c00(undefined4 param_1)

{
  FUN_0053a3e0(param_1);
  return;
}



/* ===== 538c20  FUN_00538c20  size=109 ===== */

int __fastcall FUN_00538c20(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  puVar3 = (undefined4 *)FUN_00538bd0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 538c90  FUN_00538c90  size=85 ===== */

bool __thiscall FUN_00538c90(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 538cf0  FUN_00538cf0  size=52 ===== */

int __fastcall FUN_00538cf0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2;
  }
  return local_c;
}



/* ===== 538d30  FUN_00538d30  size=118 ===== */

undefined4 FUN_00538d30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00465e70();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00466760(local_10);
    local_20 = FUN_0053b7c0(uVar2);
  }
  local_8 = local_20;
  FUN_0053a450(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00466760(local_18);
  FUN_0053b780(uVar2,uVar3);
  return param_1;
}



/* ===== 538db0  FUN_00538db0  size=49 ===== */

int __thiscall FUN_00538db0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0053c2c0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 538df0  FUN_00538df0  size=19 ===== */

void __fastcall FUN_00538df0(undefined4 param_1)

{
  FUN_0053a800(param_1);
  return;
}



/* ===== 538e10  FUN_00538e10  size=22 ===== */

undefined4 __fastcall FUN_00538e10(undefined4 param_1)

{
  FUN_00452140();
  return param_1;
}



/* ===== 538e30  FUN_00538e30  size=41 ===== */

void __fastcall FUN_00538e30(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0053a850(param_1[1] << 1);
  }
  return;
}



/* ===== 538e60  FUN_00538e60  size=8 ===== */

undefined4 FUN_00538e60(undefined4 param_1)

{
  return param_1;
}



/* ===== 538e70  FUN_00538e70  size=121 ===== */

int FUN_00538e70(undefined4 param_1)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined4 uStack_20;
  uint uStack_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1d38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0053ae30(param_1);
  FUN_005395d0();
  local_8 = 0;
  uStack_20 = 0x538ebe;
  uVar1 = FUN_00539460();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 538ef0  FUN_00538ef0  size=25 ===== */

bool __fastcall FUN_00538ef0(int param_1)

{
  return *(int *)(param_1 + 0x18) == 0;
}



/* ===== 538f10  FUN_00538f10  size=115 ===== */

void __thiscall
FUN_00538f10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0053af80(param_1);
  puVar2 = (undefined4 *)FUN_0053a8d0(uVar1,param_4);
  uVar3 = FUN_0053abe0(uVar1,*puVar2,param_4);
  FUN_0053ad20(1);
  puVar2 = (undefined4 *)FUN_0053a8d0(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_0053a8d0(uVar3);
  puVar2 = (undefined4 *)FUN_00538e60(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 538f90  FUN_00538f90  size=268 ===== */

void __thiscall FUN_00538f90(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_2) {
    cVar1 = FUN_0053c310(param_1 + 0x10,param_2 + 0x10);
    if (cVar1 == '\0') {
      FUN_00508c70(param_2);
      FUN_00538150(&local_c);
      local_14 = local_c;
      local_10 = local_8;
      FUN_005390a0(local_c,local_8,param_2);
      puVar2 = (undefined4 *)FUN_00538180(local_24);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      local_2c = local_c;
      local_28 = local_8;
      puVar2 = (undefined4 *)FUN_00538150(local_3c);
      local_34 = *puVar2;
      local_30 = puVar2[1];
      FUN_0053aa30(local_34,local_30,param_1,local_2c,local_28,local_1c,local_18);
    }
    else {
      FUN_00508c70(param_2);
      FUN_0053c320(param_1 + 0x14,param_2 + 0x14);
      FUN_005092f0(param_1 + 0x18,param_2 + 0x18);
    }
  }
  return;
}



/* ===== 5390a0  FUN_005390a0  size=129 ===== */

void __thiscall FUN_005390a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_4) {
    cVar1 = FUN_00538ef0();
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_00538180(local_14);
      local_c = *puVar2;
      local_8 = puVar2[1];
      puVar2 = (undefined4 *)FUN_00538150(local_24);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      FUN_005392d0(param_2,param_3,param_4,local_1c,local_18,local_c,local_8,
                   *(undefined4 *)(param_4 + 0x18),0);
    }
  }
  return;
}



/* ===== 539130  FUN_00539130  size=376 ===== */

void __thiscall FUN_00539130(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != param_1) {
    FUN_00538150(&local_24);
    FUN_00538180(&local_1c);
    FUN_00538150(&local_c);
    FUN_00538180(&local_14);
    while ((cVar2 = FUN_00538530(&local_1c), cVar2 != '\0' &&
           (cVar2 = FUN_00538530(&local_14), cVar2 != '\0'))) {
      uVar3 = FUN_005396d0();
      uVar3 = FUN_005396d0(uVar3);
      cVar2 = FUN_005392b0(uVar3);
      uVar1 = local_8;
      uVar3 = local_c;
      if (cVar2 == '\0') {
        FUN_00538510();
      }
      else {
        puVar4 = (undefined4 *)FUN_00538510();
        FUN_005392d0(local_24,local_20,param_2,local_c,local_8,*puVar4,puVar4[1],1,0);
        local_c = uVar3;
        local_8 = uVar1;
      }
    }
    cVar2 = FUN_00538530(&local_14);
    if (cVar2 != '\0') {
      FUN_005392d0(local_1c,local_18,param_2,local_c,local_8,local_14,local_10,
                   *(undefined4 *)(param_2 + 0x18),0);
    }
  }
  return;
}



/* ===== 5392b0  FUN_005392b0  size=19 ===== */

bool FUN_005392b0(uint *param_1,uint *param_2)

{
  return *param_1 < *param_2;
}



/* ===== 5392d0  FUN_005392d0  size=391 ===== */

void __thiscall
FUN_005392d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_0053c310(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_0053c350(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_0053a8e0(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_0053ad20(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_0053af80();
    uVar3 = FUN_0053af80();
    puVar4 = (undefined4 *)FUN_0053a8d0(uVar3);
    puVar4 = (undefined4 *)FUN_00538e60(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_0053af80();
    uVar3 = FUN_0053af80();
    puVar4 = (undefined4 *)FUN_0053a8d0(uVar3);
    puVar4 = (undefined4 *)FUN_00538e60(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_0053af80();
    uVar3 = FUN_0053af80();
    puVar4 = (undefined4 *)FUN_0053a8d0(uVar3);
    puVar4 = (undefined4 *)FUN_00538e60(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_0053af80();
    puVar4 = (undefined4 *)FUN_0053a8d0(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_0053af80();
    puVar4 = (undefined4 *)FUN_0053a8d0(uVar2);
    uVar2 = FUN_0053af80();
    puVar5 = (undefined4 *)FUN_0053a8d0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_0053af80();
    puVar4 = (undefined4 *)FUN_0053a8d0(uVar2);
    uVar2 = FUN_0053af80();
    puVar5 = (undefined4 *)FUN_0053a8d0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_0053af80();
    puVar4 = (undefined4 *)FUN_0053a8d0(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 539460  FUN_00539460  size=172 ===== */

undefined4 FUN_00539460(void)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined4 *puVar2;
  uint uStack_30;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1d60;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_0053ae60(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_00538e60(local_1c,puVar2);
  FUN_0053ae80(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_0053a8d0(local_1c,puVar2);
  FUN_0053ae80(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 539560  FUN_00539560  size=103 ===== */

void __fastcall FUN_00539560(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_0053a990();
  p_Var1 = (_Container_proxy *)FUN_00538e60(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_0053a8d0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_0053ae40(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5395d0  FUN_005395d0  size=112 ===== */

undefined4 FUN_005395d0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1d88;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0053ae30(&stack0x00000004);
  FUN_0053adc0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0053ae30();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 539640  FUN_00539640  size=94 ===== */

void __fastcall FUN_00539640(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1db8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00418020(*param_1,1);
  local_8 = 0xffffffff;
  FUN_00418010(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5396a0  FUN_005396a0  size=14 ===== */

undefined4 __fastcall FUN_005396a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5396b0  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
   
   Library: Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053aec0(param_2,param_3);
  return param_1;
}



/* ===== 5396d0  FUN_005396d0  size=19 ===== */

void __fastcall FUN_005396d0(undefined4 param_1)

{
  FUN_0053af10(param_1);
  return;
}



/* ===== 5396f0  FUN_005396f0  size=109 ===== */

int __fastcall FUN_005396f0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  puVar3 = (undefined4 *)FUN_00538e60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 539760  FUN_00539760  size=85 ===== */

bool __thiscall FUN_00539760(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 5397c0  FUN_005397c0  size=57 ===== */

int __fastcall FUN_005397c0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c;
  }
  return local_c;
}



/* ===== 539800  FUN_00539800  size=35 ===== */

undefined4 __thiscall FUN_00539800(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 539830  FUN_00539830  size=118 ===== */

undefined4 FUN_00539830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00538630();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0053afa0(local_10);
    local_20 = FUN_0053b870(uVar2);
  }
  local_8 = local_20;
  FUN_0053b020(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0053afa0(local_18);
  FUN_0053b830(uVar2,uVar3);
  return param_1;
}



/* ===== 5398b0  FUN_005398b0  size=126 ===== */

undefined4 __thiscall FUN_005398b0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_0053afd0();
    if (uVar1 < param_2) {
      FUN_0053b480();
    }
    else {
      uVar2 = FUN_0053b5f0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x2c + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 539930  FUN_00539930  size=113 ===== */

void __fastcall FUN_00539930(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0053aff0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0053b5d0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5399b0  FUN_005399b0  size=49 ===== */

int __thiscall FUN_005399b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0053c3a0(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x2c + param_2;
}



/* ===== 5399f0  FUN_005399f0  size=112 ===== */

undefined4 FUN_005399f0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1de8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0053b5c0(&stack0x00000004);
  FUN_0053b500();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0053b5c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 539a60  FUN_00539a60  size=94 ===== */

void __fastcall FUN_00539a60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1e18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00418020(*param_1,1);
  local_8 = 0xffffffff;
  FUN_00418010(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 539ac0  FUN_00539ac0  size=14 ===== */

undefined4 __fastcall FUN_00539ac0(undefined4 param_1)

{
  return param_1;
}



/* ===== 539ad0  FUN_00539ad0  size=780 ===== */

void __thiscall
FUN_00539ad0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_50;
  uint local_40;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1e40;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00538840();
  if (param_4 != 0) {
    iVar1 = FUN_004d9540();
    iVar2 = FUN_00538880();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004d9560();
    }
    else {
      iVar1 = FUN_00538880();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004d9540();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_00538880();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00538880();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004d96b0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_00538920(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_00538880();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004d8ec0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004d9850(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
        }
        *(uint *)(param_1 + 0x14) = local_20 + local_18 * 8;
        *(uint *)(param_1 + 0x10) = local_20 + (iVar1 + param_4) * 8;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 3) < param_4) {
        local_2c = *param_5;
        local_28 = param_5[1];
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_3 + param_4 * 8);
        local_8 = 2;
        FUN_00538920(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_0053c420(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0053c450(param_3,local_30 + param_4 * -8,local_30);
        FUN_0053c420(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 539e80  FUN_00539e80  size=32 ===== */

undefined4 __thiscall
FUN_00539e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 539ea0  FUN_00539ea0  size=36 ===== */

void __thiscall FUN_00539ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053c4c0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 539ed0  FUN_00539ed0  size=1009 ===== */

void __thiscall
FUN_00539ed0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_1ac;
  uint local_19c;
  undefined4 local_194 [45];
  int local_e0;
  undefined4 local_dc [45];
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1e60;
  local_10 = *unaff_FS_OFFSET;
  uStack_1ac = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_1ac;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_1ac;
  local_18 = FUN_005389b0();
  if (param_4 != 0) {
    iVar1 = FUN_0053b940();
    iVar2 = FUN_00538a50();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0053b960();
    }
    else {
      iVar1 = FUN_00538a50();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0053b940();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_19c = 0;
        }
        else {
          local_19c = (local_18 >> 1) + local_18;
        }
        local_18 = local_19c;
        iVar1 = FUN_00538a50();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00538a50();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0053ba00(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0xac;
        local_24 = 0;
        local_8 = 0;
        FUN_00538b90(local_1c * 0xac + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0xac + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_00538a50();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00539ea0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0053b9e0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0xac);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0xac + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0xac + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0xac) < param_4) {
        puVar4 = local_dc;
        for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0xac + param_3);
        local_8 = 2;
        FUN_00538b90(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0xac,local_dc);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0xac + *(int *)(param_1 + 0x10);
        FUN_0053c530(param_3,*(int *)(param_1 + 0x10) + param_4 * -0xac,local_dc);
      }
      else {
        puVar4 = local_194;
        for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        local_e0 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_e0 + param_4 * -0xac,local_e0,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0053c560(param_3,local_e0 + param_4 * -0xac,local_e0);
        FUN_0053c530(param_3,param_4 * 0xac + param_3,local_194);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 53a390  FUN_0053a390  size=70 ===== */

int __thiscall FUN_0053a390(int param_1,undefined4 param_2,int param_3)

{
  FUN_0053b8c0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 53a3e0  FUN_0053a3e0  size=98 ===== */

void __fastcall FUN_0053a3e0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  FUN_0053ba20(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 53a450  FUN_0053a450  size=768 ===== */

void __thiscall
FUN_0053a450(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_48;
  uint local_38;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1e90;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00538cf0();
  if (param_4 != 0) {
    iVar1 = FUN_00466dd0();
    iVar2 = FUN_00465e70();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00466e20();
    }
    else {
      iVar1 = FUN_00465e70();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00466dd0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00465e70();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00465e70();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00466f90(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00538db0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00465e70();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00466df0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00466f70(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
        }
        *(uint *)(param_1 + 0x14) = local_20 + local_18 * 4;
        *(uint *)(param_1 + 0x10) = local_20 + (iVar1 + param_4) * 4;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 2) < param_4) {
        local_28 = *param_5;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_3 + param_4 * 4);
        local_8 = 2;
        FUN_00538db0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_0053c600(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0053c630(param_3,local_2c + param_4 * -4,local_2c);
        FUN_0053c600(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53a800  FUN_0053a800  size=80 ===== */

void __fastcall FUN_0053a800(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x18)) {
    _invalid_parameter_noinfo();
  }
  FUN_00450300(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 53a850  FUN_0053a850  size=119 ===== */

void __thiscall FUN_0053a850(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 53a8d0  FUN_0053a8d0  size=11 ===== */

int FUN_0053a8d0(int param_1)

{
  return param_1 + 4;
}



/* ===== 53a8e0  FUN_0053a8e0  size=171 ===== */

undefined4
FUN_0053a8e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_00538150(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_00539760(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00538180(local_14);
    cVar1 = FUN_00539760(uVar2);
    if (cVar1 != '\0') {
      FUN_0053a990(uVar4);
      FUN_00538180(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_00538530(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_0053ba80(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_0053ba40(param_1,param_4,param_5);
  return param_1;
}



/* ===== 53a990  FUN_0053a990  size=159 ===== */

void __fastcall FUN_0053a990(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_00538e60(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_00538e60(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_0053a8d0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_00538e60(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_0053ae40(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 53aa30  FUN_0053aa30  size=401 ===== */

void __thiscall
FUN_0053aa30(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_80 [28];
  undefined1 local_64 [40];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1eb9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  cVar1 = FUN_00538530(&param_7);
  if ((cVar1 == '\0') || ((param_1 == param_4 && (cVar1 = FUN_00538530(&param_7), cVar1 == '\0'))))
  goto LAB_0053abc0;
  local_14 = 0;
  if (param_1 != param_4) {
    uVar2 = FUN_00538150(local_24);
    cVar1 = FUN_00539760(uVar2);
    if (cVar1 != '\0') {
      uVar2 = FUN_00538180(local_2c);
      cVar1 = FUN_00539760(uVar2);
      if (cVar1 != '\0') {
        local_14 = *(int *)(param_4 + 0x18);
        goto LAB_0053ab96;
      }
    }
    local_1c = param_5;
    local_18 = param_6;
    while (cVar1 = FUN_00538530(&param_7), cVar1 != '\0') {
      uVar2 = FUN_00538180(local_34);
      cVar1 = FUN_00539760(uVar2);
      if (cVar1 != '\0') {
        uVar2 = FUN_00538180(local_3c);
        cVar1 = FUN_00539760(uVar2);
        if (cVar1 != '\0') {
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
          basic_string<char,std::char_traits<char>,std::allocator<char>_>
                    (local_80,s_list<T>_bad_splice_007183cc);
          local_8 = 0;
          FID_conflict_bad_exception(local_80);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_64,(ThrowInfo *)&DAT_0073c774);
        }
      }
      FUN_005396f0();
      local_14 = local_14 + 1;
    }
  }
LAB_0053ab96:
  FUN_005392d0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_14,0);
LAB_0053abc0:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53abe0  FUN_0053abe0  size=211 ===== */

undefined4 FUN_0053abe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined1 *puVar4;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1ee0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_0053ae60(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_00538e60(uVar1,puVar4);
  FUN_0053ae80(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_0053a8d0(uVar1,puVar4);
  FUN_0053ae80(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_0053ba30(uVar1,param_3);
  FUN_0053bbc0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 53ad20  FUN_0053ad20  size=138 ===== */

void __thiscall FUN_0053ad20(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1f09;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_0053ba60(uVar1);
  if ((uint)(iVar2 - *(int *)(param_1 + 0x18)) < param_2) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_54,s_list<T>_too_long_00714228);
    local_8 = 0;
    FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
  }
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_2;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53adc0  FUN_0053adc0  size=112 ===== */

undefined4 FUN_0053adc0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1f38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0053ae30(&stack0x00000004);
  FUN_0053bb50();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0053c6a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 53ae30  FUN_0053ae30  size=16 ===== */

undefined4 __fastcall FUN_0053ae30(undefined4 param_1)

{
  return param_1;
}



/* ===== 53ae40  FUN_0053ae40  size=25 ===== */

void FUN_0053ae40(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 53ae60  FUN_0053ae60  size=27 ===== */

void __thiscall FUN_0053ae60(undefined4 param_1,undefined4 param_2)

{
  FUN_0053c6b0(param_2,0,param_1);
  return;
}



/* ===== 53ae80  FUN_0053ae80  size=29 ===== */

void __thiscall FUN_0053ae80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053c700(param_2,param_3,param_1);
  return;
}



/* ===== 53aea0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_0053c740(param_1,this);
  return;
}



/* ===== 53aec0  FUN_0053aec0  size=70 ===== */

int __thiscall FUN_0053aec0(int param_1,undefined4 param_2,int param_3)

{
  FUN_0053b8e0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 53af10  FUN_0053af10  size=98 ===== */

void __fastcall FUN_0053af10(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  FUN_0053ba30(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 53af80  FUN_0053af80  size=17 ===== */

undefined4 __fastcall FUN_0053af80(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 53afa0  FUN_0053afa0  size=35 ===== */

undefined4 __thiscall FUN_0053afa0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 53afd0  FUN_0053afd0  size=22 ===== */

void __fastcall FUN_0053afd0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 53aff0  FUN_0053aff0  size=36 ===== */

void __thiscall FUN_0053aff0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053c750(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 53b020  FUN_0053b020  size=940 ===== */

void __thiscall
FUN_0053b020(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_9c;
  uint local_8c;
  undefined4 local_84 [11];
  int local_58;
  undefined4 local_54 [11];
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1f60;
  local_10 = *unaff_FS_OFFSET;
  uStack_9c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_9c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_9c;
  local_18 = FUN_005397c0();
  if (param_4 != 0) {
    iVar1 = FUN_0053afd0();
    iVar2 = FUN_00538630();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0053b480();
    }
    else {
      iVar1 = FUN_00538630();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0053afd0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_8c = 0;
        }
        else {
          local_8c = (local_18 >> 1) + local_18;
        }
        local_18 = local_8c;
        iVar1 = FUN_00538630();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00538630();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0053b5f0(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x2c;
        local_24 = 0;
        local_8 = 0;
        FUN_005399b0(local_1c * 0x2c + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x2c + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_00538630();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0053aff0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0053b5d0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x2c + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x2c + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x2c) < param_4) {
        puVar4 = local_54;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x2c + param_3);
        local_8 = 2;
        FUN_005399b0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x2c,local_54);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x2c + *(int *)(param_1 + 0x10);
        FUN_0053c7c0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x2c,local_54);
      }
      else {
        puVar4 = local_84;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        local_58 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_58 + param_4 * -0x2c,local_58,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0053c7f0(param_3,local_58 + param_4 * -0x2c,local_58);
        FUN_0053c7c0(param_3,param_4 * 0x2c + param_3,local_84);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 53b480  FUN_0053b480  size=84 ===== */

void FUN_0053b480(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1f99;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_vector<T>_too_long_007119b8);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 53b500  FUN_0053b500  size=182 ===== */

undefined4 * __fastcall FUN_0053b500(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1fd9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0053c860(&stack0x00000004);
  uVar2 = FUN_004349f0(1);
  iVar3 = FUN_00434860(4,uVar2);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00434830(param_1);
  }
  *param_1 = local_24;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 53b5c0  FUN_0053b5c0  size=16 ===== */

undefined4 __fastcall FUN_0053b5c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 53b5d0  FUN_0053b5d0  size=25 ===== */

void FUN_0053b5d0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 53b5f0  FUN_0053b5f0  size=27 ===== */

void __thiscall FUN_0053b5f0(undefined4 param_1,undefined4 param_2)

{
  FUN_0053c870(param_2,0,param_1);
  return;
}



/* ===== 53b610  FUN_0053b610  size=57 ===== */

undefined4 * FUN_0053b610(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0053bc30(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 53b650  FUN_0053b650  size=72 ===== */

int __thiscall FUN_0053b650(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 3;
}



/* ===== 53b6a0  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
   
   Library: Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053bc70(param_2,param_3);
  return param_1;
}



/* ===== 53b6c0  FUN_0053b6c0  size=57 ===== */

undefined4 * FUN_0053b6c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0053bc50(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 53b700  FUN_0053b700  size=77 ===== */

int __thiscall FUN_0053b700(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0xac;
}



/* ===== 53b750  FUN_0053b750  size=35 ===== */

bool FUN_0053b750(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0053bcd0(param_1);
  return cVar1 == '\0';
}



/* ===== 53b780  FUN_0053b780  size=57 ===== */

undefined4 * FUN_0053b780(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0053bd20(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 53b7c0  FUN_0053b7c0  size=72 ===== */

int __thiscall FUN_0053b7c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 53b810  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base12 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base12 const *)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053bd60(param_2,param_3);
  return param_1;
}



/* ===== 53b830  FUN_0053b830  size=57 ===== */

undefined4 * FUN_0053b830(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0053bd40(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 53b870  FUN_0053b870  size=77 ===== */

int __thiscall FUN_0053b870(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x2c;
}



/* ===== 53b8c0  FUN_0053b8c0  size=22 ===== */

undefined4 __fastcall FUN_0053b8c0(undefined4 param_1)

{
  FUN_0053b900();
  return param_1;
}



/* ===== 53b8e0  FUN_0053b8e0  size=22 ===== */

undefined4 __fastcall FUN_0053b8e0(undefined4 param_1)

{
  FUN_0053b920();
  return param_1;
}



/* ===== 53b900  FUN_0053b900  size=22 ===== */

undefined4 __fastcall FUN_0053b900(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 53b920  FUN_0053b920  size=22 ===== */

undefined4 __fastcall FUN_0053b920(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 53b940  FUN_0053b940  size=22 ===== */

void __fastcall FUN_0053b940(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 53b960  FUN_0053b960  size=84 ===== */

void FUN_0053b960(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2009;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_vector<T>_too_long_007119b8);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 53b9e0  FUN_0053b9e0  size=25 ===== */

void FUN_0053b9e0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 53ba00  FUN_0053ba00  size=27 ===== */

void __thiscall FUN_0053ba00(undefined4 param_1,undefined4 param_2)

{
  FUN_0053c8c0(param_2,0,param_1);
  return;
}



/* ===== 53ba20  FUN_0053ba20  size=11 ===== */

int FUN_0053ba20(int param_1)

{
  return param_1 + 8;
}



/* ===== 53ba30  FUN_0053ba30  size=11 ===== */

int FUN_0053ba30(int param_1)

{
  return param_1 + 8;
}



/* ===== 53ba40  FUN_0053ba40  size=32 ===== */

undefined4 __thiscall
FUN_0053ba40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 53ba60  FUN_0053ba60  size=22 ===== */

void __fastcall FUN_0053ba60(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 53ba80  FUN_0053ba80  size=208 ===== */

undefined4 __thiscall
FUN_0053ba80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_0053bf60(local_10,0);
  local_8 = (_Container_proxy *)FUN_0053af80();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_00538e60(local_8);
    puVar2 = (undefined4 *)FUN_0053a8d0(local_8);
    puVar2 = (undefined4 *)FUN_00538e60(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_0053a8d0(local_8);
    puVar2 = (undefined4 *)FUN_00538e60(local_8);
    puVar2 = (undefined4 *)FUN_0053a8d0(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_0053ae40(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_0053ba40(param_2,param_3,param_4);
  return param_2;
}



/* ===== 53bb50  FUN_0053bb50  size=112 ===== */

undefined4 FUN_0053bb50(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2038;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0053ae30(&stack0x00000004);
  FUN_0053be70();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0053c920();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 53bbc0  FUN_0053bbc0  size=29 ===== */

void __thiscall FUN_0053bbc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053c930(param_2,param_3,param_1);
  return;
}



/* ===== 53bbe0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_0053c980(param_1,this);
  return;
}



/* ===== 53bc00  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0053bc1e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x5d1745d;
}



/* ===== 53bc30  FUN_0053bc30  size=28 ===== */

undefined4 __thiscall FUN_0053bc30(undefined4 param_1,undefined4 param_2)

{
  FUN_0053bfa0(param_2);
  return param_1;
}



/* ===== 53bc50  FUN_0053bc50  size=28 ===== */

undefined4 __thiscall FUN_0053bc50(undefined4 param_1,undefined4 param_2)

{
  FUN_0053c020(param_2);
  return param_1;
}



/* ===== 53bc70  FUN_0053bc70  size=83 ===== */

int __thiscall FUN_0053bc70(int param_1,uint param_2,int param_3)

{
  FUN_0053bdc0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 53bcd0  FUN_0053bcd0  size=76 ===== */

undefined4 __thiscall FUN_0053bcd0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 53bd20  FUN_0053bd20  size=28 ===== */

undefined4 __thiscall FUN_0053bd20(undefined4 param_1,undefined4 param_2)

{
  FUN_0053c0b0(param_2);
  return param_1;
}



/* ===== 53bd40  FUN_0053bd40  size=28 ===== */

undefined4 __thiscall FUN_0053bd40(undefined4 param_1,undefined4 param_2)

{
  FUN_0053c130(param_2);
  return param_1;
}



/* ===== 53bd60  FUN_0053bd60  size=83 ===== */

int __thiscall FUN_0053bd60(int param_1,uint param_2,int param_3)

{
  FUN_0053bde0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 53bdc0  FUN_0053bdc0  size=22 ===== */

undefined4 __fastcall FUN_0053bdc0(undefined4 param_1)

{
  FUN_0053be00();
  return param_1;
}



/* ===== 53bde0  FUN_0053bde0  size=22 ===== */

undefined4 __fastcall FUN_0053bde0(undefined4 param_1)

{
  FUN_0053be20();
  return param_1;
}



/* ===== 53be00  FUN_0053be00  size=22 ===== */

undefined4 __fastcall FUN_0053be00(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 53be20  FUN_0053be20  size=22 ===== */

undefined4 __fastcall FUN_0053be20(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 53be40  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0053be5e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x17d05f4;
}



/* ===== 53be70  FUN_0053be70  size=182 ===== */

undefined4 * __fastcall FUN_0053be70(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2079;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0053c990(&stack0x00000004);
  uVar2 = FUN_004349f0(1);
  iVar3 = FUN_00434860(4,uVar2);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00434830(param_1);
  }
  *param_1 = local_24;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 53bf30  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0053bf4e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x7ffffff;
}



/* ===== 53bf60  FUN_0053bf60  size=54 ===== */

undefined4 * __thiscall FUN_0053bf60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_005396f0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 53bfa0  FUN_0053bfa0  size=121 ===== */

int __thiscall FUN_0053bfa0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_00417d50();
  if (cVar2 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_00417d10();
  if ((*(uint *)(iVar3 + 0x10) < (uint)(iVar1 + param_2 * 8)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(iVar1 + param_2 * 8) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2 * 8;
  return param_1;
}



/* ===== 53c020  FUN_0053c020  size=130 ===== */

int __thiscall FUN_0053c020(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_00417d50();
  if (cVar2 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_00417d10();
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0xac + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0xac + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0xac + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 53c0b0  FUN_0053c0b0  size=121 ===== */

int __thiscall FUN_0053c0b0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_00417d50();
  if (cVar2 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_00417d10();
  if ((*(uint *)(iVar3 + 0x10) < (uint)(iVar1 + param_2 * 4)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(iVar1 + param_2 * 4) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2 * 4;
  return param_1;
}



/* ===== 53c130  FUN_0053c130  size=121 ===== */

int __thiscall FUN_0053c130(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_00417d50();
  if (cVar2 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_00417d10();
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x2c + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x2c + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x2c + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 53c1b0  FUN_0053c1b0  size=66 ===== */

void __thiscall
FUN_0053c1b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004d9200(&param_2,&param_2,uVar2);
  FUN_0053c9a0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53c200  FUN_0053c200  size=104 ===== */

void __thiscall FUN_0053c200(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0053ca90(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0053ca80(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0053ca60(&param_3,param_4,*puVar2);
  uVar3 = FUN_0053ca60(&param_2,uVar3);
  FUN_0053caa0(uVar3);
  return;
}



/* ===== 53c270  FUN_0053c270  size=66 ===== */

void __thiscall
FUN_0053c270(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0053ca90(&param_2,&param_2,uVar2);
  FUN_0053cb00(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53c2c0  FUN_0053c2c0  size=66 ===== */

void __thiscall
FUN_0053c2c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004677c0(&param_2,&param_2,uVar2);
  FUN_0053cbc0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53c310  FUN_0053c310  size=7 ===== */

undefined1 FUN_0053c310(void)

{
  return 1;
}



/* ===== 53c320  FUN_0053c320  size=42 ===== */

void FUN_0053c320(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 53c350  FUN_0053c350  size=68 ===== */

void __thiscall
FUN_0053c350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_0053cbe0(&local_5,&param_4,param_1);
  FUN_0053cbf0(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 53c3a0  FUN_0053c3a0  size=66 ===== */

void __thiscall
FUN_0053c3a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0053ccf0(&param_2,&param_2,uVar2);
  FUN_0053cd00(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53c3f0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053cdc0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 53c420  FUN_0053c420  size=43 ===== */

void FUN_0053c420(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004d91d0(&param_2,param_3);
  uVar1 = FUN_004d91d0(&param_1,uVar1);
  FUN_0053ce10(uVar1);
  return;
}



/* ===== 53c450  FUN_0053c450  size=100 ===== */

void __thiscall FUN_0053c450(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0053ce40(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004d91f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004d91d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004d91d0(&param_2,uVar3);
  FUN_0053ce50(uVar3);
  return;
}



/* ===== 53c4c0  FUN_0053c4c0  size=52 ===== */

void __thiscall
FUN_0053c4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0053ca90(&param_2,&param_3,param_1);
  FUN_0053cea0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 53c500  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053ced0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 53c530  FUN_0053c530  size=43 ===== */

void FUN_0053c530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0053ca60(&param_2,param_3);
  uVar1 = FUN_0053ca60(&param_1,uVar1);
  FUN_0053cf20(uVar1);
  return;
}



/* ===== 53c560  FUN_0053c560  size=100 ===== */

void __thiscall FUN_0053c560(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0053cf50(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0053ca80(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0053ca60(&param_3,param_4,*puVar2);
  uVar3 = FUN_0053ca60(&param_2,uVar3);
  FUN_0053cf60(uVar3);
  return;
}



/* ===== 53c5d0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053cfb0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 53c600  FUN_0053c600  size=43 ===== */

void FUN_0053c600(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00467790(&param_2,param_3);
  uVar1 = FUN_00467790(&param_1,uVar1);
  FUN_0053d000(uVar1);
  return;
}



/* ===== 53c630  FUN_0053c630  size=100 ===== */

void __thiscall FUN_0053c630(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0053d030(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004677b0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00467790(&param_3,param_4,*puVar2);
  uVar3 = FUN_00467790(&param_2,uVar3);
  FUN_0053d040(uVar3);
  return;
}



/* ===== 53c6a0  FUN_0053c6a0  size=16 ===== */

undefined4 __fastcall FUN_0053c6a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 53c6b0  FUN_0053c6b0  size=77 ===== */

void FUN_0053c6b0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x28) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x28);
  return;
}



/* ===== 53c700  FUN_0053c700  size=64 ===== */

void FUN_0053c700(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 53c740  FUN_0053c740  size=5 ===== */

void FUN_0053c740(void)

{
  return;
}



/* ===== 53c750  FUN_0053c750  size=52 ===== */

void __thiscall
FUN_0053c750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0053ccf0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 53c790  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053d0c0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 53c7c0  FUN_0053c7c0  size=43 ===== */

void FUN_0053c7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0053d110(&param_2,param_3);
  uVar1 = FUN_0053d110(&param_1,uVar1);
  FUN_0053d130(uVar1);
  return;
}



/* ===== 53c7f0  FUN_0053c7f0  size=100 ===== */

void __thiscall FUN_0053c7f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0053d170(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0053d160(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0053d110(&param_3,param_4,*puVar2);
  uVar3 = FUN_0053d110(&param_2,uVar3);
  FUN_0053d180(uVar3);
  return;
}



/* ===== 53c860  FUN_0053c860  size=16 ===== */

undefined4 __fastcall FUN_0053c860(undefined4 param_1)

{
  return param_1;
}



/* ===== 53c870  FUN_0053c870  size=77 ===== */

void FUN_0053c870(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x2c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x2c);
  return;
}



/* ===== 53c8c0  FUN_0053c8c0  size=82 ===== */

void FUN_0053c8c0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0xac) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0xac);
  return;
}



/* ===== 53c920  FUN_0053c920  size=16 ===== */

undefined4 __fastcall FUN_0053c920(undefined4 param_1)

{
  return param_1;
}



/* ===== 53c930  FUN_0053c930  size=71 ===== */

void FUN_0053c930(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x20,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 53c980  FUN_0053c980  size=5 ===== */

void FUN_0053c980(void)

{
  return;
}



/* ===== 53c990  FUN_0053c990  size=16 ===== */

undefined4 __fastcall FUN_0053c990(undefined4 param_1)

{
  return param_1;
}



/* ===== 53c9a0  FUN_0053c9a0  size=126 ===== */

void FUN_0053c9a0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f20a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0053d1d0(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53ca60  FUN_0053ca60  size=25 ===== */

void __thiscall FUN_0053ca60(uint param_1,undefined4 param_2)

{
  FUN_0053d2e0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 53ca80  FUN_0053ca80  size=11 ===== */

undefined4 FUN_0053ca80(undefined4 param_1)

{
  return param_1;
}



/* ===== 53ca90  FUN_0053ca90  size=11 ===== */

undefined1 __fastcall FUN_0053ca90(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 53caa0  FUN_0053caa0  size=93 ===== */

int FUN_0053caa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0xac) * 0xac + param_3;
  uVar2 = FUN_0053ca60(&param_3,local_b,0,0);
  FUN_0053d2f0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 53cb00  FUN_0053cb00  size=129 ===== */

void FUN_0053cb00(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f20c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0053d1f0(param_1,param_3);
    param_1 = param_1 + 0xac;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53cbc0  FUN_0053cbc0  size=25 ===== */

void FUN_0053cbc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053d330(param_1,param_2,param_3);
  return;
}



/* ===== 53cbe0  FUN_0053cbe0  size=11 ===== */

undefined4 FUN_0053cbe0(undefined4 param_1)

{
  return param_1;
}



/* ===== 53cbf0  FUN_0053cbf0  size=151 ===== */

void FUN_0053cbf0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f20e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_00538530(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_0053af10();
    FUN_00538f10(param_1,param_2,uVar2);
    FUN_005396f0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53ccf0  FUN_0053ccf0  size=11 ===== */

undefined1 __fastcall FUN_0053ccf0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 53cd00  FUN_0053cd00  size=126 ===== */

void FUN_0053cd00(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2100;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0053d2a0(param_1,param_3);
    param_1 = param_1 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53cdc0  FUN_0053cdc0  size=80 ===== */

void __thiscall
FUN_0053cdc0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0053ce40(&param_4,uVar3);
  uVar2 = FUN_004d91d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004d91d0(&param_2,uVar2);
  FUN_0053d370(uVar2);
  return;
}



/* ===== 53ce10  FUN_0053ce10  size=47 ===== */

void FUN_0053ce10(int param_1,int param_2,undefined4 param_3)

{
  undefined1 local_c [8];
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0040cf50(local_c,param_3);
  }
  return;
}



/* ===== 53ce40  FUN_0053ce40  size=11 ===== */

undefined1 __fastcall FUN_0053ce40(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 53ce50  FUN_0053ce50  size=67 ===== */

void __thiscall
FUN_0053ce50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004d9200(&param_2,&param_4,uVar2);
  FUN_0053d390(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53cea0  FUN_0053cea0  size=40 ===== */

void FUN_0053cea0(_Container_proxy *param_1,_Container_proxy *param_2,
                 allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xac) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 53ced0  FUN_0053ced0  size=80 ===== */

void __thiscall
FUN_0053ced0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0053cf50(&param_4,uVar3);
  uVar2 = FUN_0053ca60(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0053ca60(&param_2,uVar2);
  FUN_0053d3f0(uVar2);
  return;
}



/* ===== 53cf20  FUN_0053cf20  size=45 ===== */

void FUN_0053cf20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x2b) {
    puVar2 = param_3;
    puVar3 = param_1;
    for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* ===== 53cf50  FUN_0053cf50  size=11 ===== */

undefined1 __fastcall FUN_0053cf50(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 53cf60  FUN_0053cf60  size=67 ===== */

void __thiscall
FUN_0053cf60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0053ca90(&param_2,&param_4,uVar2);
  FUN_0053d410(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53cfb0  FUN_0053cfb0  size=80 ===== */

void __thiscall
FUN_0053cfb0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0053d030(&param_4,uVar3);
  uVar2 = FUN_00467790(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00467790(&param_2,uVar2);
  FUN_0053d470(uVar2);
  return;
}



/* ===== 53d000  FUN_0053d000  size=36 ===== */

void FUN_0053d000(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 53d030  FUN_0053d030  size=11 ===== */

undefined1 __fastcall FUN_0053d030(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 53d040  FUN_0053d040  size=67 ===== */

void __thiscall
FUN_0053d040(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004677c0(&param_2,&param_4,uVar2);
  FUN_0053d490(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53d090  _Destroy_range<>  size=38 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > > >(class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,struct
   std::_Wrap_alloc<class std::allocator<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > &,struct std::_Nonscalar_ptr_iterator_tag)
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Wrap_alloc<class
   std::allocator<class std::shared_ptr<struct Concurrency::details::_Task_impl<struct
   std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > > > &,struct
   std::_Nonscalar_ptr_iterator_tag)
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > >(class Concurrency::details::_ContextCallback *,class
   Concurrency::details::_ContextCallback *,struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > &,struct std::_Nonscalar_ptr_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(_Container_proxy *param_1,_Container_proxy *param_2,
                     allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 53d0c0  FUN_0053d0c0  size=80 ===== */

void __thiscall
FUN_0053d0c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0053d170(&param_4,uVar3);
  uVar2 = FUN_0053d110(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0053d110(&param_2,uVar2);
  FUN_0053d4e0(uVar2);
  return;
}



/* ===== 53d110  FUN_0053d110  size=25 ===== */

void __thiscall FUN_0053d110(uint param_1,undefined4 param_2)

{
  FUN_0053d500(param_2,param_1 >> 0x18);
  return;
}



/* ===== 53d130  FUN_0053d130  size=43 ===== */

void FUN_0053d130(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    puVar2 = param_3;
    puVar3 = param_1;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* ===== 53d160  FUN_0053d160  size=11 ===== */

undefined4 FUN_0053d160(undefined4 param_1)

{
  return param_1;
}



/* ===== 53d170  FUN_0053d170  size=11 ===== */

undefined1 __fastcall FUN_0053d170(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 53d180  FUN_0053d180  size=67 ===== */

void __thiscall
FUN_0053d180(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0053ccf0(&param_2,&param_4,uVar2);
  FUN_0053d510(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 53d1d0  FUN_0053d1d0  size=29 ===== */

void __thiscall FUN_0053d1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053d570(param_2,param_3,param_1);
  return;
}



/* ===== 53d1f0  FUN_0053d1f0  size=29 ===== */

void __thiscall FUN_0053d1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053d5c0(param_2,param_3,param_1);
  return;
}



/* ===== 53d210  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_0053d610(param_1,this);
  return;
}



/* ===== 53d230  FUN_0053d230  size=109 ===== */

int __fastcall FUN_0053d230(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_0053a8d0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 53d2a0  FUN_0053d2a0  size=29 ===== */

void __thiscall FUN_0053d2a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053d620(param_2,param_3,param_1);
  return;
}



/* ===== 53d2c0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_0053d670(param_1,this);
  return;
}



/* ===== 53d2e0  FUN_0053d2e0  size=10 ===== */

undefined4 FUN_0053d2e0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 53d2f0  FUN_0053d2f0  size=60 ===== */

undefined4 * FUN_0053d2f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x2b) {
    puVar2 = param_1;
    puVar3 = param_3;
    for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_3 = param_3 + 0x2b;
  }
  return param_3;
}



/* ===== 53d330  FUN_0053d330  size=58 ===== */

void __thiscall FUN_0053d330(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_0053d680((int)&uStack_8 + 2,&param_2,0);
  FUN_0053d690(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 53d370  FUN_0053d370  size=29 ===== */

void FUN_0053d370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053d6d0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 53d390  FUN_0053d390  size=87 ===== */

int FUN_0053d390(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_004d91d0(&param_3,local_b,0,0);
  FUN_0053d730(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 53d3f0  FUN_0053d3f0  size=29 ===== */

void FUN_0053d3f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053d770(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 53d410  FUN_0053d410  size=95 ===== */

int FUN_0053d410(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0xac) * -0xac;
  uVar1 = FUN_0053ca60(&param_3,local_b,0,0);
  FUN_0053d7d0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 53d470  FUN_0053d470  size=29 ===== */

void FUN_0053d470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053d810(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 53d490  FUN_0053d490  size=76 ===== */

void * FUN_0053d490(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 << 2,param_1,iVar1 << 2);
  }
  return _Dst;
}



/* ===== 53d4e0  FUN_0053d4e0  size=29 ===== */

void FUN_0053d4e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0053d870(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 53d500  FUN_0053d500  size=10 ===== */

undefined4 FUN_0053d500(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 53d510  FUN_0053d510  size=92 ===== */

int FUN_0053d510(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
  uVar1 = FUN_0053d110(&param_3,local_b,0,0);
  FUN_0053d8d0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 53d570  FUN_0053d570  size=70 ===== */

void FUN_0053d570(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00434860(8,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  return;
}



/* ===== 53d5c0  FUN_0053d5c0  size=74 ===== */

void FUN_0053d5c0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0xac,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x2b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 53d610  FUN_0053d610  size=5 ===== */

void FUN_0053d610(void)

{
  return;
}



/* ===== 53d620  FUN_0053d620  size=71 ===== */

void FUN_0053d620(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x2c,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 53d670  FUN_0053d670  size=5 ===== */

void FUN_0053d670(void)

{
  return;
}



/* ===== 53d680  FUN_0053d680  size=11 ===== */

undefined4 FUN_0053d680(undefined4 param_1)

{
  return param_1;
}



/* ===== 53d690  FUN_0053d690  size=61 ===== */

void FUN_0053d690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00467790(&param_1,param_2,param_3,0);
  FUN_0053d910(uVar1);
  return;
}



/* ===== 53d6d0  FUN_0053d6d0  size=84 ===== */

void __thiscall
FUN_0053d6d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004d9200(&param_2,&param_4,uVar3);
  uVar2 = FUN_004d91d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004d91d0(&param_2,uVar2);
  FUN_0053d940(uVar2);
  return;
}



/* ===== 53d730  FUN_0053d730  size=57 ===== */

int FUN_0053d730(int param_1,int param_2,int param_3)

{
  undefined1 local_c [8];
  
  while (param_1 != param_2) {
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
    FUN_0040cf50(local_c,param_2);
  }
  return param_3;
}



/* ===== 53d770  FUN_0053d770  size=84 ===== */

void __thiscall
FUN_0053d770(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0053ca90(&param_2,&param_4,uVar3);
  uVar2 = FUN_0053ca60(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0053ca60(&param_2,uVar2);
  FUN_0053da00(uVar2);
  return;
}



/* ===== 53d7d0  FUN_0053d7d0  size=59 ===== */

undefined4 * FUN_0053d7d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_2 = param_2 + -0x2b;
    param_3 = param_3 + -0x2b;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_3;
}



/* ===== 53d810  FUN_0053d810  size=84 ===== */

void __thiscall
FUN_0053d810(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004677c0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00467790(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00467790(&param_2,uVar2);
  FUN_0053dad0(uVar2);
  return;
}



/* ===== 53d870  FUN_0053d870  size=84 ===== */

void __thiscall
FUN_0053d870(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0053ccf0(&param_2,&param_4,uVar3);
  uVar2 = FUN_0053d110(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0053d110(&param_2,uVar2);
  FUN_0053db20(uVar2);
  return;
}



/* ===== 53d8d0  FUN_0053d8d0  size=53 ===== */

undefined4 * FUN_0053d8d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_2 = param_2 + -0xb;
    param_3 = param_3 + -0xb;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_3;
}



/* ===== 53d910  FUN_0053d910  size=43 ===== */

void FUN_0053d910(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 53d940  FUN_0053d940  size=131 ===== */

int FUN_0053d940(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2120;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0053d1d0(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 53da00  FUN_0053da00  size=137 ===== */

int FUN_0053da00(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2140;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0xac) {
    FUN_0053d1f0(param_3,param_1);
    param_3 = param_3 + 0xac;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 53dad0  FUN_0053dad0  size=74 ===== */

void * FUN_0053dad0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 53db20  FUN_0053db20  size=131 ===== */

int FUN_0053db20(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2160;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0053d2a0(param_3,param_1);
    param_3 = param_3 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 53dbe0  FUN_0053dbe0  size=304 ===== */

void __thiscall
FUN_0053dbe0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined2 param_5,char *param_6,char param_7)

{
  size_t sVar1;
  int iVar2;
  int local_1c;
  uint local_18;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined2 *)(param_1 + 2) = param_4;
  *(undefined2 *)((int)param_1 + 10) = param_5;
  strncpy((char *)(param_1 + 3),param_6,0xc);
  sVar1 = strlen(param_6);
  strncpy((char *)((int)param_1 + 0x19),param_6,0xc);
  if (10 < (int)sVar1) {
    local_18 = 0;
    for (local_1c = 10; local_1c < (int)sVar1; local_1c = local_1c + 1) {
      iVar2 = func_0x02d404e8(DAT_0076ba30,param_6[local_1c]);
      if (iVar2 != 0) {
        local_18 = local_18 + 1;
      }
    }
    local_18 = local_18 & 0x80000001;
    if ((int)local_18 < 0) {
      local_18 = (local_18 - 1 | 0xfffffffe) + 1;
    }
    if (local_18 != 0) {
      *(undefined1 *)((int)param_1 + 0x22) = 0;
    }
    for (local_1c = 10; local_1c < (int)sVar1; local_1c = local_1c + 1) {
      if (local_1c < 0xd) {
        *(undefined1 *)((int)param_1 + local_1c + 0x19) = 0;
      }
    }
  }
  if (-1 < param_7) {
    *(char *)((int)param_1 + 0x26) = param_7;
  }
  return;
}



/* ===== 53dd10  FUN_0053dd10  size=232 ===== */

void __thiscall FUN_0053dd10(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int local_14;
  uint local_10;
  
  strncpy((char *)(param_1 + 0xc),param_2,0xc);
  sVar1 = strlen(param_2);
  strncpy((char *)(param_1 + 0x19),param_2,0xc);
  if (10 < (int)sVar1) {
    local_10 = 0;
    for (local_14 = 10; local_14 < (int)sVar1; local_14 = local_14 + 1) {
      iVar2 = func_0x02d404e8(DAT_0076ba30,param_2[local_14]);
      if (iVar2 != 0) {
        local_10 = local_10 + 1;
      }
    }
    local_10 = local_10 & 0x80000001;
    if ((int)local_10 < 0) {
      local_10 = (local_10 - 1 | 0xfffffffe) + 1;
    }
    if (local_10 != 0) {
      *(undefined1 *)(param_1 + 0x22) = 0;
    }
    for (local_14 = 10; local_14 < (int)sVar1; local_14 = local_14 + 1) {
      if (local_14 < 0xd) {
        *(undefined1 *)(param_1 + local_14 + 0x19) = 0;
      }
    }
  }
  return;
}



/* ===== 53de00  FUN_0053de00  size=657 ===== */

void __thiscall FUN_0053de00(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_18;
  int local_10;
  undefined4 local_8;
  
  if (param_1[0xb] == 0) {
    if (6 < (int)param_2) {
      return;
    }
  }
  else if (7 < (int)param_2) {
    return;
  }
  uVar3 = param_2 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  param_3 = uVar3 * 0x40 + param_3;
  local_10 = param_4;
  if ((int)param_2 < 6) {
    if ((int)param_2 < 4) {
      if (1 < (int)param_2) {
        local_10 = param_4 + 0x1a;
      }
    }
    else {
      local_10 = param_4 + 0x34;
    }
  }
  else {
    local_10 = param_4 + 0x4e;
  }
  if (param_1[10] == 0) {
    iVar1 = FUN_00518bf0(*param_1);
    if (iVar1 == 0) {
      if (DAT_007686cc == param_1[1]) {
        local_18 = DAT_00762a98;
      }
      else {
        local_18 = DAT_00762a84;
      }
      local_8 = local_18;
    }
    else {
      local_8 = DAT_00762b34;
    }
  }
  else {
    local_8 = DAT_00762a6c;
  }
  if ((param_1[0xb] != 0) && (param_1[0xc] == 0)) {
    local_8 = DAT_00762a84;
    *(undefined1 *)((int)param_1 + 0x26) = 0xff;
  }
  FUN_0046b980(DAT_007a83f0,(int)param_1 + 0x19,DAT_008bf908 + param_3,
               DAT_008bf90c + -0xb + local_10,local_8,1);
  iVar1 = DAT_008bf90c + local_10;
  iVar4 = DAT_008bf908 + param_3;
  uVar8 = 4;
  uVar9 = DAT_007a83f0;
  FUN_004289c0(0xf);
  puVar2 = (undefined4 *)FUN_004289a0(uVar8);
  FUN_0041c3b0(*(undefined4 *)*puVar2);
  FUN_0041c370(uVar9,iVar4,iVar1);
  if ((*(char *)((int)param_1 + 0x26) * 0x3a) / 100 < 1) {
    if (param_1[0xb] != 0) {
      local_10 = DAT_008bf90c + 1 + local_10;
      param_3 = DAT_008bf908 + param_3;
      uVar8 = 7;
      uVar9 = DAT_007a83f0;
      FUN_004289c0(0x13);
      puVar2 = (undefined4 *)FUN_004289a0(uVar8);
      FUN_0041c3b0(*(undefined4 *)*puVar2);
      FUN_0041c370(uVar9,param_3,local_10);
    }
  }
  else {
    local_10 = DAT_008bf90c + 1 + local_10;
    param_3 = DAT_008bf908 + param_3;
    uVar9 = 5;
    FUN_004289c0(0xf);
    puVar2 = (undefined4 *)FUN_004289a0(uVar9);
    FUN_0041c3b0(*(undefined4 *)*puVar2);
    uVar8 = FUN_004249a0(param_3,local_10);
    iVar1 = (*(char *)((int)param_1 + 0x26) * 0x3a) / 100;
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 5;
    uVar9 = DAT_007a83f0;
    FUN_004289c0(0xf);
    puVar2 = (undefined4 *)FUN_004289a0(uVar5);
    FUN_0041c3b0(*(undefined4 *)*puVar2);
    FUN_004c1410(uVar9,uVar6,uVar7,iVar1,uVar8,param_3,local_10);
  }
  return;
}



/* ===== 53e0a0  FUN_0053e0a0  size=32 ===== */

void FUN_0053e0a0(undefined4 param_1)

{
  FUN_0053de00(param_1,6,0x1fc);
  return;
}



/* ===== 53e0c0  FUN_0053e0c0  size=642 ===== */

undefined4 * __fastcall FUN_0053e0c0(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_24;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f21b4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071b9f4;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    local_64 = FUN_00443980(2,0x23,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_64;
  pvVar2 = operator_new(0x50);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_68 = 0;
  }
  else {
    uVar9 = param_1[2];
    uVar7 = 0;
    uVar6 = 3;
    uVar5 = 0;
    pcVar4 = FUN_0053e520;
    puVar3 = (undefined4 *)FUN_00414220(6,0x1e);
    local_68 = FUN_004fd440(0x487,0x376,*puVar3,puVar3[1],pcVar4,uVar5,uVar6,uVar7,uVar9);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_68);
  if (DAT_007aafe4 == 0x3a4) {
    pvVar2 = operator_new(0x50);
    local_8._0_1_ = 3;
    if (pvVar2 == (void *)0x0) {
      local_6c = 0;
    }
    else {
      uVar9 = param_1[2];
      uVar8 = 0;
      uVar7 = 3;
      uVar6 = 1;
      uVar5 = 0;
      puVar3 = (undefined4 *)FUN_00414220(0xffffffe1,0x14);
      local_6c = FUN_004fd440(0x484,0x375,*puVar3,puVar3[1],uVar5,uVar6,uVar7,uVar8,uVar9);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(1,local_6c);
  }
  else {
    pvVar2 = operator_new(0x50);
    local_8._0_1_ = 4;
    if (pvVar2 == (void *)0x0) {
      local_70 = 0;
    }
    else {
      uVar9 = param_1[2];
      uVar7 = 0;
      uVar6 = 3;
      uVar5 = 1;
      pcVar4 = FUN_0053e520;
      puVar3 = (undefined4 *)FUN_00414220(0xffffffe1,0x14);
      local_70 = FUN_004fd440(0x484,0x375,*puVar3,puVar3[1],pcVar4,uVar5,uVar6,uVar7,uVar9);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(1,local_70);
  }
  param_1[3] = 0xffffffff;
  param_1[5] = 0;
  for (local_24 = 0; local_24 < 0xf; local_24 = local_24 + 1) {
    *(undefined1 *)(param_1 + local_24 * 0x32 + 8) = 0;
  }
  param_1[7] = 0;
  DAT_008ccc84 = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 53e350  FUN_0053e350  size=44 ===== */

void * __thiscall FUN_0053e350(void *param_1,uint param_2)

{
  FUN_0053e380();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 53e380  FUN_0053e380  size=148 ===== */

void __fastcall FUN_0053e380(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f21d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071b9f4;
  local_8 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53e420  FUN_0053e420  size=251 ===== */

void FUN_0053e420(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_var;
  int local_c;
  
  iVar2 = FUN_00515900(param_1);
  if (iVar2 != 0) {
    DAT_008ccc98 = param_1;
    if (DAT_008ccc84 == 0) {
      DAT_008ccc84 = 1;
      FUN_00566ee0(&DAT_0071b8b8,0x3a,param_1);
    }
    else {
      cVar1 = FUN_005a9600(DAT_008ccc94,extraout_var);
      if (cVar1 != '\0') {
        FUN_005a9c50(DAT_008ccc94);
      }
      FUN_00566ee0(&DAT_0071b8bc,0xd9,param_1);
      for (local_c = 0; local_c < 0xf; local_c = local_c + 1) {
        strcpy((char *)(DAT_008ccc94 + 0x37 + local_c * 200),
               (char *)(DAT_008ccc80 + 0x20 + local_c * 200));
      }
      FUN_005a9c50(DAT_008ccc94);
      DAT_008ccc84 = 0;
    }
  }
  return;
}



/* ===== 53e520  FUN_0053e520  size=373 ===== */

void FUN_0053e520(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0057e7c0();
  *(undefined4 *)(DAT_008ccc80 + 0x18) = uVar2;
  *(undefined4 *)(DAT_008ccc80 + 0x14) = 3;
  uVar2 = 0;
  iVar3 = atoi((char *)(DAT_008ccc80 + 0x21));
  if (DAT_008ccc94 != 0) {
    *(undefined4 *)(DAT_008ccc94 + 0x10) = *(undefined4 *)(DAT_008ccc80 + 0xc);
    *(undefined4 *)(DAT_008ccc94 + 0x14) = *(undefined4 *)(DAT_008ccc80 + 0x10);
  }
  if (param_1 == 0) {
    if (DAT_008ccc94 != 0) {
      cVar1 = FUN_005a9600(DAT_008ccc94);
      if (cVar1 != '\0') {
        FUN_005a9c50(DAT_008ccc94);
      }
      DAT_008ccc98 = *(undefined4 *)(DAT_008ccc80 + 0xc);
      FUN_00566ee0(&DAT_0071b8c0,0xd9,*(undefined4 *)(DAT_008ccc80 + 0xc));
      for (iVar3 = 0; iVar3 < 0xf; iVar3 = iVar3 + 1) {
        strcpy((char *)(DAT_008ccc94 + 0x37 + iVar3 * 200),
               (char *)(DAT_008ccc80 + 0x20 + iVar3 * 200));
      }
      FUN_005a9c50(DAT_008ccc94);
    }
  }
  else if ((param_1 == 1) && (*(int *)(DAT_008ccc80 + 0x10) != 1)) {
    FUN_00566ee0(&DAT_0071b8d0,0x25,*(undefined4 *)(DAT_008ccc80 + 0xc),s_attackchr_0071b8c4,
                 &DAT_0071b8bb,iVar3,uVar2);
    *(undefined4 *)(DAT_008ccc80 + 0x1c) = 1;
  }
  return;
}



/* ===== 53e6a0  FUN_0053e6a0  size=756 ===== */

void __fastcall FUN_0053e6a0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_44;
  int local_3c;
  int local_30;
  int local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [4];
  
  local_14[0] = 6;
  local_14[1] = 0x1e;
  local_14[2] = 0xffffffe1;
  local_14[3] = 0x14;
  if (*(int *)(param_1 + 0xc) != -1) {
    local_18 = FUN_0059b260(*(undefined4 *)(param_1 + 0xc));
    if (local_18 == 0) {
      FUN_005a9c50(DAT_008ccc80);
    }
    else {
      FUN_005467b0(&local_20);
      FUN_00443a20((local_20 + 0x30) - DAT_008bf908,(local_1c + 0x30) - DAT_008bf90c);
      if (*(int *)(param_1 + 0x14) == 1) {
        iVar2 = FUN_0057e7c0();
        uVar3 = (uint)(iVar2 - *(int *)(param_1 + 0x18)) >> 2;
        if (uVar3 < 0x20) {
          for (local_2c = 0; local_2c < 2; local_2c = local_2c + 1) {
            uVar6 = uVar3;
            FUN_00443b20(local_2c);
            FUN_004fe6b0(uVar6);
          }
          iVar2 = local_14[1] * uVar3;
          piVar1 = (int *)FUN_00443b20(0);
          (**(code **)(*piVar1 + 0x5c))(local_14[0],(int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5);
        }
        else if (uVar3 < 0x41) {
          for (local_30 = 0; local_30 < 2; local_30 = local_30 + 1) {
            piVar1 = (int *)FUN_00443b20(local_30);
            (**(code **)(*piVar1 + 0x58))(1);
            uVar5 = 0x1f;
            FUN_00443b20(local_30);
            FUN_004fe6b0(uVar5);
            iVar2 = (local_14[0] - local_14[local_30 * 2]) * (uVar3 - 0x20);
            iVar4 = local_14[0] - ((int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5);
            iVar2 = (local_14[1] - local_14[local_30 * 2 + 1]) * (uVar3 - 0x20);
            iVar2 = local_14[1] - ((int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5);
            piVar1 = (int *)FUN_00443b20(local_30);
            (**(code **)(*piVar1 + 0x5c))(iVar4,iVar2);
          }
        }
        else {
          for (local_3c = 0; local_3c < 2; local_3c = local_3c + 1) {
            piVar1 = (int *)FUN_00443b20(local_3c);
            (**(code **)(*piVar1 + 0x58))(1);
            piVar1 = (int *)FUN_00443b20(local_3c);
            (**(code **)(*piVar1 + 0x5c))(local_14[local_3c * 2],local_14[local_3c * 2 + 1]);
          }
          *(undefined4 *)(param_1 + 0x14) = 2;
        }
      }
      else if (*(int *)(param_1 + 0x14) == 3) {
        iVar2 = FUN_0057e7c0();
        uVar3 = (uint)(iVar2 - *(int *)(param_1 + 0x18)) >> 2;
        if (0x1f < uVar3) {
          FUN_005a9c50(DAT_008ccc80);
          return;
        }
        for (local_44 = 0; local_44 < 2; local_44 = local_44 + 1) {
          iVar2 = 0x1f - uVar3;
          FUN_00443b20(local_44);
          FUN_004fe6b0(iVar2);
        }
      }
      FUN_00443f40();
    }
  }
  return;
}



/* ===== 53e9a0  FUN_0053e9a0  size=161 ===== */

void __fastcall FUN_0053e9a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  iVar1 = *(int *)(DAT_008ccc80 + 0x10);
  iVar2 = FUN_00443b20(1);
  *(bool *)(iVar2 + 0x14) = iVar1 != 1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_00443f90();
    *(undefined4 *)(param_1 + 0x14) = 1;
    for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
      uVar3 = 0x1f;
      FUN_00443b20(local_8);
      FUN_004fe6b0(uVar3);
    }
    uVar3 = FUN_0057e7c0();
    *(undefined4 *)(param_1 + 0x18) = uVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_005a9c50(DAT_008ccc80);
  }
  return;
}



/* ===== 53ea50  FUN_0053ea50  size=42 ===== */

void __fastcall FUN_0053ea50(int param_1)

{
  FUN_00443fc0();
  DAT_007aadb4 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 53ea80  FUN_0053ea80  size=53 ===== */

bool FUN_0053ea80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_00443b40(param_1,param_2,param_3,param_4);
  return cVar1 != '\0';
}



/* ===== 53eac0  FUN_0053eac0  size=15 ===== */

undefined1 FUN_0053eac0(void)

{
  return 0;
}



/* ===== 53ead0  FUN_0053ead0  size=1798 ===== */

undefined4 * __fastcall FUN_0053ead0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a0 [16];
  void *local_90;
  undefined4 local_8c;
  void *local_80;
  undefined4 local_7c;
  void *local_70;
  undefined4 local_6c;
  void *local_60;
  undefined4 local_5c;
  void *local_50;
  undefined4 local_4c;
  void *local_38;
  undefined4 local_34;
  void *local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f225b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071ba30;
  FUN_0040cf40();
  param_1[5] = 0xffffffff;
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_28,uVar2);
  piVar3 = (int *)FUN_004289c0(0xb);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  uVar2 = FUN_00424970();
  param_1[2] = uVar2;
  piVar3 = (int *)FUN_004289c0(0xb);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  uVar2 = FUN_004249a0();
  param_1[3] = uVar2;
  local_30 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_30 == (void *)0x0) {
    local_a8 = 0;
  }
  else {
    local_a8 = FUN_00443980(6,0x39,0xffffffff);
  }
  local_2c = local_a8;
  local_8._0_1_ = 0;
  param_1[4] = local_a8;
  local_38 = operator_new(0x88);
  local_8._0_1_ = 2;
  if (local_38 == (void *)0x0) {
    local_ac = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar7 = param_1[3];
    uVar5 = param_1[2];
    uVar9 = 3;
    uVar8 = 0;
    pcVar6 = FUN_0053f2b0;
    puVar4 = (undefined4 *)FUN_004141e0(1,1,0x90,10);
    local_ac = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar6,uVar8,uVar9,uVar5,uVar7,
                            uVar2);
  }
  local_34 = local_ac;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_ac);
  local_50 = operator_new(0x50);
  local_8._0_1_ = 3;
  if (local_50 == (void *)0x0) {
    local_b0 = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar6 = FUN_0053f330;
    uVar7 = 0;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar5 = 0;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar5);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar5 = *puVar4;
    uVar9 = 0x374;
    uVar8 = 0;
    FUN_004289c0(0xb);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    local_b0 = FUN_004fe7d0(*(undefined4 *)*puVar4,uVar9,uVar5,uVar7,pcVar6,uVar10,uVar11,uVar12,
                            uVar2);
  }
  local_4c = local_b0;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_b0);
  local_60 = operator_new(0x50);
  local_8._0_1_ = 4;
  if (local_60 == (void *)0x0) {
    local_b4 = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 1;
    pcVar6 = FUN_0053f330;
    uVar7 = 1;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar5 = 1;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar5);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar5 = *puVar4;
    uVar9 = 0x378;
    uVar8 = 1;
    FUN_004289c0(0xb);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    local_b4 = FUN_004fe7d0(*(undefined4 *)*puVar4,uVar9,uVar5,uVar7,pcVar6,uVar10,uVar11,uVar12,
                            uVar2);
  }
  local_5c = local_b4;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_b4);
  local_70 = operator_new(0x50);
  local_8._0_1_ = 5;
  if (local_70 == (void *)0x0) {
    local_b8 = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 2;
    pcVar6 = FUN_0053f330;
    uVar7 = 2;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar5 = 2;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar5);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar5 = *puVar4;
    uVar9 = 0x379;
    uVar8 = 2;
    FUN_004289c0(0xb);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    local_b8 = FUN_004fe7d0(*(undefined4 *)*puVar4,uVar9,uVar5,uVar7,pcVar6,uVar10,uVar11,uVar12,
                            uVar2);
  }
  local_6c = local_b8;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_b8);
  local_80 = operator_new(0x50);
  local_8._0_1_ = 6;
  if (local_80 == (void *)0x0) {
    local_bc = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 3;
    pcVar6 = FUN_0053f330;
    uVar7 = 3;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar5 = 3;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar5);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar5 = *puVar4;
    uVar9 = 0x37a;
    uVar8 = 3;
    FUN_004289c0(0xb);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    local_bc = FUN_004fe7d0(*(undefined4 *)*puVar4,uVar9,uVar5,uVar7,pcVar6,uVar10,uVar11,uVar12,
                            uVar2);
  }
  local_7c = local_bc;
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_bc);
  local_90 = operator_new(0x50);
  local_8._0_1_ = 7;
  if (local_90 == (void *)0x0) {
    local_c0 = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 4;
    pcVar6 = FUN_0053f330;
    uVar7 = 4;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar5 = 4;
    FUN_004289c0(0xb);
    piVar3 = (int *)FUN_004289a0(uVar5);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar5 = *puVar4;
    uVar9 = 0x377;
    uVar8 = 4;
    FUN_004289c0(0xb);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    local_c0 = FUN_004fe7d0(*(undefined4 *)*puVar4,uVar9,uVar5,uVar7,pcVar6,uVar10,uVar11,uVar12,
                            uVar2);
  }
  local_8c = local_c0;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(5,local_c0);
  FUN_00414220(0x136 - ((int)param_1[2] >> 1),0xe1);
  *(int *)(param_1[4] + 0x14) = *(int *)(param_1[4] + 0x14) + local_18;
  *(int *)(param_1[4] + 0x18) = *(int *)(param_1[4] + 0x18) + local_14;
  piVar3 = &local_18;
  puVar13 = local_a0;
  FUN_00443b20(0);
  FUN_0040cf50(puVar13,piVar3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 53f1e0  FUN_0053f1e0  size=44 ===== */

void * __thiscall FUN_0053f1e0(void *param_1,uint param_2)

{
  FUN_0053f210();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 53f210  FUN_0053f210  size=148 ===== */

void __fastcall FUN_0053f210(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2288;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071ba30;
  local_8 = 0;
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53f2b0  FUN_0053f2b0  size=119 ===== */

void FUN_0053f2b0(int *param_1)

{
  undefined1 local_10 [8];
  int *local_8;
  
  if ((param_1 != (int *)0x0) && (local_8 = param_1, DAT_008ccc7c != 0)) {
    *(int *)(*(int *)(DAT_008ccc7c + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_008ccc7c + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_008ccc7c + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_008ccc7c + 0x10) + 0x18) + param_1[1];
    FUN_0040cf50(local_10,*(int *)(DAT_008ccc7c + 0x10) + 0x14);
  }
  return;
}



/* ===== 53f330  FUN_0053f330  size=231 ===== */

void FUN_0053f330(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f22be;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((DAT_008ccc90 & 1) == 0) {
    DAT_008ccc90 = DAT_008ccc90 | 1;
    local_8 = 0;
    iVar2 = FUN_0057e7c0(uVar1);
    DAT_008ccc8c = iVar2 + -300;
  }
  local_8 = 0xffffffff;
  if ((DAT_0076a258 != param_1) ||
     (uVar4 = DAT_008ccc8c + 300, uVar3 = FUN_0057e7c0(uVar1), uVar4 <= uVar3)) {
    DAT_008ccc8c = FUN_0057e7c0(uVar1);
    DAT_0076a258 = param_1;
    if (*(int *)(DAT_008ccc7c + 0x14) != -1) {
      *(undefined4 *)(DAT_008ccc80 + 0x14) = 0;
      switch(param_1) {
      case 0:
        FUN_00566ee0(&DAT_0071b91c,0x25,*(undefined4 *)(DAT_008ccc7c + 0x14),s_aggressive_0071b910,
                     &DAT_0071b8bf);
        *(undefined4 *)(DAT_008ccc80 + 0x1c) = 1;
        break;
      case 1:
        FUN_00566ee0(&DAT_0071b950,0x25,*(undefined4 *)(DAT_008ccc7c + 0x14),s_defensive_0071b944,
                     &DAT_0071b8c3);
        *(undefined4 *)(DAT_008ccc80 + 0x1c) = 1;
        break;
      case 2:
        FUN_00566ee0(&DAT_0071b97c,0x25,*(undefined4 *)(DAT_008ccc7c + 0x14),s_extend_0071b974,
                     &DAT_0071b8ce);
        *(undefined4 *)(DAT_008ccc80 + 0x1c) = 1;
        break;
      case 3:
        FUN_00566ee0(&DAT_0071b9a8,0x25,*(undefined4 *)(DAT_008ccc7c + 0x14),s_alert_0071b9a0,
                     &DAT_0071b8cf);
        *(undefined4 *)(DAT_008ccc80 + 0x1c) = 1;
        break;
      case 4:
        FUN_00566ee0(&DAT_0071b9d0,0x25,*(undefined4 *)(DAT_008ccc7c + 0x14),&DAT_0071b9c8,
                     &DAT_0071b8d5);
        *(undefined4 *)(DAT_008ccc80 + 0x1c) = 1;
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53f530  FUN_0053f530  size=351 ===== */

void __fastcall FUN_0053f530(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  if (DAT_00768d30 == 0x1f) {
    piVar1 = (int *)FUN_004289c0(0xb);
    iVar5 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    piVar1 = (int *)FUN_004289c0(0xb);
    iVar6 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xb);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_0041c370(uVar7,iVar6,iVar5);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    piVar1 = (int *)FUN_004289c0(0xb);
    iVar5 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    piVar1 = (int *)FUN_004289c0(0xb);
    iVar6 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xb);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar7,iVar6,iVar5,uVar2);
  }
  uVar7 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(0xb);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar7,iVar3,iVar4);
  FUN_00443f40();
  return;
}



/* ===== 53f690  FUN_0053f690  size=22 ===== */

void __fastcall FUN_0053f690(undefined4 param_1)

{
  FUN_00443f90(param_1);
  return;
}



/* ===== 53f6b0  FUN_0053f6b0  size=22 ===== */

void __fastcall FUN_0053f6b0(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 53f6d0  FUN_0053f6d0  size=137 ===== */

bool __thiscall
FUN_0053f6d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               *(int *)(*(int *)(param_1 + 0x10) + 0x14) + *(int *)(param_1 + 8),
               *(int *)(*(int *)(param_1 + 0x10) + 0x18) + *(int *)(param_1 + 0xc));
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    DAT_007aadb4 = 0;
  }
  else {
    FUN_00443b40(param_2,param_3,param_4,param_5);
  }
  return cVar1 != '\0';
}



/* ===== 53f760  FUN_0053f760  size=15 ===== */

undefined1 FUN_0053f760(void)

{
  return 1;
}



/* ===== 53f770  FUN_0053f770  size=22 ===== */

void __thiscall FUN_0053f770(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



/* ===== 53f790  FUN_0053f790  size=28 ===== */

void __fastcall FUN_0053f790(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  DAT_008ccc88 = 0;
  return;
}



/* ===== 53f7b0  FUN_0053f7b0  size=70 ===== */

void FUN_0053f7b0(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,&stack0x00000004);
  puVar2 = &stack0x00000004;
  puVar1 = local_14;
  FUN_00443b20(0);
  FUN_0040cf50(puVar1,puVar2);
  return;
}



/* ===== 53f800  FUN_0053f800  size=87 ===== */

void FUN_0053f800(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_008ccc94 != 0)) {
    *(int *)(*(int *)(DAT_008ccc94 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_008ccc94 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_008ccc94 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_008ccc94 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 53f860  FUN_0053f860  size=473 ===== */

void FUN_0053f860(undefined4 param_1)

{
  char cVar1;
  
  switch(param_1) {
  case 0:
    if (DAT_007aafe4 != 0x3a4) {
      FUN_00566ee0(&DAT_0071ba78,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),s_attackchr_0071ba6c,
                   &DAT_0071ba68);
    }
    break;
  case 1:
    FUN_00566ee0(&DAT_0071ba8c,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),s_aggressive_0071ba80,
                 &DAT_0071ba69);
    break;
  case 2:
    FUN_00566ee0(&DAT_0071baa0,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),s_defensive_0071ba94,
                 &DAT_0071ba6a);
    break;
  case 3:
    FUN_00566ee0(&DAT_0071bab0,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),&DAT_0071baa8,&DAT_0071ba6b
                );
    break;
  case 4:
    FUN_00566ee0(&DAT_0071bac0,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),s_extend_0071bab8,
                 &DAT_0071ba76);
    break;
  case 5:
    FUN_00566ee0(&DAT_0071bad0,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),s_alert_0071bac8,
                 &DAT_0071ba77);
    break;
  case 6:
    FUN_00566ee0(&DAT_0071bae0,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),s_getitem_0071bad8,
                 &DAT_0071ba7d);
    cVar1 = FUN_005a9600(DAT_007a911c);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_007a911c);
    }
    break;
  case 7:
    FUN_004021e0(*(undefined4 *)(DAT_008ccc94 + 0x10));
    break;
  case 8:
    FUN_005a9c50(DAT_007a911c);
    if ((DAT_008ccc98 == 0) && (cVar1 = FUN_005a9600(DAT_007a911c), cVar1 != '\0')) {
      DAT_008ccc98 = *(int *)(DAT_008ccc94 + 0x10);
      FUN_00566ee0(&DAT_0071bae8,0xd9,*(undefined4 *)(DAT_008ccc94 + 0x10));
    }
  }
  return;
}



/* ===== 53fa60  FUN_0053fa60  size=39 ===== */

void FUN_0053fa60(void)

{
  FUN_00566ee0(&DAT_0071baf8,0x25,*(undefined4 *)(DAT_008ccc94 + 0x10),s_changename_0071baec,
               &DAT_0071ba7e);
  return;
}



/* ===== 53fa90  FUN_0053fa90  size=200 ===== */

undefined4 * __fastcall FUN_0053fa90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f22e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  *param_1 = &PTR_FUN_0071bb2c;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 10;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0xff;
  param_1[6] = 0xffffffff;
  *(undefined1 *)(param_1 + 3) = 0;
  for (local_14 = 0; local_14 < 0xf; local_14 = local_14 + 1) {
    *(undefined1 *)((int)param_1 + local_14 * 200 + 0x37) = 0;
  }
  *(undefined1 *)((int)param_1 + 0xbef) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 53fb60  FUN_0053fb60  size=44 ===== */

void * __thiscall FUN_0053fb60(void *param_1,uint param_2)

{
  FUN_0053fb90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 53fb90  FUN_0053fb90  size=148 ===== */

void __fastcall FUN_0053fb90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2318;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071bb2c;
  local_8 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 53fc30  FUN_0053fc30  size=189 ===== */

undefined4 __thiscall FUN_0053fc30(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[4] == param_2) {
    uVar4 = 0;
  }
  else {
    param_1[4] = param_2;
    param_1[5] = param_3;
    iVar3 = FUN_0059b260(param_1[4]);
    if (iVar3 != 0) {
      uVar1 = FUN_0059cdb0();
      *(undefined1 *)(param_1 + 3) = uVar1;
    }
    (**(code **)(*param_1 + 0x20))();
    DAT_008ccc98 = param_1[4];
    FUN_00566ee0(&DAT_0071bb00,0xd9,param_1[4]);
    cVar2 = FUN_005a9600(DAT_007a911c);
    if (cVar2 != '\0') {
      FUN_005a9c50(DAT_007a911c);
      FUN_0053f860(8);
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 53fcf0  FUN_0053fcf0  size=3544 ===== */

/* WARNING: Removing unreachable block (ram,0x00540542) */

void __fastcall FUN_0053fcf0(int param_1)

{
  char *_Str;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  int local_1cc;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  char local_1b4 [260];
  undefined4 local_b0;
  char local_ac [8];
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  char local_7c [108];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  local_c = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  if (DAT_00768d30 == 0x1f) {
    if (*(int *)(param_1 + 0x14) == 0) {
      piVar2 = (int *)FUN_004bb090(3);
      iVar8 = local_c + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
      piVar2 = (int *)FUN_004bb090(3);
      iVar9 = local_8 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
      uVar12 = DAT_007a83f0;
      piVar2 = (int *)FUN_004bb090(3);
      FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
      FUN_00424d40(uVar12,iVar9,iVar8);
    }
    else {
      if (*(char *)(param_1 + 0xc) == '\0') {
        piVar2 = (int *)FUN_004bb090(5);
        local_1d4 = **(undefined4 **)(*piVar2 + 0x14);
      }
      else {
        local_1d4 = 0x82d;
      }
      piVar2 = (int *)FUN_004bb090(5);
      iVar8 = local_c + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
      piVar2 = (int *)FUN_004bb090(5);
      iVar9 = local_8 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
      uVar12 = DAT_007a83f0;
      FUN_0041c3b0(local_1d4);
      FUN_00424d40(uVar12,iVar9,iVar8);
    }
  }
  else if (DAT_00768d30 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      piVar2 = (int *)FUN_004bb090(3);
      local_1d8 = **(undefined4 **)(*piVar2 + 0x14);
    }
    else {
      piVar2 = (int *)FUN_004bb090(5);
      local_1d8 = **(undefined4 **)(*piVar2 + 0x14);
    }
    uVar7 = DAT_00768d30 & 0xffff;
    piVar2 = (int *)FUN_004bb090(3);
    iVar8 = local_c + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    piVar2 = (int *)FUN_004bb090(3);
    iVar9 = local_8 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar12 = DAT_007a83f0;
    FUN_0041c3b0(local_1d8);
    FUN_00428750(uVar12,iVar9,iVar8,uVar7);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    piVar2 = (int *)FUN_004bb090(3);
    local_1dc = **(undefined4 **)(*piVar2 + 0x18);
  }
  else {
    piVar2 = (int *)FUN_004bb090(5);
    local_1dc = **(undefined4 **)(*piVar2 + 0x18);
  }
  uVar12 = DAT_007a83f0;
  iVar8 = local_8;
  iVar9 = local_c;
  FUN_0041c3b0(local_1dc);
  FUN_0041c370(uVar12,iVar8,iVar9);
  iVar8 = atoi((char *)(param_1 + 0x1c7));
  if (iVar8 != 0) {
    local_8c = 0;
    local_88 = 0;
    uVar12 = 2;
    FUN_004bb090(3);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    iVar8 = FUN_00424970();
    iVar9 = atoi((char *)(param_1 + 0xff));
    local_84 = func_0x655460ad(param_1 + 0x1c7);
    local_84 = (iVar8 * iVar9) / local_84;
    uVar12 = 2;
    FUN_004bb090(3);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    uVar4 = FUN_004249a0();
    uVar13 = 0x8003;
    uVar12 = 2;
    uVar5 = local_8c;
    uVar14 = local_88;
    iVar8 = local_84;
    local_80 = uVar4;
    FUN_004bb090(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar10 = local_c + *(int *)(*piVar2 + 8);
    uVar12 = 2;
    FUN_004bb090(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar9 = local_8 + *(int *)(*piVar2 + 4);
    uVar11 = 2;
    uVar12 = DAT_007a83f0;
    FUN_004bb090(3);
    puVar3 = (undefined4 *)FUN_004289a0(uVar11);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    FUN_00579300(uVar12,iVar9,iVar10,uVar5,uVar14,iVar8,uVar4,uVar13);
    sprintf_s(local_7c,100,s__s__s_0071bb04,param_1 + 0xff,param_1 + 0x1c7);
    FUN_00469550(DAT_007a83f0,local_8 + 0x68,local_c + 0x45,local_7c,(undefined2)DAT_00762a98);
  }
  iVar8 = atoi((char *)(param_1 + 0x357));
  if (iVar8 != 0) {
    local_9c = 0;
    local_98 = 0;
    uVar12 = 3;
    FUN_004bb090(3);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    iVar8 = FUN_00424970();
    iVar9 = atoi((char *)(param_1 + 0x28f));
    local_94 = atoi((char *)(param_1 + 0x357));
    local_94 = (iVar8 * iVar9) / local_94;
    uVar12 = 3;
    FUN_004bb090(3);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    uVar4 = FUN_004249a0();
    uVar13 = 0x8003;
    uVar12 = 3;
    uVar5 = local_9c;
    uVar14 = local_98;
    iVar8 = local_94;
    local_90 = uVar4;
    FUN_004bb090(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar10 = local_c + *(int *)(*piVar2 + 8);
    uVar12 = 3;
    FUN_004bb090(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar9 = local_8 + *(int *)(*piVar2 + 4);
    uVar11 = 3;
    uVar12 = DAT_007a83f0;
    FUN_004bb090(3);
    puVar3 = (undefined4 *)FUN_004289a0(uVar11);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    FUN_00579300(uVar12,iVar9,iVar10,uVar5,uVar14,iVar8,uVar4,uVar13);
    sprintf_s(local_7c,100,s__s__s_0071bb0c,param_1 + 0x28f,param_1 + 0x357);
    FUN_00469550(DAT_007a83f0,local_8 + 0x68,local_c + 0x52,local_7c,(undefined2)DAT_00762a98);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(char *)(param_1 + 0x4e7) == '$') {
      uVar14 = 1;
      iVar8 = local_c + 0x26;
      iVar10 = local_8 + 0x45;
      uVar12 = DAT_00762a7c;
      iVar9 = atoi((char *)(param_1 + 0x4e8));
      uVar5 = FUN_004021a0(iVar9);
      FUN_0046b980(DAT_007a83f0,uVar5,iVar10,iVar8,uVar12,uVar14);
    }
    else {
      FUN_0046b980(DAT_007a83f0,param_1 + 0x4e7,local_8 + 0x4a,local_c + 0x26,DAT_00762a7c,1);
    }
    FUN_0046b980(DAT_007a83f0,param_1 + 0x677,local_8 + 0x87,local_c + 0x35,DAT_00762a7c,1);
    uVar14 = 1;
    iVar8 = local_c + 0x69;
    iVar10 = local_8 + 0x50;
    uVar12 = DAT_00762a7c;
    iVar9 = atoi((char *)(param_1 + 0x38));
    uVar5 = FUN_004021a0(iVar9);
    FUN_0046b980(DAT_007a83f0,uVar5,iVar10,iVar8,uVar12,uVar14);
    uVar14 = 1;
    iVar10 = local_c + 0x78;
    iVar8 = local_8 + 0x50;
    uVar12 = DAT_00762a7c;
    iVar9 = atoi((char *)(param_1 + 0x5b0));
    uVar5 = FUN_004021a0(iVar9);
    FUN_0046b980(DAT_007a83f0,uVar5,iVar8,iVar10,uVar12,uVar14);
    uVar12 = 4;
    FUN_004bb090(3);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    local_b0 = *(undefined4 *)*puVar3;
    iVar8 = atoi((char *)(param_1 + 0x73f));
    if (iVar8 < 0) {
      uVar12 = 6;
      FUN_004bb090(3);
      puVar3 = (undefined4 *)FUN_004289a0(uVar12);
      local_b0 = *(undefined4 *)*puVar3;
    }
    else {
      iVar8 = atoi((char *)(param_1 + 0x73f));
      if (500 < iVar8) {
        uVar12 = 5;
        FUN_004bb090(3);
        puVar3 = (undefined4 *)FUN_004289a0(uVar12);
        local_b0 = *(undefined4 *)*puVar3;
      }
    }
    uVar12 = 4;
    FUN_004bb090(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar8 = local_c + *(int *)(*piVar2 + 8);
    uVar12 = 4;
    FUN_004bb090(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar9 = local_8 + *(int *)(*piVar2 + 4);
    uVar12 = DAT_007a83f0;
    FUN_0041c3b0(local_b0);
    FUN_0041c370(uVar12,iVar9,iVar8);
    FUN_0046b980(DAT_007a83f0,param_1 + 0x41f,local_8 + 0x4a,local_c + 0x35,DAT_00762a7c,1);
    sprintf_s(local_ac,5,&DAT_0071bb14,(int)*(char *)(param_1 + 0x36));
    FUN_0046b980(DAT_007a83f0,local_ac,local_8 + 0x89,local_c + 0x85,DAT_00762a7c,1);
    iVar8 = local_c + 0x75;
    iVar10 = local_8 + 0x92;
    uVar12 = DAT_007a83f0;
    iVar9 = atoi((char *)(param_1 + 0x807));
    FUN_0041c3b0((0 < iVar9) + 0x144f);
    FUN_0041c370(uVar12,iVar10,iVar8);
    sprintf_s(local_1b4,0x100,&DAT_0071bb18,param_1 + 0x807);
    uVar5 = 1;
    iVar8 = local_c + 0x79;
    uVar12 = DAT_00762a60;
    sVar6 = strlen(local_1b4);
    FUN_0046b980(DAT_007a83f0,local_1b4,(-(uint)(2 < sVar6) & 0xfffffffd) + 0x99 + local_8,iVar8,
                 uVar12,uVar5);
  }
  else {
    uVar12 = 3;
    FUN_004bb090(5);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    local_a0 = *(undefined4 *)*puVar3;
    iVar8 = atoi((char *)(param_1 + 0x5af));
    if (iVar8 < 0) {
      uVar12 = 5;
      FUN_004bb090(5);
      puVar3 = (undefined4 *)FUN_004289a0(uVar12);
      local_a0 = *(undefined4 *)*puVar3;
    }
    else {
      iVar8 = atoi((char *)(param_1 + 0x5af));
      if (500 < iVar8) {
        uVar12 = 4;
        FUN_004bb090(5);
        puVar3 = (undefined4 *)FUN_004289a0(uVar12);
        local_a0 = *(undefined4 *)*puVar3;
      }
    }
    uVar12 = 3;
    FUN_004bb090(5);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar9 = local_c + *(int *)(*piVar2 + 8);
    uVar12 = 4;
    FUN_004bb090(5);
    piVar2 = (int *)FUN_004289a0(uVar12);
    iVar8 = local_8 + *(int *)(*piVar2 + 4);
    uVar12 = DAT_007a83f0;
    FUN_0041c3b0(local_a0);
    FUN_0041c370(uVar12,iVar8,iVar9);
    FUN_0046b980(DAT_007a83f0,param_1 + 0x41f,local_8 + 0x4e,local_c + 0x2d,DAT_00762a7c,1);
    uVar14 = 1;
    iVar9 = local_c + 0x7a;
    iVar10 = local_8 + 0x56;
    uVar12 = DAT_00762a7c;
    iVar8 = atoi((char *)(param_1 + 0x38));
    uVar5 = FUN_004021a0(iVar8);
    FUN_0046b980(DAT_007a83f0,uVar5,iVar10,iVar9,uVar12,uVar14);
    if ((*(char *)(param_1 + 0xc) == '\0') && (*(char *)(param_1 + 0x677) != '\0')) {
      iVar8 = atoi((char *)(param_1 + 0x677));
      iVar9 = FUN_0057e7c0();
      local_a4 = (iVar8 * 5 - (uint)(iVar9 - *(int *)(param_1 + 0x1c)) / 1000) / 0x3c;
      if (0x3b < local_a4) {
        local_a4 = 0x3b;
      }
      uVar14 = 1;
      iVar8 = local_c + 0x92;
      iVar9 = local_8 + 0x56;
      uVar12 = DAT_00762a7c;
      uVar5 = FUN_004021a0(local_a4 / 0xc + 0x41f);
      FUN_0046b980(DAT_007a83f0,uVar5,iVar9,iVar8,uVar12,uVar14);
    }
  }
  FUN_00443f40();
  cVar1 = FUN_005a9600(DAT_008ccc94);
  if (cVar1 != '\0') {
    FUN_00414220(local_8 + 0x1d,local_c + 0x94);
    for (local_1c0 = 0; local_1c0 < *(char *)(param_1 + 0x34); local_1c0 = local_1c0 + 1) {
      FUN_004a6a00(DAT_007a83f0,local_1bc,local_1b8);
      local_1bc = local_1bc + 0x22;
      if (*(char *)(param_1 + 0x35) == local_1c0) {
        _Str = *(char **)(*(int *)(param_1 + 0x20 + *(char *)(param_1 + 0x35) * 4) + 0xc);
        iVar8 = FUN_0046d940(_Str);
        local_1cc = local_1bc - (iVar8 + 0x22) / 2;
        if (local_1cc < local_8 + 2) {
          local_1cc = local_8 + 2;
        }
        uVar5 = 0;
        iVar8 = (int)DAT_009e02aa;
        iVar9 = local_1b8 + 0x23;
        uVar12 = DAT_00762a60;
        sVar6 = strlen(_Str);
        FUN_0046c9e0(DAT_007a83f0,_Str,sVar6,local_1cc,iVar9,iVar8,uVar12,uVar5);
      }
    }
  }
  FUN_006ccf30();
  return;
}



