/* ===== 2114004c  FUN_2114004c  size=16 ===== */

undefined4 FUN_2114004c(void)

{
  return 0;
}



/* ===== 2114005c  FUN_2114005c  size=16 ===== */

undefined4 FUN_2114005c(void)

{
  return 0;
}



/* ===== 2114006c  FUN_2114006c  size=41 ===== */

void FUN_2114006c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}



/* ===== 21140095  FUN_21140095  size=362 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_21140095(uint *param_1,undefined4 *param_2,uint param_3,uint *param_4,uint param_5,
                 undefined4 *param_6,undefined4 *param_7,uint param_8,undefined4 param_9,
                 undefined4 param_10,uint param_11)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_EDX;
  undefined4 uVar14;
  uint uVar15;
  
  uVar13 = DAT_2115407c;
  uVar12 = DAT_21154070;
  uVar11 = DAT_2115406c;
  uVar10 = DAT_21154060;
  uVar9 = DAT_2115405c;
  uVar8 = DAT_21154058;
  uVar7 = DAT_21154054;
  uVar6 = DAT_21154050;
  uVar5 = DAT_2115404c;
  uVar4 = DAT_21154048;
  uVar3 = DAT_21154044;
  uVar2 = DAT_21154040;
  _DAT_21154048 = param_8 >> 0x10;
  DAT_21154040 = param_8 << 0x10;
  DAT_21154044 = _DAT_21154048 + 1;
  if ((param_11 & 8) != 0) {
    _DAT_21154048 = _DAT_21154048 << 1;
    DAT_21154044 = DAT_21154044 * 2;
  }
  if ((param_11 & 2) != 0) {
    _DAT_21154048 = _DAT_21154048 << 1;
    DAT_21154044 = DAT_21154044 << 1;
  }
  uVar14 = *param_2;
  DAT_2115406c = *param_6;
  DAT_21154070 = *param_7;
  uVar1 = *param_1;
  uVar15 = 0;
  if ((uVar1 < param_3) && (uVar15 = *param_4, uVar15 < param_5)) {
    DAT_21154050 = param_9;
    DAT_21154054 = param_10;
    DAT_21154058 = param_3;
    DAT_2115405c = param_5;
    DAT_21154060 = param_8;
    DAT_2115404c = param_11;
    (**(code **)(&DAT_2113fdea + param_11 * 4))();
    uVar14 = extraout_EDX;
  }
  *param_1 = uVar1;
  *param_4 = uVar15;
  *param_2 = uVar14;
  *param_6 = DAT_2115406c;
  *param_7 = DAT_21154070;
  DAT_2115407c = uVar13;
  DAT_21154070 = uVar12;
  DAT_2115406c = uVar11;
  DAT_21154060 = uVar10;
  DAT_2115405c = uVar9;
  DAT_21154058 = uVar8;
  DAT_21154054 = uVar7;
  DAT_21154050 = uVar6;
  DAT_2115404c = uVar5;
  _DAT_21154048 = CONCAT31(DAT_21154048_1,uVar4);
  DAT_21154044 = uVar3;
  DAT_21154040 = uVar2;
  return;
}



/* ===== 211401ff  FUN_211401ff  size=273 ===== */

