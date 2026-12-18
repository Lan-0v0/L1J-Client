/* ===== 100402f0  FUN_100402f0  size=184 ===== */

undefined4 __cdecl FUN_100402f0(undefined *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  undefined4 local_11c [19];
  undefined4 *local_d0;
  byte local_b9;
  char acStack_b0 [20];
  uint ***local_9c [18];
  char acStack_54 [56];
  int local_1c;
  
  FUN_1003f890(unaff_retaddr,&param_1);
  uVar4 = extraout_ECX;
  puVar1 = local_d0;
  while( true ) {
    do {
      do {
        local_d0 = puVar1;
        uVar3 = FUN_1003f230(uVar4,(int *)local_9c);
        if (((0x21U >> (uVar3 & 0x1f) & 1) == 0) ||
           (iVar2 = (*(code *)param_1)(local_11c,param_2), iVar2 != 0)) {
          return 3;
        }
        if (uVar3 == 5) {
          return 5;
        }
        FUN_1003de90(extraout_ECX_00,local_9c);
        uVar4 = extraout_ECX_01;
        puVar1 = (undefined4 *)0x0;
      } while (acStack_54[local_1c] == '\a');
      if (0x11 < local_1c) goto LAB_10049419;
    } while (((local_b9 & 0x40) != 0) &&
            (puVar1 = (undefined4 *)local_11c[local_1c], acStack_b0[local_1c] != '\0'));
    if ((&DAT_1005f0a0)[local_1c] != '\x04') break;
    puVar1 = *(undefined4 **)local_11c[local_1c];
  }
LAB_10049419:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 10040420  FUN_10040420  size=193 ===== */

void __fastcall FUN_10040420(int param_1,undefined *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_EAX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  while( true ) {
    iVar5 = param_3 * 2 + 1;
    if (param_4 <= iVar5) {
      return;
    }
    iVar1 = param_3 * 2 + 2;
    puVar2 = (undefined4 *)(param_1 + iVar5 * 4);
    puVar6 = puVar2;
    iVar7 = iVar5;
    if (iVar1 < param_4) {
      puVar6 = (undefined4 *)(param_1 + 4 + iVar5 * 4);
      iVar4 = (*(code *)param_2)(in_EAX,*puVar2,*puVar6);
      iVar7 = iVar1;
      if (-1 < iVar4) {
        puVar6 = puVar2;
        iVar7 = iVar5;
      }
    }
    puVar2 = (undefined4 *)(param_1 + param_3 * 4);
    iVar5 = (*(code *)param_2)(in_EAX,*puVar2,*puVar6);
    if (-1 < iVar5) break;
    uVar3 = *puVar2;
    *puVar2 = *puVar6;
    *puVar6 = uVar3;
    param_3 = iVar7;
  }
  return;
}



/* ===== 10040510  FUN_10040510  size=327 ===== */

uint * __fastcall FUN_10040510(uint *param_1,uint *param_2,undefined4 *param_3)

{
  byte in_AL;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  
  if (in_AL == 0x50) {
    puVar1 = (undefined4 *)((int)param_1 + 3U & 0xfffffffc);
    puVar2 = (undefined4 *)*puVar1;
    puVar4 = puVar1 + 1;
    goto LAB_1004055d;
  }
  puVar4 = param_1;
  switch(in_AL & 0xf) {
  case 0:
  case 3:
  case 0xb:
    uVar3 = *param_1;
    puVar4 = param_1 + 1;
    break;
  case 1:
    uVar3 = 0;
    bVar7 = 0;
    do {
      uVar5 = *puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      uVar3 = uVar3 | ((byte)uVar5 & 0x7f) << (bVar7 & 0x1f);
      bVar7 = bVar7 + 7;
    } while ((char)(byte)uVar5 < '\0');
    break;
  case 2:
    uVar3 = (uint)(ushort)*param_1;
    puVar4 = (uint *)((int)param_1 + 2);
    break;
  case 4:
  case 0xc:
    uVar3 = *param_1;
    puVar4 = param_1 + 2;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    uVar3 = 0;
    uVar5 = 0;
    do {
      bVar7 = (byte)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      uVar6 = uVar5 + 7;
      uVar3 = uVar3 | (bVar7 & 0x7f) << ((byte)uVar5 & 0x1f);
      uVar5 = uVar6;
    } while ((char)bVar7 < '\0');
    if ((0x1f < uVar6) || ((bVar7 & 0x40) == 0)) break;
    uVar3 = uVar3 | -1 << ((byte)uVar6 & 0x1f);
    goto LAB_10040549;
  case 10:
    uVar3 = (uint)(short)*param_1;
    puVar4 = (uint *)((int)param_1 + 2);
  }
  puVar2 = (undefined4 *)0x0;
  if (uVar3 != 0) {
LAB_10040549:
    if ((in_AL & 0x70) != 0x10) {
      param_1 = param_2;
    }
    puVar2 = (undefined4 *)(uVar3 + (int)param_1);
    if ((char)in_AL < '\0') {
      puVar2 = (undefined4 *)*puVar2;
    }
  }
LAB_1004055d:
  *param_3 = puVar2;
  return puVar4;
}



/* ===== 100406a0  FUN_100406a0  size=652 ===== */

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_100406a0(int param_1,undefined *param_2,int param_3)

{
  void *_Dst;
  void *pvVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 in_EAX;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_638;
  void *local_634;
  void *local_62c;
  uint auStack_614 [129];
  int local_410 [256];
  
  uVar2 = *(uint *)(param_1 + 4);
  _Dst = (void *)(param_1 + 8);
  memset(local_410,0,0x400);
  local_634 = _Dst;
  if (uVar2 != 0) {
    local_634 = (void *)(param_3 + 8);
    local_638 = 0;
    local_62c = _Dst;
    while( true ) {
      pvVar4 = local_634;
      uVar11 = 0;
      iVar12 = 0;
      uVar9 = 0;
      do {
        uVar10 = uVar2 - uVar9;
        if (0x80 < uVar10) {
          uVar10 = 0x80;
        }
        (*(code *)param_2)(in_EAX,auStack_614 + 1,(void *)((int)local_62c + uVar9 * 4),uVar10);
        auStack_614[0] = uVar11;
        if (uVar2 != uVar9) {
          puVar5 = auStack_614;
          do {
            uVar8 = puVar5[1];
            local_410[uVar8 >> ((byte)local_638 & 0x1f) & 0xff] =
                 local_410[uVar8 >> ((byte)local_638 & 0x1f) & 0xff] + 1;
            iVar12 = iVar12 + (uint)(uVar8 < uVar11);
            puVar5 = puVar5 + 1;
            uVar11 = uVar8;
          } while (auStack_614 + uVar10 != puVar5);
        }
        uVar11 = auStack_614[uVar10];
        uVar9 = uVar9 + uVar10;
      } while (uVar9 < uVar2);
      if (iVar12 == 0) break;
      piVar6 = local_410;
      iVar12 = 0;
      do {
        piVar7 = piVar6 + 1;
        iVar3 = *piVar6;
        *piVar6 = iVar12;
        piVar6 = piVar7;
        iVar12 = iVar12 + iVar3;
      } while ((int *)&stack0xfffffff0 != piVar7);
      uVar11 = 0;
      do {
        pvVar1 = (void *)((int)local_62c + uVar11 * 4);
        uVar9 = uVar2 - uVar11;
        if (0x80 < uVar9) {
          uVar9 = 0x80;
        }
        (*(code *)param_2)(in_EAX,auStack_614,pvVar1,uVar9);
        if (uVar2 != uVar11) {
          uVar10 = 0;
          do {
            uVar8 = auStack_614[uVar10] >> ((byte)local_638 & 0x1f) & 0xff;
            iVar3 = local_410[uVar8];
            local_410[uVar8] = iVar3 + 1;
            iVar12 = uVar10 * 4;
            uVar10 = uVar10 + 1;
            *(undefined4 *)((int)local_634 + iVar3 * 4) = *(undefined4 *)((int)pvVar1 + iVar12);
          } while (uVar9 != uVar10);
        }
        uVar11 = uVar11 + uVar9;
      } while (uVar11 < uVar2);
      local_638 = local_638 + 8;
      if (local_638 == 0x20) goto LAB_1004090c;
      memset(local_410,0,0x400);
      local_634 = local_62c;
      local_62c = pvVar4;
    }
    local_634 = local_62c;
  }
LAB_1004090c:
  if (_Dst != local_634) {
    memcpy(_Dst,local_634,uVar2 << 2);
  }
  return;
}



/* ===== 10040a60  FUN_10040a60  size=236 ===== */

char FUN_10040a60(void)

{
  uint uVar1;
  int in_EAX;
  size_t sVar2;
  uint *puVar3;
  uint *puVar5;
  char cVar6;
  char *pcVar7;
  undefined4 local_c;
  uint *puVar4;
  
  sVar2 = strlen((char *)(in_EAX + 9));
  puVar5 = (uint *)(in_EAX + 10 + sVar2);
  if (3 < *(byte *)(in_EAX + 8)) {
    if (((char)*puVar5 != '\x04') || (*(char *)((int)puVar5 + 1) != '\0')) {
      return -1;
    }
    puVar5 = (uint *)((int)puVar5 + 2);
  }
  if (*(char *)(in_EAX + 9) != 'z') {
    return '\0';
  }
  do {
    uVar1 = *puVar5;
    puVar4 = (uint *)((int)puVar5 + 1);
    puVar5 = (uint *)((int)puVar5 + 1);
  } while ((char)uVar1 < '\0');
  do {
    puVar5 = puVar4;
    puVar4 = (uint *)((int)puVar5 + 1);
  } while ((char)*puVar5 < '\0');
  if (*(byte *)(in_EAX + 8) == 1) {
    puVar3 = (uint *)((int)puVar5 + 3);
    if (-1 < *(char *)((int)puVar5 + 2)) goto LAB_10040ad9;
  }
  else {
    do {
      puVar3 = (uint *)((int)puVar4 + 1);
      uVar1 = *puVar4;
      puVar4 = puVar3;
    } while ((char)uVar1 < '\0');
  }
  do {
    puVar5 = (uint *)((int)puVar3 + 1);
    uVar1 = *puVar3;
    puVar3 = puVar5;
  } while ((char)uVar1 < '\0');
LAB_10040ad9:
  pcVar7 = (char *)(in_EAX + 10);
  cVar6 = *(char *)(in_EAX + 10);
  while (cVar6 != 'R') {
    while (cVar6 != 'P') {
      if ((cVar6 != 'L') && (cVar6 != 'B')) {
        return '\0';
      }
      cVar6 = pcVar7[1];
      pcVar7 = pcVar7 + 1;
      puVar3 = (uint *)((int)puVar3 + 1);
      if (cVar6 == 'R') goto LAB_10040b2c;
    }
    pcVar7 = pcVar7 + 1;
    puVar3 = FUN_10040510((uint *)((int)puVar3 + 1),(uint *)0x0,&local_c);
    cVar6 = *pcVar7;
  }
LAB_10040b2c:
  return (char)*puVar3;
}



/* ===== 10040c30  FUN_10040c30  size=476 ===== */

int __fastcall FUN_10040c30(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  byte bVar2;
  uint *in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte local_21;
  int local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  
  if (*param_2 == 0) {
    return 0;
  }
  uVar4 = 0;
  local_1c = (uint *)0x0;
  local_18 = 0;
  local_20 = 0;
  do {
    while (param_2[1] == 0) {
LAB_10040d24:
      param_2 = (int *)((int)param_2 + *param_2 + 4);
      if (*param_2 == 0) {
        return local_18;
      }
    }
    iVar5 = (int)param_2 + (4 - param_2[1]);
    if (iVar5 != local_20) {
      local_21 = FUN_10040a60();
      uVar4 = CONCAT31(extraout_var,local_21);
      if (uVar4 == 0xff) {
        return -1;
      }
      bVar2 = local_21 & 0x70;
      if (bVar2 == 0x20) {
        local_1c = (uint *)in_EAX[1];
      }
      else {
        if (0x20 < bVar2) {
          if (bVar2 == 0x30) {
            local_1c = (uint *)in_EAX[2];
            goto LAB_10040cb0;
          }
          if (bVar2 != 0x50) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        local_1c = (uint *)0x0;
      }
LAB_10040cb0:
      uVar1 = (ushort)in_EAX[4];
      if ((~uVar1 & 0x7f8) == 0) {
        *(ushort *)(in_EAX + 4) = uVar1 & 0xf807 | (ushort)local_21 << 3;
      }
      else if (uVar4 != (byte)(uVar1 >> 3)) {
        *(byte *)(in_EAX + 4) = (byte)in_EAX[4] | 4;
      }
      FUN_10040510((uint *)(param_2 + 2),local_1c,&local_14);
      local_20 = iVar5;
LAB_10040cee:
      local_21 = local_21 & 7;
      if (local_21 == 2) {
        uVar3 = 0xffff;
      }
      else {
        if (local_21 < 3) {
          if (local_21 != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        else if (1 < (byte)(local_21 - 3)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar3 = 0xffffffff;
      }
      if (((local_14 & uVar3) != 0) && (local_18 = local_18 + 1, local_14 < *in_EAX)) {
        *in_EAX = local_14;
      }
      goto LAB_10040d24;
    }
    local_21 = (byte)uVar4;
    FUN_10040510((uint *)(param_2 + 2),local_1c,&local_14);
    if (local_21 != 0xff) goto LAB_10040cee;
    param_2 = (int *)((int)param_2 + *param_2 + 4);
    if (*param_2 == 0) {
      return local_18;
    }
  } while( true );
}



/* ===== 100410b0  FUN_100410b0  size=627 ===== */

void __fastcall FUN_100410b0(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_20;
  uint *local_1c;
  uint local_14;
  
  bVar1 = (byte)(*(ushort *)(in_EAX + 0x10) >> 3);
  if (bVar1 != 0xff) {
    bVar2 = bVar1 & 0x70;
    if (bVar2 == 0x20) {
      local_1c = *(uint **)(in_EAX + 4);
      goto LAB_10041104;
    }
    if (0x20 < bVar2) {
      if (bVar2 == 0x30) {
        local_1c = *(uint **)(in_EAX + 8);
        goto LAB_10041104;
      }
      if (bVar2 != 0x50) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  local_1c = (uint *)0x0;
LAB_10041104:
  if (*param_1 == 0) {
    return;
  }
  uVar4 = (uint)bVar1;
  local_20 = 0;
  do {
    while (param_1[1] == 0) {
LAB_100411c9:
      param_1 = (int *)((int)param_1 + *param_1 + 4);
      if (*param_1 == 0) {
        return;
      }
    }
    if (((*(byte *)(in_EAX + 0x10) & 4) != 0) &&
       (iVar5 = (int)param_1 + (4 - param_1[1]), iVar5 != local_20)) {
      bVar1 = FUN_10040a60();
      uVar4 = CONCAT31(extraout_var,bVar1);
      local_20 = iVar5;
      if (uVar4 == 0xff) {
        FUN_10040510((uint *)(param_1 + 2),(uint *)0x0,&local_14);
        local_1c = (uint *)0x0;
      }
      else {
        bVar2 = bVar1 & 0x70;
        if (bVar2 == 0x20) {
          local_1c = *(uint **)(in_EAX + 4);
LAB_1004116f:
          FUN_10040510((uint *)(param_1 + 2),local_1c,&local_14);
        }
        else {
          if (bVar2 < 0x21) {
            local_1c = (uint *)0x0;
            if (uVar4 == 0) goto LAB_100411ee;
          }
          else {
            if (bVar2 == 0x30) {
              local_1c = *(uint **)(in_EAX + 8);
              goto LAB_1004116f;
            }
            if (bVar2 != 0x50) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          FUN_10040510((uint *)(param_1 + 2),(uint *)0x0,&local_14);
          local_1c = (uint *)0x0;
        }
        bVar1 = bVar1 & 7;
        if (bVar1 == 2) goto LAB_10041276;
LAB_1004119f:
        if (bVar1 < 2) {
          if (bVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        else if (1 < (byte)(bVar1 - 3)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar3 = 0xffffffff;
LAB_100411b2:
        if ((local_14 & uVar3) != 0) {
LAB_100411b8:
          if (param_2 != 0) {
            iVar5 = *(int *)(param_2 + 4);
            *(int *)(param_2 + 4) = iVar5 + 1;
            *(int **)(param_2 + 8 + iVar5 * 4) = param_1;
          }
        }
      }
      goto LAB_100411c9;
    }
    if (uVar4 != 0) {
      FUN_10040510((uint *)(param_1 + 2),local_1c,&local_14);
      if ((byte)uVar4 == 0xff) goto LAB_100411c9;
      bVar1 = (byte)uVar4 & 7;
      if (bVar1 != 2) goto LAB_1004119f;
LAB_10041276:
      uVar3 = 0xffff;
      goto LAB_100411b2;
    }
LAB_100411ee:
    uVar4 = 0;
    if (param_1[2] != 0) goto LAB_100411b8;
    param_1 = (int *)((int)param_1 + *param_1 + 4);
    if (*param_1 == 0) {
      return;
    }
  } while( true );
}



/* ===== 10041350  FUN_10041350  size=755 ===== */

int * __fastcall FUN_10041350(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int in_EAX;
  undefined3 extraout_var;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  
  bVar4 = (byte)(*(ushort *)(in_EAX + 0x10) >> 3);
  if (bVar4 != 0xff) {
    bVar6 = bVar4 & 0x70;
    if (bVar6 == 0x20) {
      local_1c = *(uint **)(in_EAX + 4);
      goto LAB_1004139e;
    }
    if (0x20 < bVar6) {
      if (bVar6 == 0x30) {
        local_1c = *(uint **)(in_EAX + 8);
        goto LAB_1004139e;
      }
      if (bVar6 != 0x50) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  local_1c = (uint *)0x0;
LAB_1004139e:
  iVar1 = *param_2;
  local_20 = 0;
  uVar8 = (uint)bVar4;
  iVar2 = local_20;
  do {
    while( true ) {
      if (iVar1 == 0) {
        return (int *)0x0;
      }
      local_20 = iVar2;
      if (param_2[1] != 0) break;
LAB_10041480:
      param_2 = (int *)((int)param_2 + iVar1 + 4);
      iVar1 = *param_2;
      iVar2 = local_20;
    }
    if (((*(byte *)(in_EAX + 0x10) & 4) != 0) &&
       (local_20 = (int)param_2 + (4 - param_2[1]), local_20 != iVar2)) {
      bVar4 = FUN_10040a60();
      uVar8 = CONCAT31(extraout_var,bVar4);
      if (uVar8 == 0xff) {
        puVar5 = FUN_10040510((uint *)(param_2 + 2),(uint *)0x0,&local_18);
        FUN_10040510(puVar5,(uint *)0x0,&local_14);
        local_1c = (uint *)0x0;
      }
      else {
        bVar6 = bVar4 & 0x70;
        if (bVar6 == 0x20) {
          local_1c = *(uint **)(in_EAX + 4);
LAB_1004140b:
          puVar5 = FUN_10040510((uint *)(param_2 + 2),local_1c,&local_18);
          FUN_10040510(puVar5,(uint *)0x0,&local_14);
        }
        else if (bVar6 < 0x21) {
          local_1c = (uint *)0x0;
          if (uVar8 == 0) goto LAB_100414a3;
          puVar5 = FUN_10040510((uint *)(param_2 + 2),(uint *)0x0,&local_18);
          FUN_10040510(puVar5,(uint *)0x0,&local_14);
        }
        else {
          if (bVar6 == 0x30) {
            local_1c = *(uint **)(in_EAX + 8);
            goto LAB_1004140b;
          }
          if (bVar6 != 0x50) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar5 = FUN_10040510((uint *)(param_2 + 2),(uint *)0x0,&local_18);
          FUN_10040510(puVar5,(uint *)0x0,&local_14);
          local_1c = (uint *)0x0;
        }
        bVar4 = bVar4 & 7;
        bVar9 = bVar4 == 2;
        bVar3 = false;
joined_r0x10041448:
        if (bVar9) {
          uVar7 = 0xffff;
        }
        else {
          if (bVar4 < 2 || bVar3) {
            if (bVar4 != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else if (1 < (byte)(bVar4 - 3)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar7 = 0xffffffff;
        }
        if (((local_18 & uVar7) != 0) && (param_1 - local_18 < local_14)) {
          return param_2;
        }
      }
      goto LAB_10041480;
    }
    local_20 = iVar2;
    if (uVar8 != 0) {
      puVar5 = FUN_10040510((uint *)(param_2 + 2),local_1c,&local_18);
      FUN_10040510(puVar5,(uint *)0x0,&local_14);
      if ((byte)uVar8 != 0xff) {
        bVar4 = (byte)uVar8 & 7;
        bVar9 = bVar4 == 2;
        bVar3 = bVar9;
        goto joined_r0x10041448;
      }
      goto LAB_10041480;
    }
LAB_100414a3:
    if (param_2[2] != 0) {
      uVar8 = 0;
      if ((uint)(param_1 - param_2[2]) < (uint)param_2[3]) {
        return param_2;
      }
      goto LAB_10041480;
    }
    param_2 = (int *)((int)param_2 + iVar1 + 4);
    uVar8 = 0;
    iVar1 = *param_2;
    iVar2 = local_20;
  } while( true );
}



/* ===== 10041680  FUN_10041680  size=1384 ===== */

int * __fastcall FUN_10041680(undefined4 param_1,uint param_2)

{
  size_t _Size;
  uint *in_EAX;
  uint uVar1;
  int iVar2;
  undefined3 extraout_var;
  void *_Memory;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 extraout_ECX;
  byte bVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint *local_28;
  uint *local_24;
  uint local_18;
  int local_14;
  
  bVar6 = (byte)in_EAX[4];
  if ((bVar6 & 1) == 0) {
    uVar9 = in_EAX[4] >> 0xb;
    if (uVar9 != 0) goto LAB_100418da;
    piVar4 = (int *)in_EAX[3];
    if ((bVar6 & 2) == 0) {
      uVar9 = FUN_10040c30(param_1,piVar4);
      if (uVar9 != 0xffffffff) goto LAB_100418b4;
LAB_1004176c:
      in_EAX[4] = 0x7f8;
      in_EAX[3] = (uint)&DAT_100507f8;
    }
    else {
      piVar3 = (int *)*piVar4;
      uVar9 = 0;
      if (piVar3 != (int *)0x0) {
        do {
          iVar2 = FUN_10040c30(param_1,piVar3);
          if (iVar2 == -1) goto LAB_1004176c;
          piVar3 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          uVar9 = uVar9 + iVar2;
          param_1 = extraout_ECX;
        } while (piVar3 != (int *)0x0);
LAB_100418b4:
        uVar11 = in_EAX[4];
        in_EAX[4] = uVar11 & 0x7ff | uVar9 << 0xb;
        if (uVar9 < 0x200000) {
          if (uVar9 == 0) goto LAB_1004199c;
        }
        else {
          in_EAX[4] = uVar11 & 0x7ff;
        }
LAB_100418da:
        _Size = uVar9 * 4 + 8;
        puVar5 = malloc(_Size);
        if (puVar5 != (uint *)0x0) {
          puVar5[1] = 0;
          _Memory = malloc(_Size);
          if (_Memory != (void *)0x0) {
            *(undefined4 *)((int)_Memory + 4) = 0;
          }
          uVar11 = in_EAX[4];
          piVar4 = (int *)in_EAX[3];
          if ((uVar11 & 2) == 0) {
            FUN_100410b0(piVar4,(int)puVar5);
          }
          else {
            piVar3 = (int *)*piVar4;
            if (piVar3 == (int *)0x0) goto code_r0x10049450;
            do {
              piVar4 = piVar4 + 1;
              FUN_100410b0(piVar3,(int)puVar5);
              piVar3 = (int *)*piVar4;
            } while (piVar3 != (int *)0x0);
          }
          uVar1 = puVar5[1];
          if (uVar1 != uVar9) {
code_r0x10049450:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (_Memory == (void *)0x0) {
            puVar10 = &LAB_10040fa0;
            if (((uVar11 & 4) == 0) && (puVar10 = &LAB_100403c0, (in_EAX[4] & 0x7f8) != 0)) {
              puVar10 = &LAB_10040f00;
            }
            uVar9 = uVar1 >> 1;
            if (uVar9 != 0) {
              do {
                uVar9 = uVar9 - 1;
                FUN_10040420((int)(puVar5 + 2),puVar10,uVar9,uVar1);
              } while (uVar9 != 0);
              iVar2 = uVar1 - 1;
              if (0 < iVar2) {
                do {
                  uVar9 = puVar5[2];
                  puVar5[2] = puVar5[iVar2 + 2];
                  puVar5[iVar2 + 2] = uVar9;
                  FUN_10040420((int)(puVar5 + 2),puVar10,0,iVar2);
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
            }
          }
          else {
            puVar7 = &LAB_10040b70;
            if (((uVar11 & 4) == 0) && (puVar7 = &LAB_10040e40, (in_EAX[4] & 0x7f8) == 0)) {
              puVar7 = &LAB_100403e0;
            }
            FUN_100406a0((int)puVar5,puVar7,(int)_Memory);
            free(_Memory);
          }
          uVar9 = in_EAX[3];
          *(byte *)(in_EAX + 4) = (byte)in_EAX[4] | 1;
          in_EAX[3] = (uint)puVar5;
          *puVar5 = uVar9;
        }
      }
    }
LAB_1004199c:
    if (param_2 < *in_EAX) {
      return (int *)0x0;
    }
    bVar6 = (byte)in_EAX[4];
    if ((bVar6 & 1) == 0) {
      piVar4 = (int *)in_EAX[3];
      if ((bVar6 & 2) == 0) {
        piVar4 = FUN_10041350(param_2,piVar4);
        return piVar4;
      }
      piVar3 = (int *)*piVar4;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      do {
        piVar3 = FUN_10041350(param_2,piVar3);
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
        piVar3 = (int *)piVar4[1];
        piVar4 = piVar4 + 1;
      } while (piVar3 != (int *)0x0);
      return (int *)0x0;
    }
  }
  if ((bVar6 & 4) != 0) {
    uVar9 = in_EAX[3];
    local_28 = (uint *)0x0;
    uVar11 = *(uint *)(uVar9 + 4);
    if (uVar11 == 0) {
      return (int *)0x0;
    }
    do {
      uVar1 = (int)local_28 + uVar11 >> 1;
      piVar4 = *(int **)(uVar9 + 8 + uVar1 * 4);
      bVar6 = FUN_10040a60();
      if (CONCAT31(extraout_var,bVar6) == 0xff) {
LAB_10041a20:
        local_24 = (uint *)0x0;
      }
      else {
        bVar6 = bVar6 & 0x70;
        if (bVar6 != 0x20) {
          if (0x20 < bVar6) {
            if (bVar6 == 0x30) {
              local_24 = (uint *)in_EAX[2];
              goto LAB_1004185a;
            }
            if (bVar6 != 0x50) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          goto LAB_10041a20;
        }
        local_24 = (uint *)in_EAX[1];
      }
LAB_1004185a:
      puVar5 = FUN_10040510((uint *)(piVar4 + 2),local_24,&local_18);
      FUN_10040510(puVar5,(uint *)0x0,&local_14);
      if (local_18 <= param_2) {
        if (param_2 < local_18 + local_14) {
          return piVar4;
        }
        local_28 = (uint *)(uVar1 + 1);
        uVar1 = uVar11;
      }
      uVar11 = uVar1;
      if (uVar1 <= local_28) {
        return (int *)0x0;
      }
    } while( true );
  }
  if (((ushort)in_EAX[4] & 0x7f8) == 0) {
    uVar9 = *(uint *)(in_EAX[3] + 4);
    if (uVar9 == 0) {
      return (int *)0x0;
    }
    uVar11 = 0;
    do {
      while( true ) {
        uVar1 = uVar11 + uVar9 >> 1;
        piVar4 = *(int **)(in_EAX[3] + 8 + uVar1 * 4);
        if ((uint)piVar4[2] <= param_2) break;
        uVar9 = uVar1;
        if (uVar1 <= uVar11) {
          return (int *)0x0;
        }
      }
      if (param_2 < (uint)(piVar4[2] + piVar4[3])) {
        return piVar4;
      }
      uVar11 = uVar1 + 1;
    } while (uVar11 < uVar9);
    return (int *)0x0;
  }
  bVar6 = (byte)((ushort)in_EAX[4] >> 3);
  if (bVar6 != 0xff) {
    bVar6 = bVar6 & 0x70;
    if (bVar6 == 0x20) {
      local_28 = (uint *)in_EAX[1];
      goto LAB_10041aac;
    }
    if (0x20 < bVar6) {
      if (bVar6 == 0x30) {
        local_28 = (uint *)in_EAX[2];
        goto LAB_10041aac;
      }
      if (bVar6 != 0x50) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  local_28 = (uint *)0x0;
LAB_10041aac:
  uVar9 = in_EAX[3];
  uVar11 = *(uint *)(uVar9 + 4);
  if (uVar11 != 0) {
    uVar1 = 0;
    do {
      uVar8 = uVar1 + uVar11 >> 1;
      piVar4 = *(int **)(uVar9 + 8 + uVar8 * 4);
      puVar5 = FUN_10040510((uint *)(piVar4 + 2),local_28,&local_18);
      FUN_10040510(puVar5,(uint *)0x0,&local_14);
      if (local_18 <= param_2) {
        if (param_2 < local_18 + local_14) {
          return piVar4;
        }
        uVar1 = uVar8 + 1;
        uVar8 = uVar11;
      }
      uVar11 = uVar8;
    } while (uVar1 < uVar8);
  }
  return (int *)0x0;
}



/* ===== 10041cd0  FUN_10041cd0  size=125 ===== */

void __cdecl FUN_10041cd0(int *param_1,undefined4 *param_2)

{
  void *this;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    *param_2 = 0xffffffff;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = param_1;
    param_2[4] = 0x7f8;
    FUN_100437f0((int *)&DAT_1005f0b4,&LAB_100404f0);
    FUN_100423b0(this,(undefined4 *)&DAT_1005f0b8);
    param_2[5] = DAT_1005f0c0;
    DAT_1005f0c0 = param_2;
    FUN_100425e0((undefined4 *)&DAT_1005f0b8);
    return;
  }
  return;
}



/* ===== 10041fb0  FUN_10041fb0  size=399 ===== */

int * __cdecl FUN_10041fb0(uint param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined3 extraout_var;
  void *this;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint *puVar7;
  uint *puVar8;
  uint local_10;
  uint uVar6;
  
  FUN_100437f0((int *)&DAT_1005f0b4,&LAB_100404f0);
  FUN_100423b0(this,(undefined4 *)&DAT_1005f0b8);
  for (puVar8 = DAT_1005f0bc; uVar6 = extraout_ECX, puVar8 != (uint *)0x0;
      puVar8 = (uint *)puVar8[5]) {
    if (*puVar8 <= param_1) {
      piVar4 = FUN_10041680(extraout_ECX,param_1);
      uVar6 = extraout_ECX_00;
      if (piVar4 != (int *)0x0) goto LAB_10042012;
      break;
    }
  }
  do {
    puVar8 = DAT_1005f0c0;
    if (DAT_1005f0c0 == (uint *)0x0) {
      FUN_100425e0((undefined4 *)&DAT_1005f0b8);
      return (int *)0x0;
    }
    DAT_1005f0c0 = (uint *)DAT_1005f0c0[5];
    piVar4 = FUN_10041680(uVar6,param_1);
    if (DAT_1005f0bc == (uint *)0x0) {
      puVar7 = (uint *)&DAT_1005f0bc;
      uVar6 = extraout_ECX_01;
    }
    else {
      uVar6 = *puVar8;
      puVar7 = (uint *)&DAT_1005f0bc;
      puVar5 = DAT_1005f0bc;
      do {
        if (*puVar5 < uVar6) {
          puVar8[5] = (uint)puVar5;
          *puVar7 = (uint)puVar8;
          goto joined_r0x100420f5;
        }
        puVar7 = puVar5 + 5;
        puVar5 = (uint *)puVar5[5];
      } while (puVar5 != (uint *)0x0);
    }
    puVar8[5] = 0;
    *puVar7 = (uint)puVar8;
joined_r0x100420f5:
  } while (piVar4 == (int *)0x0);
LAB_10042012:
  FUN_100425e0((undefined4 *)&DAT_1005f0b8);
  puVar7 = (uint *)puVar8[1];
  puVar5 = (uint *)puVar8[2];
  *param_2 = (uint)puVar7;
  param_2[1] = (uint)puVar5;
  if ((puVar8[4] & 4) == 0) {
    uVar6 = (uint)(ushort)((ushort)puVar8[4] >> 3);
    uVar3 = uVar6 & 0xff;
  }
  else {
    cVar2 = FUN_10040a60();
    uVar6 = CONCAT31(extraout_var,cVar2);
    uVar3 = uVar6;
  }
  if (uVar3 != 0xff) {
    bVar1 = (byte)uVar6 & 0x70;
    if (bVar1 == 0x20) goto LAB_1004206a;
    if (0x20 < bVar1) {
      puVar7 = puVar5;
      if (bVar1 == 0x30) goto LAB_1004206a;
      if (bVar1 != 0x50) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  puVar7 = (uint *)0x0;
LAB_1004206a:
  FUN_10040510((uint *)(piVar4 + 2),puVar7,&local_10);
  param_2[2] = local_10;
  return piVar4;
}



/* ===== 10042180  FUN_10042180  size=101 ===== */

undefined4 * __fastcall FUN_10042180(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_EAX;
  undefined4 *_Memory;
  uint uVar2;
  
  _Memory = malloc(0x14);
  if (_Memory != (undefined4 *)0x0) {
    *_Memory = 0;
    uVar2 = 2;
    if (param_2 != -3) {
      uVar2 = (uint)(param_2 == -2);
    }
    _Memory[1] = uVar2;
    _Memory[2] = 0;
    _Memory[3] = 0;
    _Memory[4] = 0xffffffff;
    LOCK();
    iVar1 = *in_EAX;
    if (param_2 == iVar1) {
      *in_EAX = (int)_Memory;
    }
    UNLOCK();
    if (param_2 != iVar1) {
      free(_Memory);
      _Memory = (undefined4 *)*in_EAX;
    }
  }
  return _Memory;
}



/* ===== 100421f0  FUN_100421f0  size=308 ===== */

undefined4 __fastcall FUN_100421f0(undefined4 param_1,DWORD param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  DWORD DVar2;
  int *piVar3;
  DWORD DVar4;
  HANDLE hObject;
  bool bVar5;
  
  piVar3 = (int *)*in_EAX;
  if ((int)piVar3 + 3U < 4) {
    piVar3 = FUN_10042180(param_1,(int)piVar3);
  }
  if (piVar3 == (int *)0x0) {
    return 0xc;
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 1;
  UNLOCK();
  if (iVar1 != 0) {
    if ((piVar3[1] != 0) && (DVar2 = piVar3[4], DVar4 = GetCurrentThreadId(), DVar2 == DVar4)) {
      LOCK();
      if (*piVar3 == 1) {
        *piVar3 = iVar1;
      }
      UNLOCK();
      if (piVar3[1] == 2) {
        piVar3[3] = piVar3[3] + 1;
        return 0;
      }
      return 0x24;
    }
    if (piVar3[2] == 0) {
      hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      if (hObject == (HANDLE)0x0) {
        DVar2 = GetLastError();
        if (DVar2 != 5) {
          return 0xc;
        }
        return 1;
      }
      LOCK();
      bVar5 = piVar3[2] == 0;
      if (bVar5) {
        piVar3[2] = (int)hObject;
      }
      UNLOCK();
      if (!bVar5) {
        CloseHandle(hObject);
      }
    }
    while( true ) {
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = 2;
      UNLOCK();
      if (iVar1 == 0) break;
      DVar2 = FUN_10045870((HANDLE)piVar3[2],param_2);
      if (DVar2 != 0) {
        if (DVar2 != 0x102) {
          return 0x16;
        }
        return 0x8a;
      }
    }
  }
  if (piVar3[1] != 0) {
    DVar2 = GetCurrentThreadId();
    piVar3[4] = DVar2;
  }
  return 0;
}



/* ===== 100423b0  FUN_100423b0  size=311 ===== */

undefined4 __thiscall FUN_100423b0(void *this,undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  DWORD DVar4;
  HANDLE hObject;
  bool bVar5;
  
  piVar3 = (int *)*param_1;
  if ((int)piVar3 + 3U < 4) {
    piVar3 = FUN_10042180(this,(int)piVar3);
  }
  if (piVar3 == (int *)0x0) {
    return 0xc;
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 1;
  UNLOCK();
  if (iVar1 != 0) {
    if ((piVar3[1] != 0) && (DVar2 = piVar3[4], DVar4 = GetCurrentThreadId(), DVar2 == DVar4)) {
      LOCK();
      if (*piVar3 == 1) {
        *piVar3 = iVar1;
      }
      UNLOCK();
      if (piVar3[1] == 2) {
        piVar3[3] = piVar3[3] + 1;
        return 0;
      }
      return 0x24;
    }
    if (piVar3[2] == 0) {
      hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      if (hObject == (HANDLE)0x0) {
        DVar2 = GetLastError();
        if (DVar2 != 5) {
          return 0xc;
        }
        return 1;
      }
      LOCK();
      bVar5 = piVar3[2] == 0;
      if (bVar5) {
        piVar3[2] = (int)hObject;
      }
      UNLOCK();
      if (!bVar5) {
        CloseHandle(hObject);
      }
    }
    while( true ) {
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = 2;
      UNLOCK();
      if (iVar1 == 0) break;
      DVar2 = FUN_10045870((HANDLE)piVar3[2],0xffffffff);
      if (DVar2 != 0) {
        if (DVar2 != 0x102) {
          return 0x16;
        }
        return 0x8a;
      }
    }
  }
  if (piVar3[1] != 0) {
    DVar2 = GetCurrentThreadId();
    piVar3[4] = DVar2;
  }
  return 0;
}



/* ===== 10042510  FUN_10042510  size=88 ===== */

void __cdecl FUN_10042510(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar1 = 0xffffffff;
  if (param_2 != (uint *)0x0) {
    lVar4 = FUN_10045730(param_2);
    uVar2 = (uint)((ulonglong)lVar4 >> 0x20);
    lVar5 = FUN_100456e0();
    uVar3 = (uint)((ulonglong)lVar5 >> 0x20);
    uVar1 = 0;
    if ((uVar3 < uVar2 || uVar3 - uVar2 < (uint)((uint)lVar5 < (uint)lVar4)) &&
       (uVar1 = (undefined4)(lVar4 - lVar5), (int)((ulonglong)(lVar4 - lVar5) >> 0x20) != 0)) {
      uVar1 = 0xffffffff;
    }
  }
  FUN_100421f0(uVar1,uVar1);
  return;
}



/* ===== 100425e0  FUN_100425e0  size=160 ===== */

bool __cdecl FUN_100425e0(undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  BOOL BVar4;
  DWORD DVar5;
  
  piVar3 = (int *)*param_1;
  if ((int)piVar3 + 3U < 4) {
    piVar3 = FUN_10042180((int)piVar3 + 3U,(int)piVar3);
  }
  if (piVar3 == (int *)0x0) {
    return true;
  }
  if (piVar3[1] != 0) {
    if (*piVar3 == 0) {
      return true;
    }
    DVar2 = piVar3[4];
    DVar5 = GetCurrentThreadId();
    if (DVar2 != DVar5) {
      return true;
    }
    if (piVar3[3] != 0) {
      piVar3[3] = piVar3[3] + -1;
      return false;
    }
    piVar3[4] = -1;
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 0;
  UNLOCK();
  if (iVar1 != 2) {
    return false;
  }
  BVar4 = SetEvent((HANDLE)piVar3[2]);
  return BVar4 == 0;
}



/* ===== 10042690  FUN_10042690  size=123 ===== */

undefined4 __thiscall FUN_10042690(void *this,undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  DWORD DVar4;
  
  piVar3 = (int *)*param_1;
  if ((int)piVar3 + 3U < 4) {
    piVar3 = FUN_10042180(this,(int)piVar3);
  }
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if (piVar3[1] != 0) {
        DVar4 = GetCurrentThreadId();
        piVar3[4] = DVar4;
      }
    }
    else {
      if ((piVar3[1] != 2) || (DVar4 = piVar3[4], DVar2 = GetCurrentThreadId(), DVar4 != DVar2)) {
        return 0x10;
      }
      piVar3[3] = piVar3[3] + 1;
    }
    return 0;
  }
  return 0xc;
}



/* ===== 10042730  FUN_10042730  size=68 ===== */

undefined4 __cdecl FUN_10042730(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == (uint *)0x0) {
    *param_1 = -1;
    return 0;
  }
  if ((*param_2 & 4) == 0) {
    uVar1 = *param_2 & 3;
    iVar2 = -2;
    if (uVar1 != 1) {
      iVar2 = (uint)(uVar1 != 2) * 2 + -3;
    }
    *param_1 = iVar2;
    return 0;
  }
  return 0x28;
}



/* ===== 10042780  FUN_10042780  size=60 ===== */

undefined4 __cdecl FUN_10042780(undefined4 *param_1)

{
  void *_Memory;
  
  _Memory = (void *)*param_1;
  if (3 < (int)_Memory + 3U) {
    if (*(HANDLE *)((int)_Memory + 8) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)((int)_Memory + 8));
    }
    free(_Memory);
    *param_1 = 0;
  }
  return 0;
}



/* ===== 10042950  FUN_10042950  size=96 ===== */

undefined4 FUN_10042950(void)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_1005f0d8 != 0) {
    uVar4 = DAT_1005f0d8 - 1;
    uVar3 = 0;
    if (DAT_1005f0d8 == 1) {
      if (DAT_1005f0dc[1] == in_EAX) {
        return *DAT_1005f0dc;
      }
      return 0;
    }
    do {
      while( true ) {
        uVar2 = uVar3 + uVar4 >> 1;
        uVar1 = (DAT_1005f0dc + uVar2 * 2)[1];
        if (uVar1 == in_EAX) {
          return DAT_1005f0dc[uVar2 * 2];
        }
        if (uVar1 <= in_EAX) break;
        if (uVar2 == uVar3) {
          return 0;
        }
        uVar4 = uVar2 - 1;
        if (uVar4 < uVar3) {
          return 0;
        }
      }
      uVar3 = uVar2 + 1;
    } while (uVar3 <= uVar4);
  }
  return 0;
}



/* ===== 100429c0  FUN_100429c0  size=161 ===== */

int * FUN_100429c0(void)

{
  int in_EAX;
  int *piVar1;
  int *piVar2;
  
  FUN_10046740((int *)&DAT_1004a59c);
  piVar1 = DAT_1005f0cc;
  if (DAT_1005f0cc == (int *)0x0) {
    piVar1 = calloc(1,0x10);
    *piVar1 = in_EAX;
    piVar1[2] = 1;
    DAT_1005f0cc = piVar1;
  }
  else {
    do {
      piVar2 = piVar1;
      if (*piVar2 == in_EAX) {
        piVar2[2] = piVar2[2] + 1;
        goto LAB_100429f1;
      }
      piVar1 = (int *)piVar2[3];
    } while ((int *)piVar2[3] != (int *)0x0);
    piVar1 = calloc(1,0x10);
    *piVar1 = in_EAX;
    piVar1[2] = 1;
    piVar2[3] = (int)piVar1;
  }
  FUN_10042730(piVar1 + 1,(uint *)0x0);
  piVar2 = piVar1;
LAB_100429f1:
  FUN_10046780((undefined4 *)&DAT_1004a59c);
  return piVar2;
}



/* ===== 10042a70  FUN_10042a70  size=309 ===== */

uint FUN_10042a70(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar2 = DAT_1005f0d8;
  puVar3 = DAT_1005f0dc;
  uVar5 = DAT_1005f0d4;
  puVar6 = DAT_1005f0dc;
  if (DAT_1005f0d4 <= DAT_1005f0d8) {
    if (DAT_1005f0d8 == 0) {
      puVar3 = malloc(0x80);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      DAT_1005f0d4 = 0x10;
      uVar5 = DAT_1005f0d4;
      puVar6 = puVar3;
    }
    else {
      uVar5 = DAT_1005f0d4 + 0x10;
      puVar3 = realloc(DAT_1005f0dc,uVar5 * 8);
      puVar6 = puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
    }
  }
  do {
    DAT_1005f0dc = puVar6;
    DAT_1005f0d4 = uVar5;
    DAT_1005f0d0 = DAT_1005f0d0 + 1;
    if (((DAT_1005f0d0 & 0x40000000) != 0) || (DAT_1005f0d0 == 0)) {
      DAT_1005f0d0 = 1;
    }
    uVar1 = DAT_1005f0d0;
    iVar4 = FUN_10042950();
    uVar5 = DAT_1005f0d4;
    puVar6 = DAT_1005f0dc;
  } while (iVar4 != 0);
  uVar5 = uVar2;
  puVar6 = puVar3;
  if (uVar2 != 0) {
    do {
      if ((uint)puVar3[uVar5 * 2 + -1] <= uVar1) {
        puVar6 = puVar3 + uVar5 * 2;
        if (uVar2 == uVar5) goto LAB_10042b36;
        break;
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    memmove(puVar3 + uVar5 * 2 + 2,puVar6,(uVar2 - uVar5) * 8);
  }
LAB_10042b36:
  puVar6[1] = uVar1;
  *puVar6 = in_EAX;
  DAT_1005f0d8 = uVar2 + 1;
  return uVar1;
}



/* ===== 10042bd0  FUN_10042bd0  size=166 ===== */

void FUN_10042bd0(void)

{
  int *piVar1;
  void *in_EAX;
  void *pvVar2;
  FILE *_File;
  void *pvVar3;
  
  FUN_10046740((int *)&DAT_1004a59c);
  if ((DAT_1005f0cc == (void *)0x0) || (pvVar2 = DAT_1005f0cc, DAT_1005f0cc == in_EAX)) {
    pvVar3 = (void *)0x0;
    pvVar2 = DAT_1005f0cc;
  }
  else {
    do {
      pvVar3 = pvVar2;
      pvVar2 = *(void **)((int)pvVar3 + 0xc);
      if (pvVar2 == (void *)0x0) goto LAB_10042c60;
    } while (pvVar2 != in_EAX);
  }
  if (pvVar2 == (void *)0x0) {
LAB_10042c60:
    _File = (FILE *)(*(code *)PTR_FUN_1004a5b8)(2);
    fprintf(_File,"%p not found?!?!\n");
  }
  else {
    piVar1 = (int *)((int)in_EAX + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_10042780((undefined4 *)((int)in_EAX + 4));
      pvVar2 = *(void **)((int)in_EAX + 0xc);
      if (pvVar3 != (void *)0x0) {
        *(void **)((int)pvVar3 + 0xc) = *(void **)((int)in_EAX + 0xc);
        pvVar2 = DAT_1005f0cc;
      }
      DAT_1005f0cc = pvVar2;
      free(in_EAX);
    }
  }
  FUN_10046780((undefined4 *)&DAT_1004a59c);
  return;
}



/* ===== 10042cc0  FUN_10042cc0  size=160 ===== */

void * __fastcall FUN_10042cc0(void *param_1)

{
  uint uVar1;
  void *_Memory;
  void *pvVar2;
  
  FUN_100423b0(param_1,(undefined4 *)&DAT_1004a5a0);
  pvVar2 = DAT_1005f0e4;
  if (DAT_1005f0e4 == (void *)0x0) {
    _Memory = calloc(1,0xb8);
    if (_Memory != (void *)0x0) {
      uVar1 = FUN_10042a70();
      if (uVar1 == 0) {
        free(_Memory);
      }
      else {
        *(uint *)((int)_Memory + 0xb4) = uVar1;
        pvVar2 = _Memory;
      }
    }
  }
  else {
    uVar1 = FUN_10042a70();
    *(uint *)((int)pvVar2 + 0xb4) = uVar1;
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      DAT_1005f0e4 = *(void **)((int)pvVar2 + 0xb0);
      if (DAT_1005f0e4 == (void *)0x0) {
        DAT_1005f0e0 = 0;
      }
      *(undefined4 *)((int)pvVar2 + 0xb0) = 0;
    }
  }
  FUN_100425e0((undefined4 *)&DAT_1004a5a0);
  return pvVar2;
}



/* ===== 10042d80  FUN_10042d80  size=43 ===== */

void __cdecl FUN_10042d80(char *param_1)

{
  FUN_100484b0(param_1,0x35,"Error cleaning up spin_keys for thread %lu.\n",&stack0x00000010);
  return;
}



/* ===== 10042db0  FUN_10042db0  size=168 ===== */

void FUN_10042db0(void)

{
  char local_41 [61];
  
  local_41[0] = '\0';
  local_41[1] = '\0';
  local_41[2] = '\0';
  local_41[3] = '\0';
  local_41[4] = '\0';
  local_41[5] = '\0';
  local_41[6] = '\0';
  local_41[7] = '\0';
  local_41[8] = '\0';
  local_41[9] = '\0';
  local_41[10] = '\0';
  local_41[0xb] = '\0';
  local_41[0xc] = '\0';
  local_41[0xd] = '\0';
  local_41[0xe] = '\0';
  local_41[0xf] = '\0';
  local_41[0x10] = '\0';
  local_41[0x11] = '\0';
  local_41[0x12] = '\0';
  local_41[0x13] = '\0';
  local_41[0x14] = '\0';
  local_41[0x15] = '\0';
  local_41[0x16] = '\0';
  local_41[0x17] = '\0';
  local_41[0x18] = '\0';
  local_41[0x19] = '\0';
  local_41[0x1a] = '\0';
  local_41[0x1b] = '\0';
  local_41[0x1c] = '\0';
  local_41[0x1d] = '\0';
  local_41[0x1e] = '\0';
  local_41[0x1f] = '\0';
  local_41[0x20] = '\0';
  local_41[0x21] = '\0';
  local_41[0x22] = '\0';
  local_41[0x23] = '\0';
  local_41[0x24] = '\0';
  local_41[0x25] = '\0';
  local_41[0x26] = '\0';
  local_41[0x27] = '\0';
  local_41[0x28] = '\0';
  local_41[0x29] = '\0';
  local_41[0x2a] = '\0';
  local_41[0x2b] = '\0';
  local_41[0x2c] = '\0';
  local_41[0x2d] = '\0';
  local_41[0x2e] = '\0';
  local_41[0x2f] = '\0';
  local_41[0x30] = '\0';
  local_41[0x31] = '\0';
  local_41[0x32] = '\0';
  local_41[0x33] = '\0';
  local_41[0x34] = 0;
  GetCurrentThreadId();
  FUN_10042d80(local_41);
  OutputDebugStringA(local_41);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 10042e60  FUN_10042e60  size=383 ===== */

void __fastcall FUN_10042e60(void *param_1)

{
  uint uVar1;
  void *_Dst;
  uint uVar2;
  undefined4 *in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  FUN_100423b0(param_1,(undefined4 *)&DAT_1004a5a0);
  uVar4 = in_EAX[0x2d];
  if ((uVar4 != 0) && (DAT_1005f0d8 != 0)) {
    uVar1 = DAT_1005f0d8 - 1;
    uVar6 = 0;
    uVar5 = uVar1;
    do {
      while( true ) {
        uVar3 = uVar5 + uVar6 >> 1;
        _Dst = (void *)((int)DAT_1005f0dc + uVar3 * 8);
        uVar2 = *(uint *)((int)_Dst + 4);
        if (uVar4 == uVar2) {
          if (uVar3 + 1 < DAT_1005f0d8) {
            memmove(_Dst,(void *)((int)DAT_1005f0dc + uVar3 * 8 + 8),
                    (DAT_1005f0d8 - (uVar3 + 1)) * 8);
            DAT_1005f0d8 = uVar1;
          }
          else {
            DAT_1005f0d8 = uVar1;
            if (uVar1 == 0) {
              free(DAT_1005f0dc);
              DAT_1005f0d4 = 0;
              DAT_1005f0d8 = 0;
            }
          }
          goto LAB_10042e83;
        }
        if (uVar2 <= uVar4) break;
        if ((uVar3 == uVar6) || (uVar5 = uVar3 - 1, uVar5 < uVar6)) goto LAB_10042e83;
      }
      uVar6 = uVar3 + 1;
    } while (uVar6 <= uVar5);
  }
LAB_10042e83:
  if ((void *)in_EAX[0xb] != (void *)0x0) {
    free((void *)in_EAX[0xb]);
  }
  if ((void *)in_EAX[0xc] != (void *)0x0) {
    free((void *)in_EAX[0xc]);
  }
  if ((void *)in_EAX[0xd] != (void *)0x0) {
    free((void *)in_EAX[0xd]);
  }
  *in_EAX = 0;
  in_EAX[0x2d] = 0;
  puVar7 = (undefined4 *)((uint)(in_EAX + 1) & 0xfffffffc);
  for (uVar4 = (uint)((int)in_EAX + (0xb8 - (int)((uint)(in_EAX + 1) & 0xfffffffc))) >> 2;
      uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = in_EAX;
  if (DAT_1005f0e0 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_1005f0e0 + 0xb0) = in_EAX;
    puVar7 = DAT_1005f0e4;
  }
  DAT_1005f0e4 = puVar7;
  DAT_1005f0e0 = in_EAX;
  FUN_100425e0((undefined4 *)&DAT_1004a5a0);
  return;
}



/* ===== 10043000  FUN_10043000  size=20 ===== */

void __fastcall FUN_10043000(void *param_1)

{
  int in_EAX;
  
  if ((in_EAX != 0) && (*(int *)(in_EAX + 0xb0) == 0)) {
    FUN_10042e60(param_1);
    return;
  }
  return;
}



/* ===== 10043020  FUN_10043020  size=157 ===== */

void FUN_10043020(void)

{
  int iVar1;
  int *piVar2;
  FILE *_File;
  void *this;
  
  if (DAT_1005f0f0 == 1) {
    return;
  }
  piVar2 = FUN_100429c0();
  FUN_100423b0(this,piVar2 + 1);
  iVar1 = DAT_1005f0f0;
  if (DAT_1005f0f0 == 0) {
    DAT_1004a5a8 = TlsAlloc();
    if (DAT_1004a5a8 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    DAT_1005f0f0 = 1;
  }
  else if (DAT_1005f0f0 != 1) {
    _File = (FILE *)(*(code *)PTR_FUN_1004a5b8)(2);
    fprintf(_File," once %p is %ld\n",&DAT_1005f0f0,iVar1);
  }
  FUN_100425e0(piVar2 + 1);
  FUN_10042bd0();
  return;
}



/* ===== 100430d0  FUN_100430d0  size=302 ===== */

void __fastcall FUN_100430d0(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_20;
  
  if (in_EAX == 0) {
    return;
  }
  FUN_100423b0(param_1,(undefined4 *)&DAT_1004a5a0);
  iVar5 = FUN_10042950();
  FUN_100425e0((undefined4 *)&DAT_1004a5a0);
  if (iVar5 != 0) {
    piVar1 = (int *)(iVar5 + 0x38);
    local_20 = 0x100;
    do {
      FUN_10046740(piVar1);
      iVar6 = *(int *)(iVar5 + 0x28) + -1;
      if (iVar6 < 0) {
        FUN_10046780(piVar1);
        return;
      }
      bVar4 = false;
      do {
        while (*(char *)(*(int *)(iVar5 + 0x30) + iVar6) == '\0') {
          bVar7 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          if (bVar7) goto LAB_100431cc;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x2c) + iVar6 * 4);
        FUN_10046150((int *)&DAT_1004a5a4);
        uVar3 = *(uint *)(DAT_1005f0c4 + iVar6 * 4);
        *(undefined4 *)(*(int *)(iVar5 + 0x2c) + iVar6 * 4) = 0;
        *(undefined1 *)(*(int *)(iVar5 + 0x30) + iVar6) = 0;
        if (1 < uVar3) {
          FUN_10046780(piVar1);
          (**(code **)(DAT_1005f0c4 + iVar6 * 4))(uVar2);
          FUN_10046740(piVar1);
          bVar4 = true;
        }
        FUN_10046400((int *)&DAT_1004a5a4);
        bVar7 = iVar6 != 0;
        iVar6 = iVar6 + -1;
      } while (bVar7);
LAB_100431cc:
      FUN_10046780(piVar1);
      if (!bVar4) {
        return;
      }
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  return;
}



/* ===== 100433a0  FUN_100433a0  size=295 ===== */

void * __fastcall FUN_100433a0(void *param_1)

{
  void *lpTlsValue;
  DWORD DVar1;
  HANDLE pvVar2;
  int iVar3;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  BOOL BVar4;
  
  lpTlsValue = FUN_10042cc0(param_1);
  if (lpTlsValue == (void *)0x0) {
    return (void *)0x0;
  }
  *(undefined4 *)((int)lpTlsValue + 0x24) = 1;
  DVar1 = GetCurrentThreadId();
  *(DWORD *)((int)lpTlsValue + 0x3c) = DVar1;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *(HANDLE *)((int)lpTlsValue + 0x18) = pvVar2;
  *(undefined4 *)((int)lpTlsValue + 0x1c) = 0xffffffff;
  iVar3 = FUN_10046730();
  if (iVar3 != 1) {
    *(undefined4 *)((int)lpTlsValue + 0x38) = 0xffffffff;
    *(undefined4 *)((int)lpTlsValue + 100) = 0;
    *(undefined4 *)((int)lpTlsValue + 0x14) = 0;
    pvVar2 = GetCurrentProcess();
    hSourceHandle = GetCurrentThread();
    hSourceProcessHandle = GetCurrentProcess();
    BVar4 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,pvVar2,
                            (LPHANDLE)((int)lpTlsValue + 0x14),0,0,2);
    if (BVar4 != 0) {
      iVar3 = GetThreadPriority(*(HANDLE *)((int)lpTlsValue + 0x14));
      *(int *)((int)lpTlsValue + 0x6c) = iVar3;
      *(undefined4 *)((int)lpTlsValue + 0x68) = 0;
      *(byte *)((int)lpTlsValue + 0x20) = *(byte *)((int)lpTlsValue + 0x20) & 0xcf | 0x10;
      BVar4 = TlsSetValue(DAT_1004a5a8,lpTlsValue);
      if (BVar4 != 0) {
        return lpTlsValue;
      }
    }
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* WARNING: Subroutine does not return */
  FUN_10042db0();
}



/* ===== 100434d0  FUN_100434d0  size=41 ===== */

void FUN_100434d0(void)

{
  LPVOID pvVar1;
  void *extraout_ECX;
  
  FUN_10043020();
  pvVar1 = TlsGetValue(DAT_1004a5a8);
  if (pvVar1 != (LPVOID)0x0) {
    return;
  }
  FUN_100433a0(extraout_ECX);
  return;
}



/* ===== 10043500  tls_callback_2  size=395 ===== */

void tls_callback_2(undefined4 param_1,int param_2)

{
  HANDLE hObject;
  undefined4 *puVar1;
  int iVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *pvVar3;
  
  if (param_2 != 3) {
    return;
  }
  if (DAT_1004a5a8 == 0xffffffff) {
    return;
  }
  puVar1 = TlsGetValue(DAT_1004a5a8);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if ((*(byte *)(puVar1 + 8) & 0x30) == 0) {
    hObject = (HANDLE)puVar1[6];
    if (puVar1[0x1a] == 0) {
      pvVar3 = extraout_ECX;
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
        pvVar3 = extraout_ECX_01;
      }
      puVar1[6] = 0;
      puVar1[0x1a] = 1;
      if (puVar1[0x2d] != 0) {
        FUN_100430d0(pvVar3);
      }
      if ((*(byte *)(puVar1 + 9) & 4) != 0) {
        *puVar1 = 0xdeadbeef;
        if ((HANDLE)puVar1[5] != (HANDLE)0x0) {
          CloseHandle((HANDLE)puVar1[5]);
          goto LAB_10043578;
        }
        goto LAB_1004357f;
      }
LAB_10043675:
      FUN_10042780(puVar1 + 7);
    }
    else {
      if (hObject == (HANDLE)0x0) goto LAB_10043675;
      CloseHandle(hObject);
      puVar1[6] = 0;
      FUN_10042780(puVar1 + 7);
    }
    iVar2 = FUN_10046730();
    if (iVar2 == 1) goto LAB_10043691;
    puVar1[0xe] = 0xffffffff;
  }
  else {
    if (puVar1[0x2d] != 0) {
      FUN_100430d0(extraout_ECX);
    }
    if ((HANDLE)puVar1[5] != (HANDLE)0x0) {
      CloseHandle((HANDLE)puVar1[5]);
      if ((HANDLE)puVar1[6] != (HANDLE)0x0) {
        CloseHandle((HANDLE)puVar1[6]);
      }
      puVar1[6] = 0;
LAB_10043578:
      puVar1[5] = 0;
    }
LAB_1004357f:
    FUN_10042780(puVar1 + 7);
    iVar2 = FUN_10046730();
    if (iVar2 == 1) {
LAB_10043691:
                    /* WARNING: Subroutine does not return */
      FUN_10042db0();
    }
    puVar1[0xe] = 0xffffffff;
    if (puVar1[0x2c] == 0) {
      FUN_10042e60(extraout_ECX_00);
    }
    TlsSetValue(DAT_1004a5a8,(LPVOID)0x0);
  }
  return;
}



/* ===== 100436a0  FUN_100436a0  size=56 ===== */

undefined4 __thiscall FUN_100436a0(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    FUN_100423b0(this,(undefined4 *)&DAT_1004a5a0);
    uVar1 = FUN_10042950();
    FUN_100425e0((undefined4 *)&DAT_1004a5a0);
  }
  return uVar1;
}



/* ===== 100437f0  FUN_100437f0  size=367 ===== */

undefined4 __cdecl FUN_100437f0(int *param_1,undefined *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  LPVOID pvVar4;
  FILE *_File;
  undefined4 uVar5;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  DWORD DVar6;
  undefined1 *local_28;
  int *local_24;
  undefined4 local_20;
  
  if (param_2 == (undefined *)0x0) {
    return 0x16;
  }
  if (*param_1 != 1) {
    piVar3 = FUN_100429c0();
    piVar1 = piVar3 + 1;
    FUN_100423b0(this,piVar1);
    iVar2 = *param_1;
    if (iVar2 == 0) {
      local_28 = &LAB_10042c90;
      local_24 = piVar3;
      FUN_10043020();
      pvVar4 = TlsGetValue(DAT_1004a5a8);
      if (pvVar4 == (LPVOID)0x0) {
        pvVar4 = FUN_100433a0(extraout_ECX);
        if (pvVar4 == (void *)0x0) {
          uVar5 = FUN_10049476();
          return uVar5;
        }
      }
      local_20 = *(undefined4 *)((int)pvVar4 + 0xc);
      LOCK();
      UNLOCK();
      FUN_10043020();
      DVar6 = DAT_1004a5a8;
      pvVar4 = TlsGetValue(DAT_1004a5a8);
      if (pvVar4 == (LPVOID)0x0) {
        pvVar4 = FUN_100433a0(extraout_ECX_00);
        if (pvVar4 == (void *)0x0) {
          uVar5 = FUN_1004947d();
          return uVar5;
        }
      }
      *(undefined1 ***)((int)pvVar4 + 0xc) = &local_28;
      LOCK();
      UNLOCK();
      (*(code *)param_2)(DVar6);
      FUN_10043020();
      pvVar4 = TlsGetValue(DAT_1004a5a8);
      if (pvVar4 == (LPVOID)0x0) {
        pvVar4 = FUN_100433a0(extraout_ECX_01);
        if (pvVar4 == (void *)0x0) {
          uVar5 = FUN_1004946b();
          return uVar5;
        }
      }
      *(undefined4 *)((int)pvVar4 + 0xc) = local_20;
      *param_1 = 1;
      FUN_100425e0(piVar1);
      FUN_10042bd0();
    }
    else if (iVar2 == 1) {
      FUN_100425e0(piVar1);
      FUN_10042bd0();
    }
    else {
      _File = (FILE *)(*(code *)PTR_FUN_1004a5b8)(2);
      fprintf(_File," once %p is %ld\n",param_1,iVar2);
      FUN_100425e0(piVar1);
      FUN_10042bd0();
    }
  }
  return 0;
}



/* ===== 10043e30  FUN_10043e30  size=49 ===== */

undefined4 FUN_10043e30(void)

{
  LPVOID pvVar1;
  void *extraout_ECX;
  
  FUN_10043020();
  pvVar1 = TlsGetValue(DAT_1004a5a8);
  if (pvVar1 == (LPVOID)0x0) {
    pvVar1 = FUN_100433a0(extraout_ECX);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
  }
  return *(undefined4 *)((int)pvVar1 + 0x18);
}



/* ===== 10043ec0  FUN_10043ec0  size=47 ===== */

int FUN_10043ec0(void)

{
  LPVOID pvVar1;
  void *extraout_ECX;
  
  FUN_10043020();
  pvVar1 = TlsGetValue(DAT_1004a5a8);
  if ((pvVar1 == (LPVOID)0x0) && (pvVar1 = FUN_100433a0(extraout_ECX), pvVar1 == (void *)0x0)) {
    return 0;
  }
  return (int)pvVar1 + 0xc;
}



/* ===== 10043f20  FUN_10043f20  size=219 ===== */

void FUN_10043f20(uint param_1)

{
  HANDLE hObject;
  int iVar1;
  undefined4 *puVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *pvVar3;
  
  iVar1 = FUN_100434d0();
  *(uint *)(iVar1 + 4) = param_1;
  if (*(int *)(iVar1 + 0xb4) != 0) {
    FUN_100430d0(extraout_ECX);
  }
  if ((*(byte *)(iVar1 + 0x20) & 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    longjmp((int *)(iVar1 + 0x70),1);
  }
  puVar2 = TlsGetValue(DAT_1004a5a8);
  if (puVar2 != (undefined4 *)0x0) {
    hObject = (HANDLE)puVar2[6];
    if (puVar2[5] == 0) {
      *puVar2 = 0xdeadbeef;
      pvVar3 = extraout_ECX_00;
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
        pvVar3 = extraout_ECX_02;
      }
      param_1 = puVar2[1];
      puVar2[6] = 0;
      goto LAB_10043fbe;
    }
    puVar2[0x1a] = 1;
    param_1 = puVar2[1];
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    puVar2[6] = 0;
    if ((*(byte *)(puVar2 + 9) & 4) != 0) goto LAB_10043fa6;
  }
  do {
    _endthreadex(param_1);
LAB_10043fa6:
    *puVar2 = 0xdeadbeef;
    CloseHandle((HANDLE)puVar2[5]);
    puVar2[5] = 0;
    pvVar3 = extraout_ECX_01;
LAB_10043fbe:
    FUN_10043000(pvVar3);
    TlsSetValue(DAT_1004a5a8,(LPVOID)0x0);
  } while( true );
}



/* ===== 10044000  FUN_10044000  size=79 ===== */

uint FUN_10044000(void)

{
  LPVOID pvVar1;
  uint uVar2;
  void *extraout_ECX;
  
  if (DAT_1005f0f8 != 0) {
    FUN_10043020();
    pvVar1 = TlsGetValue(DAT_1004a5a8);
    if ((((pvVar1 == (LPVOID)0x0) && (pvVar1 = FUN_100433a0(extraout_ECX), pvVar1 == (void *)0x0))
        || (0 < *(int *)((int)pvVar1 + 0x10))) || ((*(byte *)((int)pvVar1 + 0x20) & 3) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((int)pvVar1 + 0x24) & 1;
    }
    return uVar2;
  }
  return 0;
}



/* ===== 10044060  FUN_10044060  size=68 ===== */

void __cdecl FUN_10044060(int param_1)

{
  LPVOID pvVar1;
  void *extraout_ECX;
  
  FUN_10043020();
  pvVar1 = TlsGetValue(DAT_1004a5a8);
  if (pvVar1 == (LPVOID)0x0) {
    pvVar1 = FUN_100433a0(extraout_ECX);
    if (pvVar1 == (void *)0x0) {
      return;
    }
  }
  if (0 < param_1) {
    LOCK();
    *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
    UNLOCK();
    return;
  }
  LOCK();
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + -1;
  UNLOCK();
  return;
}



/* ===== 100440b0  FUN_100440b0  size=112 ===== */

LPVOID FUN_100440b0(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined3 extraout_var_00;
  void *this;
  void *extraout_ECX;
  void *this_00;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  DWORD DStack_4c;
  
  iVar3 = FUN_100434d0();
  *(byte *)(iVar3 + 0x20) = *(byte *)(iVar3 + 0x20) & 0xf3 | 4;
  FUN_10044060(1);
  LOCK();
  DAT_1005f0f8 = DAT_1005f0f8 + -1;
  UNLOCK();
  for (puVar1 = *(undefined4 **)(iVar3 + 0xc); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    (*(code *)*puVar1)(puVar1[1]);
  }
  FUN_10044060(0);
  iVar3 = FUN_10043f20(0xdeadbeef);
  if (iVar3 == 0) {
    return (LPVOID)0x0;
  }
  FUN_100423b0(this,(undefined4 *)&DAT_1004a5a0);
  iVar3 = FUN_10042950();
  bVar2 = FUN_100425e0((undefined4 *)&DAT_1004a5a0);
  pvVar4 = (LPVOID)CONCAT31(extraout_var,bVar2);
  if ((((iVar3 == 0) || ((*(byte *)(iVar3 + 0x20) & 0xc) != 0)) ||
      (pvVar4 = *(LPVOID *)(iVar3 + 0x68), pvVar4 != (LPVOID)0x0)) ||
     ((pvVar4 = (LPVOID)~*(uint *)(iVar3 + 0x24), ((uint)pvVar4 & 3) != 0 ||
      (pvVar4 = (LPVOID)WaitForSingleObject(*(HANDLE *)(iVar3 + 0x18),0), pvVar4 != (LPVOID)0x0))))
  {
    return pvVar4;
  }
  FUN_100425e0((undefined4 *)(iVar3 + 0x1c));
  FUN_100440b0();
  FUN_10043020();
  pvVar4 = TlsGetValue(DAT_1004a5a8);
  this_00 = extraout_ECX;
  if ((pvVar4 == (LPVOID)0x0) &&
     (pvVar4 = FUN_100433a0(extraout_ECX), this_00 = extraout_ECX_00, pvVar4 == (void *)0x0)) {
    return (LPVOID)0x0;
  }
  pvVar5 = pvVar4;
  if (((*(byte *)((int)pvVar4 + 0x20) & 0xc) == 0) && (pvVar5 = (LPVOID)0x0, DAT_1005f0f8 != 0)) {
    puVar1 = (undefined4 *)((int)pvVar4 + 0x1c);
    FUN_100423b0(this_00,puVar1);
    if ((((*(byte *)((int)pvVar4 + 0x20) & 3) == 0) || ((*(uint *)((int)pvVar4 + 0x24) & 1) == 0))
       || (0 < *(int *)((int)pvVar4 + 0x10))) {
      bVar2 = FUN_100425e0(puVar1);
      return (LPVOID)CONCAT31(extraout_var_00,bVar2);
    }
    *(uint *)((int)pvVar4 + 0x24) = *(uint *)((int)pvVar4 + 0x24) & 0xfffffffe;
    *(byte *)((int)pvVar4 + 0x20) = *(byte *)((int)pvVar4 + 0x20) & 0xf3 | 4;
    if (*(HANDLE *)((int)pvVar4 + 0x18) != (HANDLE)0x0) {
      ResetEvent(*(HANDLE *)((int)pvVar4 + 0x18));
    }
    FUN_100425e0(puVar1);
    FUN_100440b0();
    FUN_10043020();
    pvVar4 = TlsGetValue(DAT_1004a5a8);
    if (pvVar4 == (LPVOID)0x0) {
      pvVar4 = FUN_100433a0(extraout_ECX_01);
    }
    if (DStack_4c != 0) {
      FUN_100441b0();
      if (*(HANDLE *)((int)pvVar4 + 0x18) == (HANDLE)0x0) {
        Sleep(DStack_4c);
      }
      else {
        FUN_10045870(*(HANDLE *)((int)pvVar4 + 0x18),DStack_4c);
      }
      FUN_100441b0();
      return (LPVOID)0x0;
    }
    FUN_100441b0();
    Sleep(0);
    FUN_100441b0();
    return (LPVOID)0x0;
  }
  return pvVar5;
}



/* ===== 10044120  FUN_10044120  size=131 ===== */

LPVOID __fastcall FUN_10044120(void *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  undefined3 extraout_var;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined3 extraout_var_00;
  void *extraout_ECX;
  void *this;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  DWORD DStack_34;
  
  if (in_EAX == 0) {
    return (LPVOID)0x0;
  }
  FUN_100423b0(param_1,(undefined4 *)&DAT_1004a5a0);
  iVar3 = FUN_10042950();
  bVar2 = FUN_100425e0((undefined4 *)&DAT_1004a5a0);
  pvVar4 = (LPVOID)CONCAT31(extraout_var,bVar2);
  if ((((iVar3 != 0) && ((*(byte *)(iVar3 + 0x20) & 0xc) == 0)) &&
      (pvVar4 = *(LPVOID *)(iVar3 + 0x68), pvVar4 == (LPVOID)0x0)) &&
     (pvVar4 = (LPVOID)~*(uint *)(iVar3 + 0x24), ((uint)pvVar4 & 3) == 0)) {
    pvVar4 = (LPVOID)WaitForSingleObject(*(HANDLE *)(iVar3 + 0x18),0);
    if (pvVar4 == (LPVOID)0x0) {
      FUN_100425e0((undefined4 *)(iVar3 + 0x1c));
      FUN_100440b0();
      FUN_10043020();
      pvVar4 = TlsGetValue(DAT_1004a5a8);
      this = extraout_ECX;
      if (pvVar4 == (LPVOID)0x0) {
        pvVar4 = FUN_100433a0(extraout_ECX);
        this = extraout_ECX_00;
        if (pvVar4 == (void *)0x0) {
          return (LPVOID)0x0;
        }
      }
      pvVar5 = pvVar4;
      if (((*(byte *)((int)pvVar4 + 0x20) & 0xc) != 0) || (pvVar5 = (LPVOID)0x0, DAT_1005f0f8 == 0))
      {
        return pvVar5;
      }
      puVar1 = (undefined4 *)((int)pvVar4 + 0x1c);
      FUN_100423b0(this,puVar1);
      if (((*(byte *)((int)pvVar4 + 0x20) & 3) == 0) ||
         (((*(uint *)((int)pvVar4 + 0x24) & 1) == 0 || (0 < *(int *)((int)pvVar4 + 0x10))))) {
        bVar2 = FUN_100425e0(puVar1);
        return (LPVOID)CONCAT31(extraout_var_00,bVar2);
      }
      *(uint *)((int)pvVar4 + 0x24) = *(uint *)((int)pvVar4 + 0x24) & 0xfffffffe;
      *(byte *)((int)pvVar4 + 0x20) = *(byte *)((int)pvVar4 + 0x20) & 0xf3 | 4;
      if (*(HANDLE *)((int)pvVar4 + 0x18) != (HANDLE)0x0) {
        ResetEvent(*(HANDLE *)((int)pvVar4 + 0x18));
      }
      FUN_100425e0(puVar1);
      FUN_100440b0();
      FUN_10043020();
      pvVar4 = TlsGetValue(DAT_1004a5a8);
      if (pvVar4 == (LPVOID)0x0) {
        pvVar4 = FUN_100433a0(extraout_ECX_01);
      }
      if (DStack_34 != 0) {
        FUN_100441b0();
        if (*(HANDLE *)((int)pvVar4 + 0x18) == (HANDLE)0x0) {
          Sleep(DStack_34);
        }
        else {
          FUN_10045870(*(HANDLE *)((int)pvVar4 + 0x18),DStack_34);
        }
        FUN_100441b0();
        return (LPVOID)0x0;
      }
      FUN_100441b0();
      Sleep(0);
      FUN_100441b0();
      return (LPVOID)0x0;
    }
  }
  return pvVar4;
}



/* ===== 100441b0  FUN_100441b0  size=301 ===== */

LPVOID FUN_100441b0(void)

{
  undefined4 *puVar1;
  bool bVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined3 extraout_var;
  void *extraout_ECX;
  void *this;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  undefined4 uStack_18;
  
  FUN_10043020();
  pvVar3 = TlsGetValue(DAT_1004a5a8);
  this = extraout_ECX;
  if (pvVar3 == (LPVOID)0x0) {
    pvVar3 = FUN_100433a0(extraout_ECX);
    this = extraout_ECX_00;
    if (pvVar3 == (void *)0x0) {
      return (LPVOID)0x0;
    }
  }
  pvVar4 = pvVar3;
  if (((*(byte *)((int)pvVar3 + 0x20) & 0xc) != 0) || (pvVar4 = (LPVOID)0x0, DAT_1005f0f8 == 0)) {
    return pvVar4;
  }
  puVar1 = (undefined4 *)((int)pvVar3 + 0x1c);
  FUN_100423b0(this,puVar1);
  if (((*(byte *)((int)pvVar3 + 0x20) & 3) == 0) ||
     (((*(uint *)((int)pvVar3 + 0x24) & 1) == 0 || (0 < *(int *)((int)pvVar3 + 0x10))))) {
    bVar2 = FUN_100425e0(puVar1);
    return (LPVOID)CONCAT31(extraout_var,bVar2);
  }
  *(uint *)((int)pvVar3 + 0x24) = *(uint *)((int)pvVar3 + 0x24) & 0xfffffffe;
  *(byte *)((int)pvVar3 + 0x20) = *(byte *)((int)pvVar3 + 0x20) & 0xf3 | 4;
  if (*(HANDLE *)((int)pvVar3 + 0x18) != (HANDLE)0x0) {
    ResetEvent(*(HANDLE *)((int)pvVar3 + 0x18));
  }
  FUN_100425e0(puVar1);
  FUN_100440b0();
  FUN_10043020();
  pvVar3 = TlsGetValue(DAT_1004a5a8);
  if (pvVar3 == (LPVOID)0x0) {
    pvVar3 = FUN_100433a0(extraout_ECX_01);
  }
  if (uStack_18 != 0) {
    FUN_100441b0();
    if (*(HANDLE *)((int)pvVar3 + 0x18) == (HANDLE)0x0) {
      Sleep(uStack_18);
    }
    else {
      FUN_10045870(*(HANDLE *)((int)pvVar3 + 0x18),uStack_18);
    }
    FUN_100441b0();
    return (LPVOID)0x0;
  }
  FUN_100441b0();
  Sleep(0);
  FUN_100441b0();
  return (LPVOID)0x0;
}



/* ===== 10044990  FUN_10044990  size=136 ===== */

undefined4 __cdecl FUN_10044990(uint param_1,uint *param_2)

{
  LPVOID pvVar1;
  void *extraout_ECX;
  void *this;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
  FUN_10043020();
  pvVar1 = TlsGetValue(DAT_1004a5a8);
  this = extraout_ECX;
  if ((pvVar1 == (LPVOID)0x0) &&
     (pvVar1 = FUN_100433a0(extraout_ECX), this = extraout_ECX_01, pvVar1 == (void *)0x0)) {
    return 0x16;
  }
  if (1 < param_1) {
    return 0x16;
  }
  FUN_100423b0(this,(undefined4 *)((int)pvVar1 + 0x1c));
  if (param_2 != (uint *)0x0) {
    *param_2 = *(uint *)((int)pvVar1 + 0x24) & 1;
  }
  *(uint *)((int)pvVar1 + 0x24) = *(uint *)((int)pvVar1 + 0x24) & 0xfffffffe | param_1;
  FUN_10044120(extraout_ECX_00);
  FUN_100425e0((undefined4 *)((int)pvVar1 + 0x1c));
  return 0;
}



/* ===== 10045600  FUN_10045600  size=192 ===== */

ulonglong FUN_10045600(void)

{
  uint *in_EAX;
  undefined4 uVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  LARGE_INTEGER local_1c;
  LARGE_INTEGER local_14 [2];
  
  if (DAT_1005f108 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10045613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*DAT_1005f108)();
    return uVar5;
  }
  uVar1 = in_EAX[1];
  uVar4 = *in_EAX;
  if (*in_EAX == 0 && in_EAX[1] == 0) {
    BVar2 = QueryPerformanceFrequency(&local_1c);
    if (BVar2 == 0) {
      *in_EAX = 0xffffffff;
      in_EAX[1] = 0xffffffff;
      goto LAB_1004563f;
    }
    *in_EAX = local_1c.s.LowPart;
    in_EAX[1] = local_1c.s.HighPart;
    uVar1 = local_1c.s.HighPart;
    uVar4 = local_1c.s.LowPart;
  }
  if (((SBORROW4(0,uVar1) != SBORROW4(-uVar1,(uint)(uVar4 != 0))) !=
       (int)(-uVar1 - (uint)(uVar4 != 0)) < 0) &&
     (BVar2 = QueryPerformanceCounter(local_14), BVar2 != 0)) {
    uVar6 = FUN_1003b5d3(*in_EAX,in_EAX[1],1000,0);
    uVar5 = FUN_1003b5d3(local_14[0].s.LowPart,local_14[0].s.HighPart,(uint)uVar6,
                         (uint)((ulonglong)uVar6 >> 0x20));
    return uVar5;
  }
LAB_1004563f:
  DVar3 = GetTickCount();
  return (ulonglong)DVar3;
}



/* ===== 100456e0  FUN_100456e0  size=70 ===== */

undefined8 FUN_100456e0(void)

{
  undefined8 uVar1;
  _FILETIME local_14 [2];
  
  GetSystemTimeAsFileTime(local_14);
  uVar1 = FUN_1003c797(local_14[0].dwLowDateTime + 0x2ac18000,
                       local_14[0].dwHighDateTime + 0xfe624e21 +
                       (uint)(0xd53e7fff < local_14[0].dwLowDateTime),10000,0);
  return uVar1;
}



/* ===== 10045730  FUN_10045730  size=98 ===== */

longlong __cdecl FUN_10045730(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  lVar3 = FUN_1003c797(param_1[2] + 999999,(int)(param_1[2] + 999999) >> 0x1f,1000000,0);
  return lVar3 + CONCAT44((((((uVar2 << 5 | uVar1 >> 0x1b) - uVar2) - (uint)(uVar1 * 0x20 < uVar1))
                            * 4 | uVar1 * 0x1f >> 0x1e) + uVar2 + (uint)CARRY4(uVar1 * 0x7c,uVar1))
                          * 8 | uVar1 * 0x7d >> 0x1d,uVar1 * 1000);
}



/* ===== 100457a0  FUN_100457a0  size=192 ===== */

longlong __cdecl FUN_100457a0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  _FILETIME local_14;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  lVar3 = FUN_1003c797(param_1[2] + 999999,(int)(param_1[2] + 999999) >> 0x1f,1000000,0);
  lVar3 = lVar3 + CONCAT44((((((uVar2 << 5 | uVar1 >> 0x1b) - uVar2) - (uint)(uVar1 * 0x20 < uVar1))
                             * 4 | uVar1 * 0x1f >> 0x1e) + uVar2 + (uint)CARRY4(uVar1 * 0x7c,uVar1))
                           * 8 | uVar1 * 0x7d >> 0x1d,uVar1 * 1000);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  GetSystemTimeAsFileTime(&local_14);
  lVar4 = FUN_1003c797(local_14.dwLowDateTime + 0x2ac18000,
                       local_14.dwHighDateTime + 0xfe624e21 +
                       (uint)(0xd53e7fff < local_14.dwLowDateTime),10000,0);
  uVar1 = (uint)((ulonglong)lVar4 >> 0x20);
  if (uVar1 <= uVar2 && (uint)((uint)lVar3 < (uint)lVar4) <= uVar2 - uVar1) {
    return lVar3 - lVar4;
  }
  return 0;
}



/* ===== 10045870  FUN_10045870  size=141 ===== */

DWORD __cdecl FUN_10045870(HANDLE param_1,DWORD param_2)

{
  uint uVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (0xfffffffd < param_2 - 1) {
    DVar2 = WaitForSingleObject(param_1,param_2);
    return DVar2;
  }
  uVar5 = FUN_10045600();
  uVar1 = (uint)(uVar5 + param_2);
  uVar3 = (uint)(uVar5 + param_2 >> 0x20);
  while( true ) {
    DVar2 = WaitForSingleObject(param_1,param_2);
    if (DVar2 != 0x102) {
      return DVar2;
    }
    uVar5 = FUN_10045600();
    uVar4 = (uint)(uVar5 >> 0x20);
    if (uVar3 <= uVar4 && (uint)((uint)uVar5 < uVar1) <= uVar4 - uVar3) break;
    param_2 = uVar1 - (uint)uVar5;
  }
  return 0x102;
}



/* ===== 10045910  FUN_10045910  size=181 ===== */

DWORD __cdecl FUN_10045910(DWORD param_1,HANDLE *param_2,BOOL param_3,DWORD param_4)

{
  uint uVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (0xfffffffd < param_4 - 1) {
    DVar2 = WaitForMultipleObjects(param_1,param_2,param_3,param_4);
    return DVar2;
  }
  uVar5 = FUN_10045600();
  uVar1 = (uint)(uVar5 + param_4);
  uVar3 = (uint)(uVar5 + param_4 >> 0x20);
  while( true ) {
    DVar2 = WaitForMultipleObjects(param_1,param_2,param_3,param_4);
    if (DVar2 != 0x102) {
      return DVar2;
    }
    uVar5 = FUN_10045600();
    uVar4 = (uint)(uVar5 >> 0x20);
    if (uVar3 <= uVar4 && (uint)((uint)uVar5 < uVar1) <= uVar4 - uVar3) break;
    param_4 = uVar1 - (uint)uVar5;
  }
  return 0x102;
}



/* ===== 100459d0  FUN_100459d0  size=108 ===== */

undefined4 __fastcall FUN_100459d0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *in_EAX;
  undefined4 uVar2;
  
  *param_2 = 0;
  FUN_10046740((int *)&DAT_1004a5b0);
  if (in_EAX == (int *)0x0) {
    uVar2 = 0x16;
  }
  else {
    piVar1 = (int *)*in_EAX;
    uVar2 = 0x16;
    if (piVar1 != (int *)0x0) {
      if (piVar1 != (int *)0xffffffff) {
        if ((*piVar1 != -0x454e0f13) || (uVar2 = 0x10, piVar1[1] != 0)) goto LAB_10045a08;
        *param_2 = (int)piVar1;
      }
      *in_EAX = 0;
      uVar2 = 0;
    }
  }
LAB_10045a08:
  FUN_10046780((undefined4 *)&DAT_1004a5b0);
  return uVar2;
}



/* ===== 10045a50  FUN_10045a50  size=85 ===== */

undefined4 FUN_10045a50(void)

{
  int *piVar1;
  int *in_EAX;
  undefined4 uVar2;
  
  FUN_10046740((int *)&DAT_1004a5b0);
  if (in_EAX == (int *)0x0) {
    uVar2 = 0x16;
  }
  else {
    piVar1 = (int *)*in_EAX;
    uVar2 = 0x16;
    if (((piVar1 != (int *)0x0) && (*piVar1 == -0x454e0f13)) &&
       (uVar2 = 1, piVar1 != (int *)0xffffffff)) {
      piVar1[1] = piVar1[1] + 1;
      uVar2 = 0;
    }
  }
  FUN_10046780((undefined4 *)&DAT_1004a5b0);
  return uVar2;
}



/* ===== 10045ab0  FUN_10045ab0  size=388 ===== */

int __fastcall FUN_10045ab0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  undefined8 uVar6;
  code *pcStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  do {
    while( true ) {
      while( true ) {
        do {
          uStack_20 = 0x10045ac5;
          FUN_10046740((int *)&DAT_1004a5b0);
          if ((*(int *)*in_EAX == -0x454e0f13) && (0 < *(int *)(*in_EAX + 4))) {
            *(int *)(*in_EAX + 4) = *(int *)(*in_EAX + 4) + -1;
            uStack_20 = 0x10045aea;
            FUN_10046780((undefined4 *)&DAT_1004a5b0);
            return param_2;
          }
          uStack_20 = 0x10045b0f;
          uVar6 = (*(code *)PTR_FUN_1004a5c0)();
          puVar5 = (uint *)((ulonglong)uVar6 >> 0x20);
          in_EAX = (int *)uVar6;
          iVar1 = *in_EAX;
          param_2 = FUN_10042510((undefined4 *)(iVar1 + 0x14),puVar5);
        } while (param_2 != 0);
        param_2 = FUN_10042510((undefined4 *)(iVar1 + 0x18),puVar5);
        if (param_2 == 0) break;
        FUN_100425e0((undefined4 *)(iVar1 + 0x14));
      }
      if (*(int *)(iVar1 + 8) == 0) break;
LAB_10045b72:
      LOCK();
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      UNLOCK();
    }
    iVar2 = *(int *)(iVar1 + 0xc);
    if (0 < *(int *)(iVar1 + 0x10)) {
      iVar2 = iVar2 - *(int *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(int *)(iVar1 + 0xc) = iVar2;
    }
    if (iVar2 < 1) goto LAB_10045b72;
    pcStack_28 = FUN_10045c50;
    *(int *)(iVar1 + 0x10) = -iVar2;
    iStack_24 = iVar1;
    puVar3 = (undefined4 *)FUN_10043ec0();
    uStack_20 = *puVar3;
    LOCK();
    UNLOCK();
    piVar4 = (int *)FUN_10043ec0();
    *piVar4 = (int)&pcStack_28;
    LOCK();
    UNLOCK();
    do {
      iVar2 = FUN_100477b0(iVar1 + 0x1c,(undefined4 *)(iVar1 + 0x18),puVar5);
      if (-1 < *(int *)(iVar1 + 0x10)) break;
    } while (iVar2 == 0);
    puVar3 = (undefined4 *)FUN_10043ec0();
    *puVar3 = uStack_20;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
      goto LAB_10045b72;
    }
    (*pcStack_28)(iStack_24);
    param_2 = iVar2;
  } while( true );
}



/* ===== 10045c50  FUN_10045c50  size=50 ===== */

void __cdecl FUN_10045c50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0xc) = -iVar1;
  FUN_100425e0((undefined4 *)(param_1 + 0x18));
  FUN_100425e0((undefined4 *)(param_1 + 0x14));
  return;
}



/* ===== 10045d60  FUN_10045d60  size=293 ===== */

int __cdecl FUN_10045d60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *_Memory;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x16;
  }
  *param_1 = 0;
  _Memory = calloc(1,0x20);
  if (_Memory == (undefined4 *)0x0) {
    iVar2 = 0xc;
  }
  else {
    piVar1 = _Memory + 5;
    *_Memory = 0xdeadb0ef;
    _Memory[4] = 0;
    _Memory[3] = 0;
    _Memory[2] = 0;
    iVar2 = FUN_10042730(piVar1,(uint *)0x0);
    if (iVar2 != 0) {
      free(_Memory);
      return iVar2;
    }
    iVar2 = FUN_10042730(_Memory + 6,(uint *)0x0);
    if (iVar2 != 0) {
      FUN_10042780(piVar1);
      free(_Memory);
      return iVar2;
    }
    iVar2 = FUN_10046970(_Memory + 7,(int *)0x0);
    if (iVar2 == 0) {
      *_Memory = 0xbab1f0ed;
      *param_1 = _Memory;
    }
    else {
      FUN_10042780(piVar1);
      FUN_10042780(_Memory + 6);
      free(_Memory);
    }
  }
  return iVar2;
}



/* ===== 10045ea0  FUN_10045ea0  size=84 ===== */

int FUN_10045ea0(void)

{
  int *in_EAX;
  int iVar1;
  
  FUN_10046740((int *)&DAT_1004a5ac);
  if (*in_EAX == -1) {
    iVar1 = FUN_10045d60(in_EAX);
    FUN_10046780((undefined4 *)&DAT_1004a5ac);
    return iVar1;
  }
  FUN_10046780((undefined4 *)&DAT_1004a5ac);
  return 0x16;
}



/* ===== 10045f00  FUN_10045f00  size=93 ===== */

uint FUN_10045f00(void)

{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  
  uVar2 = 0;
  if (*in_EAX == -1) {
    uVar2 = FUN_10045ea0();
    if ((uVar2 & 0xffffffef) != 0) {
      return uVar2;
    }
  }
  FUN_10046740((int *)&DAT_1004a5b0);
  piVar1 = (int *)*in_EAX;
  if ((piVar1 == (int *)0x0) || (*piVar1 != -0x454e0f13)) {
    uVar2 = 0x16;
  }
  else {
    piVar1[1] = piVar1[1] + 1;
  }
  FUN_10046780((undefined4 *)&DAT_1004a5b0);
  return uVar2;
}



/* ===== 10046000  FUN_10046000  size=304 ===== */

int __cdecl FUN_10046000(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 extraout_ECX;
  void *this;
  void *this_00;
  undefined4 *local_20 [4];
  
  FUN_10046740((int *)&DAT_1004a5ac);
  iVar5 = FUN_100459d0(extraout_ECX,(int *)local_20);
  FUN_10046780((undefined4 *)&DAT_1004a5ac);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (local_20[0] == (undefined4 *)0x0) {
    return 0;
  }
  puVar1 = local_20[0] + 5;
  iVar5 = FUN_100423b0(this,puVar1);
  if (iVar5 == 0) {
    puVar2 = local_20[0] + 6;
    iVar5 = FUN_100423b0(this_00,puVar2);
    if (iVar5 == 0) {
      if (((int)local_20[0][4] < (int)local_20[0][3]) || (0 < (int)local_20[0][2])) {
        *param_1 = local_20[0];
        bVar3 = FUN_100425e0(puVar2);
        bVar4 = FUN_100425e0(puVar1);
        if (CONCAT31(extraout_var_00,bVar4) != 0) {
          return CONCAT31(extraout_var_00,bVar4);
        }
        if (CONCAT31(extraout_var,bVar3) != 0) {
          return CONCAT31(extraout_var,bVar3);
        }
        return 0x10;
      }
      *local_20[0] = 0xdeadb0ef;
      bVar3 = FUN_100425e0(puVar2);
      bVar4 = FUN_100425e0(puVar1);
      iVar5 = CONCAT31(extraout_var_01,bVar3);
      if ((CONCAT31(extraout_var_01,bVar3) == 0) &&
         (iVar5 = CONCAT31(extraout_var_02,bVar4), CONCAT31(extraout_var_02,bVar4) == 0)) {
        FUN_10046e50(local_20[0] + 7);
        FUN_10042780(puVar1);
        FUN_10042780(puVar2);
        free(local_20[0]);
        return 0;
      }
    }
    else {
      FUN_100425e0(puVar1);
    }
  }
  *param_1 = local_20[0];
  return iVar5;
}



/* ===== 10046150  FUN_10046150  size=162 ===== */

void __cdecl FUN_10046150(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  void *this;
  void *this_00;
  void *extraout_ECX;
  void *pvVar7;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
  uVar5 = FUN_10045f00();
  if (uVar5 == 0) {
    iVar2 = *param_1;
    puVar1 = (undefined4 *)(iVar2 + 0x14);
    iVar6 = FUN_100423b0(this,puVar1);
    pvVar7 = this_00;
    if (iVar6 == 0) {
      LOCK();
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      UNLOCK();
      if (*(int *)(iVar2 + 0xc) == 0x7fffffff) {
        iVar6 = FUN_100423b0(this_00,(undefined4 *)(iVar2 + 0x18));
        if (iVar6 == 0) {
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x10);
          *(undefined4 *)(iVar2 + 0x10) = 0;
          bVar3 = FUN_100425e0((undefined4 *)(iVar2 + 0x18));
          bVar4 = FUN_100425e0(puVar1);
          pvVar7 = extraout_ECX_01;
          iVar6 = CONCAT31(extraout_var_00,bVar3);
          if (CONCAT31(extraout_var_00,bVar3) == 0) {
            iVar6 = CONCAT31(extraout_var_01,bVar4);
          }
        }
        else {
          FUN_100425e0(puVar1);
          pvVar7 = extraout_ECX_00;
        }
      }
      else {
        bVar3 = FUN_100425e0(puVar1);
        iVar6 = CONCAT31(extraout_var,bVar3);
        pvVar7 = extraout_ECX;
      }
    }
    FUN_10045ab0(pvVar7,iVar6);
    return;
  }
  return;
}



/* ===== 10046270  FUN_10046270  size=162 ===== */

void __cdecl FUN_10046270(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  void *this;
  void *this_00;
  void *extraout_ECX;
  void *pvVar7;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
  uVar5 = FUN_10045f00();
  if (uVar5 == 0) {
    iVar2 = *param_1;
    puVar1 = (undefined4 *)(iVar2 + 0x14);
    iVar6 = FUN_10042690(this,puVar1);
    pvVar7 = this_00;
    if (iVar6 == 0) {
      LOCK();
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      UNLOCK();
      if (*(int *)(iVar2 + 0xc) == 0x7fffffff) {
        iVar6 = FUN_100423b0(this_00,(undefined4 *)(iVar2 + 0x18));
        if (iVar6 == 0) {
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x10);
          *(undefined4 *)(iVar2 + 0x10) = 0;
          bVar3 = FUN_100425e0((undefined4 *)(iVar2 + 0x18));
          bVar4 = FUN_100425e0(puVar1);
          pvVar7 = extraout_ECX_01;
          iVar6 = CONCAT31(extraout_var_00,bVar3);
          if (CONCAT31(extraout_var_00,bVar3) == 0) {
            iVar6 = CONCAT31(extraout_var_01,bVar4);
          }
        }
        else {
          FUN_100425e0(puVar1);
          pvVar7 = extraout_ECX_00;
        }
      }
      else {
        bVar3 = FUN_100425e0(puVar1);
        iVar6 = CONCAT31(extraout_var,bVar3);
        pvVar7 = extraout_ECX;
      }
    }
    FUN_10045ab0(pvVar7,iVar6);
    return;
  }
  return;
}



/* ===== 10046400  FUN_10046400  size=161 ===== */

void __cdecl FUN_10046400(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  void *this;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  iVar4 = FUN_10045a50();
  if (iVar4 != 0) {
    return;
  }
  iVar4 = *param_1;
  if (*(int *)(iVar4 + 8) == 0) {
    puVar1 = (undefined4 *)(iVar4 + 0x18);
    iVar5 = FUN_100423b0(this,puVar1);
    uVar6 = extraout_ECX_00;
    if (iVar5 == 0) {
      LOCK();
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      UNLOCK();
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar5 = FUN_10046ff0((int *)(iVar4 + 0x1c));
        bVar2 = FUN_100425e0(puVar1);
        uVar6 = extraout_ECX_02;
        if (iVar5 == 0) {
          iVar5 = CONCAT31(extraout_var_02,bVar2);
        }
      }
      else {
        bVar2 = FUN_100425e0(puVar1);
        uVar6 = extraout_ECX_01;
        iVar5 = CONCAT31(extraout_var_01,bVar2);
      }
    }
  }
  else {
    LOCK();
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
    UNLOCK();
    bVar2 = FUN_100425e0((undefined4 *)(iVar4 + 0x18));
    bVar3 = FUN_100425e0((undefined4 *)(iVar4 + 0x14));
    uVar6 = extraout_ECX;
    iVar5 = CONCAT31(extraout_var,bVar2);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      iVar5 = CONCAT31(extraout_var_00,bVar3);
    }
  }
  FUN_10045ab0(uVar6,iVar5);
  return;
}



/* ===== 10046730  FUN_10046730  size=3 ===== */

undefined4 FUN_10046730(void)

{
  return 0;
}



/* ===== 10046740  FUN_10046740  size=19 ===== */

undefined4 __cdecl FUN_10046740(int *param_1)

{
  int iVar1;
  
  do {
    LOCK();
    iVar1 = *param_1;
    *param_1 = 0;
    UNLOCK();
  } while (iVar1 == 0);
  return 0;
}



/* ===== 10046780  FUN_10046780  size=13 ===== */

undefined4 __cdecl FUN_10046780(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  return 0;
}



/* ===== 10046790  FUN_10046790  size=205 ===== */

undefined4 __fastcall FUN_10046790(LPCRITICAL_SECTION param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  HANDLE in_EAX;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  
  EnterCriticalSection(param_1);
  uVar1 = *param_3;
  iVar5 = ((int)param_2 >> 0x1f) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_2,uVar1);
  uVar4 = (uint)(0x7fffffff < param_2 + uVar1);
  iVar2 = -iVar5;
  if ((SBORROW4(0,iVar5) != SBORROW4(iVar2,uVar4)) != (int)(iVar2 - uVar4) < 0) {
    LeaveCriticalSection(param_1);
    return 0x22;
  }
  LOCK();
  *param_3 = *param_3 + param_2;
  UNLOCK();
  if ((int)uVar1 < 0) {
    uVar4 = -uVar1;
    if (-param_2 != uVar1 && (int)param_2 <= (int)-uVar1) {
      uVar4 = param_2;
    }
    BVar3 = ReleaseSemaphore(in_EAX,uVar4,(LPLONG)0x0);
    if (BVar3 == 0) {
      LOCK();
      *param_3 = *param_3 - param_2;
      UNLOCK();
      LeaveCriticalSection(param_1);
      return 0x16;
    }
  }
  LeaveCriticalSection(param_1);
  return 0;
}



/* ===== 10046970  FUN_10046970  size=347 ===== */

undefined4 __cdecl FUN_10046970(undefined4 *param_1,int *param_2)

{
  undefined4 *_Memory;
  HANDLE pvVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x16;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != 1)) {
    _Memory = calloc(1,0x6c);
    if (_Memory != (undefined4 *)0x0) {
      *_Memory = 0xc0deadbf;
      _Memory[1] = 0;
      _Memory[2] = 0;
      _Memory[4] = 0;
      _Memory[3] = 0;
      pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCSTR)0x0);
      _Memory[0x19] = pvVar1;
      pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCSTR)0x0);
      _Memory[0x1a] = pvVar1;
      if ((HANDLE)_Memory[0x19] != (HANDLE)0x0) {
        if (pvVar1 != (HANDLE)0x0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(_Memory + 5));
          InitializeCriticalSection((LPCRITICAL_SECTION)(_Memory + 0x12));
          InitializeCriticalSection((LPCRITICAL_SECTION)(_Memory + 0xb));
          _Memory[0x11] = 0;
          _Memory[0x18] = 1;
          *_Memory = 0xc0bab1fd;
          *param_1 = _Memory;
          return 0;
        }
        CloseHandle((HANDLE)_Memory[0x19]);
        pvVar1 = (HANDLE)_Memory[0x1a];
      }
      if (pvVar1 != (HANDLE)0x0) {
        CloseHandle(pvVar1);
      }
      free(_Memory);
      *param_1 = 0;
      return 0xb;
    }
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0x28;
  }
  return uVar2;
}



/* ===== 10046ae0  FUN_10046ae0  size=630 ===== */

uint __cdecl FUN_10046ae0(HANDLE param_1,uint param_2,uint param_3)

{
  HANDLE pvVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  HANDLE local_24;
  HANDLE local_20;
  
  if (param_2 == 1) {
    DVar2 = FUN_10045870(param_1,param_3);
    if (DVar2 != 0x80) {
      if (DVar2 != 0x102) {
        if (DVar2 == 0) goto LAB_10046be4;
        goto LAB_10046c80;
      }
      param_2 = 0x8a;
    }
    DVar2 = WaitForSingleObject(param_1,0);
    if (DVar2 != 0) {
      return param_2;
    }
LAB_10046be4:
    uVar5 = 0;
  }
  else {
    local_24 = param_1;
    local_20 = (HANDLE)FUN_10043e30();
    if (local_20 == (HANDLE)0x0) {
      uVar5 = 0x14;
      pvVar1 = (HANDLE)0;
      if (param_3 == 0xffffffff) {
        do {
          DVar2 = FUN_10045870(param_1,0x28);
          if (DVar2 == 0x80) {
            uVar5 = FUN_10044000();
            if (uVar5 == 0) {
              DVar2 = WaitForSingleObject(param_1,0);
              return (uint)(DVar2 != 0);
            }
            break;
          }
          if (DVar2 != 0x102) {
            if (DVar2 == 0) goto LAB_10046be4;
            uVar5 = FUN_10044000();
            if (uVar5 == 0) goto LAB_10046c80;
            break;
          }
          uVar5 = FUN_10044000();
        } while (uVar5 == 0);
        if (param_2 != 2) {
LAB_10046d8b:
          FUN_100441b0();
        }
      }
      else {
        do {
          local_20 = pvVar1;
          uVar3 = uVar5;
          if (param_3 <= uVar5) {
            uVar3 = param_3;
          }
          DVar2 = FUN_10045870(param_1,uVar3);
          if (DVar2 == 0x80) {
            uVar3 = 1;
joined_r0x10046c97:
            if ((param_3 <= uVar5) || (uVar5 = FUN_10044000(), uVar5 == 0)) {
LAB_10046c2a:
              if (param_2 == 2) {
                return uVar3;
              }
              FUN_100441b0();
              return uVar3;
            }
            break;
          }
          if (DVar2 != 0x102) {
            if (DVar2 == 0) {
              return 0;
            }
            uVar3 = 0x16;
            goto joined_r0x10046c97;
          }
          param_3 = param_3 - uVar3;
          if (param_3 == 0) {
            DVar2 = WaitForSingleObject(param_1,0);
            if (DVar2 != 0) {
              uVar3 = 0x8a;
              goto LAB_10046c2a;
            }
            goto LAB_10046be4;
          }
          uVar4 = FUN_10044000();
          uVar5 = uVar3;
          pvVar1 = local_20;
        } while (uVar4 == 0);
      }
    }
    else {
      while (DVar2 = FUN_10045910(2,&local_24,0,param_3), DVar2 != 0x80) {
        if (0x80 < DVar2) {
          uVar5 = 0x8a;
          if (DVar2 == 0x102) goto LAB_10046b80;
LAB_10046d20:
          uVar5 = 0x16;
          goto LAB_10046b9c;
        }
        if (DVar2 == 0) goto LAB_10046be4;
        if (DVar2 != 1) goto LAB_10046d20;
        ResetEvent(local_20);
        if (param_2 != 2) goto LAB_10046d8b;
        FUN_100441b0();
      }
      uVar5 = 1;
LAB_10046b80:
      DVar2 = WaitForSingleObject(local_24,0);
      if (DVar2 == 0) goto LAB_10046be4;
LAB_10046b9c:
      if (param_2 == 2) {
        return uVar5;
      }
      uVar3 = FUN_10044000();
      if (uVar3 == 0) {
        return uVar5;
      }
    }
LAB_10046c80:
    uVar5 = 0x16;
  }
  return uVar5;
}



/* ===== 10046da0  FUN_10046da0  size=151 ===== */

uint __fastcall FUN_10046da0(uint param_1,uint param_2,LPCRITICAL_SECTION param_3,int *param_4)

{
  int iVar1;
  HANDLE in_EAX;
  uint uVar2;
  
  EnterCriticalSection(param_3);
  LOCK();
  *param_4 = *param_4 + -1;
  UNLOCK();
  iVar1 = *param_4;
  LeaveCriticalSection(param_3);
  if (-1 < iVar1) {
    return 0;
  }
  uVar2 = FUN_10046ae0(in_EAX,param_2,param_1);
  EnterCriticalSection(param_3);
  if (uVar2 != 0) {
    LOCK();
    *param_4 = *param_4 + 1;
    UNLOCK();
  }
  LeaveCriticalSection(param_3);
  return uVar2;
}



/* ===== 10046e50  FUN_10046e50  size=391 ===== */

uint __cdecl FUN_10046e50(int *param_1)

{
  uint *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpCriticalSection_00;
  void *_Memory;
  BOOL BVar2;
  uint uVar3;
  
  if (param_1 == (int *)0x0) {
    return 0x16;
  }
  uVar3 = 0x16;
  _Memory = (void *)*param_1;
  if (_Memory != (void *)0x0) {
    if (_Memory == (void *)0xffffffff) {
      uVar3 = 0x10;
      FUN_10046740((int *)&DAT_1004a5b4);
      if (*param_1 == -1) {
        *param_1 = 0;
        uVar3 = 0;
      }
      FUN_10046780((undefined4 *)&DAT_1004a5b4);
      return uVar3;
    }
    puVar1 = (uint *)((int)_Memory + 0x60);
    lpCriticalSection = (LPCRITICAL_SECTION)((int)_Memory + 0x48);
    uVar3 = FUN_10046da0(0xffffffff,0,lpCriticalSection,(int *)puVar1);
    if (uVar3 == 0) {
      lpCriticalSection_00 = (LPCRITICAL_SECTION)((int)_Memory + 0x14);
      BVar2 = TryEnterCriticalSection(lpCriticalSection_00);
      if (BVar2 == 0) {
        uVar3 = 0x10;
        FUN_10046790(lpCriticalSection,1,puVar1);
      }
      else {
        if (*(int *)((int)_Memory + 8) <= *(int *)((int)_Memory + 0x10)) {
          *param_1 = 0;
          FUN_10046790(lpCriticalSection,1,puVar1);
          CloseHandle(*(HANDLE *)((int)_Memory + 100));
          CloseHandle(*(HANDLE *)((int)_Memory + 0x68));
          LeaveCriticalSection(lpCriticalSection_00);
          DeleteCriticalSection(lpCriticalSection_00);
          DeleteCriticalSection(lpCriticalSection);
          DeleteCriticalSection((LPCRITICAL_SECTION)((int)_Memory + 0x2c));
          free(_Memory);
          return 0;
        }
        uVar3 = FUN_10046790(lpCriticalSection,1,puVar1);
        if (uVar3 == 0) {
          uVar3 = 0x10;
        }
        LeaveCriticalSection(lpCriticalSection_00);
      }
    }
  }
  return uVar3;
}



/* ===== 10046ff0  FUN_10046ff0  size=268 ===== */

int __cdecl FUN_10046ff0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == (int *)0x0) || (piVar1 = (int *)*param_1, piVar1 == (int *)0x0)) {
    return 0x16;
  }
  if (piVar1 != (int *)0xffffffff) {
    if (*piVar1 != -0x3f454e03) {
      return 0x16;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(piVar1 + 5);
    EnterCriticalSection(lpCriticalSection);
    iVar4 = piVar1[2];
    if (piVar1[3] == 0) {
      if (piVar1[4] < iVar4) {
        uVar2 = FUN_10046da0(0xffffffff,1,(LPCRITICAL_SECTION)(piVar1 + 0x12),piVar1 + 0x18);
        if (uVar2 != 0) {
          LeaveCriticalSection(lpCriticalSection);
          return uVar2;
        }
        iVar3 = piVar1[4];
        iVar4 = piVar1[2];
        if (iVar3 != 0) {
          piVar1[4] = 0;
          iVar4 = iVar4 - iVar3;
        }
        iVar3 = 1;
LAB_100470ba:
        piVar1[2] = iVar4 + -1;
        piVar1[3] = iVar3;
        LeaveCriticalSection(lpCriticalSection);
        iVar4 = FUN_10046790((LPCRITICAL_SECTION)(piVar1 + 0xb),1,(uint *)(piVar1 + 0x11));
        return iVar4;
      }
    }
    else {
      iVar3 = piVar1[3] + 1;
      if (iVar4 != 0) goto LAB_100470ba;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}



/* ===== 10047440  FUN_10047440  size=313 ===== */

void __cdecl FUN_10047440(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  void *this_00;
  void *extraout_ECX_01;
  
  iVar1 = *param_1;
  lpCriticalSection = (LPCRITICAL_SECTION)(iVar1 + 0x14);
  EnterCriticalSection(lpCriticalSection);
  iVar3 = *(int *)(iVar1 + 0xc);
  if (iVar3 == 0) {
    if (*(int *)(iVar1 + 0x10) == 0x3ffffffe) {
      *(undefined4 *)(iVar1 + 0x10) = 0x3fffffff;
      uVar2 = FUN_10046da0(0xffffffff,1,(LPCRITICAL_SECTION)(iVar1 + 0x48),(int *)(iVar1 + 0x60));
      if (uVar2 != 0) {
        LeaveCriticalSection(lpCriticalSection);
        *(uint *)param_1[2] = uVar2;
        return;
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 0x10);
      iVar3 = FUN_10046790((LPCRITICAL_SECTION)(iVar1 + 0x48),1,(uint *)(iVar1 + 0x60));
      if (iVar3 != 0) {
        LeaveCriticalSection(lpCriticalSection);
        *(int *)param_1[2] = iVar3;
        return;
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
      LeaveCriticalSection(lpCriticalSection);
      this = extraout_ECX_01;
      goto LAB_10047494;
    }
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    LeaveCriticalSection(lpCriticalSection);
    iVar1 = FUN_100423b0(this_00,(undefined4 *)param_1[1]);
  }
  else {
    *(int *)(iVar1 + 0xc) = iVar3 + -1;
    LeaveCriticalSection(lpCriticalSection);
    this = extraout_ECX;
    if ((iVar3 == 1) &&
       (iVar1 = FUN_10046790((LPCRITICAL_SECTION)(iVar1 + 0x48),1,(uint *)(iVar1 + 0x60)),
       this = extraout_ECX_00, iVar1 != 0)) goto LAB_100474a3;
LAB_10047494:
    iVar1 = FUN_100423b0(this,(undefined4 *)param_1[1]);
  }
  if (iVar1 == 0) {
    return;
  }
LAB_100474a3:
  *(int *)param_1[2] = iVar1;
  return;
}



/* ===== 10047590  FUN_10047590  size=513 ===== */

int __fastcall FUN_10047590(uint *param_1,undefined4 *param_2,int param_3)

{
  uint *puVar1;
  LPCRITICAL_SECTION p_Var2;
  bool bVar3;
  int *in_EAX;
  uint uVar4;
  BOOL BVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined3 extraout_var;
  int iVar8;
  uint uVar9;
  int *piVar10;
  longlong lVar11;
  uint local_38;
  int *local_34;
  undefined4 *local_30;
  uint *local_2c;
  code *local_28;
  int **local_24;
  undefined4 local_20;
  
  if (in_EAX == (int *)0x0) {
    return 0x16;
  }
  piVar10 = (int *)*in_EAX;
  uVar9 = 0x16;
  if (piVar10 != (int *)0x0) {
    if (piVar10 == (int *)0xffffffff) {
      FUN_10046740((int *)&DAT_1004a5b4);
      if (*in_EAX == -1) {
        iVar8 = FUN_10046970(in_EAX,(int *)0x0);
        FUN_10046780((undefined4 *)&DAT_1004a5b4);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      else {
        FUN_10046780((undefined4 *)&DAT_1004a5b4);
      }
      local_38 = 0;
      piVar10 = (int *)*in_EAX;
    }
    else if (*piVar10 != -0x3f454e03) {
      return 0x16;
    }
    if (param_3 == 0) {
      lVar11 = FUN_100457a0(param_1);
    }
    else {
      lVar11 = FUN_10045730(param_1);
    }
    uVar4 = (uint)lVar11;
    puVar1 = (uint *)(piVar10 + 0x18);
    p_Var2 = (LPCRITICAL_SECTION)(piVar10 + 0x12);
    if ((int)((ulonglong)lVar11 >> 0x20) != 0) {
      uVar4 = 0xffffffff;
    }
    while (uVar9 = FUN_10046da0(0xffffffff,0,p_Var2,(int *)puVar1), uVar9 == 0) {
      local_38 = uVar9;
      BVar5 = TryEnterCriticalSection((LPCRITICAL_SECTION)(piVar10 + 5));
      if (BVar5 != 0) {
        piVar10[2] = piVar10[2] + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(piVar10 + 5));
        local_38 = FUN_10046790(p_Var2,1,puVar1);
        if (local_38 != 0) {
          return local_38;
        }
        local_2c = &local_38;
        local_24 = &local_34;
        local_28 = FUN_10047440;
        local_34 = piVar10;
        local_30 = param_2;
        puVar6 = (undefined4 *)FUN_10043ec0();
        local_20 = *puVar6;
        LOCK();
        UNLOCK();
        piVar7 = (int *)FUN_10043ec0();
        *piVar7 = (int)&local_28;
        LOCK();
        UNLOCK();
        bVar3 = FUN_100425e0(param_2);
        local_38 = CONCAT31(extraout_var,bVar3);
        if (local_38 == 0) {
          local_38 = FUN_10046da0(uVar4,0,(LPCRITICAL_SECTION)(piVar10 + 0xb),piVar10 + 0x11);
        }
        puVar6 = (undefined4 *)FUN_10043ec0();
        *puVar6 = local_20;
        (*local_28)(local_24);
        return local_38;
      }
      local_38 = FUN_10046790(p_Var2,1,puVar1);
      if (local_38 != 0) {
        return local_38;
      }
      FUN_10047cc0();
    }
  }
  return uVar9;
}



/* ===== 100477b0  FUN_100477b0  size=25 ===== */

void __cdecl FUN_100477b0(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  FUN_10047590(param_3,param_2,0);
  return;
}



/* ===== 100478f0  FUN_100478f0  size=103 ===== */

undefined4 __fastcall FUN_100478f0(void *param_1)

{
  int in_EAX;
  int iVar1;
  DWORD DVar2;
  undefined4 local_10 [4];
  
  if (in_EAX == 0) {
    return 3;
  }
  iVar1 = FUN_100436a0(param_1,in_EAX);
  if (*(int *)(iVar1 + 0x68) != 0) {
    if (0xfffffffd < *(int *)(iVar1 + 0x14) - 1U) {
      return 3;
    }
    if (DAT_1005f0fc != (code *)0x0) {
      local_10[0] = 0;
      iVar1 = (*DAT_1005f0fc)(*(int *)(iVar1 + 0x14),local_10);
      if ((iVar1 == 0) && (DVar2 = GetLastError(), DVar2 != 0x78)) {
        return 3;
      }
    }
  }
  return 0;
}



/* ===== 10047a80  FUN_10047a80  size=97 ===== */

undefined4 __thiscall FUN_10047a80(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *this_00;
  void *this_01;
  undefined4 uVar2;
  
  uVar2 = 3;
  iVar1 = FUN_100478f0(this);
  if (iVar1 == 0) {
    if ((param_3 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
      return 0x16;
    }
    iVar1 = FUN_100436a0(this_00,param_1);
    *param_2 = *(undefined4 *)(iVar1 + 100);
    iVar1 = FUN_100436a0(this_01,param_1);
    *param_3 = *(undefined4 *)(iVar1 + 0x6c);
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 10047cc0  FUN_10047cc0  size=25 ===== */

undefined4 FUN_10047cc0(void)

{
  Sleep(0);
  return 0;
}



/* ===== 10047ce0  FUN_10047ce0  size=59 ===== */

int __cdecl FUN_10047ce0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_2 <= param_1) {
      return 0;
    }
    if (((code *)*param_1 != (code *)0x0) && (iVar1 = (*(code *)*param_1)(), iVar1 != 0)) break;
    param_1 = param_1 + 1;
  }
  return iVar1;
}



/* ===== 10047d20  FUN_10047d20  size=21 ===== */

int __cdecl FUN_10047d20(int param_1)

{
  int iVar1;
  
  iVar1 = __p__iob();
  return iVar1 + param_1 * 0x20;
}



/* ===== 10047d40  FUN_10047d40  size=37 ===== */

undefined4 __cdecl FUN_10047d40(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return 0;
  }
  return 0xffffffff;
}



/* ===== 10047d70  FUN_10047d70  size=192 ===== */

undefined4 __cdecl FUN_10047d70(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  size_t _NewSize;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  _lock(8);
  if (*param_1 == 0) {
    puVar3 = calloc(0x20,4);
    *param_1 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_10047e1a;
    param_1[1] = (int)puVar3;
    puVar1 = puVar3 + 0x20;
    param_1[2] = (int)puVar1;
  }
  else {
    puVar3 = (undefined4 *)param_1[1];
    puVar1 = (undefined4 *)param_1[2];
  }
  if (puVar3 == puVar1) {
    iVar4 = (int)puVar3 - *param_1;
    _NewSize = (iVar4 >> 2) * 8;
    pvVar2 = realloc((void *)*param_1,_NewSize);
    if (pvVar2 == (void *)0x0) {
LAB_10047e1a:
      _unlock(8);
      return 0xffffffff;
    }
    *param_1 = (int)pvVar2;
    puVar3 = (undefined4 *)((int)pvVar2 + iVar4);
    param_1[2] = (int)((int)pvVar2 + _NewSize);
  }
  param_1[1] = (int)(puVar3 + 1);
  *puVar3 = param_2;
  _unlock(8);
  return 0;
}



/* ===== 10047e40  FUN_10047e40  size=102 ===== */

undefined4 __cdecl FUN_10047e40(undefined4 *param_1)

{
  undefined4 *_Memory;
  undefined4 *puVar1;
  
  _lock(8);
  _Memory = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  _unlock(8);
  if (_Memory != (undefined4 *)0x0) {
    while (puVar1 = puVar1 + -1, _Memory <= puVar1) {
      while ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
        puVar1 = puVar1 + -1;
        if (puVar1 < _Memory) goto LAB_10047e95;
      }
    }
LAB_10047e95:
    free(_Memory);
  }
  return 0;
}



/* ===== 10048330  __p__iob  size=6 ===== */

void __p__iob(void)

{
                    /* WARNING: Could not recover jumptable at 0x10048330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __p__iob();
  return;
}



/* ===== 10048338  _amsg_exit  size=6 ===== */

void __cdecl _amsg_exit(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10048338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _amsg_exit(param_1);
  return;
}



/* ===== 10048340  _errno  size=6 ===== */

int * __cdecl _errno(void)

{
  int *piVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10048340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar1 = _errno();
  return piVar1;
}



/* ===== 10048348  initterm  size=6 ===== */

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x10048348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}



/* ===== 10048350  _lock  size=6 ===== */

void __cdecl _lock(int _File)

{
                    /* WARNING: Could not recover jumptable at 0x10048350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _lock(_File);
  return;
}



/* ===== 10048368  _unlock  size=6 ===== */

void __cdecl _unlock(int _File)

{
                    /* WARNING: Could not recover jumptable at 0x10048368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _unlock(_File);
  return;
}



/* ===== 10048370  abort  size=6 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x10048370. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  abort();
  return;
}



/* ===== 10048378  calloc  size=6 ===== */

void * __cdecl calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10048378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = calloc(_Count,_Size);
  return pvVar1;
}



/* ===== 10048380  fprintf  size=6 ===== */

int __cdecl fprintf(FILE *_File,char *_Format,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10048380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = fprintf(_File,_Format);
  return iVar1;
}



/* ===== 10048388  free  size=6 ===== */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x10048388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



/* ===== 10048390  malloc  size=6 ===== */

void * __cdecl malloc(size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10048390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = malloc(_Size);
  return pvVar1;
}



/* ===== 10048398  memcmp  size=6 ===== */

int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10048398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}



/* ===== 100483a0  memcpy  size=6 ===== */

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100483a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



/* ===== 100483a8  memmove  size=6 ===== */

void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100483a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}



/* ===== 100483b0  memset  size=6 ===== */

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100483b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



/* ===== 100483b8  realloc  size=6 ===== */

void * __cdecl realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100483b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = realloc(_Memory,_NewSize);
  return pvVar1;
}



/* ===== 100483c0  strlen  size=6 ===== */

size_t __cdecl strlen(char *_Str)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100483c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = strlen(_Str);
  return sVar1;
}



/* ===== 10048460  FUN_10048460  size=80 ===== */

void FUN_10048460(undefined4 param_1,char *param_2,size_t param_3)

{
  FILE *_File;
  int _FileHandle;
  size_t sVar1;
  char *pcStack_10;
  va_list pcStack_c;
  
  _File = (FILE *)FUN_10047d20(2);
  fflush(_File);
  _FileHandle = _fileno(_File);
  _setmode(_FileHandle,0x4000);
  assert(param_1);
  if (param_3 != 0) {
    sVar1 = _vsnprintf(param_2,param_3,pcStack_10,pcStack_c);
    if ((-1 < (int)sVar1) && (param_3 != sVar1)) {
      return;
    }
    param_2[param_3 - 1] = '\0';
    if (-1 < (int)sVar1) {
      return;
    }
  }
  thunk_FUN_10049320();
  return;
}



/* ===== 100484b0  FUN_100484b0  size=100 ===== */