void FUN_211401ff(int *param_1,uint param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  if (param_2 != 0) {
    piVar3 = (int *)(param_2 + (int)param_1);
    if ((param_5 != 0) && (uVar1 = param_2 >> 4, uVar1 != 0)) {
      if ((param_4 & 1) == 0) {
        do {
          uVar4 = packssdw(CONCAT44((int)((longlong)*(undefined8 *)param_1 >> 0x2b),
                                    (int)*(undefined8 *)param_1 >> 0xb),
                           CONCAT44((int)((longlong)*(undefined8 *)(param_1 + 2) >> 0x2b),
                                    (int)*(undefined8 *)(param_1 + 2) >> 0xb));
          uVar4 = psraw(uVar4,8);
          uVar4 = packsswb(uVar4,uVar4);
          *param_3 = (uint)uVar4 ^ 0x80808080;
          param_3 = param_3 + 1;
          param_1 = param_1 + 4;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      else {
        do {
          uVar4 = packssdw(CONCAT44((int)((longlong)*(undefined8 *)param_1 >> 0x2b),
                                    (int)*(undefined8 *)param_1 >> 0xb),
                           CONCAT44((int)((longlong)*(undefined8 *)(param_1 + 2) >> 0x2b),
                                    (int)*(undefined8 *)(param_1 + 2) >> 0xb));
          *(undefined8 *)param_3 = uVar4;
          param_3 = param_3 + 2;
          param_1 = param_1 + 4;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    if (param_1 < piVar3) {
      if ((param_4 & 1) == 0) {
        do {
          while( true ) {
            iVar2 = *param_1 >> 0xb;
            param_1 = param_1 + 1;
            if (0x7fff < iVar2) break;
            if (iVar2 < -0x8000) {
              *(undefined1 *)param_3 = 0;
            }
            else {
              *(byte *)param_3 = (byte)((uint)iVar2 >> 8) ^ 0x80;
            }
            param_3 = (uint *)((int)param_3 + 1);
            if (piVar3 <= param_1) {
              return;
            }
          }
          *(undefined1 *)param_3 = 0xff;
          param_3 = (uint *)((int)param_3 + 1);
        } while (param_1 < piVar3);
      }
      else {
        do {
          while( true ) {
            iVar2 = *param_1 >> 0xb;
            param_1 = param_1 + 1;
            if (0x7fff < iVar2) break;
            if (iVar2 < -0x8000) {
              *(undefined2 *)param_3 = 0x8000;
            }
            else {
              *(short *)param_3 = (short)iVar2;
            }
            param_3 = (uint *)((int)param_3 + 2);
            if (piVar3 <= param_1) {
              return;
            }
          }
          *(undefined2 *)param_3 = 0x7fff;
          param_3 = (uint *)((int)param_3 + 2);
        } while (param_1 < piVar3);
      }
    }
  }
  return;
}



/* ===== 21140310  FUN_21140310  size=270 ===== */

void __cdecl FUN_21140310(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined2 *puVar11;
  
  puVar11 = (undefined2 *)*param_1;
  puVar10 = (uint *)*param_2;
  param_5[6] = (int)puVar11 + param_3;
  param_5[7] = (int)puVar10 + param_4;
  if ((char)param_5[1] != '\0') {
    uVar7 = param_5[8];
    uVar5 = param_5[5];
    uVar8 = param_5[3];
    goto LAB_2114037f;
  }
  if (param_5[2] != 0) {
    uVar8 = param_5[3];
    uVar5 = param_5[5];
    goto LAB_2114036d;
  }
  do {
    uVar5 = *puVar10;
    iVar3 = *param_5;
    *puVar11 = (short)uVar5;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
    param_5[2] = iVar3 + -4;
    uVar8 = uVar5 >> 8 & 0xffff;
    do {
      if ((uint *)param_5[7] <= puVar10) goto LAB_211403da;
LAB_2114036d:
      uVar7 = *puVar10;
      puVar10 = puVar10 + 1;
      *(undefined1 *)(param_5 + 1) = 8;
      uVar8 = CONCAT31((int3)(uVar8 >> 8),(char)uVar7 << 4);
      param_5[2] = param_5[2] + -4;
LAB_2114037f:
      do {
        if ((undefined2 *)param_5[6] <= puVar11) {
          param_5[8] = uVar7;
          goto LAB_211403e6;
        }
        uVar9 = uVar8 >> 4;
        uVar8 = (uint)CONCAT11((&DAT_21154ba0)[uVar9],(char)uVar7);
        sVar2 = *(short *)(&DAT_21154080 + uVar9 * 2);
        uVar6 = (undefined2)(uVar5 >> 0x10);
        sVar4 = (short)uVar5;
        if ((uVar7 & 8) == 0) {
          if ((short)(sVar2 + sVar4) < sVar4) {
            uVar5 = CONCAT22(uVar6,0x7fff);
          }
          else {
LAB_211403b5:
            uVar5 = CONCAT22(uVar6,sVar2 + sVar4);
          }
        }
        else {
          if ((short)(sVar2 + sVar4) <= sVar4) goto LAB_211403b5;
          uVar5 = CONCAT22(uVar6,0x8000);
        }
        uVar7 = uVar7 >> 4;
        *puVar11 = (short)uVar5;
        puVar11 = puVar11 + 1;
        piVar1 = param_5 + 1;
        *(char *)piVar1 = (char)*piVar1 + -1;
      } while ((char)*piVar1 != '\0');
      if ((undefined2 *)param_5[6] <= puVar11) {
LAB_211403e6:
        param_5[5] = uVar5;
        param_5[3] = uVar8;
        goto LAB_211403ec;
      }
    } while (param_5[2] != 0);
  } while (puVar10 < (uint *)param_5[7]);
LAB_211403da:
  *(undefined1 *)(param_5 + 1) = 0;
  param_5[3] = uVar8;
LAB_211403ec:
  *param_1 = (int)puVar11;
  *param_2 = (int)puVar10;
  return;
}



/* ===== 2114041e  FUN_2114041e  size=407 ===== */

void __cdecl FUN_2114041e(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  short sVar5;
  uint uVar4;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint3 uVar10;
  uint uVar9;
  uint uVar11;
  uint *puVar12;
  short sVar13;
  uint *puVar14;
  
  puVar14 = (uint *)*param_1;
  puVar12 = (uint *)*param_2;
  param_5[6] = (int)puVar14 + param_3;
  param_5[7] = (int)puVar12 + param_4;
  if ((char)param_5[1] != '\0') {
    uVar6 = param_5[8];
    param_5[4] = (int)puVar12;
    uVar11 = param_5[9];
    uVar3 = param_5[5];
    uVar9 = param_5[3];
    goto LAB_211404a4;
  }
  if (param_5[2] != 0) {
    iVar8 = param_5[3] << 4;
    uVar3 = param_5[5];
    goto LAB_21140481;
  }
  do {
    uVar6 = *puVar12;
    uVar11 = puVar12[1];
    param_5[2] = *param_5 + -8;
    uVar3 = uVar6 & 0xffff | uVar11 << 0x10;
    puVar12 = puVar12 + 2;
    iVar8 = CONCAT22((short)(uVar11 >> 0x10),(short)(uVar6 >> 0x10)) << 8;
    *puVar14 = uVar3;
    puVar14 = puVar14 + 1;
    do {
      if ((uint *)param_5[7] <= puVar12) goto LAB_21140559;
LAB_21140481:
      uVar6 = *puVar12;
      uVar10 = (uint3)((uint)iVar8 >> 8);
      param_5[4] = (int)(puVar12 + 2);
      uVar11 = puVar12[1];
      param_5[2] = param_5[2] + -8;
      *(undefined1 *)(param_5 + 1) = 8;
      uVar9 = (CONCAT31(uVar10,(char)uVar6 << 4) & 0xffff) >> 4 |
              CONCAT31(uVar10 >> 0x10,(char)uVar11 << 4) << 0xc;
LAB_211404a4:
      do {
        if ((uint *)param_5[6] <= puVar14) {
          param_5[8] = uVar6;
          param_5[9] = uVar11;
          puVar12 = (uint *)param_5[4];
          goto LAB_2114056b;
        }
        uVar7 = CONCAT11((&DAT_21154ba0)[uVar9 & 0xfff],(char)uVar6);
        sVar13 = *(short *)(&DAT_21154080 + (uVar9 & 0xfff) * 2);
        sVar5 = (short)(uVar3 >> 0x10);
        sVar2 = (short)uVar3;
        if ((uVar6 & 8) == 0) {
          if ((short)(sVar13 + sVar2) < sVar2) {
            sVar13 = 0x7fff;
          }
          else {
LAB_211404e3:
            sVar13 = sVar13 + sVar2;
          }
        }
        else {
          if ((short)(sVar13 + sVar2) <= sVar2) goto LAB_211404e3;
          sVar13 = -0x8000;
        }
        uVar3 = uVar9 >> 0x10 & 0xfff;
        sVar2 = *(short *)(&DAT_21154080 + uVar3 * 2);
        if ((uVar11 & 8) == 0) {
          if ((short)(sVar2 + sVar5) < sVar5) {
            uVar4 = CONCAT22(sVar13,0x7fff);
          }
          else {
LAB_2114051e:
            uVar4 = CONCAT22(sVar13,sVar2 + sVar5);
          }
        }
        else {
          if ((short)(sVar2 + sVar5) <= sVar5) goto LAB_2114051e;
          uVar4 = CONCAT22(sVar13,0x8000);
        }
        uVar9 = (uint)(uVar7 >> 4) |
                CONCAT22(uVar7,CONCAT11((&DAT_21154ba0)[uVar3],(char)uVar11)) << 0xc;
        uVar3 = uVar4 >> 0x10 | uVar4 << 0x10;
        uVar6 = uVar6 >> 4;
        *puVar14 = uVar3;
        uVar11 = uVar11 >> 4;
        puVar14 = puVar14 + 1;
        piVar1 = param_5 + 1;
        *(char *)piVar1 = (char)*piVar1 + -1;
      } while ((char)*piVar1 != '\0');
      puVar12 = (uint *)param_5[4];
      if ((uint *)param_5[6] <= puVar14) {
LAB_2114056b:
        param_5[5] = uVar3;
        param_5[3] = uVar9;
        goto LAB_21140571;
      }
      iVar8 = uVar9 << 4;
    } while (param_5[2] != 0);
  } while (puVar12 < (uint *)param_5[7]);
LAB_21140559:
  *(undefined1 *)(param_5 + 1) = 0;
  param_5[3] = iVar8;
LAB_21140571:
  *param_1 = (int)puVar14;
  *param_2 = (int)puVar12;
  return;
}



/* ===== 211405b5  FUN_211405b5  size=273 ===== */

void __cdecl FUN_211405b5(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar6;
  uint uVar5;
  uint uVar7;
  char cVar10;
  uint uVar8;
  uint uVar9;
  uint *puVar11;
  char *pcVar12;
  
  pcVar12 = (char *)*param_1;
  puVar11 = (uint *)*param_2;
  param_5[6] = (int)(pcVar12 + param_3);
  param_5[7] = (int)puVar11 + param_4;
  if ((char)param_5[1] != '\0') {
    uVar7 = param_5[8];
    uVar5 = param_5[5];
    uVar8 = param_5[3];
    goto LAB_21140624;
  }
  if (param_5[2] != 0) {
    uVar8 = param_5[3];
    uVar5 = param_5[5];
    goto LAB_21140612;
  }
  do {
    uVar5 = *puVar11;
    iVar3 = *param_5;
    cVar10 = (char)(uVar5 >> 8) + -0x80;
    puVar11 = puVar11 + 1;
    *pcVar12 = cVar10;
    pcVar12 = pcVar12 + 1;
    param_5[2] = iVar3 + -4;
    uVar8 = CONCAT21((short)(uVar5 >> 0x10),cVar10) & 0xffff;
    do {
      if ((uint *)param_5[7] <= puVar11) goto LAB_21140682;
LAB_21140612:
      uVar7 = *puVar11;
      puVar11 = puVar11 + 1;
      *(undefined1 *)(param_5 + 1) = 8;
      uVar8 = CONCAT31((int3)(uVar8 >> 8),(char)uVar7 << 4);
      param_5[2] = param_5[2] + -4;
LAB_21140624:
      do {
        if ((char *)param_5[6] <= pcVar12) {
          param_5[8] = uVar7;
          goto LAB_2114068e;
        }
        uVar9 = uVar8 >> 4;
        uVar8 = (uint)CONCAT11((&DAT_21154ba0)[uVar9],(char)uVar7);
        sVar2 = *(short *)(&DAT_21154080 + uVar9 * 2);
        uVar6 = (undefined2)(uVar5 >> 0x10);
        sVar4 = (short)uVar5;
        if ((uVar7 & 8) == 0) {
          if ((short)(sVar2 + sVar4) < sVar4) {
            uVar5 = CONCAT22(uVar6,0x7fff);
          }
          else {
LAB_2114065a:
            uVar5 = CONCAT22(uVar6,sVar2 + sVar4);
          }
        }
        else {
          if ((short)(sVar2 + sVar4) <= sVar4) goto LAB_2114065a;
          uVar5 = CONCAT22(uVar6,0x8000);
        }
        uVar7 = uVar7 >> 4;
        *pcVar12 = (char)(uVar5 >> 8) + -0x80;
        pcVar12 = pcVar12 + 1;
        piVar1 = param_5 + 1;
        *(char *)piVar1 = (char)*piVar1 + -1;
      } while ((char)*piVar1 != '\0');
      if ((char *)param_5[6] <= pcVar12) {
LAB_2114068e:
        param_5[5] = uVar5;
        param_5[3] = uVar8;
        goto LAB_21140694;
      }
    } while (param_5[2] != 0);
  } while (puVar11 < (uint *)param_5[7]);
LAB_21140682:
  *(undefined1 *)(param_5 + 1) = 0;
  param_5[3] = uVar8;
LAB_21140694:
  *param_1 = (int)pcVar12;
  *param_2 = (int)puVar11;
  return;
}