void __cdecl FUN_100484b0(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _vsnprintf(param_1,param_2,param_3,param_4);
    if ((-1 < (int)sVar1) && (param_2 != sVar1)) {
      return;
    }
    param_1[param_2 - 1] = '\0';
    if (-1 < (int)sVar1) {
      return;
    }
  }
  thunk_FUN_10049320();
  return;
}



/* ===== 10048560  FUN_10048560  size=95 ===== */

void FUN_10048560(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 + 1;
  } while ((&DAT_10050b24)[iVar2 + 1] != 0);
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    (*(code *)(&DAT_10050b24)[iVar2])();
  }
  FUN_10001390(&LAB_10048520);
  return;
}



/* ===== 100485d0  FUN_100485d0  size=25 ===== */

void FUN_100485d0(void)

{
  if (DAT_1005f114 != 0) {
    return;
  }
  DAT_1005f114 = 1;
  FUN_10048560();
  return;
}



/* ===== 100485f0  tls_callback_1  size=52 ===== */

void tls_callback_1(undefined4 param_1,uint param_2)

{
  if ((param_2 != 3) && (param_2 != 0)) {
    return;
  }
  FUN_10048d30(param_1,param_2);
  return;
}



/* ===== 10048630  tls_callback_0  size=121 ===== */

/* WARNING: Removing unreachable block (ram,0x1004866d) */
/* WARNING: Removing unreachable block (ram,0x10048670) */
/* WARNING: Removing unreachable block (ram,0x10048676) */
/* WARNING: Removing unreachable block (ram,0x10048678) */
/* WARNING: Removing unreachable block (ram,0x10048683) */

void tls_callback_0(undefined4 param_1,int param_2)

{
  if (DAT_1004a5d0 != 2) {
    DAT_1004a5d0 = 2;
  }
  if ((param_2 != 2) && (param_2 == 1)) {
    FUN_10048d30(param_1,1);
    return;
  }
  return;
}



/* ===== 100486d0  FUN_100486d0  size=73 ===== */

void FUN_100486d0(char *param_1)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_10047d20(2);
  fprintf(pFVar1,"Mingw-w64 runtime failure:\n");
  pFVar1 = (FILE *)FUN_10047d20(2);
  vfprintf(pFVar1,param_1,&stack0x00000008);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 10048720  FUN_10048720  size=331 ===== */

/* WARNING: Enum "SectionFlags": Some values do not have unique names */

void FUN_10048720(void)

{
  uint in_EAX;
  uint *puVar1;
  IMAGE_SECTION_HEADER *pIVar2;
  undefined4 *puVar3;
  LPCVOID lpAddress;
  SIZE_T SVar4;
  DWORD flNewProtect;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  PDWORD lpflOldProtect;
  _MEMORY_BASIC_INFORMATION local_28;
  
  if (DAT_1005f138 < 1) {
    iVar7 = 0;
  }
  else {
    iVar6 = 0;
    puVar1 = (uint *)(DAT_1005f13c + 0xc);
    do {
      if ((*puVar1 <= in_EAX) && (in_EAX < *puVar1 + *(int *)(puVar1[1] + 8))) {
        return;
      }
      iVar6 = iVar6 + 1;
      puVar1 = puVar1 + 5;
      iVar7 = DAT_1005f138;
    } while (iVar6 != DAT_1005f138);
  }
  pIVar2 = FUN_10048f50(in_EAX);
  if (pIVar2 == (IMAGE_SECTION_HEADER *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_100486d0("Address %p has no image-section");
  }
  iVar7 = iVar7 * 0x14;
  puVar3 = (undefined4 *)(DAT_1005f13c + iVar7);
  puVar3[4] = pIVar2;
  *puVar3 = 0;
  iVar6 = FUN_10049090();
  lpAddress = (LPCVOID)(iVar6 + pIVar2->VirtualAddress);
  *(LPCVOID *)(DAT_1005f13c + 0xc + iVar7) = lpAddress;
  SVar4 = VirtualQuery(lpAddress,&local_28,0x1c);
  if (SVar4 != 0) {
    if (((local_28.Protect - 4 & 0xfffffffb) != 0) && ((local_28.Protect - 0x40 & 0xffffffbf) != 0))
    {
      flNewProtect = 0x40;
      if (local_28.Protect == 2) {
        flNewProtect = 4;
      }
      lpflOldProtect = (PDWORD)(iVar7 + DAT_1005f13c);
      lpflOldProtect[2] = local_28.RegionSize;
      lpflOldProtect[1] = (DWORD)local_28.BaseAddress;
      BVar5 = VirtualProtect(local_28.BaseAddress,local_28.RegionSize,flNewProtect,lpflOldProtect);
      if (BVar5 == 0) {
        GetLastError();
                    /* WARNING: Subroutine does not return */
        FUN_100486d0("  VirtualProtect failed with code 0x%x");
      }
    }
    DAT_1005f138 = DAT_1005f138 + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_100486d0("  VirtualQuery failed for %d bytes at address %p");
}



/* ===== 10048880  FUN_10048880  size=762 ===== */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100488eb) */
/* WARNING: Removing unreachable block (ram,0x100488f4) */
/* WARNING: Removing unreachable block (ram,0x100488f9) */
/* WARNING: Removing unreachable block (ram,0x10048903) */
/* WARNING: Removing unreachable block (ram,0x10048a30) */
/* WARNING: Removing unreachable block (ram,0x10048b08) */
/* WARNING: Removing unreachable block (ram,0x10048a3e) */
/* WARNING: Removing unreachable block (ram,0x10048a56) */
/* WARNING: Removing unreachable block (ram,0x10048906) */
/* WARNING: Removing unreachable block (ram,0x10048b0d) */
/* WARNING: Removing unreachable block (ram,0x10048b19) */
/* WARNING: Removing unreachable block (ram,0x10048b20) */
/* WARNING: Removing unreachable block (ram,0x10048b5a) */
/* WARNING: Removing unreachable block (ram,0x1004890e) */
/* WARNING: Removing unreachable block (ram,0x10048b81) */
/* WARNING: Removing unreachable block (ram,0x1004891a) */
/* WARNING: Removing unreachable block (ram,0x10048929) */
/* WARNING: Removing unreachable block (ram,0x10048930) */
/* WARNING: Removing unreachable block (ram,0x10048aa0) */
/* WARNING: Removing unreachable block (ram,0x10048ab2) */
/* WARNING: Removing unreachable block (ram,0x10048ab7) */
/* WARNING: Removing unreachable block (ram,0x10048ac5) */
/* WARNING: Removing unreachable block (ram,0x10048acc) */
/* WARNING: Removing unreachable block (ram,0x10048ad3) */
/* WARNING: Removing unreachable block (ram,0x1004895c) */
/* WARNING: Removing unreachable block (ram,0x10048a60) */
/* WARNING: Removing unreachable block (ram,0x10048a76) */
/* WARNING: Removing unreachable block (ram,0x10048af0) */
/* WARNING: Removing unreachable block (ram,0x10048965) */
/* WARNING: Removing unreachable block (ram,0x10048b67) */
/* WARNING: Removing unreachable block (ram,0x1004896e) */
/* WARNING: Removing unreachable block (ram,0x1004897f) */
/* WARNING: Removing unreachable block (ram,0x10048984) */
/* WARNING: Removing unreachable block (ram,0x10048992) */
/* WARNING: Removing unreachable block (ram,0x1004899d) */
/* WARNING: Removing unreachable block (ram,0x10048a7a) */
/* WARNING: Removing unreachable block (ram,0x100489a6) */
/* WARNING: Removing unreachable block (ram,0x100489b5) */
/* WARNING: Removing unreachable block (ram,0x100489d3) */
/* WARNING: Removing unreachable block (ram,0x100489db) */
/* WARNING: Removing unreachable block (ram,0x100489e9) */
/* WARNING: Removing unreachable block (ram,0x100489f0) */
/* WARNING: Removing unreachable block (ram,0x10048a02) */
/* WARNING: Removing unreachable block (ram,0x10048a1c) */
/* WARNING: Removing unreachable block (ram,0x10048a27) */

void FUN_10048880(void)

{
  uint uVar1;
  undefined1 auStack_39 [41];
  
  if (DAT_1005f134 == 0) {
    DAT_1005f134 = 1;
    FUN_10048fd0();
    uVar1 = FUN_10049220();
    DAT_1005f138 = 0;
    DAT_1005f13c = (uint)(auStack_39 + -uVar1) & 0xfffffff0;
  }
  return;
}



/* ===== 10048ba0  FUN_10048ba0  size=109 ===== */

void FUN_10048ba0(void)

{
  DWORD *pDVar1;
  LPVOID pvVar2;
  DWORD DVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1005f148);
  for (pDVar1 = DAT_1005f140; pDVar1 != (DWORD *)0x0; pDVar1 = (DWORD *)pDVar1[2]) {
    pvVar2 = TlsGetValue(*pDVar1);
    DVar3 = GetLastError();
    if ((pvVar2 != (LPVOID)0x0) && (DVar3 == 0)) {
      (*(code *)pDVar1[1])(pvVar2);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1005f148);
  return;
}



/* ===== 10048d30  FUN_10048d30  size=218 ===== */

undefined4 __cdecl FUN_10048d30(undefined4 param_1,uint param_2)

{
  void *pvVar1;
  void *_Memory;
  
  if (param_2 != 2) {
    if (param_2 < 3) {
      if (param_2 == 0) {
        if (DAT_1005f144 != 0) {
          FUN_10048ba0();
        }
        if (DAT_1005f144 == 1) {
          DAT_1005f144 = 1;
          _Memory = DAT_1005f140;
          while (_Memory != (void *)0x0) {
            pvVar1 = *(void **)((int)_Memory + 8);
            free(_Memory);
            _Memory = pvVar1;
          }
          DAT_1005f140 = (void *)0x0;
          DAT_1005f144 = 0;
          DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1005f148);
        }
      }
      else {
        if (DAT_1005f144 == 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1005f148);
        }
        DAT_1005f144 = 1;
      }
    }
    else if ((param_2 == 3) && (DAT_1005f144 != 0)) {
      FUN_10048ba0();
    }
    return 1;
  }
  FUN_10048e40();
  return 1;
}



/* ===== 10048e40  FUN_10048e40  size=3 ===== */

void FUN_10048e40(void)

{
  return;
}



/* ===== 10048f50  FUN_10048f50  size=115 ===== */

/* WARNING: Removing unreachable block (ram,0x10048f75) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

IMAGE_SECTION_HEADER * __cdecl FUN_10048f50(int param_1)

{
  IMAGE_SECTION_HEADER *pIVar1;
  int iVar2;
  
  pIVar1 = &IMAGE_SECTION_HEADER_10000178;
  iVar2 = 0;
  while ((param_1 + 0xf0000000U < (uint)pIVar1->VirtualAddress ||
         (pIVar1->VirtualAddress + (pIVar1->Misc).PhysicalAddress <= param_1 + 0xf0000000U))) {
    iVar2 = iVar2 + 1;
    pIVar1 = pIVar1 + 1;
    if (iVar2 == 9) {
      return (IMAGE_SECTION_HEADER *)0x0;
    }
  }
  return pIVar1;
}



/* ===== 10048fd0  FUN_10048fd0  size=51 ===== */

/* WARNING: Removing unreachable block (ram,0x10048fef) */

undefined4 FUN_10048fd0(void)

{
  return 9;
}



/* ===== 10049090  FUN_10049090  size=49 ===== */

/* WARNING: Removing unreachable block (ram,0x100490af) */

undefined4 FUN_10049090(void)

{
  return 0x10000000;
}



/* ===== 10049220  FUN_10049220  size=42 ===== */

uint FUN_10049220(void)

{
  uint in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&stack0x00000004;
  uVar1 = in_EAX;
  if (0xfff < in_EAX) {
    do {
      puVar2 = puVar2 + -0x400;
      *puVar2 = *puVar2;
      uVar1 = uVar1 - 0x1000;
    } while (0x1000 < uVar1);
  }
  *(undefined4 *)((int)puVar2 - uVar1) = *(undefined4 *)((int)puVar2 - uVar1);
  return in_EAX;
}



/* ===== 10049250  FUN_10049250  size=182 ===== */

int __cdecl FUN_10049250(char *param_1,va_list param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *_Dest;
  
  if (param_1 == (char *)0x0) {
    piVar4 = _errno();
    *piVar4 = 0x16;
  }
  else {
    sVar1 = strlen(param_1);
    sVar1 = sVar1 * 2 + 1;
    pcVar2 = malloc(sVar1);
    if (pcVar2 == (char *)0x0) {
      piVar4 = _errno();
      *piVar4 = 0xc;
    }
    else {
      do {
        _Dest = pcVar2;
        if (0x7ffffffe < sVar1) break;
        iVar3 = _vsnprintf(_Dest,sVar1,param_1,param_2);
        if (-1 < iVar3) {
          free(_Dest);
          return iVar3;
        }
        sVar1 = sVar1 * 2;
        pcVar2 = realloc(_Dest,sVar1);
      } while (pcVar2 != (char *)0x0);
      free(_Dest);
      piVar4 = _errno();
      *piVar4 = 0xc;
    }
  }
  return -1;
}



/* ===== 10049320  FUN_10049320  size=87 ===== */

void FUN_10049320(void)

{
  HMODULE hModule;
  code *pcVar1;
  
  hModule = GetModuleHandleA("msvcrt.dll");
  if (hModule != (HMODULE)0x0) {
    pcVar1 = GetProcAddress(hModule,"_vscprint");
    if (pcVar1 != (FARPROC)0x0) goto LAB_10049359;
  }
  pcVar1 = FUN_10049250;
LAB_10049359:
  LOCK();
  UNLOCK();
  PTR_FUN_1004a5d4 = pcVar1;
  (*pcVar1)();
  return;
}



/* ===== 10049380  thunk_FUN_10049320  size=6 ===== */

void thunk_FUN_10049320(void)

{
                    /* WARNING: Could not recover jumptable at 0x10049380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1004a5d4)();
  return;
}



/* ===== 10049390  _fileno  size=6 ===== */

int __cdecl _fileno(FILE *_File)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10049390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _fileno(_File);
  return iVar1;
}



/* ===== 10049398  _setmode  size=6 ===== */

int __cdecl _setmode(int _FileHandle,int _Mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10049398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _setmode(_FileHandle,_Mode);
  return iVar1;
}



/* ===== 100493a0  _vsnprintf  size=6 ===== */

int __cdecl _vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100493a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _vsnprintf(_Dest,_Count,_Format,_Args);
  return iVar1;
}



/* ===== 100493a8  fflush  size=6 ===== */

int __cdecl fflush(FILE *_File)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100493a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = fflush(_File);
  return iVar1;
}



/* ===== 100493b8  vfprintf  size=6 ===== */

int __cdecl vfprintf(FILE *_File,char *_Format,va_list _ArgList)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100493b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = vfprintf(_File,_Format,_ArgList);
  return iVar1;
}



/* ===== 100493c5  caseD_5  size=9 ===== */

void switchD_1003d59a::caseD_5(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 100493ce  caseD_4  size=5 ===== */

void __cdecl switchD_1003d7a7::caseD_4(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 100493d3  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 100493dd  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 100493ec  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 10049432  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 10049446  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 1004944b  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 10049450  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 10049455  abort  size=5 ===== */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 1004946b  FUN_1004946b  size=11 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1004946b(void)

{
  code *pcVar1;
  undefined4 in_stack_0000001c;
  
  _DAT_00000000 = in_stack_0000001c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10049476  FUN_10049476  size=7 ===== */

void FUN_10049476(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1004947d  FUN_1004947d  size=11 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1004947d(void)

{
  code *pcVar1;
  
  _DAT_00000000 = &stack0x00000014;
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10049490  FUN_10049490  size=195 ===== */

void FUN_10049490(void)

{
  HMODULE pHVar1;
  
  pHVar1 = GetModuleHandleA("kernel32.dll");
  if (pHVar1 != (HMODULE)0x0) {
    DAT_1005f0fc = GetProcAddress(pHVar1,"GetHandleInformation");
    DAT_1005f108 = GetProcAddress(pHVar1,"GetTickCount64");
    DAT_1005f100 = GetProcAddress(pHVar1,"SetThreadDescription");
    DAT_1005f104 = GetProcAddress(pHVar1,"GetSystemTimePreciseAsFileTime");
  }
  if (DAT_1005f104 == (FARPROC)0x0) {
    DAT_1005f104 = GetSystemTimeAsFileTime_exref;
  }
  if (DAT_1005f100 == (FARPROC)0x0) {
    pHVar1 = GetModuleHandleA("kernelbase.dll");
    if (pHVar1 != (HMODULE)0x0) {
      DAT_1005f100 = GetProcAddress(pHVar1,"SetThreadDescription");
    }
  }
  return;
}



