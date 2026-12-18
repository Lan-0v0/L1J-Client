/* ===== 5a1900ca  FUN_5a1900ca  size=81 ===== */

uint __thiscall FUN_5a1900ca(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    uVar4 = *(uint *)((int)this + 8);
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar1 = *(uint *)(*(int *)((int)this + 4) + uVar3 * 0x18);
      uVar2 = *(uint *)(*(int *)((int)this + 4) + 4 + uVar3 * 0x18);
      if (uVar2 < param_2) {
LAB_5a190109:
        uVar3 = uVar3 + 1;
        uVar5 = uVar4;
        uVar6 = uVar3;
      }
      else {
        uVar5 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_5a190109;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 5a19011b  FUN_5a19011b  size=64 ===== */

uint __thiscall FUN_5a19011b(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    uVar1 = *(uint *)((int)this + uVar5 * 8);
    uVar2 = *(uint *)((int)this + uVar5 * 8 + 4);
    uVar3 = *(uint *)(param_1 + uVar5 * 8);
    uVar4 = *(uint *)(param_1 + 4 + uVar5 * 8);
    if ((uVar1 != uVar3) || (uVar2 != uVar4)) break;
    uVar5 = uVar5 + 1;
    if (3 < uVar5) {
LAB_5a190144:
      return uVar5 & 0xffffff00;
    }
  }
  if ((uVar2 <= uVar4) && ((uVar2 < uVar4 || (uVar1 < uVar3)))) {
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  goto LAB_5a190144;
}



/* ===== 5a19015b  FUN_5a19015b  size=64 ===== */

uint __thiscall FUN_5a19015b(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    uVar1 = *(uint *)((int)this + uVar5 * 8);
    uVar2 = *(uint *)((int)this + uVar5 * 8 + 4);
    uVar3 = *(uint *)(param_1 + uVar5 * 8);
    uVar4 = *(uint *)(param_1 + 4 + uVar5 * 8);
    if ((uVar1 != uVar3) || (uVar2 != uVar4)) break;
    uVar5 = uVar5 + 1;
    if (3 < uVar5) {
LAB_5a190184:
      return uVar5 & 0xffffff00;
    }
  }
  if ((uVar4 <= uVar2) && ((uVar2 != uVar4 || (uVar3 < uVar1)))) {
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  goto LAB_5a190184;
}



/* ===== 5a19019b  FUN_5a19019b  size=309 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_5a19019b(void *this,byte param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_14;
  int local_10;
  
  bVar5 = param_1;
  uVar6 = 0xffffffff;
  uVar7 = *(uint *)((int)this + 0x44);
  local_14 = 0xffffffff;
  if ((uVar7 & 1) == 0) {
    uVar6 = *(uint *)((int)this + 0x3c);
  }
  if ((uVar7 & 2) == 0) {
    local_14 = *(uint *)((int)this + 0x40);
  }
  _param_1 = (uint)param_1;
  uVar9 = (int)uVar7 >> 0x1f;
  uVar1 = (&DAT_5a14b7d0)[_param_1];
  uVar10 = uVar1 | _param_1 << 0x18;
  *(uint *)((int)this + 0x1c) = uVar10;
  uVar4 = 0;
  if (bVar5 != 0) {
    for (; (bVar5 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  *(uint *)((int)this + 0x14) = uVar1;
  *(uint *)((int)this + 0x20) = uVar1;
  local_10 = 0;
  if (bVar5 != 0) {
    (&param_1)[(int)uVar4 >> 3] = (&param_1)[(int)uVar4 >> 3] & ~('\x01' << (uVar4 & 7));
    while( true ) {
                    /* WARNING: Ignoring partial resolution of indirect */
      local_10._0_1_ =
           (byte)local_10 | '\x01' << (*(uint *)this >> ((char)uVar4 * '\x03' & 0x1fU) & 7);
      uVar4 = 0;
      if (_param_1 != 0) {
        for (; (_param_1 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      if (_param_1 == 0) break;
      (&param_1)[(int)uVar4 >> 3] = (&param_1)[(int)uVar4 >> 3] & ~('\x01' << (uVar4 & 7));
    }
  }
  uVar4 = (&DAT_5a14b7d0)[local_10];
  *(uint *)((int)this + 0x18) = uVar4;
  uVar7 = (local_10 << 3 | 0xfffff807U) & uVar7;
  *(uint *)((int)this + 0x44) = uVar7;
  uVar8 = *(uint *)((int)this + 0x28) & uVar9;
  uVar6 = uVar9 & local_14 & uVar6;
  *(uint *)((int)this + 0x38) = uVar9;
  *(uint *)((int)this + 0x34) = uVar6;
  *(uint *)((int)this + 0x30) = uVar8;
  uVar2 = *(uint *)((int)this + 0x10);
  uVar3 = *(uint *)this;
  param_2[1] = *(uint *)((int)this + 4) & uVar4;
  *param_2 = uVar1 & uVar2 & uVar3;
  uVar4 = *(uint *)((int)this + 8);
  param_2[3] = uVar1 & *(uint *)((int)this + 0xc);
  uVar1 = *(uint *)((int)this + 0x2c);
  param_2[2] = uVar10 & uVar4;
  param_2[5] = uVar1 & uVar6;
  param_2[4] = *(uint *)((int)this + 0x24) & uVar8;
  param_2[6] = (uVar9 | 0xc0000000) & *(uint *)((int)this + 0x28);
  param_2[7] = uVar7;
  return;
}



/* ===== 5a1902d0  FUN_5a1902d0  size=37 ===== */

undefined4 * __thiscall FUN_5a1902d0(void *this,byte param_1)

{
  FUN_5a19035d(this);
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x124);
  }
  return this;
}



/* ===== 5a1902f5  FUN_5a1902f5  size=104 ===== */

void __fastcall FUN_5a1902f5(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = 0;
      goto LAB_5a190311;
    }
    do {
      iVar2 = uVar3 * 0x28 + *(int *)(param_1 + 0x10);
LAB_5a190311:
      puVar1 = *(undefined4 **)(iVar2 + 0x20);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_5a19035d(puVar1);
        func_0x5a1d236c(puVar1,0x124);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x14));
  }
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5a19035d  FUN_5a19035d  size=46 ===== */

void __fastcall FUN_5a19035d(undefined4 *param_1)

{
  *param_1 = &DAT_5a13eb40;
  FUN_5a18fe47((void *)param_1[3],param_1[1],param_1[2]);
  FUN_5a17de57(param_1 + 0x18);
  *param_1 = &DAT_5a13eb38;
  param_1[4] = &DAT_5a13effc;
  return;
}



/* ===== 5a19038b  FUN_5a19038b  size=185 ===== */

undefined4 * __thiscall FUN_5a19038b(void *this,undefined4 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_18 [20];
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  if ((param_2 & 0x100) == 0) {
    FUN_5a18f8ac(local_18,0x100);
    uVar6 = 0x10040;
    if (0xafff < *(int *)(iVar1 * 0x1510 + iVar2 + 0x520)) {
      uVar6 = 0x10050;
    }
    uVar5 = (uint)*(byte *)((int)this + 0x120);
    puVar7 = local_18;
    cVar4 = func_0x5a1b1cda((int)this + 0x18,param_2,param_3,uVar6,puVar7,uVar5,0);
    if (cVar4 != '\0') {
      piVar3 = *(int **)(*(int *)((int)this + 8) * 0x1510 + 0x510 + *(int *)((int)this + 4));
      (**(code **)(*piVar3 + 0x30))(piVar3,puVar7,uVar5 - (int)puVar7,0,param_1);
    }
    func_0x5a1d2392(puVar7);
  }
  return param_1;
}



/* ===== 5a190444  FUN_5a190444  size=92 ===== */

uint __thiscall FUN_5a190444(void *this,int param_1)

{
  int iVar1;
  void *this_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar4 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar1 = *(int *)((int)this + 4);
    uVar5 = *(uint *)((int)this + 8);
    do {
      uVar4 = uVar5 + uVar3 >> 1;
      this_00 = (void *)(uVar4 * 0x28 + iVar1);
      uVar2 = FUN_5a19015b(this_00,param_1);
      uVar6 = uVar4;
      if ((char)uVar2 == '\0') {
        uVar3 = FUN_5a19011b(this_00,param_1);
        if ((char)uVar3 == '\0') {
          return uVar4;
        }
        uVar3 = uVar4 + 1;
        uVar4 = uVar3;
        uVar6 = uVar5;
      }
      uVar5 = uVar6;
    } while (uVar6 != uVar3);
  }
  return uVar4;
}



/* ===== 5a1904a0  FUN_5a1904a0  size=37 ===== */

undefined4 * __thiscall FUN_5a1904a0(void *this,byte param_1)

{
  FUN_5a1904c5(this);
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0xdc);
  }
  return this;
}



/* ===== 5a1904c5  FUN_5a1904c5  size=22 ===== */

void __fastcall FUN_5a1904c5(undefined4 *param_1)

{
  *param_1 = &DAT_5a13ebcc;
  FUN_5a190b01((int)param_1);
  *param_1 = &DAT_5a13ed80;
  return;
}



/* ===== 5a1904db  FUN_5a1904db  size=533 ===== */

uint __fastcall FUN_5a1904db(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_94 [2];
  undefined8 local_8c;
  uint local_84;
  undefined4 local_80;
  uint local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c [7];
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = func_0x5a1c74fa(3);
  *(int *)(param_1 + 200) = iVar2;
  uVar6 = 0;
  if (iVar2 != -1) {
    uVar5 = 0;
    local_c = 1;
    do {
      local_84 = local_c;
      local_3c = 0x1c;
      local_38 = 4;
      local_34 = 0x1688;
      puVar3 = local_2c;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      local_2c[0] = 0;
      local_2c[3] = 0;
      local_10 = 3;
      local_2c[1] = 0xffffffff;
      if (uVar5 == 1) {
        local_8 = 6;
        local_38 = 9;
      }
      else {
        local_8 = local_84;
        if (uVar5 == 2) {
          local_10 = 4;
          local_38 = 8;
        }
      }
      local_2c[2] = 0;
      local_94[0] = local_10;
      local_78 = (undefined2)local_8;
      local_80 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_8c = 0;
      local_76 = (undefined2)local_84;
      local_74 = 0x1c;
      local_7c = local_84;
      local_70 = local_84;
      iVar2 = func_0x5a1c7a9c(*(undefined4 *)(param_1 + 0xd0),local_94,0);
      *(int *)(param_1 + 0xbc + uVar5 * 4) = iVar2;
      if (iVar2 == 0) goto joined_r0x5a190697;
      uVar6 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = local_c;
      local_44 = local_c;
      local_40 = local_c;
      do {
        iVar2 = *(int *)(param_1 + 0xd4);
        func_0x5a1c8a4b(*(undefined4 *)(param_1 + 0xbc + uVar5 * 4),uVar6,iVar2 + 0x1430,&local_54,
                        &DAT_5a14125c,0,iVar2,iVar2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_8);
      puVar3 = (undefined4 *)func_0x5a1c7818(local_58,*(undefined4 *)(param_1 + 200),uVar5);
      piVar1 = *(int **)(*(int *)(param_1 + 0xcc) + 0x520 + *(int *)(param_1 + 0xd0) * 0x18);
      (**(code **)(*piVar1 + 0x48))
                (piVar1,*(undefined4 *)(param_1 + 0xbc + uVar5 * 4),&local_3c,*puVar3);
      uVar5 = uVar5 + 1;
      uVar6 = local_c;
    } while (uVar5 < 3);
  }
LAB_5a1906d3:
  uVar4 = func_0x5a1c7e15(0);
  return CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar6);
joined_r0x5a190697:
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    piVar1 = *(int **)(param_1 + 0xb8 + uVar5 * 4);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  func_0x5a1c7623(*(undefined4 *)(param_1 + 200),3,0,0,0);
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  uVar6 = 0;
  goto LAB_5a1906d3;
}



/* ===== 5a1906f0  FUN_5a1906f0  size=83 ===== */

void __fastcall FUN_5a1906f0(int param_1)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = param_1;
  do {
    func_0x5a1c8f47(*(undefined4 *)(param_1 + 0xbc + uVar2 * 4),iVar1);
    *(undefined4 *)(param_1 + 0xbc + uVar2 * 4) = 0;
    uVar2 = uVar2 + 1;
    iVar1 = extraout_ECX;
  } while (uVar2 < 3);
  func_0x5a1c7623(*(undefined4 *)(param_1 + 200),3,0,0,0);
  return;
}



/* ===== 5a190743  FUN_5a190743  size=108 ===== */

undefined4 __fastcall FUN_5a190743(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  uVar2 = func_0x5a1c8f8a(param_1,0x1e,&DAT_5a1411b0,param_1 + 4);
  if ((char)uVar2 != '\0') {
    cVar1 = func_0x5a1c8f8a(extraout_ECX,0,&DAT_5a14b7c8,param_1 + 0xb0);
    if (cVar1 != '\0') {
      cVar1 = func_0x5a1c8f8a(extraout_ECX_00,0xd,&DAT_5a141194,param_1 + 0x7c);
      if (cVar1 != '\0') {
        uVar3 = func_0x5a1c8f8a(extraout_ECX_01,1,&DAT_5a141190,param_1 + 0xb8);
        if ((char)uVar3 != '\0') {
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
    uVar2 = FUN_5a1907af(param_1);
  }
  return uVar2 & 0xffffff00;
}



/* ===== 5a1907af  FUN_5a1907af  size=55 ===== */

void __fastcall FUN_5a1907af(int param_1)

{
  func_0x5a1c9035(1,param_1 + 0xb8);
  func_0x5a1c9035(0xd,param_1 + 0x7c);
  func_0x5a1c9035(0,param_1 + 0xb0);
  func_0x5a1c9035(0x1e,param_1 + 4);
  return;
}



/* ===== 5a1907e6  FUN_5a1907e6  size=89 ===== */

void __fastcall FUN_5a1907e6(int param_1)

{
  undefined4 local_8;
  
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xcc) + *(int *)(param_1 + 0xd0) * 0x16c0 + 0x6c0;
  local_8 = *(undefined4 *)(param_1 + 0xb4);
  func_0x5a1c9e93(&local_8);
  func_0x5a1d236c(*(undefined4 *)(param_1 + 0xb4),8);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}



/* ===== 5a19083f  FUN_5a19083f  size=496 ===== */

bool __fastcall FUN_5a19083f(int param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  undefined4 local_108 [5];
  undefined4 local_f4 [5];
  undefined4 local_e0 [5];
  undefined4 local_cc [5];
  undefined4 local_b8 [5];
  undefined4 local_a4 [5];
  undefined4 local_90 [5];
  undefined4 local_7c [5];
  undefined4 local_68 [5];
  undefined4 local_54 [5];
  undefined4 local_40 [5];
  undefined4 local_2c [5];
  undefined *local_18 [4];
  undefined4 local_8;
  
  local_18[1] = (undefined *)0x0;
  local_18[2] = (undefined *)0x0;
  local_8 = 0;
  local_18[0] = (undefined *)0x2;
  iVar2 = 5;
  ppuVar3 = local_18;
  puVar4 = local_108;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x2;
  local_18[1] = (undefined *)0x1;
  local_18[2] = (undefined *)0x0;
  local_8 = 0;
  ppuVar3 = local_18;
  puVar4 = local_f4;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x2;
  local_18[1] = (undefined *)0x2;
  local_18[2] = (undefined *)0x0;
  local_8 = 0;
  ppuVar3 = local_18;
  puVar4 = local_e0;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x2;
  local_18[2] = (undefined *)0x1;
  local_8 = 5;
  local_18[1] = (undefined *)0x3;
  ppuVar3 = local_18;
  puVar4 = local_cc;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x0;
  local_18[1] = (undefined *)0x1;
  local_18[2] = &DAT_5a13ebb8;
  local_8 = 5;
  ppuVar3 = local_18;
  puVar4 = local_b8;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x0;
  local_18[1] = (undefined *)0x1;
  local_18[2] = &DAT_5a13eba4;
  local_8 = 5;
  ppuVar3 = local_18;
  puVar4 = local_a4;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x0;
  local_18[1] = (undefined *)0x1;
  local_18[2] = &DAT_5a13eb90;
  local_8 = 5;
  ppuVar3 = local_18;
  puVar4 = local_90;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x3;
  local_18[1] = (undefined *)0x1a;
  local_18[2] = (undefined *)0x0;
  local_8 = 5;
  ppuVar3 = local_18;
  puVar4 = local_7c;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x3;
  local_18[1] = (undefined *)0x1b;
  local_18[2] = (undefined *)0x0;
  local_8 = 5;
  ppuVar3 = local_18;
  puVar4 = local_68;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x3;
  local_8 = 5;
  local_18[1] = (undefined *)0x1c;
  local_18[2] = (undefined *)0x0;
  ppuVar3 = local_18;
  puVar4 = local_54;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0x3;
  local_8 = 5;
  local_18[1] = (undefined *)0x1d;
  local_18[2] = (undefined *)0x0;
  ppuVar3 = local_18;
  puVar4 = local_40;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = 5;
  local_18[0] = (undefined *)0x0;
  local_18[1] = (undefined *)0x1;
  local_18[2] = &DAT_5a13eb7c;
  ppuVar3 = local_18;
  puVar4 = local_2c;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_18[0] = (undefined *)0xc;
  local_18[2] = (undefined *)0x1;
  local_18[3] = &DAT_5a13eb48;
  local_8 = 0xd;
  local_18[1] = (undefined *)local_108;
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcc) + 0x50c) + 4))
                    (*(undefined4 *)(param_1 + 0xd0),1,local_18,0);
  *(int *)(param_1 + 0xd8) = iVar2;
  return iVar2 != 0;
}



/* ===== 5a190a2f  FUN_5a190a2f  size=210 ===== */

uint __fastcall FUN_5a190a2f(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined3 extraout_var;
  
  iVar2 = func_0x5a1c6c4f(param_1);
  *(int *)(param_1 + 0xcc) = iVar2;
  uVar3 = 0;
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd0) * 0x16c0 + 0x6c0 + iVar2;
    func_0x5a1d1ee0();
    uVar3 = FUN_5a1904db(param_1);
    if ((char)uVar3 != '\0') {
      uVar4 = FUN_5a190743(param_1);
      if ((char)uVar4 != '\0') {
        puVar5 = (undefined4 *)func_0x5a1d2355(8);
        *(undefined4 **)(param_1 + 0xb4) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = &DAT_5a14b6f8;
          *(undefined4 *)(*(int *)(param_1 + 0xb4) + 4) = 2;
          bVar1 = FUN_5a19083f(param_1);
          if (bVar1) {
            return CONCAT31(extraout_var,1);
          }
          FUN_5a1907e6(param_1);
        }
        FUN_5a1907af(param_1);
      }
      FUN_5a1906f0(param_1);
    }
    uVar3 = func_0x5a1c520d();
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  return uVar3 & 0xffffff00;
}



/* ===== 5a190b01  FUN_5a190b01  size=130 ===== */

void __fastcall FUN_5a190b01(int param_1)

{
  undefined4 extraout_ECX;
  int local_8;
  
  if (*(int *)(param_1 + 0xcc) != 0) {
    local_8 = param_1;
    FUN_5a1907e6(param_1);
    FUN_5a1907af(param_1);
    FUN_5a1906f0(param_1);
    func_0x5a1c8f6b(*(undefined4 *)(param_1 + 0xd8),extraout_ECX);
    local_8 = *(int *)(param_1 + 0xd8);
    func_0x5a1c9aeb(&local_8);
    (**(code **)(**(int **)(param_1 + 0xd8) + 8))(*(int **)(param_1 + 0xd8));
    *(undefined4 *)(param_1 + 0xd8) = 0;
    func_0x5a1c520d();
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  return;
}



/* ===== 5a190b83  FUN_5a190b83  size=143 ===== */

undefined4 * __thiscall FUN_5a190b83(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x5a1d2355(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)((int)this + 0xd0);
    puVar1[3] = *(undefined4 *)((int)this + 0xcc);
    puVar1[5] = uVar2;
    puVar1[6] = param_1;
    puVar1[2] = this;
    puVar1[4] = 0;
    puVar1[7] = param_2;
    puVar1[8] = 0xffffffff;
    *(undefined2 *)(puVar1 + 9) = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    *puVar1 = &DAT_5a13ed50;
    puVar1[1] = &DAT_5a13ebf8;
    uVar2 = FUN_5a190ccf((int)(puVar1 + 1));
    if ((char)uVar2 == '\0') {
      FUN_5a19d919(puVar1);
      func_0x5a1d236c(puVar1,0x3c);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}



/* ===== 5a190c12  FUN_5a190c12  size=34 ===== */

undefined4 * __thiscall FUN_5a190c12(void *this,byte param_1)

{
  FUN_5a19d919(this);
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x3c);
  }
  return this;
}



/* ===== 5a190cb6  FUN_5a190cb6  size=25 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_5a190cb6(undefined4 *param_1)

{
  *param_1 = 0;
  (*DAT_5a13d004)(100);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 5a190ccf  FUN_5a190ccf  size=162 ===== */

uint __fastcall FUN_5a190ccf(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)func_0x5a1ca49f(*(undefined4 *)(param_1 + 0x14),0,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)
             func_0x5a1ca706(*(undefined4 *)(param_1 + 0x14),1,0,
                             *(undefined4 *)(*(int *)(param_1 + 8) + 0x172c0));
    uVar3 = 0;
    if (puVar1 == (undefined4 *)0x0) goto LAB_5a190d68;
  }
  uVar2 = FUN_5a1912b8((void *)(param_1 + 0x24),(undefined4 *)&stack0xffffffe4);
  if ((char)uVar2 != '\0') {
    *(int *)(*(int *)(param_1 + 0x24) + 4 + *(int *)(param_1 + 0x34) * 8) =
         *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x28) + -1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar3 = (**(code **)*puVar1)(1);
LAB_5a190d68:
  return uVar3 & 0xffffff00;
}



/* ===== 5a190d71  FUN_5a190d71  size=257 ===== */

void __fastcall FUN_5a190d71(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint local_c;
  
  local_c = 0;
  iVar6 = *(int *)(param_1 + 0x10) * 0x16c0 + *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x28) != 0) {
    puVar1 = (undefined4 *)(iVar6 + 0x1880);
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + local_c * 8);
      func_0x5a1d1dd0();
      if (*(char *)(iVar6 + 0x19ac) == '\0') {
LAB_5a190e22:
        piVar3 = *(int **)(iVar6 + 0x1990);
        *piVar3 = iVar6 + 0x1be8;
        piVar3[1] = iVar2;
        FUN_5a190e72((int)piVar3);
LAB_5a190e3d:
        *puVar1 = 0;
      }
      else {
        puVar4 = (undefined4 *)func_0x5a1d1cf0(8);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_5a190cb6(puVar1);
          goto LAB_5a190e22;
        }
        LOCK();
        *(int *)(iVar6 + 0x19a8) = *(int *)(iVar6 + 0x19a8) + 1;
        UNLOCK();
        puVar4[1] = 8;
        puVar4[2] = iVar6 + 0x1be8;
        puVar4[3] = iVar2;
        puVar5 = (undefined4 *)((int)puVar4 + 0x13U & 0xfffffffc);
        *puVar5 = 0;
        *puVar4 = &DAT_5a0fb272;
        *(undefined4 **)(iVar6 + 0x18e8 + *(int *)(iVar6 + 0x19a4) * 0x14) = puVar5;
        if (*(char *)(iVar6 + 0x19ad) == '\0') goto LAB_5a190e3d;
        *puVar1 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar6 + 0x18e0));
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0x28));
  }
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



/* ===== 5a190e72  FUN_5a190e72  size=18 ===== */

void __cdecl FUN_5a190e72(int param_1)

{
  func_0x5a1d0f9a(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 5a190e84  FUN_5a190e84  size=245 ===== */

bool FUN_5a190e84(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_2c [40];
  
  piVar3 = (int *)func_0x5a1c85f2(local_2c,param_1 + 0x1430,param_2,param_3);
  piVar5 = param_4;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  if (param_4[1] == 0) {
    func_0x5a1d1ee0();
    func_0x5a1ca879(*(undefined4 *)(*(int *)(param_1 + 0x1304) + 0x940),
                    *(undefined4 *)(*(int *)(param_1 + 0x1304) + 0x944));
    piVar3 = (int *)func_0x5a1c85f2(local_2c,param_1 + 0x1430,param_2,param_3);
    piVar5 = param_4;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    }
    if (param_4[1] == 0) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1304) + 0x938);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x1304) + 0x93c);
      func_0x5a1c7e15(0);
      func_0x5a1ca879(uVar1,uVar2);
      piVar3 = (int *)func_0x5a1c85f2(local_2c,param_1 + 0x1430,param_2,param_3);
      piVar5 = param_4;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
      }
    }
  }
  return *param_4 != 0;
}



/* ===== 5a190f83  FUN_5a190f83  size=763 ===== */

undefined4 __thiscall FUN_5a190f83(void *this,int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int local_80;
  int local_58 [10];
  int local_30 [11];
  
  iVar4 = *(int *)((int)this + 8) + *(int *)((int)this + 0x10) * 0x16c0;
  iVar7 = *(int *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x34) * 8);
  bVar3 = FUN_5a190e84(iVar4 + 0x6c0,param_3,param_1 + param_2,local_58);
  iVar6 = CONCAT31(extraout_var,bVar3);
  if (!bVar3) {
    iVar13 = 0;
    local_80 = 0;
    if (param_3 != 0) {
      puVar10 = (undefined4 *)(iVar4 + 0x1880);
      uVar12 = param_3;
      do {
        uVar9 = uVar12;
        if (0x1000000 < uVar12) {
          uVar9 = 0x1000000;
        }
        bVar3 = FUN_5a190e84(iVar4 + 0x6c0,uVar9,param_1 + param_2 + iVar13,local_58);
        if (bVar3) {
          piVar11 = local_58;
          piVar14 = local_30;
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar14 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar14 = piVar14 + 1;
          }
          uVar1 = *(undefined4 *)(iVar7 + 0x40);
          uVar2 = *(undefined4 *)(iVar4 + 0x19c4);
          func_0x5a1d1dd0();
          if (*(char *)(iVar4 + 0x19ac) == '\0') {
LAB_5a1911f9:
            puVar5 = *(undefined4 **)(iVar4 + 0x1990);
            *puVar5 = uVar2;
            puVar5[1] = iVar4 + 0x1af0;
            puVar5[2] = uVar1;
            puVar5[3] = local_80 + param_2;
            piVar11 = local_30;
            piVar14 = puVar5 + 4;
            for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *piVar14 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar14 = piVar14 + 1;
            }
            FUN_5a19127e((int)puVar5);
LAB_5a191231:
            *puVar10 = 0;
          }
          else {
            puVar5 = (undefined4 *)func_0x5a1d1cf0(0x38);
            if (puVar5 == (undefined4 *)0x0) {
              FUN_5a190cb6(puVar10);
              goto LAB_5a1911f9;
            }
            LOCK();
            *(int *)(iVar4 + 0x19a8) = *(int *)(iVar4 + 0x19a8) + 1;
            UNLOCK();
            puVar5[1] = 0x38;
            puVar5[2] = uVar2;
            puVar5[3] = iVar4 + 0x1af0;
            puVar5[4] = uVar1;
            puVar5[5] = local_80 + param_2;
            piVar11 = local_30;
            piVar14 = puVar5 + 6;
            for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *piVar14 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar14 = piVar14 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar5 + 0x43U & 0xfffffffc);
            *puVar8 = 0;
            *puVar5 = &DAT_5a0fb67e;
            *(undefined4 **)(iVar4 + 0x18e8 + *(int *)(iVar4 + 0x19a4) * 0x14) = puVar8;
            if (*(char *)(iVar4 + 0x19ad) == '\0') goto LAB_5a191231;
            *puVar10 = 0;
            (*DAT_5a13d008)(*(undefined4 *)(iVar4 + 0x18e0));
          }
          iVar13 = local_80 + uVar9;
          uVar12 = param_3 - uVar9;
          param_3 = uVar12;
          local_80 = iVar13;
        }
        else {
          func_0x5a1c447c(&DAT_5a13fc20,&DAT_5a13ebe0);
          (*DAT_5a13d000)();
        }
        iVar6 = 0x1000000;
      } while (uVar12 != 0);
    }
    goto LAB_5a191273;
  }
  piVar11 = local_58;
  piVar14 = local_30;
  for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar14 = *piVar11;
    piVar11 = piVar11 + 1;
    piVar14 = piVar14 + 1;
  }
  uVar1 = *(undefined4 *)(iVar7 + 0x40);
  uVar2 = *(undefined4 *)(iVar4 + 0x19c4);
  puVar10 = (undefined4 *)(iVar4 + 0x1880);
  func_0x5a1d1dd0();
  if (*(char *)(iVar4 + 0x19ac) == '\0') {
LAB_5a191093:
    puVar5 = *(undefined4 **)(iVar4 + 0x1990);
    *puVar5 = uVar2;
    puVar5[1] = iVar4 + 0x1af0;
    puVar5[2] = uVar1;
    puVar5[3] = param_2;
    piVar11 = local_30;
    piVar14 = puVar5 + 4;
    for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar14 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar14 = piVar14 + 1;
    }
    iVar6 = FUN_5a19127e((int)puVar5);
  }
  else {
    puVar5 = (undefined4 *)func_0x5a1d1cf0(0x38);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_5a190cb6(puVar10);
      goto LAB_5a191093;
    }
    LOCK();
    *(int *)(iVar4 + 0x19a8) = *(int *)(iVar4 + 0x19a8) + 1;
    UNLOCK();
    puVar5[1] = 0x38;
    puVar5[2] = uVar2;
    puVar5[3] = iVar4 + 0x1af0;
    puVar5[4] = uVar1;
    puVar5[5] = param_2;
    piVar11 = local_30;
    piVar14 = puVar5 + 6;
    for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar14 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar14 = piVar14 + 1;
    }
    puVar8 = (undefined4 *)((int)puVar5 + 0x43U & 0xfffffffc);
    *puVar8 = 0;
    *puVar5 = &DAT_5a0fb67e;
    iVar6 = *(int *)(iVar4 + 0x19a4) * 0x14;
    puVar10[*(int *)(iVar4 + 0x19a4) * 5 + 0x1a] = puVar8;
    if (*(char *)(iVar4 + 0x19ad) != '\0') {
      *puVar10 = 0;
      iVar6 = (*DAT_5a13d008)(*(undefined4 *)(iVar4 + 0x18e0));
      goto LAB_5a191273;
    }
  }
  *puVar10 = 0;
LAB_5a191273:
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}



/* ===== 5a19127e  FUN_5a19127e  size=58 ===== */

void __cdecl FUN_5a19127e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  func_0x5a1c8645(uVar1,*(undefined4 *)(param_1 + 4),param_1 + 0x10,*(undefined4 *)(param_1 + 0xc));
  func_0x5a1c7fd9(uVar1,0,1,0xac3);
  return;
}



/* ===== 5a1912b8  FUN_5a1912b8  size=120 ===== */

undefined4 __thiscall FUN_5a1912b8(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar3) {
    if (iVar3 == 0) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = iVar3 * 2;
    }
    uVar2 = (int)((ulonglong)uVar4 * 8);
    if ((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x5a1d2389(uVar2);
    if (iVar3 == 0) {
      return 0;
    }
    func_0x5a1d2600(iVar3,*(undefined4 *)this,*(int *)((int)this + 8) << 3);
    func_0x5a1d2392(*(undefined4 *)this);
    *(int *)this = iVar3;
    *(uint *)((int)this + 8) = uVar4;
  }
  iVar3 = *(int *)this;
  uVar2 = param_1[1];
  iVar1 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar3 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar3 + 4 + iVar1 * 8) = uVar2;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



/* ===== 5a191330  FUN_5a191330  size=64 ===== */

void __fastcall FUN_5a191330(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] == 0) {
      puVar1 = (undefined4 *)&DAT_00000004;
      goto LAB_5a191351;
    }
    do {
      puVar1 = (undefined4 *)((uVar2 << 4 | 0xc) + param_1[1]);
LAB_5a191351:
      func_0x5a1d236c(*puVar1,0xb0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[2]);
  }
  FUN_5a199310(param_1);
  return;
}



/* ===== 5a191370  FUN_5a191370  size=243 ===== */

int * __thiscall FUN_5a191370(void *this,byte param_1)

{
  *(undefined **)this = &DAT_5a13ec94;
  FUN_5a1927b0(this);
  func_0x5a1d2392(*(undefined4 *)((int)this + 0x1ec0));
  *(undefined4 *)((int)this + 0x1ec0) = 0;
  *(undefined4 *)((int)this + 0x1ec4) = 0;
  *(undefined4 *)((int)this + 0x1ecc) = 0;
  *(undefined4 *)((int)this + 0x1ec8) = 0;
  func_0x5a1d2392(*(undefined4 *)((int)this + 0x1de0));
  FUN_5a191330((undefined4 *)((int)this + 0x1dd0));
  FUN_5a19e046((int)this + 0x1db4);
  func_0x5a1d2392(*(undefined4 *)((int)this + 0x1dc0));
  *(undefined4 *)((int)this + 0x1dc0) = 0;
  *(undefined4 *)((int)this + 0x1dc4) = 0;
  *(undefined4 *)((int)this + 0x1dcc) = 0;
  *(undefined4 *)((int)this + 0x1dc8) = 0;
  func_0x5a1d2392(*(undefined4 *)((int)this + 0x1da4));
  FUN_5a19dcec((int)this + 0x1d88);
  func_0x5a1d2392(*(undefined4 *)((int)this + 0x1d94));
  *(undefined4 *)((int)this + 0x1d94) = 0;
  *(undefined4 *)((int)this + 0x1d98) = 0;
  *(undefined4 *)((int)this + 0x1da0) = 0;
  *(undefined4 *)((int)this + 0x1d9c) = 0;
  *(undefined **)this = &DAT_5a13e914;
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x21e0);
  }
  return this;
}



/* ===== 5a191470  FUN_5a191470  size=4476 ===== */

undefined4 __fastcall FUN_5a191470(undefined4 *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_ESI;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined8 uVar23;
  undefined1 *puStack_d4;
  undefined1 uStack_d1;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  int *piStack_b0;
  int *piStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *local_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int local_60;
  ulonglong uStack_5c;
  int iStack_40;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [48];
  
  uVar15 = DAT_5a14bbd4;
  piStack_c4 = &local_60;
  uStack_c8 = DAT_5a141c88;
  piStack_cc = (int *)0x0;
  local_7c = param_1;
  iVar8 = (*DAT_5a13d038)();
  iVar9 = (*DAT_5a13d098)();
  iVar10 = 0;
  if (iVar9 != 0) {
    iVar10 = iStack_68;
  }
  if ((iVar10 == 0) && (iVar10 = (*DAT_5a141c8c)(uVar15), iVar10 == 0)) {
    param_1[0x754] = 0;
    return 0;
  }
  LOCK();
  *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
  UNLOCK();
  piVar14 = param_1 + 0x754;
  *piVar14 = iVar10;
  piStack_a8 = piVar14;
  iVar10 = func_0x5a1d2389();
  param_1[6] = iVar10;
  piVar16 = (int *)0x0;
  piVar22 = piVar14;
  if (iVar10 == 0) goto LAB_5a19258c;
  iVar10 = func_0x5a1d2389();
  param_1[7] = iVar10;
  puVar13 = param_1;
  if (iVar10 != 0) {
    puVar17 = param_1 + 8;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
    param_1[0x756] = param_1[0x754] + param_1[4] * 0x18 + 0x520;
    param_1[0x755] = param_1[4] * 0x16c0 + 0x6c0 + param_1[0x754];
    func_0x5a1d1ee0();
    piVar22 = param_1 + 0x754;
    param_1[0x762] = *piVar22;
    param_1[0x763] = param_1[4];
    param_1[0x76d] = *piVar22;
    param_1[0x76e] = param_1[4];
    *(undefined1 *)(param_1 + 0x76f) = *(undefined1 *)(param_1 + 3);
    iVar10 = *(int *)(param_1[0x758] + 0xd8);
    param_1[0x757] = iVar10;
    piVar16 = (int *)0x0;
    if (iVar10 == 0) goto LAB_5a19258c;
    puVar17 = (undefined4 *)(*piVar22 + 0x520);
    uVar15 = param_1[4];
    if (*piVar22 == 0) {
      puVar17 = (undefined4 *)0x0;
    }
    puVar11 = (undefined4 *)func_0x5a1d2355();
    if (puVar11 == (undefined4 *)0x0) {
LAB_5a19255e:
      piStack_b0 = param_1 + 0x754;
      puVar13[0x759] = 0;
    }
    else {
      *puVar11 = &DAT_5a13fe94;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 4;
      puVar11[8] = 0;
      puVar11[9] = 0x200;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      iVar10 = (*DAT_5a13d048)(0,0,0);
      puVar11[0xb] = iVar10;
      if (iVar10 == 0) {
LAB_5a19247b:
        *puVar11 = &DAT_5a13fe94;
        if (puVar11[4] != 0) {
          iVar10 = puVar11[3];
          piVar14 = (int *)(puVar11[6] * 0x20);
          piVar16 = *(int **)((int)piVar14 + iVar10 + 0x14);
          uStack_c8 = piVar14;
          if (piVar16 != (int *)0x0) {
            uVar23 = (**(code **)(*piVar16 + 0x20))(piVar16);
            uVar19 = (uint)((ulonglong)uVar23 >> 0x20);
            uVar18 = *(uint *)((int)piVar14 + iVar10 + 0x1c);
            if ((uVar19 <= uVar18) &&
               ((uVar19 < uVar18 || ((uint)uVar23 < *(uint *)((int)piVar14 + iVar10 + 0x18))))) {
              iVar10 = puVar11[3];
              piVar16 = *(int **)(iVar10 + 0x14 + (int)uStack_c8);
              (**(code **)(*piVar16 + 0x24))
                        (piVar16,*(undefined4 *)(iVar10 + 0x18 + (int)uStack_c8),
                         *(undefined4 *)(iVar10 + 0x1c + (int)uStack_c8),puVar11[0xb]);
              (*DAT_5a13d044)(puVar11[0xb],0xffffffff);
            }
          }
          if (puVar11[4] != 0) {
            uVar18 = 0;
            do {
              piVar16 = *(int **)(uVar18 * 0x20 + 0xc + puVar11[3]);
              (**(code **)(*piVar16 + 8))(piVar16);
              uVar18 = uVar18 + 1;
              puVar13 = puStack_9c;
            } while (uVar18 < (uint)puVar11[4]);
          }
          func_0x5a1d2392(puVar11[3]);
          puVar11[3] = 0;
          puVar11[4] = 0;
          puVar11[5] = 0;
          (*DAT_5a13d04c)(puVar11[0xb]);
          puVar11[0xb] = 0;
        }
        func_0x5a1d2392(puVar11[3]);
        func_0x5a1d236c(puVar11,0x30);
        goto LAB_5a19255e;
      }
      puVar11[2] = uStack_c8;
      puVar11[1] = iVar8;
      puVar11[7] = 0;
      puVar11[8] = 1;
      piVar16 = *(int **)(iVar8 + (int)uStack_c8 * 0x18);
      uVar12 = (**(code **)(*piVar16 + 0x3c))(piVar16,0);
      puVar11[10] = uVar12;
      cVar6 = func_0x5a1ca8c6();
      if (cVar6 == '\0') {
        (*DAT_5a13d04c)(puVar11[0xb]);
        puVar11[0xb] = 0;
        goto LAB_5a19247b;
      }
      uStack_c8 = piStack_cc;
      param_1[0x759] = puVar11;
      iVar10 = param_1[4];
      puVar13 = (undefined4 *)func_0x5a1d2355(0x30);
      if (puVar13 == (undefined4 *)0x0) {
LAB_5a19243c:
        puVar13 = param_1 + 0x759;
        param_1[0x75a] = 0;
        piStack_b0 = piVar14;
      }
      else {
        *puVar13 = &DAT_5a13fe94;
        puVar13[1] = 0;
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[4] = 0;
        puVar13[5] = 0;
        puVar13[6] = 0;
        puVar13[7] = 4;
        puVar13[8] = 0;
        puVar13[9] = 0x200;
        puVar13[10] = 0;
        puVar13[0xb] = 0;
        iVar8 = (*DAT_5a13d048)(0,0,0);
        puVar13[0xb] = iVar8;
        if (iVar8 == 0) {
LAB_5a19235f:
          *puVar13 = &DAT_5a13fe94;
          if (puVar13[4] != 0) {
            iVar10 = puVar13[3];
            piVar14 = (int *)(puVar13[6] * 0x20);
            piVar16 = *(int **)((int)piVar14 + iVar10 + 0x14);
            uStack_c8 = piVar14;
            if (piVar16 != (int *)0x0) {
              uVar23 = (**(code **)(*piVar16 + 0x20))(piVar16);
              uVar19 = (uint)((ulonglong)uVar23 >> 0x20);
              uVar18 = *(uint *)((int)piVar14 + iVar10 + 0x1c);
              if ((uVar19 <= uVar18) &&
                 ((uVar19 < uVar18 || ((uint)uVar23 < *(uint *)((int)piVar14 + iVar10 + 0x18))))) {
                iVar10 = puVar13[3];
                piVar16 = *(int **)(iVar10 + 0x14 + (int)uStack_c8);
                (**(code **)(*piVar16 + 0x24))
                          (piVar16,*(undefined4 *)(iVar10 + 0x18 + (int)uStack_c8),
                           *(undefined4 *)(iVar10 + 0x1c + (int)uStack_c8),puVar13[0xb]);
                (*DAT_5a13d044)(puVar13[0xb],0xffffffff);
              }
            }
            if (puVar13[4] != 0) {
              uVar18 = 0;
              do {
                piVar16 = *(int **)(uVar18 * 0x20 + 0xc + puVar13[3]);
                (**(code **)(*piVar16 + 8))(piVar16);
                uVar18 = uVar18 + 1;
                param_1 = puStack_9c;
              } while (uVar18 < (uint)puVar13[4]);
            }
            func_0x5a1d2392(puVar13[3]);
            puVar13[3] = 0;
            puVar13[4] = 0;
            puVar13[5] = 0;
            (*DAT_5a13d04c)(puVar13[0xb]);
            puVar13[0xb] = 0;
          }
          func_0x5a1d2392(puVar13[3]);
          func_0x5a1d236c(puVar13,0x30);
          piVar14 = piStack_b0;
          goto LAB_5a19243c;
        }
        puVar13[2] = uStack_c8;
        puVar13[1] = iVar10;
        puVar13[7] = 1;
        puVar13[8] = 1;
        piVar16 = *(int **)(iVar10 + (int)uStack_c8 * 0x18);
        uVar12 = (**(code **)(*piVar16 + 0x3c))(piVar16,1);
        puVar13[10] = uVar12;
        cVar6 = func_0x5a1ca8c6();
        if (cVar6 == '\0') {
          (*DAT_5a13d04c)(puVar13[0xb]);
          puVar13[0xb] = 0;
          goto LAB_5a19235f;
        }
        param_1[0x75a] = puVar13;
        iVar10 = param_1[0x1d] << 0xc;
        param_1[0x75d] = iVar10;
        piStack_cc = (int *)*puVar17;
        piStack_b0 = (int *)(param_1[0x755] + 0x1370);
        puVar13 = (undefined4 *)func_0x5a1d2355(0x78);
        if (puVar13 == (undefined4 *)0x0) {
          puStack_9c = param_1 + 0x75a;
          puVar13 = param_1 + 0x759;
          puVar17 = param_1 + 0x75c;
        }
        else {
          puVar13[0x12] = 0;
          puVar13[0x13] = 0;
          puVar13[0x14] = 0;
          puVar13[4] = 0;
          puVar13[3] = puVar17;
          puVar13[10] = uVar15;
          puVar13[0x10] = puStack_98;
          puVar13[2] = -(uint)(param_1 != (undefined4 *)0xffffe298) & (uint)(param_1 + 0x8a2);
          puVar13[6] = 0;
          puVar13[7] = 0;
          puVar13[8] = 0;
          puVar13[9] = 0;
          puStack_94 = param_1 + 0x75c;
          puVar13[0xb] = 0;
          puVar13[0xc] = 0;
          *(undefined1 *)(puVar13 + 0xd) = 0;
          puVar13[0x11] = -(uint)(param_1 != (undefined4 *)0xffffe298) & (uint)(param_1 + 0x89c);
          puVar13[0x15] = 0;
          puVar13[0x16] = 0xffffffff;
          puVar13[0x18] = 0;
          puVar13[0x19] = 0;
          puVar13[0x1a] = 0;
          puVar13[0x1b] = 0;
          *(undefined8 *)(puVar13 + 0x1c) = 0;
          *puVar13 = &DAT_5a13fe9c;
          puVar13[0xe] = &DAT_5a13fed8;
          *puStack_94 = puVar13;
          piVar16 = (int *)*piStack_a8;
          iVar8 = param_1[0x755];
          uVar15 = param_1[4];
          puVar13 = (undefined4 *)func_0x5a1d2355();
          if (puVar13 == (undefined4 *)0x0) {
            puStack_9c = param_1 + 0x75a;
            puStack_94 = param_1 + 0x75c;
            puVar17 = param_1 + 0x75b;
          }
          else {
            puVar13[0x12] = 0;
            puVar13[0x13] = 0;
            puVar13[0x14] = 0;
            puVar13[4] = 0;
            puVar13[3] = uVar15;
            puVar13[0x10] = iVar8 + 0x13d0;
            puVar13[2] = -(uint)(piVar16 != (int *)0x0) & (uint)(piVar16 + 0x148);
            puVar13[6] = 0;
            puVar13[7] = 0;
            puVar13[8] = 0;
            puVar13[9] = 0;
            puVar13[10] = 0x4000;
            puVar13[0xb] = 0;
            puStack_90 = param_1 + 0x75b;
            puVar13[0xc] = 0;
            *(undefined1 *)(puVar13 + 0xd) = 0;
            puVar13[0x11] = -(uint)(piVar16 != (int *)0x0) & (uint)(piVar16 + 0x142);
            puVar13[0x15] = 0;
            puVar13[0x16] = 0xffffffff;
            puVar13[0x18] = 0;
            puVar13[0x19] = 0;
            puVar13[0x1a] = 0;
            puVar13[0x1b] = 0;
            *(undefined8 *)(puVar13 + 0x1c) = 0;
            *puVar13 = &DAT_5a13fe9c;
            puVar13[0xe] = &DAT_5a13fed8;
            *puStack_90 = puVar13;
            iVar8 = *piStack_a8;
            uVar15 = param_1[4];
            puVar13 = (undefined4 *)func_0x5a1d2355();
            if (puVar13 == (undefined4 *)0x0) {
              puStack_94 = param_1 + 0x75c;
              puStack_90 = param_1 + 0x75b;
              puStack_9c = param_1 + 0x75a;
            }
            else {
              puVar13[0x12] = 0;
              puVar13[0x13] = 0;
              puVar13[0x14] = 0;
              puVar13[4] = 0;
              puVar13[6] = 0;
              puVar13[2] = -(uint)(iVar8 != 0) & iVar8 + 0x520U;
              puVar13[3] = uVar15;
              puVar13[7] = 0;
              puVar13[8] = 0;
              puVar13[9] = 0;
              puVar13[10] = 0xe90;
              puVar13[0xb] = 0;
              puVar13[0xc] = 0;
              *(undefined1 *)(puVar13 + 0xd) = 0;
              puVar13[0x10] = 0;
              puVar13[0x11] = 0;
              puVar13[0x15] = 0;
              puVar13[0x16] = 0xffffffff;
              puVar13[0x18] = 0;
              puVar13[0x19] = 0;
              puVar13[0x1a] = 0;
              puVar13[0x1b] = 0;
              *(undefined8 *)(puVar13 + 0x1c) = 0;
              *puVar13 = &DAT_5a13fe9c;
              puVar13[0xe] = &DAT_5a13fed8;
              param_1[0x75e] = puVar13;
              iVar8 = *piStack_a8;
              iVar9 = param_1[0x755];
              uVar15 = param_1[4];
              puVar13 = (undefined4 *)func_0x5a1d2355();
              if (puVar13 == (undefined4 *)0x0) {
                puStack_90 = param_1 + 0x75b;
                puStack_94 = param_1 + 0x75c;
                puStack_9c = param_1 + 0x75a;
              }
              else {
                puVar13[0x12] = 0;
                puVar13[0x13] = 0;
                puVar13[0x14] = 0;
                puVar13[4] = 0;
                puVar13[6] = 0;
                puVar13[3] = uVar15;
                puVar13[0x10] = iVar9 + 0x1310;
                puVar13[2] = -(uint)(iVar8 != 0) & iVar8 + 0x520U;
                puVar13[7] = 0;
                puVar13[8] = 0;
                puVar13[9] = 0;
                puVar13[10] = 0x400;
                puVar13[0xb] = 0;
                puVar13[0xc] = 0;
                *(undefined1 *)(puVar13 + 0xd) = 0;
                puVar13[0x11] = 0;
                puVar13[0x15] = 0;
                puVar13[0x16] = 0xffffffff;
                puVar13[0x18] = 0;
                puVar13[0x19] = 0;
                puVar13[0x1a] = 0;
                puVar13[0x1b] = 0;
                *(undefined8 *)(puVar13 + 0x1c) = 0;
                *puVar13 = &DAT_5a13fe9c;
                puVar13[0xe] = &DAT_5a13fed8;
                param_1[0x760] = puVar13;
                piVar14 = (int *)func_0x5a1c7a26(param_1[4],0x960);
                param_1[0x75f] = piVar14;
                piStack_a0 = piVar14;
                if (piVar14 != (int *)0x0) {
                  piVar22 = *(int **)(param_1[0x755] + 0x130c);
                  iStack_a4 = param_1[0x755] + 0x1430;
                  puStack_d4 = auStack_38;
                  cVar6 = (char)((uint)auStack_34 >> 0x18);
                  iVar8 = (**(code **)(*piVar14 + 0x38))();
                  if (-1 < iVar8) {
                    if (iStack_40 == 4) {
                      uStack_c8 = (int *)((uint)uStack_c8 & 0xffffff);
                      uStack_8c = 0;
                      uStack_88 = 0;
                      piStack_cc = (int *)0x0;
                      iVar8 = (**(code **)(*piVar22 + 0x20))(piVar22,0,&uStack_8c,&piStack_cc);
                      piVar21 = piVar22;
                      if (-1 < iVar8) {
                        piVar20 = (int *)piVar22[0x239];
                        uStack_c8 = (int *)CONCAT13(1,(undefined3)uStack_c8);
                        (*DAT_5a13d010)(piVar20 + 7);
                        uStack_c8 = (int *)((int)piStack_b0 >> 0x1f);
                        piStack_a8 = piStack_b0;
                        puStack_9c = (undefined4 *)func_0x5a1cbee9(piStack_b0,uStack_c8);
                        piStack_cc = (int *)((int)puStack_9c * 0x10);
                        if (((puStack_9c == (undefined4 *)piVar20[2]) ||
                            (puVar13 = (undefined4 *)*piVar20, piVar21 = piStack_c4,
                            *(int **)((int)piStack_cc + (int)puVar13) != piStack_b0)) ||
                           (*(int *)((int)(piStack_cc + 1) + (int)puVar13) != iVar10)) {
                          if ((undefined4 *)piVar20[2] == (undefined4 *)piVar20[1]) {
                            lVar2 = (ulonglong)(uint)(piVar20[1] * 2) * 0x10;
                            uVar15 = (undefined4)lVar2;
                            if ((int)((ulonglong)lVar2 >> 0x20) != 0) {
                              uVar15 = 0xffffffff;
                            }
                            piStack_a0 = (int *)func_0x5a1d2389(uVar15);
                            if (piStack_a0 != (int *)0x0) {
                              uVar18 = 0;
                              if (piVar20[1] != 0) {
                                do {
                                  uVar19 = uVar18 + 1;
                                  piVar21 = (int *)(*piVar20 + uVar18 * 0x10);
                                  iVar8 = piVar21[1];
                                  iVar3 = piVar21[2];
                                  iVar4 = piVar21[3];
                                  piVar1 = piStack_a0 + uVar18 * 4;
                                  *piVar1 = *piVar21;
                                  piVar1[1] = iVar8;
                                  piVar1[2] = iVar3;
                                  piVar1[3] = iVar4;
                                  uVar18 = uVar19;
                                  piVar21 = piStack_c4;
                                } while (uVar19 < (uint)piVar20[1]);
                              }
                              func_0x5a1d2392(*piVar20);
                              piVar20[1] = piVar20[1] << 1;
                              *piVar20 = (int)piStack_a0;
                            }
                          }
                          for (puVar13 = (undefined4 *)piVar20[2]; puStack_9c < puVar13;
                              puVar13 = (undefined4 *)((int)puVar13 - 1)) {
                            puVar11 = (undefined4 *)(*piVar20 + -0x10 + (int)puVar13 * 0x10);
                            uVar15 = puVar11[1];
                            uVar12 = puVar11[2];
                            uVar5 = puVar11[3];
                            puVar17 = (undefined4 *)(*piVar20 + (int)puVar13 * 0x10);
                            *puVar17 = *puVar11;
                            puVar17[1] = uVar15;
                            puVar17[2] = uVar12;
                            puVar17[3] = uVar5;
                            piVar21 = piStack_c4;
                          }
                          iVar8 = *piVar20;
                          *(int **)((int)piStack_cc + iVar8) = piStack_b0;
                          *(int *)((int)piStack_cc + iVar8 + 4) = iVar10;
                          *(int *)((int)piStack_cc + *piVar20 + 8) = iVar9 + 0x1310;
                          puVar13 = (undefined4 *)func_0x5a1d2355(0x14);
                          if (puVar13 == (undefined4 *)0x0) {
                            puVar13 = (undefined4 *)0x0;
                            *(undefined4 *)((int)piStack_cc + *piVar20 + 0xc) = 0;
                            piVar20[2] = piVar20[2] + 1;
                          }
                          else {
                            *puVar13 = 0;
                            puVar13[1] = 0;
                            puVar13[2] = 0;
                            puVar13[3] = 0;
                            puVar13[4] = 0;
                            *(undefined4 **)((int)piStack_cc + *piVar20 + 0xc) = puVar13;
                            piVar20[2] = piVar20[2] + 1;
                          }
                        }
                        iVar10 = *(int *)((int)piStack_cc + *piVar20 + 0xc);
                        if (iVar10 != 0) {
                          uVar7 = func_0x5a1cb2fb(iVar10,0,puVar13);
                          puStack_d4 = (undefined1 *)CONCAT13(uVar7,SUB43(puStack_d4,0));
                        }
                        (*DAT_5a13d014)(piVar20 + 7);
                        if (cVar6 != '\0') {
                          piVar20 = &DAT_5a141288;
                          for (iVar10 = 600; piVar21 = uStack_c8, iVar10 != 0; iVar10 = iVar10 + -1)
                          {
                            *piVar14 = *piVar20;
                            piVar20 = piVar20 + 1;
                            piVar14 = piVar14 + 1;
                          }
                        }
                        puStack_9c = (undefined4 *)0x0;
                        puStack_98 = (undefined4 *)0x960;
                        (**(code **)(*unaff_ESI + 0x24))(unaff_ESI,0,&puStack_9c);
                        if (((piVar21[0x238] != 0) &&
                            (iVar10 = func_0x5a1cb643(unaff_ESI,0,1,piVar21[0x238],piVar21,0,
                                                      piVar21[0x24e],piVar21[0x24f]),
                            *(int *)(piVar21[0x238] + 0x20) != 3)) && (iVar10 != 0)) {
                          func_0x5a1c7b2d(unaff_ESI,0,iVar10,0);
                        }
                      }
                      if (uStack_c8._3_1_ != '\0') goto LAB_5a191e64;
                      local_7c = (undefined4 *)0x0;
                      iStack_78 = 0;
                      uStack_74 = 0;
                      uStack_70 = 0;
                      uStack_6c = 0;
                      iStack_68 = 0;
                      uStack_64 = 0;
                      local_60 = 0;
                      uStack_5c = 0;
                      if (piVar21[0x238] != 0) goto LAB_5a191df4;
                    }
                    else {
                      local_7c = (undefined4 *)0x0;
                      iStack_78 = 0;
                      uStack_74 = 0;
                      uStack_70 = 0;
                      uStack_6c = 0;
                      iStack_68 = 0;
                      uStack_64 = 0;
                      uStack_5c = 0;
                      if (piVar22[0x238] != 0) {
LAB_5a191df4:
                        uStack_5c = 0;
                        local_60 = 0;
                        uStack_64 = 0;
                        iStack_68 = 0;
                        uStack_6c = 0;
                        uStack_70 = 0;
                        uStack_74 = 0;
                        iStack_78 = 0;
                        local_7c = (undefined4 *)0x0;
                        cVar6 = func_0x5a1cea43(0x960,&local_7c);
                        if (cVar6 == '\0') goto LAB_5a191e3c;
                        puVar13 = &DAT_5a141288;
                        puVar17 = local_7c;
                        for (iVar10 = 600; iVar10 != 0; iVar10 = iVar10 + -1) {
                          *puVar17 = *puVar13;
                          puVar13 = puVar13 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        uStack_5c = uStack_5c & 0xffffffff00000000;
                        uStack_64 = 0x960;
                      }
                      local_60 = 0;
                    }
LAB_5a191e3c:
                    param_1 = puStack_98;
                    if (iStack_78 != 0) {
                      func_0x5a1c8645(piVar22,piStack_b0,&local_7c,0);
LAB_5a191e64:
                      puVar13 = puStack_98;
                      piStack_cc = (int *)puStack_98[0x75f];
                      iVar10 = *(int *)(puStack_98[0x755] + 0x130c);
                      if (((*(int *)(iVar10 + 0x8e0) != 0) && (piStack_cc != (int *)0x0)) &&
                         ((iVar8 = func_0x5a1cb643(piStack_cc,0,1,*(int *)(iVar10 + 0x8e0),iVar10,0,
                                                   *(undefined4 *)(iVar10 + 0x938),
                                                   *(undefined4 *)(iVar10 + 0x93c)),
                          *(int *)(*(int *)(iVar10 + 0x8e0) + 0x20) != 3 && (iVar8 != 0)))) {
                        func_0x5a1c7b2d(piStack_cc,0,iVar8,0);
                      }
                      piStack_cc = (int *)puVar13[0x75f];
                      iVar10 = *(int *)(puVar13[0x755] + 0x1304);
                      if ((((*(int *)(iVar10 + 0x8e0) != 0) && (piStack_cc != (int *)0x0)) &&
                          (iVar8 = func_0x5a1cb643(piStack_cc,0,1,*(int *)(iVar10 + 0x8e0),iVar10,
                                                   0xc0,*(undefined4 *)(iVar10 + 0x938),
                                                   *(undefined4 *)(iVar10 + 0x93c)),
                          *(int *)(*(int *)(iVar10 + 0x8e0) + 0x20) != 3)) &&
                         ((iVar8 != 0xc0 && (iVar8 != 0)))) {
                        func_0x5a1c7b2d(piStack_cc,0,iVar8,0xc0);
                      }
                      iVar10 = *piVar16;
                      piStack_cc = (int *)puVar13[4];
                      puVar17 = (undefined4 *)func_0x5a1d2355(0x78);
                      if (puVar17 == (undefined4 *)0x0) {
                        puVar17 = (undefined4 *)0x0;
                      }
                      else {
                        puVar17[0x12] = 0;
                        puVar17[0x13] = 0;
                        puVar17[0x14] = 0;
                        puVar17[4] = 0;
                        puVar17[6] = 0;
                        puVar17[2] = -(uint)(iVar10 != 0) & iVar10 + 0x520U;
                        puVar17[3] = piStack_cc;
                        puVar17[7] = 0;
                        puVar17[8] = 0;
                        puVar17[9] = 0;
                        puVar17[10] = 0x440;
                        puVar17[0xb] = 0;
                        puVar17[0xc] = 0;
                        *(undefined1 *)(puVar17 + 0xd) = 0;
                        puVar17[0x10] = 0;
                        puVar17[0x11] = 0;
                        puVar17[0x15] = 0;
                        puVar17[0x16] = 0xffffffff;
                        puVar17[0x18] = 0;
                        puVar17[0x19] = 0;
                        puVar17[0x1a] = 0;
                        puVar17[0x1b] = 0;
                        *(undefined8 *)(puVar17 + 0x1c) = 0;
                        *puVar17 = &DAT_5a13fe9c;
                        puVar17[0xe] = &DAT_5a13fed8;
                      }
                      puVar13[0x761] = puVar17;
                      func_0x5a1c7e15(0);
                      FUN_5a19e330((int)puVar13);
                      func_0x5a1d25cc(puVar13 + 0x77e,0,1000);
                      puVar13[0x77e] = puVar13[0x757];
                      puVar13[0x78a] = 2;
                      uVar23 = (**(code **)(*(int *)puVar13[0x75f] + 0x2c))((int *)puVar13[0x75f]);
                      *(undefined8 *)(puVar13 + 0x79c) = uVar23;
                      piStack_cc = (int *)0x0;
                      puStack_98 = *(undefined4 **)(puVar13[0x758] + 200);
                      puStack_9c = (undefined4 *)((uint)puStack_98 >> 0x10);
                      uVar18 = (uint)puStack_98 & 0xffff;
                      do {
                        puVar13[(int)(piStack_cc + 0x1ed)] = puStack_98;
                        iVar10 = *(int *)(puVar13[0x755] + 0x15d8);
                        piVar14 = *(int **)(*(int *)(iVar10 + 0x34) + (int)puStack_9c * 8);
                        (**(code **)(*piVar14 + 0x24))(piVar14,&stack0xffffff2c);
                        puStack_d4 = puStack_d4 + *(int *)(iVar10 + 0x18) * uVar18;
                        puVar13[(int)(piStack_cc + 0x1f1)] = puStack_d4;
                        piStack_cc = (int *)((int)piStack_cc + 1);
                      } while (piStack_cc < (int *)0x8);
                      puVar13[0x78c] = 1;
                      puVar13[0x78e] = 0;
                      puVar13[0x78f] = 0;
                      puVar13[0x790] = 0;
                      puVar13[0x791] = 0;
                      puVar13[0x792] = 0;
                      puVar13[0x793] = 0;
                      puVar13[0x794] = 0;
                      puVar13[0x809] = puVar13[0x75c];
                      puVar13[0x819] = puVar13[0x75b];
                      puVar13[0x76c] = puVar13[0x755];
                      puVar13[0x795] = 0;
                      puVar13[0x81b] = 0;
                      iVar10 = func_0x5a1cad59(&puStack_94,2,0,0,0);
                      piVar14 = piStack_a0;
                      if (piStack_a0 != (int *)0x0) {
                        func_0x5a1cad59(&piStack_a8,2,0,0,0);
                        if (piVar16 != (int *)0x0) {
                          puVar13[0x19] = piVar16;
                          puVar13[0x13] = piVar14;
                          puVar13[0x11] = piVar14;
                          puVar13[0x14] = 0;
                          puVar13[0x17] = 0;
                          puVar13[0x16] = 0;
                          puVar13[0x12] = piVar14;
                          puVar13[0x15] = 0;
                          puVar13[0x1a] = 0;
                          puVar13[0x1b] = 0;
                          return CONCAT31((int3)((uint)piVar16 >> 8),1);
                        }
                        iVar10 = puVar13[0x75c];
                        if (*(int *)(iVar10 + 0x2c) != 0) {
                          *(undefined4 *)(iVar10 + 0x2c) = 0;
                        }
                      }
                      return CONCAT31((int3)((uint)iVar10 >> 8),1);
                    }
                  }
                  (**(code **)(*(int *)param_1[0x75f] + 8))((int *)param_1[0x75f]);
                  param_1[0x75f] = 0;
                }
                if ((void *)param_1[0x760] != (void *)0x0) {
                  FUN_5a1925f0((void *)param_1[0x760],1);
                }
              }
              param_1[0x760] = 0;
              if ((void *)param_1[0x75e] != (void *)0x0) {
                FUN_5a1925f0((void *)param_1[0x75e],1);
              }
            }
            param_1[0x75e] = 0;
            puVar17 = puStack_90;
            if ((void *)*puStack_90 != (void *)0x0) {
              FUN_5a1925f0((void *)*puStack_90,1);
              puVar17 = puStack_90;
            }
          }
          puVar13 = param_1 + 0x759;
          *puVar17 = 0;
          puVar17 = puStack_94;
          if ((void *)*puStack_94 != (void *)0x0) {
            FUN_5a1925f0((void *)*puStack_94,1);
            puVar17 = puStack_94;
          }
        }
        *puVar17 = 0;
        if ((undefined4 *)*puStack_9c != (undefined4 *)0x0) {
          FUN_5a1926d0((undefined4 *)*puStack_9c);
        }
        *puStack_9c = 0;
      }
      if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
        FUN_5a1926d0((undefined4 *)*puVar13);
      }
      *puVar13 = 0;
      puVar13 = param_1;
    }
    func_0x5a1d2392();
    puVar13[7] = 0;
    piVar22 = piStack_b0;
  }
  piVar16 = (int *)func_0x5a1d2392();
  puVar13[6] = 0;
LAB_5a19258c:
  piVar14 = (int *)*piVar22;
  if (piVar14 != (int *)0x0) {
    piVar16 = piVar14 + 2;
    LOCK();
    iVar10 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      if ((short)piVar14[3] != 0) {
        iVar10 = piVar14[3];
        uVar15 = (*DAT_5a13d038)();
        (*DAT_5a13d09c)((short)iVar10,uVar15);
        if (piVar14[4] != 0) {
          (*DAT_5a13d03c)();
          piVar14[4] = 0;
        }
      }
      piVar16 = (int *)(**(code **)(*piVar14 + 0x44))();
    }
  }
  *piVar22 = 0;
  return (uint)piVar16 & 0xffffff00;
}



/* ===== 5a1925f0  FUN_5a1925f0  size=224 ===== */

undefined4 * __thiscall FUN_5a1925f0(void *this,byte param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint local_c;
  
  *(undefined **)this = &DAT_5a13fe9c;
  *(undefined **)((int)this + 0x38) = &DAT_5a13fed8;
  if (*(int *)((int)this + 0x40) == 0) {
    local_c = 0;
    if (*(int *)((int)this + 0x4c) != 0) {
      do {
        iVar2 = *(int *)((int)this + 0x48);
        iVar4 = local_c * 0x20;
        if (*(int *)(iVar2 + 0x14 + iVar4) != 0) {
          while( true ) {
            iVar2 = iVar4 + iVar2;
            uVar5 = (**(code **)(**(int **)(iVar2 + 0x14) + 0x20))(*(int **)(iVar2 + 0x14));
            uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
            if (*(uint *)(iVar2 + 0x1c) < uVar3) break;
            if (((*(uint *)(iVar2 + 0x1c) <= uVar3) && (*(uint *)(iVar2 + 0x18) <= (uint)uVar5)) ||
               (iVar2 = *(int *)((int)this + 0x48), *(int *)(iVar4 + 0x14 + iVar2) == 0)) break;
          }
        }
        piVar1 = *(int **)(*(int *)((int)this + 0x48) + 0xc + iVar4);
        (**(code **)(*piVar1 + 8))(piVar1);
        local_c = local_c + 1;
      } while (local_c < *(uint *)((int)this + 0x4c));
    }
  }
  else if (*(int *)((int)this + 100) != 0) {
    func_0x5a1cebe6(*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x68),
                    *(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
                    *(undefined4 *)((int)this + 0x74),*(undefined4 *)((int)this + 0x10),
                    *(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c));
  }
  *(undefined **)this = &DAT_5a13fea4;
  *(undefined **)((int)this + 0x38) = &DAT_5a13fec0;
  func_0x5a1d2392(*(undefined4 *)((int)this + 0x48));
  *(undefined **)((int)this + 0x38) = &DAT_5a13fec0;
  *(undefined **)this = &DAT_5a13fef8;
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x78);
  }
  return this;
}



/* ===== 5a1926d0  FUN_5a1926d0  size=214 ===== */

undefined4 * __fastcall FUN_5a1926d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  *param_1 = &DAT_5a13fe94;
  if (param_1[4] != 0) {
    iVar2 = param_1[6] * 0x20;
    iVar3 = param_1[3] + iVar2;
    piVar1 = *(int **)(iVar3 + 0x14);
    if (piVar1 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar1 + 0x20))(piVar1);
      uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
      if ((uVar4 <= *(uint *)(iVar3 + 0x1c)) &&
         ((uVar4 < *(uint *)(iVar3 + 0x1c) || ((uint)uVar5 < *(uint *)(iVar3 + 0x18))))) {
        iVar3 = param_1[3];
        piVar1 = *(int **)(iVar2 + 0x14 + iVar3);
        (**(code **)(*piVar1 + 0x24))
                  (piVar1,*(undefined4 *)(iVar2 + 0x18 + iVar3),
                   *(undefined4 *)(iVar2 + 0x1c + iVar3),param_1[0xb]);
        (*DAT_5a13d044)(param_1[0xb],0xffffffff);
      }
    }
    uVar4 = 0;
    if (param_1[4] != 0) {
      do {
        piVar1 = *(int **)(param_1[3] + 0xc + uVar4 * 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param_1[4]);
    }
    func_0x5a1d2392(param_1[3]);
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    (*DAT_5a13d04c)(param_1[0xb]);
    param_1[0xb] = 0;
  }
  func_0x5a1d2392(param_1[3]);
  func_0x5a1d236c(param_1,0x30);
  return param_1;
}



/* ===== 5a1927b0  FUN_5a1927b0  size=1360 ===== */

void __fastcall FUN_5a1927b0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  code *pcVar15;
  int iVar16;
  int unaff_ESI;
  uint uVar17;
  int *piVar18;
  int unaff_EDI;
  undefined8 uVar19;
  int *piStack_34;
  int iStack_24;
  
  if (param_1[0x754] == 0) {
    return;
  }
  func_0x5a1d1ee0();
  piStack_34 = (int *)0x0;
  (**(code **)(*param_1 + 0x98))();
  func_0x5a1c7e15(0);
  LOCK();
  if (param_1 == *(int **)(param_1[0x754] + 0x49c)) {
    *(int *)(param_1[0x754] + 0x49c) = 0;
  }
  UNLOCK();
  if ((void *)param_1[0x761] != (void *)0x0) {
    FUN_5a1925f0((void *)param_1[0x761],1);
  }
  param_1[0x761] = 0;
  param_1[0x76b] = 0;
  FUN_5a19e046((int)(param_1 + 0x76d));
  FUN_5a19dcec((int)(param_1 + 0x762));
  uVar17 = 0;
  do {
    uVar13 = param_1[uVar17 + 0x7b4];
    if (uVar13 != 0xffffffff) {
      uVar9 = FUN_5a19d120((void *)(param_1[0x755] + 0x1674),uVar13,0);
      if (uVar9 != *(uint *)(param_1[0x755] + 0x167c)) {
        iVar3 = *(int *)(param_1[0x755] + 0x1678);
        iVar10 = uVar9 * 0x10;
        if (((*(uint *)(iVar10 + iVar3) == uVar13) && (*(int *)(iVar10 + 4 + iVar3) == 0)) &&
           (piVar11 = (int *)(iVar10 + 0xc + iVar3), piVar11 != (int *)0x0)) {
          *(undefined1 *)(*piVar11 + 0x20) = 0;
        }
      }
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < 8);
  piVar11 = (int *)param_1[0x75f];
  if (piVar11 != (int *)0x0) {
    func_0x5a1cb436(piVar11,1);
    (**(code **)(*piVar11 + 8))(piVar11);
  }
  param_1[0x75f] = 0;
  if ((void *)param_1[0x760] != (void *)0x0) {
    FUN_5a1925f0((void *)param_1[0x760],1);
  }
  param_1[0x760] = 0;
  if ((void *)param_1[0x75e] != (void *)0x0) {
    FUN_5a1925f0((void *)param_1[0x75e],1);
  }
  pcVar15 = DAT_5a13d010;
  iVar3 = param_1[0x75b];
  param_1[0x75e] = 0;
  piVar11 = param_1;
  if (iVar3 != 0) {
    iVar10 = *(int *)(param_1[0x754] + 0x172c0);
    (*pcVar15)(iVar10 + 0x1c);
    iStack_24 = iVar3 >> 0x1f;
    iVar12 = func_0x5a1cbe45(iVar3,iStack_24);
    if (iVar12 != *(int *)(iVar10 + 0x14)) {
      iVar16 = *(int *)(iVar10 + 0x10);
      iVar12 = iVar12 * 0x20;
      if (((*(int *)(iVar12 + iVar16) == unaff_EDI) && (*(int *)(iVar12 + 4 + iVar16) == iStack_24))
         && (piVar18 = (int *)(iVar16 + 0x10 + iVar12), piVar18 != (int *)0x0)) {
        uVar19 = (**(code **)(**(int **)(*piVar18 + 0xc) + 0x20))(*(int **)(*piVar18 + 0xc));
        uVar17 = (uint)((ulonglong)uVar19 >> 0x20);
        if ((uVar17 <= (uint)piVar18[3]) &&
           ((uVar17 < (uint)piVar18[3] || ((uint)uVar19 < (uint)piVar18[2])))) {
          if ((piVar18[1] != -1) && (cVar8 = func_0x5a1c7e15(0), cVar8 == '\0')) {
            iVar3 = piVar18[1];
            if (*(int *)(iVar3 + 0x8e0) != 0) {
              *(int *)(iVar3 + 0x7e0 + *(int *)(iVar3 + 0x918) * 8) = iStack_24;
              *(undefined4 *)(iVar3 + 0x7e4 + *(int *)(iVar3 + 0x918) * 8) = 0;
              *(int *)(iVar3 + 0x918) = *(int *)(iVar3 + 0x918) + 1;
            }
            goto LAB_5a192a87;
          }
          piVar5 = *(int **)(*piVar18 + 0xc);
          (**(code **)(*piVar5 + 0x24))
                    (piVar5,piVar18[2],piVar18[3],*(undefined4 *)(*piVar18 + 0x10));
          (*DAT_5a13d044)(*(undefined4 *)(*piVar18 + 0x10),0xffffffff);
        }
        uVar13 = func_0x5a1cbe45(unaff_EDI,unaff_ESI);
        uVar17 = *(uint *)(iVar10 + 0x14);
        if (((uVar13 != uVar17) &&
            (piVar11 = piStack_34, *(int *)(uVar13 * 0x20 + *(int *)(iVar10 + 0x10)) == unaff_EDI))
           && (piVar11 = (int *)0x0,
              *(int *)(uVar13 * 0x20 + 4 + *(int *)(iVar10 + 0x10)) == unaff_ESI)) {
          uVar13 = uVar13 + 1;
          if (uVar13 < uVar17) {
            do {
              iVar12 = *(int *)(iVar3 + 0x10);
              iVar16 = uVar13 * 0x20;
              uVar13 = uVar13 + 1;
              puVar1 = (undefined4 *)(iVar16 + iVar12);
              uVar14 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar16 + -0x20 + iVar12);
              *puVar2 = *puVar1;
              puVar2[1] = uVar14;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              puVar1 = (undefined4 *)(iVar16 + 0x10 + iVar12);
              uVar14 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar16 + -0x10 + iVar12);
              *puVar2 = *puVar1;
              puVar2[1] = uVar14;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              uVar17 = *(uint *)(iVar3 + 0x14);
            } while (uVar13 < uVar17);
          }
          *(uint *)(iVar10 + 0x14) = uVar17 - 1;
        }
      }
    }
LAB_5a192a87:
    (*DAT_5a13d014)(param_1);
    pcVar15 = DAT_5a13d010;
  }
  iVar3 = piVar11[0x75c];
  if (iVar3 == 0) goto LAB_5a192c11;
  iVar10 = *(int *)(piVar11[0x754] + 0x172c0);
  (*pcVar15)(iVar10 + 0x1c);
  iVar16 = iVar3 >> 0x1f;
  iVar12 = func_0x5a1cbe45(iVar3,iVar16);
  if (iVar12 != *(int *)(iVar10 + 0x14)) {
    iVar4 = *(int *)(iVar10 + 0x10);
    iVar12 = iVar12 * 0x20;
    if (((*(int *)(iVar12 + iVar4) == unaff_EDI) && (*(int *)(iVar12 + 4 + iVar4) == iVar16)) &&
       (piVar18 = (int *)(iVar4 + 0x10 + iVar12), piVar18 != (int *)0x0)) {
      uVar19 = (**(code **)(**(int **)(*piVar18 + 0xc) + 0x20))(*(int **)(*piVar18 + 0xc));
      uVar17 = (uint)((ulonglong)uVar19 >> 0x20);
      if ((uVar17 <= (uint)piVar18[3]) &&
         ((uVar17 < (uint)piVar18[3] || ((uint)uVar19 < (uint)piVar18[2])))) {
        if ((piVar18[1] != -1) && (cVar8 = func_0x5a1c7e15(0), cVar8 == '\0')) {
          iVar3 = piVar18[1];
          if (*(int *)(iVar3 + 0x8e0) != 0) {
            *(int *)(iVar3 + 0x7e0 + *(int *)(iVar3 + 0x918) * 8) = iVar16;
            *(undefined4 *)(iVar3 + 0x7e4 + *(int *)(iVar3 + 0x918) * 8) = 0;
            *(int *)(iVar3 + 0x918) = *(int *)(iVar3 + 0x918) + 1;
          }
          goto LAB_5a192c07;
        }
        piVar5 = *(int **)(*piVar18 + 0xc);
        (**(code **)(*piVar5 + 0x24))(piVar5,piVar18[2],piVar18[3],*(undefined4 *)(*piVar18 + 0x10))
        ;
        (*DAT_5a13d044)(*(undefined4 *)(*piVar18 + 0x10),0xffffffff);
      }
      uVar13 = func_0x5a1cbe45(unaff_EDI,iVar3);
      uVar17 = *(uint *)(iVar10 + 0x14);
      if (((uVar13 != uVar17) &&
          (piVar11 = piStack_34, *(int *)(uVar13 * 0x20 + *(int *)(iVar10 + 0x10)) == unaff_EDI)) &&
         (piVar11 = (int *)0x0, *(int *)(uVar13 * 0x20 + 4 + *(int *)(iVar10 + 0x10)) == iVar3)) {
        uVar13 = uVar13 + 1;
        if (uVar13 < uVar17) {
          do {
            iVar3 = *(int *)(unaff_ESI + 0x10);
            iVar12 = uVar13 * 0x20;
            uVar13 = uVar13 + 1;
            puVar1 = (undefined4 *)(iVar12 + iVar3);
            uVar14 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar12 + -0x20 + iVar3);
            *puVar2 = *puVar1;
            puVar2[1] = uVar14;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            puVar1 = (undefined4 *)(iVar12 + 0x10 + iVar3);
            uVar14 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar12 + -0x10 + iVar3);
            *puVar2 = *puVar1;
            puVar2[1] = uVar14;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            uVar17 = *(uint *)(unaff_ESI + 0x14);
          } while (uVar13 < uVar17);
        }
        *(uint *)(iVar10 + 0x14) = uVar17 - 1;
      }
    }
  }
LAB_5a192c07:
  (*DAT_5a13d014)(iStack_24);
LAB_5a192c11:
  if ((void *)piVar11[0x75b] != (void *)0x0) {
    FUN_5a1925f0((void *)piVar11[0x75b],1);
  }
  piVar11[0x75b] = 0;
  if ((void *)piVar11[0x75c] != (void *)0x0) {
    FUN_5a1925f0((void *)piVar11[0x75c],1);
  }
  piVar11[0x75c] = 0;
  if ((undefined4 *)piVar11[0x75a] != (undefined4 *)0x0) {
    FUN_5a1926d0((undefined4 *)piVar11[0x75a]);
  }
  piVar11[0x75a] = 0;
  if ((undefined4 *)piVar11[0x759] != (undefined4 *)0x0) {
    FUN_5a1926d0((undefined4 *)piVar11[0x759]);
  }
  piVar11[0x759] = 0;
  func_0x5a1d2392(piVar11[7]);
  piVar11[7] = 0;
  func_0x5a1d2392(piVar11[6]);
  piVar18 = (int *)piVar11[0x754];
  piVar11[6] = 0;
  if (piVar18 != (int *)0x0) {
    LOCK();
    iVar3 = piVar18[2] + -1;
    piVar18[2] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      if ((short)piVar18[3] != 0) {
        iVar3 = piVar18[3];
        uVar14 = (*DAT_5a13d038)(0);
        (*DAT_5a13d09c)((short)iVar3,uVar14);
        if (piVar18[4] != 0) {
          (*DAT_5a13d03c)(piVar18[4]);
          piVar18[4] = 0;
        }
      }
      (**(code **)(*piVar18 + 0x44))();
    }
  }
  piVar11[0x754] = 0;
                    /* WARNING: Read-only address (ram,0x5a13d010) is written */
                    /* WARNING: Read-only address (ram,0x5a13d014) is written */
                    /* WARNING: Read-only address (ram,0x5a13d038) is written */
                    /* WARNING: Read-only address (ram,0x5a13d03c) is written */
                    /* WARNING: Read-only address (ram,0x5a13d044) is written */
                    /* WARNING: Read-only address (ram,0x5a13d09c) is written */
  return;
}



/* ===== 5a192d00  FUN_5a192d00  size=21 ===== */

void __thiscall FUN_5a192d00(void *this,undefined1 *param_1)

{
  *param_1 = *(undefined1 *)(*(int *)((int)this + 0x1d58) + 0x13);
  return;
}



/* ===== 5a192d20  FUN_5a192d20  size=19 ===== */

void __thiscall FUN_5a192d20(void *this,byte param_1)

{
  FUN_5a1974e0(this,param_1,param_1,0);
  return;
}



/* ===== 5a192d40  FUN_5a192d40  size=96 ===== */

void __thiscall
FUN_5a192d40(void *this,int param_1,void *param_2,undefined4 param_3,uint param_4,void *param_5,
            uint param_6,byte param_7)

{
  FUN_5a1965f0(this,param_1,param_2,*(int *)((int)this + 0x1d70),*(int *)((int)this + 0x1d6c),
               *(int *)((int)this + 0x5c),param_4,param_5,param_6,param_7);
  *(byte *)((int)this + 0x1d3f) =
       *(byte *)((int)this + 0x1d3f) |
       (*(uint *)((int)this + 0x21c8) & *(uint *)((int)param_2 + 0x10)) !=
       *(uint *)((int)param_2 + 0x10);
  *(undefined4 *)((int)this + 0x21c8) = *(undefined4 *)((int)param_2 + 0x10);
  *(bool *)((int)this + 0x21cc) = param_6 != 0;
  return;
}



/* ===== 5a192da0  FUN_5a192da0  size=135 ===== */

undefined8 __thiscall
FUN_5a192da0(void *this,int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_18 [20];
  
  iVar1 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
  iVar2 = *(int *)(iVar1 + 0x93c);
  uVar3 = *(undefined4 *)(iVar1 + 0x938);
  uVar4 = *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1d54) + 0x1300) + 0xc);
  func_0x5a1cad59(local_18,param_4 + 1);
  if (iVar2 != 0) {
    if (param_4 != 0) {
      func_0x5a1d2600(iVar2,param_2,param_3);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    return CONCAT44(uVar3,uVar4);
  }
  return 0;
}



/* ===== 5a192e30  FUN_5a192e30  size=262 ===== */

void __thiscall FUN_5a192e30(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  char *pcVar11;
  
  if (param_1 != 0) {
    uVar10 = (int)param_1 >> 0x1f;
    uVar7 = FUN_5a199340((void *)((int)this + 0x1ec0),param_1,uVar10);
    if (((uVar7 == *(uint *)((int)this + 0x1ec8)) ||
        (iVar3 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar3 + uVar7 * 0x18) != param_1)) ||
       (*(uint *)(iVar3 + 4 + uVar7 * 0x18) != uVar10)) {
      pcVar11 = (char *)0x0;
    }
    else {
      pcVar11 = (char *)(iVar3 + 0xc + uVar7 * 0x18);
    }
    cVar9 = *pcVar11 + -1;
    *pcVar11 = cVar9;
    pcVar11[6] = pcVar11[6] | cVar9 == '\0';
    if ((cVar9 == '\0') && (pcVar11[1] == '\0')) {
      if (pcVar11[5] == '\0') {
        if (pcVar11[2] != '\0') {
          return;
        }
        if (pcVar11[3] != '\0') {
          return;
        }
        cVar9 = pcVar11[4];
      }
      else {
        cVar9 = pcVar11[2];
      }
      if (cVar9 == '\0') {
        uVar8 = FUN_5a199340((void *)((int)this + 0x1ec0),param_1,uVar10);
        uVar7 = *(uint *)((int)this + 0x1ec8);
        if (((uVar8 != uVar7) && (*(uint *)(*(int *)((int)this + 0x1ec4) + uVar8 * 0x18) == param_1)
            ) && (*(uint *)(*(int *)((int)this + 0x1ec4) + 4 + uVar8 * 0x18) == uVar10)) {
          uVar10 = uVar8 + 1;
          if (uVar8 + 1 < uVar7) {
            do {
              iVar3 = *(int *)((int)this + 0x1ec4);
              uVar8 = uVar10 + 1;
              puVar1 = (undefined4 *)(iVar3 + uVar10 * 0x18);
              uVar4 = puVar1[1];
              uVar5 = puVar1[2];
              uVar6 = puVar1[3];
              puVar2 = (undefined4 *)(iVar3 + -0x18 + uVar10 * 0x18);
              *puVar2 = *puVar1;
              puVar2[1] = uVar4;
              puVar2[2] = uVar5;
              puVar2[3] = uVar6;
              *(undefined8 *)(iVar3 + -8 + uVar10 * 0x18) =
                   *(undefined8 *)(iVar3 + 0x10 + uVar10 * 0x18);
              uVar7 = *(uint *)((int)this + 0x1ec8);
              uVar10 = uVar8;
            } while (uVar8 < uVar7);
          }
          *(uint *)((int)this + 0x1ec8) = uVar7 - 1;
        }
      }
    }
  }
  return;
}



/* ===== 5a192f40  FUN_5a192f40  size=294 ===== */

void __thiscall FUN_5a192f40(void *this,uint param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char cVar11;
  uint uVar12;
  
  uVar12 = (int)param_1 >> 0x1f;
  uVar8 = FUN_5a199340((void *)((int)this + 0x1ec0),param_1,uVar12);
  if (((uVar8 == *(uint *)((int)this + 0x1ec8)) ||
      (iVar3 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar3 + uVar8 * 0x18) != param_1)) ||
     (*(uint *)(iVar3 + 4 + uVar8 * 0x18) != uVar12)) {
    pcVar10 = (char *)0x0;
  }
  else {
    pcVar10 = (char *)(uVar8 * 0x18 + 0xc + iVar3);
  }
  cVar11 = pcVar10[1];
  cVar7 = param_2 + '\x01';
  if (cVar11 == cVar7) {
    pcVar10[1] = '\0';
    cVar11 = '\0';
  }
  else if (pcVar10[2] == cVar7) {
    pcVar10[2] = '\0';
  }
  else if (pcVar10[3] == cVar7) {
    pcVar10[3] = '\0';
  }
  else if (pcVar10[4] == cVar7) {
    pcVar10[4] = '\0';
  }
  pcVar10[6] = '\x01';
  if (*pcVar10 == '\0' && cVar11 == '\0') {
    if (pcVar10[5] == '\0') {
      if (pcVar10[2] != '\0') {
        return;
      }
      if (pcVar10[3] != '\0') {
        return;
      }
      cVar11 = pcVar10[4];
    }
    else {
      cVar11 = pcVar10[2];
    }
    if (cVar11 == '\0') {
      uVar9 = FUN_5a199340((void *)((int)this + 0x1ec0),param_1,uVar12);
      uVar8 = *(uint *)((int)this + 0x1ec8);
      if (((uVar9 != uVar8) && (*(uint *)(*(int *)((int)this + 0x1ec4) + uVar9 * 0x18) == param_1))
         && (*(uint *)(*(int *)((int)this + 0x1ec4) + 4 + uVar9 * 0x18) == uVar12)) {
        uVar12 = uVar9 + 1;
        if (uVar9 + 1 < uVar8) {
          do {
            iVar3 = *(int *)((int)this + 0x1ec4);
            uVar9 = uVar12 + 1;
            puVar1 = (undefined4 *)(iVar3 + uVar12 * 0x18);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar2 = (undefined4 *)(iVar3 + -0x18 + uVar12 * 0x18);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
            *(undefined8 *)(iVar3 + -8 + uVar12 * 0x18) =
                 *(undefined8 *)(iVar3 + 0x10 + uVar12 * 0x18);
            uVar8 = *(uint *)((int)this + 0x1ec8);
            uVar12 = uVar9;
          } while (uVar9 < uVar8);
        }
        *(uint *)((int)this + 0x1ec8) = uVar8 - 1;
      }
    }
  }
  return;
}



/* ===== 5a193070  FUN_5a193070  size=176 ===== */

void __thiscall FUN_5a193070(void *this,uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_10;
  undefined3 local_c;
  
  uVar3 = param_1;
  uVar4 = (int)param_1 >> 0x1f;
  uVar2 = FUN_5a199340((void *)((int)this + 0x1ec0),param_1,uVar4);
  if ((((uVar2 != *(uint *)((int)this + 0x1ec8)) &&
       (iVar1 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar1 + uVar2 * 0x18) == uVar3)) &&
      (*(uint *)(iVar1 + 4 + uVar2 * 0x18) == uVar4)) &&
     (iVar1 = iVar1 + 0xc + uVar2 * 0x18, iVar1 != 0)) {
    uVar3 = 0;
    do {
      if (*(char *)(iVar1 + 1 + uVar3) == '\0') {
        *(char *)(iVar1 + uVar3 + 1) = param_2 + '\x01';
        *(undefined1 *)(iVar1 + 6) = 1;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 2);
    *(undefined1 *)(iVar1 + 6) = 1;
    return;
  }
  local_10 = (uint)(byte)(param_2 + 1) << 8;
  local_c = 0x10100;
  FUN_5a1991a0((void *)((int)this + 0x1ec0),&param_1,&local_10);
  return;
}



/* ===== 5a193120  FUN_5a193120  size=264 ===== */

void __thiscall FUN_5a193120(void *this,uint param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char cVar10;
  uint uVar11;
  
  uVar11 = (int)param_1 >> 0x1f;
  uVar7 = FUN_5a199340((void *)((int)this + 0x1ec0),param_1,uVar11);
  if (((uVar7 == *(uint *)((int)this + 0x1ec8)) ||
      (iVar3 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar3 + uVar7 * 0x18) != param_1)) ||
     (*(uint *)(iVar3 + 4 + uVar7 * 0x18) != uVar11)) {
    pcVar9 = (char *)0x0;
  }
  else {
    pcVar9 = (char *)(uVar7 * 0x18 + 0xc + iVar3);
  }
  cVar10 = pcVar9[1];
  if (cVar10 == (char)(param_2 + '\x01')) {
    pcVar9[1] = '\0';
    cVar10 = '\0';
  }
  else if (pcVar9[2] == (char)(param_2 + '\x01')) {
    pcVar9[2] = '\0';
  }
  pcVar9[6] = '\x01';
  if (*pcVar9 == '\0' && cVar10 == '\0') {
    if (pcVar9[5] == '\0') {
      if (pcVar9[2] != '\0') {
        return;
      }
      if (pcVar9[3] != '\0') {
        return;
      }
      cVar10 = pcVar9[4];
    }
    else {
      cVar10 = pcVar9[2];
    }
    if (cVar10 == '\0') {
      uVar8 = FUN_5a199340((void *)((int)this + 0x1ec0),param_1,uVar11);
      uVar7 = *(uint *)((int)this + 0x1ec8);
      if (((uVar8 != uVar7) && (*(uint *)(*(int *)((int)this + 0x1ec4) + uVar8 * 0x18) == param_1))
         && (*(uint *)(*(int *)((int)this + 0x1ec4) + 4 + uVar8 * 0x18) == uVar11)) {
        uVar11 = uVar8 + 1;
        if (uVar8 + 1 < uVar7) {
          do {
            iVar3 = *(int *)((int)this + 0x1ec4);
            uVar8 = uVar11 + 1;
            puVar1 = (undefined4 *)(iVar3 + uVar11 * 0x18);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar2 = (undefined4 *)(iVar3 + -0x18 + uVar11 * 0x18);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
            *(undefined8 *)(iVar3 + -8 + uVar11 * 0x18) =
                 *(undefined8 *)(iVar3 + 0x10 + uVar11 * 0x18);
            uVar7 = *(uint *)((int)this + 0x1ec8);
            uVar11 = uVar8;
          } while (uVar8 < uVar7);
        }
        *(uint *)((int)this + 0x1ec8) = uVar7 - 1;
      }
    }
  }
  return;
}



/* ===== 5a193230  FUN_5a193230  size=1099 ===== */

undefined1 __thiscall FUN_5a193230(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined1 local_34;
  undefined4 local_33;
  undefined2 local_2f;
  undefined1 local_2c;
  undefined4 local_2b;
  undefined1 local_27;
  undefined1 local_26;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  local_5 = 0;
  if (*(char *)((int)this + 0x1905) == '\0') {
    uVar10 = ~*(uint *)((int)this + 0x1d30) & *(uint *)((int)this + 0x2070);
    local_c = uVar10;
    uVar8 = 0;
    bVar11 = uVar10 == 0;
    if (!bVar11) {
      for (; (uVar10 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    while (!bVar11) {
      pbVar3 = (byte *)((int)&local_c + ((int)uVar8 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar8 & 7));
      FUN_5a192e30(this,*(uint *)((int)this + (uVar8 & 0xff) * 4 + 0x1fc8));
      uVar8 = 0;
      bVar11 = local_c == 0;
      if (!bVar11) {
        for (; (local_c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
    }
    *(uint *)((int)this + 0x1d30) = *(uint *)((int)this + 0x1d30) | uVar10;
    local_10 = *(uint *)((int)this + 0x1d30);
    *(undefined4 *)((int)this + 0x2070) = 0;
    *(byte *)((int)this + 0x1d39) = *(byte *)((int)this + 0x1d39) | uVar10 != 0;
    uVar8 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    if (local_10 != 0) {
      do {
        uVar10 = uVar8 & 0xff;
        pbVar3 = (byte *)((int)&local_10 + ((int)uVar8 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar8 & 7));
        piVar1 = *(int **)((int)this + uVar10 * 4 + 0x1fa8);
        local_c = *(uint *)(*(int *)((int)this + 0x1d60) + 200);
        local_1c = uVar10;
        if (piVar1 != (int *)0x0) {
          if (*(char *)((int)piVar1 + 0x12e) == '\x01') {
            local_c = (**(code **)(*piVar1 + 0x7c))();
            iVar2 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
            if (((*(int *)(iVar2 + 0x8e0) != 0) && (local_c != 0)) &&
               ((iVar4 = func_0x5a1cb643(local_c,0,0,*(int *)(iVar2 + 0x8e0),iVar2,0,
                                         *(undefined4 *)(iVar2 + 0x938),
                                         *(undefined4 *)(iVar2 + 0x93c)),
                *(int *)(*(int *)(iVar2 + 0x8e0) + 0x20) != 3 && (iVar4 != 0)))) {
              func_0x5a1c7b2d(local_c,0,iVar4,0);
            }
            *(undefined1 *)((int)this + 0x21d3) = 1;
            pbVar3 = (byte *)((int)this + ((int)uVar10 >> 3) + 0x2070);
            *pbVar3 = *pbVar3 | '\x01' << (uVar8 & 7);
          }
          local_c = (**(code **)(**(int **)((int)this + uVar10 * 4 + 0x1fa8) + 0x8c))(0,0);
          if (local_c != 0xffffffff) {
            uVar5 = (**(code **)(**(int **)((int)this + uVar10 * 4 + 0x1fa8) + 0x7c))();
            *(undefined4 *)((int)this + uVar10 * 4 + 0x1fc8) = uVar5;
            local_6 = (**(code **)(**(int **)((int)this + uVar10 * 4 + 0x1fa8) + 0x88))();
            local_24 = *(uint *)((int)this + uVar10 * 4 + 0x1fc8);
            uVar9 = (int)local_24 >> 0x1f;
            local_20 = local_24;
            uVar6 = FUN_5a199340((void *)((int)this + 0x1ec0),local_24,uVar9);
            if (((uVar6 != *(uint *)((int)this + 0x1ec8)) &&
                (iVar2 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar2 + uVar6 * 0x18) == local_20))
               && (*(uint *)(iVar2 + 4 + uVar6 * 0x18) == uVar9)) {
              iVar2 = iVar2 + uVar6 * 0x18;
              pcVar7 = (char *)(iVar2 + 0xc);
              if (pcVar7 != (char *)0x0) {
                *pcVar7 = *pcVar7 + '\x01';
                *(undefined1 *)(iVar2 + 0x12) = 1;
                goto LAB_5a19340f;
              }
            }
            local_27 = local_6;
            local_2b = 0;
            local_2c = 1;
            local_26 = 1;
            FUN_5a1991a0((void *)((int)this + 0x1ec0),&local_24,(uint *)&local_2c);
          }
        }
LAB_5a19340f:
        if (uVar10 < 8) {
          if (((uVar10 == 0) && (param_1 != (char)uVar8)) && (local_c != 0xffffffff)) {
            uVar8 = (**(code **)(**(int **)((int)this + 0x1fa8) + 0x90))();
            iVar2 = *(int *)(*(int *)((int)this + 0x1d54) + 0x15d8);
            piVar1 = *(int **)(*(int *)(iVar2 + 0x34) + (uVar8 >> 0x10) * 8);
            (**(code **)(*piVar1 + 0x24))(piVar1,&local_14);
            local_14 = local_14 + (uVar8 & 0xffff) * *(int *)(iVar2 + 0x18);
            *(int *)((int)this + 0x1ef0) = local_14;
            uVar8 = (**(code **)(**(int **)((int)this + 0x1fa8) + 0x80))();
            *(uint *)((int)this + 0x1fec) = uVar8;
            local_24 = uVar8;
            uVar10 = FUN_5a199340((void *)((int)this + 0x1ec0),uVar8,(int)uVar8 >> 0x1f);
            if (((uVar10 == *(uint *)((int)this + 0x1ec8)) ||
                (iVar2 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar2 + uVar10 * 0x18) != uVar8))
               || (*(uint *)(iVar2 + 4 + uVar10 * 0x18) != (int)uVar8 >> 0x1f)) {
LAB_5a1934cd:
              local_33 = 0;
              local_34 = 1;
              local_2f = 0x100;
              FUN_5a1991a0((void *)((int)this + 0x1ec0),&local_24,(uint *)&local_34);
            }
            else {
              iVar2 = iVar2 + uVar10 * 0x18;
              pcVar7 = (char *)(iVar2 + 0xc);
              if (pcVar7 == (char *)0x0) goto LAB_5a1934cd;
              *pcVar7 = *pcVar7 + '\x01';
              *(undefined1 *)(iVar2 + 0x12) = 1;
            }
            uVar5 = (**(code **)(**(int **)((int)this + 0x1fa8) + 100))
                              ((int)this + 0x1e98,(int)this + 0x1ea0,(int)this + 0x1ea8,
                               (int)this + 0x1eb0);
            *(undefined4 *)((int)this + 0x200c) = uVar5;
            local_5 = 1;
            uVar10 = local_1c;
          }
          else {
            *(undefined4 *)((int)this + uVar10 * 4 + 0x1ef0) = *(undefined4 *)((int)this + 0x1dec);
          }
        }
        iVar2 = *(int *)(*(int *)((int)this + 0x1d54) + 0x15d8);
        piVar1 = *(int **)(*(int *)(iVar2 + 0x34) + (local_c >> 0x10) * 8);
        (**(code **)(*piVar1 + 0x24))(piVar1,&local_18);
        local_18 = local_18 + (local_c & 0xffff) * *(int *)(iVar2 + 0x18);
        *(int *)((int)this + uVar10 * 4 + 0x1f10) = local_18;
        uVar8 = 0;
        if (local_10 != 0) {
          for (; (local_10 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        if (local_10 == 0) {
          return local_5;
        }
      } while( true );
    }
  }
  else if (((*(char *)((int)this + 0x1d39) != '\0') && (*(int **)((int)this + 0x1f68) != (int *)0x0)
           ) && (uVar8 = (**(code **)(**(int **)((int)this + 0x1f68) + 0x8c))(0,0),
                uVar8 != 0xffffffff)) {
    iVar2 = *(int *)(*(int *)((int)this + 0x1d54) + 0x15d8);
    piVar1 = *(int **)(*(int *)(iVar2 + 0x34) + (uVar8 >> 0x10) * 8);
    (**(code **)(*piVar1 + 0x24))(piVar1,&local_24);
    *(uint *)((int)this + 0x1f30) = local_24 + (uVar8 & 0xffff) * *(int *)(iVar2 + 0x18);
    uVar8 = (**(code **)(**(int **)((int)this + 0x1f68) + 0x7c))();
    *(uint *)((int)this + 0x1fe8) = uVar8;
    local_24 = uVar8;
    uVar10 = FUN_5a199340((void *)((int)this + 0x1ec0),uVar8,(int)uVar8 >> 0x1f);
    if (((uVar10 != *(uint *)((int)this + 0x1ec8)) &&
        (iVar2 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar2 + uVar10 * 0x18) == uVar8)) &&
       (*(uint *)(iVar2 + 4 + uVar10 * 0x18) == (int)uVar8 >> 0x1f)) {
      iVar2 = iVar2 + uVar10 * 0x18;
      pcVar7 = (char *)(iVar2 + 0xc);
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = *pcVar7 + '\x01';
        *(undefined1 *)(iVar2 + 0x12) = 1;
        return 0;
      }
    }
    local_33 = 0;
    local_34 = 1;
    local_2f = 0x100;
    FUN_5a1991a0((void *)((int)this + 0x1ec0),&local_24,(uint *)&local_34);
  }
  return 0;
}



/* ===== 5a193680  FUN_5a193680  size=1577 ===== */

undefined4 __thiscall FUN_5a193680(void *this,uint param_1,char param_2,char param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  uint uVar8;
  int in_EAX;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  int extraout_ECX;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined8 local_20;
  void *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if ((*(char *)((int)this + 0x1d38) == '\0') && (param_3 == '\0')) goto LAB_5a193c9e;
  if (*(char *)((int)this + 0x1905) == '\0') {
    if (*(int *)((int)this + 0x18f4) == 0) {
LAB_5a1936d8:
      bVar7 = false;
    }
    else {
      iVar9 = 0x219c;
      if (*(int *)((int)this + 0x1e0c) == 0) {
        iVar9 = 0x2174;
      }
      if (*(int *)(iVar9 + (int)this) != 0) goto LAB_5a1936d8;
      bVar7 = true;
    }
    uVar13 = *(uint *)((int)this + 0x4ac);
    uVar21 = *(uint *)((int)this + 0x4a8);
    if ((*(uint *)((int)this + 0x1834) & (1 << ((byte)param_1 & 0x1f)) - 1U) == 0) {
      local_20 = 0;
      local_20._4_4_ = 0;
      uVar10 = local_20._4_4_;
    }
    else {
      uVar10 = uVar13 & 0x20000000;
    }
    if (*(char *)((int)this + 0x1901) == '\0') {
      uVar11 = 0x380000;
    }
    else {
      uVar11 = uVar13 & 0x380000;
    }
    if (bVar7) {
      uVar12 = uVar13 & 0x800000;
    }
    else {
      local_20 = 0;
      local_20._4_4_ = 0;
      uVar12 = local_20._4_4_;
    }
    if (*(char *)((int)this + 0x191e) == '\0') {
      local_20 = 0;
      local_20._4_4_ = 0;
      uVar20 = local_20._4_4_;
    }
    else {
      uVar20 = uVar13 & 0x8000000;
    }
    uVar8 = uVar13 & 0xc747ffff;
    if ((uVar13 & 0x1000000) == 0) {
      uVar8 = uVar13 & 0xc147ffff;
    }
    if (param_2 == '\0') {
      _param_3 = uVar21 & 0xfdffffff;
LAB_5a1937f8:
      _param_3 = _param_3 & 0x3ffffff;
      uVar8 = uVar8 & 0xfffc0100;
    }
    else {
      _param_3 = (uVar21 >> 0x19) << 0x19;
      _param_3 = (_param_3 ^ uVar21) & 0xfdffffff ^ _param_3;
      if ((uVar21 >> 0x19 & 1) == 0) goto LAB_5a1937f8;
    }
    uVar20 = uVar8 | uVar10 | uVar11 | uVar12 | uVar20;
    if ((*(int *)((int)this + 0x1dfc) == *(int *)(*(int *)((int)this + 0x1d60) + 0x90)) ||
       (*(int *)((int)this + 0x1dfc) == *(int *)(*(int *)((int)this + 0x1d60) + 0xa8))) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    iVar9 = 0;
    if (bVar7) {
      uVar2 = CONCAT44(uStack_30,uStack_34);
      uVar13 = _param_3;
    }
    else {
      local_18 = this;
      local_c = uVar20;
      FUN_5a18f9da((void *)((int)this + 0x3ec),param_1,&local_58);
      piVar14 = (int *)((int)this + 0x1d94);
      uVar13 = FUN_5a18fde9(piVar14,(int)&local_58);
      if ((uVar13 == *(uint *)((int)this + 0x1d9c)) ||
         (uVar13 = FUN_5a18f8dc((void *)(*(int *)((int)this + 0x1d98) + uVar13 * 0x40),&local_58),
         (char)uVar13 == '\0')) {
        puVar17 = (undefined4 *)0x0;
      }
      else {
        puVar17 = (undefined4 *)(extraout_ECX + 0x38);
      }
      if (puVar17 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)func_0x5a1d2355(0x80);
        if (puVar17 == (undefined4 *)0x0) goto LAB_5a193b59;
        iVar9 = *(int *)((int)this + 0x1d8c);
        iVar16 = *(int *)((int)this + 0x1d88);
        puVar17[2] = 0;
        puVar17[3] = 0;
        *puVar17 = &DAT_5a13ed68;
        puVar17[4] = 0;
        puVar17[5] = 0;
        puVar17[6] = 0;
        puVar17[7] = 0;
        puVar17[10] = iVar9;
        puVar17[0xc] = 0;
        puVar17[8] = iVar9 * 0x16c0 + 0x1d00 + iVar16;
        puVar17[9] = iVar16;
        *(undefined1 *)(puVar17 + 0xe) = 0;
        puVar17[0xd] = *(undefined4 *)(iVar16 + 0x38 + iVar9 * 0x28);
        uVar4 = *(undefined4 *)((int)this + 0x3f0);
        uVar5 = *(undefined4 *)((int)this + 0x3f4);
        uVar6 = *(undefined4 *)((int)this + 0x3f8);
        local_14 = 0xff000000;
        puVar17[0x10] = *(undefined4 *)((int)this + 0x3ec);
        puVar17[0x11] = uVar4;
        puVar17[0x12] = uVar5;
        puVar17[0x13] = uVar6;
        uVar4 = *(undefined4 *)((int)this + 0x400);
        uVar5 = *(undefined4 *)((int)this + 0x404);
        uVar6 = *(undefined4 *)((int)this + 0x408);
        puVar17[0x14] = *(undefined4 *)((int)this + 0x3fc);
        puVar17[0x15] = uVar4;
        puVar17[0x16] = uVar5;
        puVar17[0x17] = uVar6;
        uVar4 = *(undefined4 *)((int)this + 0x410);
        uVar5 = *(undefined4 *)((int)this + 0x414);
        uVar6 = *(undefined4 *)((int)this + 0x418);
        puVar17[0x18] = *(undefined4 *)((int)this + 0x40c);
        puVar17[0x19] = uVar4;
        puVar17[0x1a] = uVar5;
        puVar17[0x1b] = uVar6;
        uVar4 = *(undefined4 *)((int)this + 0x420);
        puVar17[0x1c] = *(undefined4 *)((int)this + 0x41c);
        puVar17[0x1d] = uVar4;
        *(undefined1 *)(puVar17 + 0x1e) = 0;
        *puVar17 = &DAT_5a13ed70;
        local_10 = FUN_5a1a64ab((int)(puVar17 + 0x10));
        local_10 = local_10 & 0xff;
        uVar13 = 0;
        if (local_10 != 0) {
          for (; (local_10 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
          }
        }
        if (local_10 != 0) {
          uVar21 = 0xff000000;
          pbVar3 = (byte *)((int)&local_10 + ((int)uVar13 >> 3));
          *pbVar3 = *pbVar3 & ~('\x01' << (uVar13 & 7));
          while( true ) {
            lVar22 = __allshl((char)uVar13 * '\x03',0);
            uVar13 = (uint)lVar22 | uVar21;
            uVar21 = (uVar21 ^ uVar13) & 0xff000000 ^ uVar13;
            uVar13 = 0;
            if (local_10 != 0) {
              for (; (local_10 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
              }
            }
            if (local_10 == 0) break;
            pbVar3 = (byte *)((int)&local_10 + ((int)uVar13 >> 3));
            *pbVar3 = *pbVar3 & ~('\x01' << (uVar13 & 7));
          }
          local_10 = 0xffffffff;
          piVar14 = (int *)((int)local_18 + 0x1d94);
          this = local_18;
          local_14 = uVar21;
        }
        puVar17[2] = local_14;
        puVar17[3] = 0xffffffff;
        uVar13 = FUN_5a18fde9(piVar14,(int)&local_58);
        local_20 = CONCAT44(uVar13 * 0x40,(undefined4)local_20);
        local_10 = uVar13;
        if (uVar13 != piVar14[2]) {
          local_18 = (void *)(uVar13 * 0x40 + piVar14[1]);
          uVar21 = FUN_5a18f8dc(local_18,&local_58);
          if ((char)uVar21 != '\0') {
            *(undefined4 **)((int)local_18 + 0x38) = puVar17;
            uVar20 = local_c;
            goto LAB_5a193884;
          }
        }
        iVar9 = piVar14[3];
        if (iVar9 == piVar14[2]) {
          if (iVar9 == 0) {
            local_14 = 0x10;
          }
          else {
            local_14 = iVar9 * 2;
          }
          iVar9 = func_0x5a1d2389(local_14 << 6);
          uVar13 = local_10;
          if (iVar9 != 0) {
            uVar13 = 0;
            if (piVar14[2] != 0) {
              do {
                iVar16 = uVar13 * 0x40;
                uVar13 = uVar13 + 1;
                puVar18 = (undefined4 *)(*(int *)((int)this + 0x1d98) + iVar16);
                uVar4 = puVar18[1];
                uVar5 = puVar18[2];
                uVar6 = puVar18[3];
                puVar1 = (undefined4 *)(iVar16 + iVar9);
                *puVar1 = *puVar18;
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                uVar4 = puVar18[5];
                uVar5 = puVar18[6];
                uVar6 = puVar18[7];
                puVar1 = (undefined4 *)(iVar16 + 0x10 + iVar9);
                *puVar1 = puVar18[4];
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                uVar4 = puVar18[9];
                uVar5 = puVar18[10];
                uVar6 = puVar18[0xb];
                puVar1 = (undefined4 *)(iVar16 + 0x20 + iVar9);
                *puVar1 = puVar18[8];
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                uVar4 = puVar18[0xd];
                uVar5 = puVar18[0xe];
                uVar6 = puVar18[0xf];
                puVar1 = (undefined4 *)(iVar16 + 0x30 + iVar9);
                *puVar1 = puVar18[0xc];
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
              } while (uVar13 < *(uint *)((int)this + 0x1d9c));
            }
            func_0x5a1d2392(*piVar14);
            *piVar14 = iVar9;
            piVar14[1] = iVar9;
            piVar14[3] = local_14;
            uVar13 = local_10;
          }
        }
        uVar21 = piVar14[2];
        uVar20 = local_c;
        if (piVar14[3] != uVar21) {
          for (; uVar13 < uVar21; uVar21 = uVar21 - 1) {
            iVar9 = *(int *)((int)this + 0x1d98);
            iVar16 = uVar21 * 0x40;
            puVar18 = (undefined4 *)(iVar9 + -0x40 + iVar16);
            uVar4 = puVar18[1];
            uVar5 = puVar18[2];
            uVar6 = puVar18[3];
            puVar1 = (undefined4 *)(iVar9 + iVar16);
            *puVar1 = *puVar18;
            puVar1[1] = uVar4;
            puVar1[2] = uVar5;
            puVar1[3] = uVar6;
            puVar1 = (undefined4 *)(iVar9 + -0x30 + iVar16);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar18 = (undefined4 *)(iVar9 + 0x10 + iVar16);
            *puVar18 = *puVar1;
            puVar18[1] = uVar4;
            puVar18[2] = uVar5;
            puVar18[3] = uVar6;
            puVar1 = (undefined4 *)(iVar9 + -0x20 + iVar16);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar18 = (undefined4 *)(iVar9 + 0x20 + iVar16);
            *puVar18 = *puVar1;
            puVar18[1] = uVar4;
            puVar18[2] = uVar5;
            puVar18[3] = uVar6;
            puVar1 = (undefined4 *)(iVar9 + -0x10 + iVar16);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar18 = (undefined4 *)(iVar9 + 0x30 + iVar16);
            *puVar18 = *puVar1;
            puVar18[1] = uVar4;
            puVar18[2] = uVar5;
            puVar18[3] = uVar6;
          }
          piVar14[2] = piVar14[2] + 1;
          puVar15 = (uint *)(piVar14[1] + local_20._4_4_);
          *puVar15 = local_58;
          puVar15[1] = uStack_54;
          puVar15[2] = uStack_50;
          puVar15[3] = uStack_4c;
          puVar15[4] = local_48;
          puVar15[5] = uStack_44;
          puVar15[6] = uStack_40;
          puVar15[7] = uStack_3c;
          puVar15[8] = local_38;
          puVar15[9] = uStack_34;
          puVar15[10] = uStack_30;
          puVar15[0xb] = uStack_2c;
          *(ulonglong *)(puVar15 + 0xc) = CONCAT44(iStack_24,local_28);
          *(undefined4 **)(piVar14[1] + 0x38 + local_20._4_4_) = puVar17;
        }
      }
      else {
        puVar17 = (undefined4 *)*puVar17;
      }
LAB_5a193884:
      piVar14 = FUN_5a19daa9(puVar17,(int *)&uStack_4c,_param_3,uVar20);
      iVar9 = *piVar14;
      local_48 = piVar14[1];
      uStack_44 = piVar14[2];
      uStack_40 = piVar14[3];
      uStack_3c = piVar14[4];
      _param_3 = piVar14[5];
      uVar2 = *(undefined8 *)(piVar14 + 6);
      uStack_2c = piVar14[8];
      iStack_24 = piVar14[10];
      uVar13 = piVar14[9];
    }
    if (iVar9 == 0) goto LAB_5a193b59;
  }
  else {
LAB_5a193b59:
    iVar9 = *(int *)((int)this + 0x1d60);
    if (*(char *)((int)this + 0x1905) == '\0') {
      uVar13 = 4;
      if (param_1 < 5) {
        uVar13 = param_1;
      }
      if ((*(int *)((int)this + 0x1dfc) == *(int *)(iVar9 + 0x90)) ||
         (*(int *)((int)this + 0x1dfc) == *(int *)(iVar9 + 0xa8))) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if (*(char *)((int)this + 0x1903) == '\0') {
        iVar19 = 0;
        if (bVar7) {
          iVar19 = 0x12;
        }
      }
      else {
        iVar19 = 9;
      }
      if (((*(char *)((int)this + 0x1919) == '\0') || (*(char *)((int)this + 0x1909) == '\0')) ||
         (uVar13 != 1)) {
        iVar16 = *(int *)(&DAT_5a13e848 + uVar13 * 4) + iVar19;
      }
      else if (*(char *)((int)this + 0x1911) == '\0') {
        iVar16 = iVar19 + 6;
        if (*(char *)((int)this + 0x220) != '\x01') {
          iVar16 = iVar19 + 5;
        }
      }
      else {
        iVar16 = (*(char *)((int)this + 0x220) == '\x01') + 7 + iVar19;
      }
    }
    else {
      iVar16 = (*(int *)((int)this + 0x1f68) != 0) + 0x1b;
    }
    iVar9 = *(int *)(iVar9 + 4 + iVar16 * 4);
    iVar19 = iVar16 * 0x28;
    local_48 = *(uint *)(&DAT_5a13d5f8 + iVar19);
    uStack_44 = *(uint *)(&UNK_5a13d5fc + iVar19);
    uStack_40 = *(uint *)(&UNK_5a13d600 + iVar19);
    uStack_3c = *(uint *)(&UNK_5a13d604 + iVar19);
    _param_3 = *(uint *)(&DAT_5a13d608 + iVar16 * 0x28);
    uVar2 = *(undefined8 *)(&DAT_5a13d60c + iVar16 * 0x28);
    uStack_2c = *(uint *)(&DAT_5a13d614 + iVar16 * 0x28);
    uVar13 = *(uint *)(&DAT_5a13d618 + iVar16 * 0x28);
    iStack_24 = *(int *)(&DAT_5a13d61c + iVar16 * 0x28);
  }
  *(undefined1 *)((int)this + 0x1d38) = 0;
  in_EAX = iStack_24;
  if (*(int *)((int)this + 0x1e00) != iVar9) {
    *(int *)((int)this + 0x1e00) = iVar9;
    *(undefined8 *)((int)this + 0x21b4) = uVar2;
    *(byte *)((int)this + 0x21d4) =
         *(byte *)((int)this + 0x21d4) | *(uint *)((int)this + 0x21c0) < uVar13;
    uVar21 = *(uint *)((int)this + 0x21b0);
    *(uint *)((int)this + 0x21a0) = local_48;
    *(uint *)((int)this + 0x21a4) = uStack_44;
    *(uint *)((int)this + 0x21a8) = uStack_40;
    *(uint *)((int)this + 0x21ac) = uStack_3c;
    *(uint *)((int)this + 0x21b0) = _param_3;
    *(byte *)((int)this + 0x21d6) = *(byte *)((int)this + 0x21d6) | uVar21 < _param_3;
    *(uint *)((int)this + 0x21bc) = uStack_2c;
    *(uint *)((int)this + 0x21c0) = uVar13;
    *(int *)((int)this + 0x21c4) = iStack_24;
    *(undefined1 *)((int)this + 0x21d1) = 1;
  }
LAB_5a193c9e:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



/* ===== 5a193cb0  FUN_5a193cb0  size=457 ===== */

undefined1 __thiscall FUN_5a193cb0(void *this,byte param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 uStack_c;
  
  bVar4 = *(byte *)((int)this + 0x21d9) | param_1;
  bVar1 = *(byte *)((int)this + 0x1d41);
  *(byte *)((int)this + 0x21d9) = bVar4;
  if (((bVar1 == 0) && (bVar4 == 0)) ||
     (((*(uint *)((int)this + 0x21a0) | *(uint *)((int)this + 0x2178) |
       *(uint *)((int)this + 0x2150)) & 1) == 0)) {
    return 1;
  }
  iVar2 = *(int *)((int)this + 0x1d78);
  lVar7 = FUN_5a192da0(this,iVar2,(int)this + 0x980,0xe90,bVar1);
  uStack_c = (undefined4)lVar7;
  if (lVar7 == 0) {
    iVar5 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
    uVar6 = *(uint *)(iVar5 + 0x944);
    if ((*(uint *)(iVar5 + 0x93c) < uVar6) ||
       ((*(uint *)(iVar5 + 0x93c) <= uVar6 && (*(uint *)(iVar5 + 0x938) <= *(uint *)(iVar5 + 0x940))
        ))) {
      lVar7 = 0;
      uStack_c = 0;
    }
    else {
      func_0x5a1ca879(*(uint *)(iVar5 + 0x940),uVar6);
      lVar7 = FUN_5a192da0(this,iVar2,(int)this + 0x980,0xe90,bVar1);
      uStack_c = (undefined4)lVar7;
    }
    *(longlong *)((int)this + 0x1e68) = lVar7;
    if (lVar7 == 0) {
      *(byte *)((int)this + 0x1d41) = *(byte *)((int)this + 0x1d41) & 1;
      *(byte *)((int)this + 0x21d9) = *(byte *)((int)this + 0x21d9) & 1;
      return 0;
    }
  }
  else {
    *(longlong *)((int)this + 0x1e68) = lVar7;
  }
  iVar5 = (int)((ulonglong)lVar7 >> 0x20);
  *(undefined1 *)((int)this + 0x1d41) = 0;
  *(undefined1 *)((int)this + 0x21d9) = 0;
  iVar2 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
  if (((int)lVar7 == *(int *)(iVar2 + 0x38)) && (iVar5 == *(int *)(iVar2 + 0x3c))) {
    return 1;
  }
  iVar3 = *(int *)(iVar2 + 0x628);
  *(int *)(iVar2 + 0x628) = iVar3 + 1;
  if ((iVar3 == 0) && ((*(int *)(iVar2 + 0x8e0) != 0 && (uVar6 = 0, *(int *)(iVar2 + 0x958) != 0))))
  {
    do {
      (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x954) + uVar6 * 4))();
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar2 + 0x958));
  }
  (**(code **)(**(int **)(iVar2 + 0x638) + 0x98))(*(int **)(iVar2 + 0x638),0,uStack_c,iVar5);
  *(undefined4 *)(iVar2 + 0x38) = uStack_c;
  *(int *)(iVar2 + 0x3c) = iVar5;
  return 1;
}



/* ===== 5a193e80  FUN_5a193e80  size=505 ===== */

undefined4 __thiscall FUN_5a193e80(void *this,byte param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 in_EAX;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  undefined4 uStack_c;
  
  bVar4 = *(byte *)((int)this + 0x21db) | param_1;
  uVar5 = CONCAT31((int3)((uint)in_EAX >> 8),bVar4);
  *(byte *)((int)this + 0x21db) = bVar4;
  if ((*(uint *)((int)this + 0x990) & 0x7800) != 0) {
    if (*(char *)((int)this + 0x1d42) != '\0') {
      while( true ) {
        uVar5 = 0;
        bVar8 = *(uint *)((int)this + 0x1d44) == 0;
        if (!bVar8) {
          for (; (*(uint *)((int)this + 0x1d44) >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        if (bVar8) break;
        pbVar3 = (byte *)((int)this + ((int)uVar5 >> 3) + 0x1d44);
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
        uVar5 = uVar5 & 0xff;
        if (7 < uVar5) break;
        FUN_5a189529((float *)((int)this + uVar5 * 0x40 + 0x1920),
                     (undefined4 *)((int)this + uVar5 * 0x40 + 0x1b20),'\x01');
      }
    }
    bVar4 = *(byte *)((int)this + 0x1d42);
    if ((bVar4 != 0) || (*(char *)((int)this + 0x21db) != '\0')) {
      iVar1 = *(int *)((int)this + 0x1d80);
      lVar9 = FUN_5a192da0(this,iVar1,(int)this + 0x1920,0x400,bVar4);
      uStack_c = (undefined4)lVar9;
      if (lVar9 == 0) {
        iVar7 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        uVar5 = *(uint *)(iVar7 + 0x944);
        if ((*(uint *)(iVar7 + 0x93c) < uVar5) ||
           ((*(uint *)(iVar7 + 0x93c) <= uVar5 &&
            (*(uint *)(iVar7 + 0x938) <= *(uint *)(iVar7 + 0x940))))) {
          lVar9 = 0;
          uStack_c = 0;
        }
        else {
          func_0x5a1ca879(*(uint *)(iVar7 + 0x940),uVar5);
          lVar9 = FUN_5a192da0(this,iVar1,(int)this + 0x1920,0x400,bVar4);
          uStack_c = (undefined4)lVar9;
        }
        *(longlong *)((int)this + 0x1e78) = lVar9;
        if (lVar9 == 0) {
          *(undefined1 *)((int)this + 0x1d42) = 1;
          *(byte *)((int)this + 0x21db) = *(byte *)((int)this + 0x21db) & 1;
          return 0;
        }
      }
      else {
        *(longlong *)((int)this + 0x1e78) = lVar9;
      }
      iVar7 = (int)((ulonglong)lVar9 >> 0x20);
      *(undefined1 *)((int)this + 0x1d42) = 0;
      *(undefined1 *)((int)this + 0x21db) = 0;
      iVar1 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      if (((int)lVar9 == *(int *)(iVar1 + 0x48)) && (iVar7 == *(int *)(iVar1 + 0x4c))) {
        return CONCAT31((int3)((uint)*(int *)((int)this + 0x1d54) >> 8),1);
      }
      iVar2 = *(int *)(iVar1 + 0x628);
      *(int *)(iVar1 + 0x628) = iVar2 + 1;
      if ((iVar2 == 0) &&
         ((*(int *)(iVar1 + 0x8e0) != 0 && (uVar5 = 0, *(int *)(iVar1 + 0x958) != 0)))) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar1 + 0x954) + uVar5 * 4))();
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(iVar1 + 0x958));
      }
      uVar6 = (**(code **)(**(int **)(iVar1 + 0x638) + 0x98))
                        (*(int **)(iVar1 + 0x638),2,uStack_c,iVar7);
      *(undefined4 *)(iVar1 + 0x48) = uStack_c;
      *(int *)(iVar1 + 0x4c) = iVar7;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}



/* ===== 5a194080  FUN_5a194080  size=441 ===== */

undefined1 __thiscall FUN_5a194080(void *this,byte param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 uStack_c;
  
  bVar4 = *(byte *)((int)this + 0x21da) | param_1;
  bVar1 = *(byte *)((int)this + 0x1d48);
  *(byte *)((int)this + 0x21da) = bVar4;
  if (((bVar1 == 0) && (bVar4 == 0)) || ((*(uint *)((int)this + 0x21a0) >> 3 & 1) == 0)) {
    return 1;
  }
  iVar2 = *(int *)((int)this + 0x1d84);
  lVar7 = FUN_5a192da0(this,iVar2,(int)this + 0x540,0x440,bVar1);
  uStack_c = (undefined4)lVar7;
  if (lVar7 == 0) {
    iVar5 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
    uVar6 = *(uint *)(iVar5 + 0x944);
    if ((*(uint *)(iVar5 + 0x93c) < uVar6) ||
       ((*(uint *)(iVar5 + 0x93c) <= uVar6 && (*(uint *)(iVar5 + 0x938) <= *(uint *)(iVar5 + 0x940))
        ))) {
      lVar7 = 0;
      uStack_c = 0;
    }
    else {
      func_0x5a1ca879(*(uint *)(iVar5 + 0x940),uVar6);
      lVar7 = FUN_5a192da0(this,iVar2,(int)this + 0x540,0x440,bVar1);
      uStack_c = (undefined4)lVar7;
    }
    *(longlong *)((int)this + 0x1e80) = lVar7;
    if (lVar7 == 0) {
      *(byte *)((int)this + 0x1d48) = *(byte *)((int)this + 0x1d48) & 1;
      *(byte *)((int)this + 0x21da) = *(byte *)((int)this + 0x21da) & 1;
      return 0;
    }
  }
  else {
    *(longlong *)((int)this + 0x1e80) = lVar7;
  }
  iVar5 = (int)((ulonglong)lVar7 >> 0x20);
  *(undefined1 *)((int)this + 0x1d48) = 0;
  *(undefined1 *)((int)this + 0x21da) = 0;
  iVar2 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
  if (((int)lVar7 == *(int *)(iVar2 + 0x50)) && (iVar5 == *(int *)(iVar2 + 0x54))) {
    return 1;
  }
  iVar3 = *(int *)(iVar2 + 0x628);
  *(int *)(iVar2 + 0x628) = iVar3 + 1;
  if ((iVar3 == 0) && ((*(int *)(iVar2 + 0x8e0) != 0 && (uVar6 = 0, *(int *)(iVar2 + 0x958) != 0))))
  {
    do {
      (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x954) + uVar6 * 4))();
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar2 + 0x958));
  }
  (**(code **)(**(int **)(iVar2 + 0x638) + 0x98))(*(int **)(iVar2 + 0x638),3,uStack_c,iVar5);
  *(undefined4 *)(iVar2 + 0x50) = uStack_c;
  *(int *)(iVar2 + 0x54) = iVar5;
  return 1;
}



/* ===== 5a194240  FUN_5a194240  size=443 ===== */

void __thiscall FUN_5a194240(void *this,uint param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  byte bStack0000000b;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  bVar3 = *(byte *)((int)this + 0x21d4) | *(byte *)((int)this + 0x1d39) | param_2;
  iVar2 = *(int *)((int)this + 0x2170);
  *(byte *)((int)this + 0x21d4) = bVar3;
  if (iVar2 == 0) {
    iVar2 = *(int *)((int)this + 0x2198);
  }
  if (*(char *)((int)this + 0x1905) == '\0') {
    uVar4 = *(int *)((int)this + 0x21c0) + iVar2;
  }
  else {
    uVar4 = (uint)(*(int *)((int)this + 0x1f68) != 0);
  }
  iVar5 = uVar4 + (param_1 & 0xff);
  bStack0000000b = 1;
  iVar2 = 0;
  if (bVar3 != 0) {
    iVar2 = iVar5;
  }
  if (iVar2 != 0) {
    iVar1 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
    bStack0000000b =
         func_0x5a1caa48(iVar2,*(undefined4 *)
                                (*(int *)(*(int *)((int)this + 0x1d54) + 0x1300) + 0xc),
                         *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c),&local_1c);
    if (bStack0000000b == 0) goto LAB_5a1943e4;
    bVar6 = local_10 != *(int *)((int)this + 0x2014);
    *(int *)((int)this + 0x2014) = local_10;
    *(byte *)((int)this + 0x21d2) = *(byte *)((int)this + 0x21d2) | bVar6;
    *(byte *)((int)this + 0x21d5) = *(byte *)((int)this + 0x21d5) | bVar6;
    if (bStack0000000b == 0) goto LAB_5a1943e4;
  }
  if ((*(char *)((int)this + 0x21d4) != '\0') && (iVar5 != 0)) {
    if (*(char *)((int)this + 0x1905) == '\0') {
      if ((char)param_1 != '\0') {
        (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x60))
                  ((int *)**(undefined4 **)((int)this + 0x1d58),1,local_14,
                   *(undefined4 *)((int)this + 0x1ef0),0);
        *(uint *)((int)this + 0x1e90) = local_1c;
        bVar6 = CARRY4(local_1c,local_c);
        local_1c = local_1c + local_c;
        *(int *)((int)this + 0x1e94) = local_18;
        local_18 = local_18 + (uint)bVar6;
        local_14 = local_14 + local_c;
      }
      param_1 = *(uint *)((int)this + 0x21c0);
      if (param_1 != 0) {
        (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x5c))
                  ((int *)**(undefined4 **)((int)this + 0x1d58),1,&local_14,&param_1,param_1,
                   (int)this + 0x1f10,&DAT_5a13ec50,0);
      }
    }
    else {
      if (*(int *)((int)this + 0x1f68) == 0) goto LAB_5a1943e4;
      (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x60))
                ((int *)**(undefined4 **)((int)this + 0x1d58),1,local_14,
                 *(undefined4 *)((int)this + 0x1f30),0);
    }
    *(int *)((int)this + 0x1e8c) = local_18;
    *(uint *)((int)this + 0x1e88) = local_1c;
  }
LAB_5a1943e4:
  *(byte *)((int)this + 0x1d39) = *(byte *)((int)this + 0x1d39) & (bStack0000000b ^ 1);
  return;
}



/* ===== 5a194400  FUN_5a194400  size=788 ===== */

undefined1 __thiscall FUN_5a194400(void *this,int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  int local_18;
  uint local_14;
  uint local_10;
  byte local_a;
  undefined1 local_9;
  
  local_9 = 1;
  local_14 = (1 << ((byte)*(undefined4 *)((int)this + 0x21b0) & 0x1f)) - 1U &
             *(uint *)((int)this + 0x1d34);
  uVar4 = 0;
  if (local_14 != 0) {
    for (; (local_14 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  if (local_14 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = uVar4 & 0xff;
    pbVar5 = (byte *)((int)&local_14 + ((int)uVar4 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar4 & 7));
  }
  if (uVar12 == 0xffffffff) {
    cVar6 = *(char *)((int)this + 0x21d6);
  }
  else {
    do {
      uVar10 = (uint)*(byte *)((int)this + uVar12 * 8 + 0x223);
      uVar4 = *(uint *)((int)this + uVar12 * 8 + 0x224);
      if (uVar4 < uVar10) {
        fVar14 = (float)uVar10;
      }
      else {
        fVar14 = (float)((double)(int)uVar4 + (double)(&DAT_5a1401f0)[-((int)uVar4 >> 0x1f)]);
      }
      iVar13 = uVar12 * 0x34;
      *(float *)((int)this + iVar13 + 0xac) = fVar14;
      bVar2 = *(byte *)((int)this + uVar12 * 8 + 0x220);
      local_a = *(byte *)((int)this + uVar12 * 8 + 0x221);
      bVar3 = *(byte *)((int)this + uVar12 * 8 + 0x222);
      if (bVar2 != 2) {
        fVar14 = DAT_5a14008c;
      }
      *(float *)((int)this + iVar13 + 0xb0) = fVar14;
      bVar11 = 0;
      if (bVar2 != 2) {
        bVar11 = bVar2;
      }
      if ((local_a == 2) || (bVar3 == 2)) {
        uVar7 = 0x55;
      }
      else {
        uVar7 = *(undefined4 *)
                 (&DAT_5a13daa8 + (((uint)bVar3 * 2 | (uint)local_a) * 2 | (uint)bVar11) * 4);
      }
      *(undefined4 *)((int)this + iVar13 + 0x80) = uVar7;
      puVar1 = (undefined4 *)(iVar13 + 0x80 + (int)this);
      local_64 = *puVar1;
      uStack_60 = puVar1[1];
      uStack_5c = puVar1[2];
      uStack_58 = puVar1[3];
      local_34 = *(undefined4 *)(iVar13 + 0xb0 + (int)this);
      puVar1 = (undefined4 *)(iVar13 + 0x90 + (int)this);
      local_54 = *puVar1;
      uStack_50 = puVar1[1];
      uStack_4c = puVar1[2];
      uStack_48 = puVar1[3];
      puVar1 = (undefined4 *)(iVar13 + 0xa0 + (int)this);
      local_44 = *puVar1;
      uStack_40 = puVar1[1];
      uStack_3c = puVar1[2];
      uStack_38 = puVar1[3];
      local_10 = func_0x5a1c944b(&local_64);
      uVar4 = *(uint *)((int)this + uVar12 * 4 + 0x1ed0);
      if (uVar4 != local_10) {
        if (uVar4 != 0xffffffff) {
          uVar10 = FUN_5a19d120((void *)(*(int *)((int)this + 0x1d54) + 0x1674),uVar4,0);
          if (uVar10 != *(uint *)(*(int *)((int)this + 0x1d54) + 0x167c)) {
            iVar13 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1678);
            iVar8 = uVar10 * 0x10;
            if (((*(uint *)(iVar8 + iVar13) == uVar4) && (*(int *)(iVar8 + 4 + iVar13) == 0)) &&
               (piVar9 = (int *)(iVar8 + 0xc + iVar13), piVar9 != (int *)0x0)) {
              *(undefined1 *)(*piVar9 + 0x20) = 0;
            }
          }
        }
        *(uint *)((int)this + uVar12 * 4 + 0x1ed0) = local_10;
      }
      iVar13 = *(int *)(*(int *)((int)this + 0x1d54) + 0x15e4);
      piVar9 = *(int **)(*(int *)(iVar13 + 0x34) + (local_10 >> 0x10) * 8);
      (**(code **)(*piVar9 + 0x24))(piVar9,&local_18);
      local_18 = local_18 + (local_10 & 0xffff) * *(int *)(iVar13 + 0x18);
      *(int *)((int)this + uVar12 * 4 + 0x1f34) = local_18;
      pbVar5 = (byte *)((int)this + ((int)uVar12 >> 3) + 0x1d34);
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar12 & 7));
      uVar4 = 0;
      if (local_14 != 0) {
        for (; (local_14 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      *(undefined1 *)((int)this + 0x21d6) = 1;
      if (local_14 == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        uVar12 = uVar4 & 0xff;
        pbVar5 = (byte *)((int)&local_14 + ((int)uVar4 >> 3));
        *pbVar5 = *pbVar5 & ~('\x01' << (uVar4 & 7));
      }
    } while (uVar12 != 0xffffffff);
    cVar6 = '\x01';
  }
  iVar13 = *(int *)((int)this + 0x2160);
  if (iVar13 == 0) {
    iVar13 = *(int *)((int)this + 0x2188);
  }
  if ((cVar6 == '\0') && ((char)param_1 == '\0')) {
    return 1;
  }
  iVar13 = *(int *)((int)this + 0x21b0) + iVar13;
  if (iVar13 == 0) {
    *(undefined1 *)((int)this + 0x21d6) = 0;
    return local_9;
  }
  iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
  cVar6 = func_0x5a1caa48(iVar13,*(undefined4 *)
                                  (*(int *)(*(int *)((int)this + 0x1d54) + 0x1300) + 0xc),
                          *(undefined4 *)(iVar8 + 0x938),*(undefined4 *)(iVar8 + 0x93c),&local_30);
  if (cVar6 == '\0') {
    *(undefined1 *)((int)this + 0x21d8) = 1;
    *(undefined1 *)((int)this + 0x21d6) = 0;
    return 0;
  }
  param_1 = *(int *)((int)this + 0x21b0);
  if (param_1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x5c))
              ((int *)**(undefined4 **)((int)this + 0x1d58),1,local_28,&param_1,param_1,
               (int)this + 0x1f34,&DAT_5a13ec08,1);
    *(undefined4 *)((int)this + 0x1eb8) = local_30;
    *(undefined4 *)((int)this + 0x1ebc) = local_2c;
  }
  *(undefined4 *)((int)this + 0x2018) = local_24;
  *(undefined1 *)((int)this + 0x21d2) = 1;
  *(undefined1 *)((int)this + 0x21d8) = 1;
  *(undefined1 *)((int)this + 0x21d6) = 0;
  return local_9;
}



/* ===== 5a194720  FUN_5a194720  size=2247 ===== */

void __thiscall FUN_5a194720(void *this,char param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if ((*(char *)((int)this + 0x21d2) == '\0') && (param_2 == '\0')) goto LAB_5a1949a5;
  if (*(char *)((int)this + 0x1905) == '\0') {
    bVar7 = -(*(int *)((int)this + 0x2018) != 0) & 2U | *(int *)((int)this + 0x2014) != 0;
    if (bVar7 != 0) {
      iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      if (bVar7 == 1) {
        uVar8 = *(uint *)(iVar10 + 0x24);
        uVar4 = 0;
        if (uVar8 != 0) {
          do {
            if (*(int *)(iVar10 + 0x28 + uVar4 * 4) == *(int *)((int)this + 0x2014))
            goto LAB_5a19499e;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar8);
        }
        if (uVar4 == uVar8) {
          iVar1 = *(int *)(iVar10 + 0x628);
          *(int *)(iVar10 + 0x628) = iVar1 + 1;
          if (((iVar1 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar10 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar10 + 0x958));
          }
          goto LAB_5a194976;
        }
      }
      else {
        uVar8 = *(uint *)(iVar10 + 0x24);
        if (bVar7 != 2) {
          uVar4 = 0;
LAB_5a194825:
          uVar5 = 0;
          if (uVar8 != 0) {
            do {
              if (*(int *)(iVar10 + 0x28 + uVar5 * 4) == *(int *)((int)this + uVar4 * 4 + 0x2014))
              goto LAB_5a194841;
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar8);
          }
          if (uVar5 != uVar8) goto LAB_5a194841;
          iVar1 = *(int *)(iVar10 + 0x628);
          *(int *)(iVar10 + 0x628) = iVar1 + 1;
          if (((iVar1 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar10 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar10 + 0x958));
          }
          (**(code **)(**(int **)(iVar10 + 0x638) + 0x70))
                    (*(int **)(iVar10 + 0x638),2,(undefined4 *)((int)this + 0x2014));
          *(undefined1 *)(iVar10 + 0x620) = 1;
          *(undefined4 *)(iVar10 + 0x24) = 2;
          uVar2 = *(undefined4 *)((int)this + 0x2018);
          *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)((int)this + 0x2014);
          *(undefined4 *)(iVar10 + 0x2c) = uVar2;
          goto LAB_5a19499e;
        }
        uVar4 = 0;
        if (uVar8 != 0) {
          do {
            if (*(int *)(iVar10 + 0x28 + uVar4 * 4) == *(int *)((int)this + 0x2018))
            goto LAB_5a19499e;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar8);
        }
        if (uVar4 == uVar8) {
          iVar1 = *(int *)(iVar10 + 0x628);
          *(int *)(iVar10 + 0x628) = iVar1 + 1;
          if (((iVar1 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar10 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar10 + 0x958));
          }
          puVar9 = (undefined4 *)((int)this + 0x2018);
          goto LAB_5a19497c;
        }
      }
    }
  }
  else if (*(int *)((int)this + 0x1f68) != 0) {
    iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
    uVar4 = 0;
    uVar8 = *(uint *)(iVar10 + 0x24);
    if (uVar8 != 0) {
      do {
        if (*(int *)(iVar10 + 0x28 + uVar4 * 4) == *(int *)((int)this + 0x2014)) goto LAB_5a19499e;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar8);
    }
    if (uVar4 == uVar8) {
      iVar1 = *(int *)(iVar10 + 0x628);
      *(int *)(iVar10 + 0x628) = iVar1 + 1;
      if (((iVar1 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
         (uVar8 = 0, *(int *)(iVar10 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar8 * 4))();
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(iVar10 + 0x958));
      }
LAB_5a194976:
      puVar9 = (undefined4 *)((int)this + 0x2014);
LAB_5a19497c:
      (**(code **)(**(int **)(iVar10 + 0x638) + 0x70))(*(int **)(iVar10 + 0x638),1,puVar9);
      *(undefined1 *)(iVar10 + 0x620) = 1;
      *(undefined4 *)(iVar10 + 0x24) = 1;
      *(undefined4 *)(iVar10 + 0x28) = *puVar9;
    }
  }
LAB_5a19499e:
  *(undefined1 *)((int)this + 0x21d2) = 0;
LAB_5a1949a5:
  if (*(char *)((int)this + 0x21d4) != '\0') {
    if (*(char *)((int)this + 0x1905) == '\0') {
      if ((*(int *)((int)this + 0x21b4) != 0) || (*(char *)((int)this + 0x21d5) != '\0')) {
        iVar10 = *(int *)((int)this + 0x1e88);
        iVar1 = *(int *)((int)this + 0x1e8c);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((iVar10 != *(int *)(iVar6 + 0x58)) || (iVar1 != *(int *)(iVar6 + 0x5c))) {
          iVar3 = *(int *)(iVar6 + 0x628);
          *(int *)(iVar6 + 0x628) = iVar3 + 1;
          if (((iVar3 == 0) && (*(int *)(iVar6 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar6 + 0x958));
          }
          (**(code **)(**(int **)(iVar6 + 0x638) + 0x80))(*(int **)(iVar6 + 0x638),4,iVar10,iVar1);
          *(undefined1 *)(iVar6 + 0x620) = 1;
          *(int *)(iVar6 + 0x58) = iVar10;
          *(int *)(iVar6 + 0x5c) = iVar1;
        }
      }
      if ((*(int *)((int)this + 0x21b8) != 0) || (*(char *)((int)this + 0x21d5) != '\0')) {
        iVar10 = *(int *)((int)this + 0x1e88);
        iVar1 = *(int *)((int)this + 0x1e8c);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((iVar10 != *(int *)(iVar6 + 0x60)) || (iVar1 != *(int *)(iVar6 + 100))) {
          iVar3 = *(int *)(iVar6 + 0x628);
          *(int *)(iVar6 + 0x628) = iVar3 + 1;
          if (((iVar3 == 0) && (*(int *)(iVar6 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar6 + 0x958));
          }
          (**(code **)(**(int **)(iVar6 + 0x638) + 0x80))(*(int **)(iVar6 + 0x638),5,iVar10,iVar1);
          *(undefined1 *)(iVar6 + 0x620) = 1;
          *(int *)(iVar6 + 0x60) = iVar10;
          *(int *)(iVar6 + 100) = iVar1;
        }
      }
      if ((param_1 != '\0') && (((*(uint *)((int)this + 0x1d30) & 1) != 0 || (param_2 != '\0')))) {
        iVar10 = *(int *)((int)this + 0x200c);
        iVar1 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((*(int *)(iVar1 + 0x8e0) != 0) &&
           ((((iVar10 != 0 &&
              (iVar6 = func_0x5a1cb643(iVar10,0,1,*(int *)(iVar1 + 0x8e0),iVar1,0x80,
                                       *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c)
                                      ), *(int *)(*(int *)(iVar1 + 0x8e0) + 0x20) != 3)) &&
             (iVar6 != 0x80)) && (iVar6 != 0)))) {
          func_0x5a1c7b2d(iVar10,0,iVar6,0x80);
        }
        iVar10 = *(int *)((int)this + 0x1e90);
        iVar1 = *(int *)((int)this + 0x1e94);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((iVar10 != *(int *)(iVar6 + 0x68)) || (iVar1 != *(int *)(iVar6 + 0x6c))) {
          iVar3 = *(int *)(iVar6 + 0x628);
          *(int *)(iVar6 + 0x628) = iVar3 + 1;
          if ((iVar3 == 0) &&
             ((*(int *)(iVar6 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar6 + 0x958));
          }
          (**(code **)(**(int **)(iVar6 + 0x638) + 0x80))(*(int **)(iVar6 + 0x638),6,iVar10,iVar1);
          *(undefined1 *)(iVar6 + 0x620) = 1;
          *(int *)(iVar6 + 0x68) = iVar10;
          *(int *)(iVar6 + 0x6c) = iVar1;
        }
        iVar10 = *(int *)((int)this + 0x1e98);
        iVar1 = *(int *)((int)this + 0x1e9c);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((iVar10 != *(int *)(iVar6 + 0x70)) || (iVar1 != *(int *)(iVar6 + 0x74))) {
          iVar3 = *(int *)(iVar6 + 0x628);
          *(int *)(iVar6 + 0x628) = iVar3 + 1;
          if ((iVar3 == 0) &&
             ((*(int *)(iVar6 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar6 + 0x958));
          }
          (**(code **)(**(int **)(iVar6 + 0x638) + 0xa0))(*(int **)(iVar6 + 0x638),7,iVar10,iVar1);
          *(int *)(iVar6 + 0x70) = iVar10;
          *(int *)(iVar6 + 0x74) = iVar1;
        }
        iVar10 = *(int *)((int)this + 0x1ea0);
        iVar1 = *(int *)((int)this + 0x1ea4);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((iVar10 != *(int *)(iVar6 + 0x78)) || (iVar1 != *(int *)(iVar6 + 0x7c))) {
          iVar3 = *(int *)(iVar6 + 0x628);
          *(int *)(iVar6 + 0x628) = iVar3 + 1;
          if ((iVar3 == 0) &&
             ((*(int *)(iVar6 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar6 + 0x958));
          }
          (**(code **)(**(int **)(iVar6 + 0x638) + 0xa0))(*(int **)(iVar6 + 0x638),8,iVar10,iVar1);
          *(int *)(iVar6 + 0x78) = iVar10;
          *(int *)(iVar6 + 0x7c) = iVar1;
        }
        iVar10 = *(int *)((int)this + 0x1ea8);
        iVar1 = *(int *)((int)this + 0x1eac);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((iVar10 != *(int *)(iVar6 + 0x80)) || (iVar1 != *(int *)(iVar6 + 0x84))) {
          iVar3 = *(int *)(iVar6 + 0x628);
          *(int *)(iVar6 + 0x628) = iVar3 + 1;
          if ((iVar3 == 0) &&
             ((*(int *)(iVar6 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar6 + 0x958));
          }
          (**(code **)(**(int **)(iVar6 + 0x638) + 0xa0))(*(int **)(iVar6 + 0x638),9,iVar10,iVar1);
          *(int *)(iVar6 + 0x80) = iVar10;
          *(int *)(iVar6 + 0x84) = iVar1;
        }
        iVar10 = *(int *)((int)this + 0x1eb0);
        iVar1 = *(int *)((int)this + 0x1eb4);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        if ((iVar10 != *(int *)(iVar6 + 0x88)) || (iVar1 != *(int *)(iVar6 + 0x8c))) {
          iVar3 = *(int *)(iVar6 + 0x628);
          *(int *)(iVar6 + 0x628) = iVar3 + 1;
          if ((iVar3 == 0) &&
             ((*(int *)(iVar6 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar6 + 0x958));
          }
          (**(code **)(**(int **)(iVar6 + 0x638) + 0xa0))(*(int **)(iVar6 + 0x638),10,iVar10,iVar1);
          *(int *)(iVar6 + 0x88) = iVar10;
          *(int *)(iVar6 + 0x8c) = iVar1;
        }
      }
      *(undefined4 *)((int)this + 0x1d30) = 0;
      *(undefined1 *)((int)this + 0x21d5) = 0;
    }
    else if (*(int *)((int)this + 0x1f68) != 0) {
      iVar10 = *(int *)((int)this + 0x1e88);
      iVar1 = *(int *)((int)this + 0x1e8c);
      iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      if ((iVar10 != *(int *)(iVar6 + 0x58)) || (iVar1 != *(int *)(iVar6 + 0x5c))) {
        iVar3 = *(int *)(iVar6 + 0x628);
        *(int *)(iVar6 + 0x628) = iVar3 + 1;
        if ((iVar3 == 0) &&
           ((*(int *)(iVar6 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)))) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar6 + 0x958));
        }
        (**(code **)(**(int **)(iVar6 + 0x638) + 0x80))(*(int **)(iVar6 + 0x638),4,iVar10,iVar1);
        *(undefined1 *)(iVar6 + 0x620) = 1;
        *(int *)(iVar6 + 0x58) = iVar10;
        *(int *)(iVar6 + 0x5c) = iVar1;
      }
    }
    *(undefined1 *)((int)this + 0x21d4) = 0;
  }
  if (((*(char *)((int)this + 0x21d8) != '\0') || (param_2 != '\0')) &&
     (*(char *)((int)this + 0x1905) == '\0')) {
    if ((*(int *)((int)this + 0x21a8) != 0) || (*(char *)((int)this + 0x21d7) != '\0')) {
      iVar10 = *(int *)((int)this + 0x1eb8);
      iVar1 = *(int *)((int)this + 0x1ebc);
      iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      if ((iVar10 != *(int *)(iVar6 + 0x90)) || (iVar1 != *(int *)(iVar6 + 0x94))) {
        iVar3 = *(int *)(iVar6 + 0x628);
        *(int *)(iVar6 + 0x628) = iVar3 + 1;
        if (((iVar3 == 0) && (*(int *)(iVar6 + 0x8e0) != 0)) &&
           (uVar8 = 0, *(int *)(iVar6 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar6 + 0x958));
        }
        (**(code **)(**(int **)(iVar6 + 0x638) + 0x80))(*(int **)(iVar6 + 0x638),0xb,iVar10,iVar1);
        *(undefined1 *)(iVar6 + 0x620) = 1;
        *(int *)(iVar6 + 0x90) = iVar10;
        *(int *)(iVar6 + 0x94) = iVar1;
      }
    }
    *(undefined2 *)((int)this + 0x21d7) = 0;
  }
  return;
LAB_5a194841:
  uVar4 = uVar4 + 1;
  if (1 < uVar4) goto LAB_5a19499e;
  goto LAB_5a194825;
}



/* ===== 5a194ff0  FUN_5a194ff0  size=684 ===== */

void __thiscall FUN_5a194ff0(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if (*(char *)((int)this + 0x1d3b) != '\0') {
    if (*(char *)((int)this + 0x1905) == '\0') {
      if ((*(int **)((int)this + 0x1f7c) == (int *)0x0) ||
         (cVar4 = (**(code **)(**(int **)((int)this + 0x1f7c) + 0x44))(), cVar4 == '\0')) {
        local_40 = *(int *)((int)this + 0x294);
        uStack_3c = *(undefined4 *)((int)this + 0x298);
        uStack_38 = *(undefined4 *)((int)this + 0x29c);
        uStack_34 = *(undefined4 *)((int)this + 0x2a0);
        local_10 = *(undefined4 *)((int)this + 0x2c4);
        local_30 = *(undefined4 *)((int)this + 0x2a4);
        uStack_2c = *(undefined4 *)((int)this + 0x2a8);
        uStack_28 = *(undefined4 *)((int)this + 0x2ac);
        uStack_24 = *(undefined4 *)((int)this + 0x2b0);
        local_20 = *(undefined4 *)((int)this + 0x2b4);
        uStack_1c = *(undefined4 *)((int)this + 0x2b8);
        uStack_18 = *(undefined4 *)((int)this + 700);
        uStack_14 = *(undefined4 *)((int)this + 0x2c0);
      }
      else {
        local_40 = *(int *)((int)this + 0x260);
        uStack_3c = *(undefined4 *)((int)this + 0x264);
        uStack_38 = *(undefined4 *)((int)this + 0x268);
        uStack_34 = *(undefined4 *)((int)this + 0x26c);
        local_10 = *(undefined4 *)((int)this + 0x290);
        local_30 = *(undefined4 *)((int)this + 0x270);
        uStack_2c = *(undefined4 *)((int)this + 0x274);
        uStack_28 = *(undefined4 *)((int)this + 0x278);
        uStack_24 = *(undefined4 *)((int)this + 0x27c);
        local_20 = *(undefined4 *)((int)this + 0x280);
        uStack_1c = *(undefined4 *)((int)this + 0x284);
        uStack_18 = *(undefined4 *)((int)this + 0x288);
        uStack_14 = *(undefined4 *)((int)this + 0x28c);
      }
      if (*(int *)((int)this + 0x1f7c) == 0) {
        local_40 = 0;
      }
    }
    else {
      local_40 = *(int *)((int)this + 0x2c8);
      uStack_3c = *(undefined4 *)((int)this + 0x2cc);
      uStack_38 = *(undefined4 *)((int)this + 0x2d0);
      uStack_34 = *(undefined4 *)((int)this + 0x2d4);
      local_10 = *(undefined4 *)((int)this + 0x2f8);
      local_30 = *(undefined4 *)((int)this + 0x2d8);
      uStack_2c = *(undefined4 *)((int)this + 0x2dc);
      uStack_28 = *(undefined4 *)((int)this + 0x2e0);
      uStack_24 = *(undefined4 *)((int)this + 0x2e4);
      local_20 = *(undefined4 *)((int)this + 0x2e8);
      uStack_1c = *(undefined4 *)((int)this + 0x2ec);
      uStack_18 = *(undefined4 *)((int)this + 0x2f0);
      uStack_14 = *(undefined4 *)((int)this + 0x2f4);
    }
    piVar1 = *(int **)((int)this + 0x1e20);
    if ((piVar1 != (int *)0x0) && (*(int **)((int)this + 0x1f7c) != (int *)0x0)) {
      if ((*piVar1 == 0) || (piVar1[1] == 0)) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\x01';
      }
      if ((*(int *)((int)this + 0x260) == 0) || (*(int *)((int)this + 0x264) == 0)) {
        cVar5 = '\0';
      }
      else {
        cVar5 = '\x01';
      }
      if (cVar4 != cVar5) {
        local_8 = (**(code **)(**(int **)((int)this + 0x1f7c) + 0x84))();
        local_c = (int)local_8 >> 0x1f;
        uVar6 = FUN_5a199340((void *)((int)this + 0x1ec0),local_8,local_c);
        if (((uVar6 == *(uint *)((int)this + 0x1ec8)) ||
            (iVar2 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar2 + uVar6 * 0x18) != local_8)) ||
           (*(uint *)(iVar2 + 4 + uVar6 * 0x18) != local_c)) {
          puVar7 = &DAT_00000006;
        }
        else {
          puVar7 = (undefined1 *)(iVar2 + uVar6 * 0x18 + 0x12);
        }
        *puVar7 = 1;
        *(undefined1 *)((int)this + 0x21d3) = 1;
      }
      if ((*(int *)(*(int *)((int)this + 0x1e20) + 0xc) != 0) != (*(int *)((int)this + 0x26c) != 0))
      {
        local_c = (**(code **)(**(int **)((int)this + 0x1f7c) + 0x84))();
        local_8 = (int)local_c >> 0x1f;
        uVar6 = FUN_5a199340((void *)((int)this + 0x1ec0),local_c,local_8);
        if (((uVar6 == *(uint *)((int)this + 0x1ec8)) ||
            (iVar2 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar2 + uVar6 * 0x18) != local_c)) ||
           (*(uint *)(iVar2 + 4 + uVar6 * 0x18) != local_8)) {
          puVar7 = &DAT_00000006;
        }
        else {
          puVar7 = (undefined1 *)(iVar2 + uVar6 * 0x18 + 0x12);
        }
        *puVar7 = 1;
        *(undefined1 *)((int)this + 0x21d3) = 1;
      }
    }
    uVar8 = FUN_5a199b00((void *)(*(int *)((int)this + 0x1d54) + 0x15f0),&local_40);
    *(undefined4 *)((int)this + 0x1e20) = uVar8;
    *(undefined1 *)((int)this + 0x21d1) = 1;
    *(undefined1 *)((int)this + 0x1d49) = 1;
    if (*(char *)((int)this + 0x1d3b) != '\0') goto LAB_5a1951fa;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_5a1951fa:
  if ((*(int *)((int)this + 0x1e20) == 0) || (*(int *)(*(int *)((int)this + 0x1e20) + 0xc) != 0)) {
    uVar6 = (uint)*(byte *)((*(char *)((int)this + 0x1905) != '\0') + 0x1840 + (int)this);
    iVar2 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
    if (uVar6 != *(uint *)(iVar2 + 0x61c)) {
      iVar3 = *(int *)(iVar2 + 0x628);
      *(int *)(iVar2 + 0x628) = iVar3 + 1;
      if (((iVar3 == 0) && (*(int *)(iVar2 + 0x8e0) != 0)) &&
         (uVar9 = 0, *(int *)(iVar2 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x954) + uVar9 * 4))();
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar2 + 0x958));
      }
      (**(code **)(**(int **)(iVar2 + 0x638) + 0x60))(*(int **)(iVar2 + 0x638),uVar6);
      *(uint *)(iVar2 + 0x61c) = uVar6;
    }
  }
  *(undefined1 *)((int)this + 0x1d3b) = 0;
  return;
}



/* ===== 5a1952a0  FUN_5a1952a0  size=1037 ===== */

void __thiscall FUN_5a1952a0(void *this,char param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_34 [4];
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  if ((*(char *)((int)this + 0x21d3) != '\0') || (param_1 != '\0')) {
    if ((*(int *)((int)this + 0x260) == 0) || (uVar8 = 0x10, *(int *)((int)this + 0x264) == 0)) {
      uVar8 = 0x20;
    }
    local_34[1] = 0x20;
    if (*(int *)((int)this + 0x26c) != 0) {
      local_34[1] = 0x10;
    }
    local_34[0] = uVar8;
    uVar7 = *(uint *)((int)this + 0x1ec8);
    local_1c = 0;
    if (uVar7 != 0) {
      local_20 = 0x80;
      local_10 = 8;
      local_14 = 0xffffffff;
      local_c = uVar8;
      do {
        *(undefined4 *)((int)this + 0x1de4) = 0;
        if (local_1c < uVar7) {
          piVar5 = (int *)(*(int *)((int)this + 0x1ec4) + (local_1c * 3 + 1) * 8);
        }
        else {
          piVar5 = (int *)0x0;
        }
        if ((*(char *)((int)piVar5 + 10) != '\0') || (param_1 != '\0')) {
          local_34[3] = 0;
          local_8 = piVar5;
          if (((char)piVar5[1] == '\0') ||
             ((local_34[3] = local_20, *(char *)((int)this + 0x1905) != '\0' &&
              (*piVar5 != *(int *)((int)this + 0x1fe8))))) {
            uVar8 = 0;
            if (*(char *)((int)piVar5 + 9) == '\0') {
              do {
                bVar1 = *(byte *)((int)piVar5 + uVar8 + 5);
                if (bVar1 != 0) {
                  local_34[2] = bVar1 - 1;
                  local_34[3] = *local_8;
                  iVar3 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
                  piVar5 = local_8;
                  if ((((*(int *)(iVar3 + 0x8e0) != 0) && (local_34[3] != 0)) &&
                      (iVar4 = func_0x5a1cb643(local_34[3],local_34[2],0,*(int *)(iVar3 + 0x8e0),
                                               iVar3,4,*(undefined4 *)(iVar3 + 0x938),
                                               *(undefined4 *)(iVar3 + 0x93c)), piVar5 = local_8,
                      *(int *)(*(int *)(iVar3 + 0x8e0) + 0x20) != 3)) && (iVar4 != 4)) {
                    func_0x5a1c7b2d(local_34[3],local_34[2],iVar4,4);
                    piVar5 = local_8;
                  }
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < 4);
            }
            else {
              do {
                bVar1 = *(byte *)((int)piVar5 + uVar8 + 5);
                if (bVar1 != 0) {
                  local_34[2] = *piVar5;
                  uVar7 = local_34[uVar8];
                  local_24 = bVar1 - 1;
                  local_18 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
                  piVar5 = local_8;
                  if (((*(int *)(local_18 + 0x8e0) != 0) && (local_34[2] != 0)) &&
                     ((local_34[3] = func_0x5a1cb643(local_34[2],local_24,0,
                                                     *(undefined4 *)(local_18 + 0x8e0),local_18,
                                                     uVar7,*(undefined4 *)(local_18 + 0x938),
                                                     *(undefined4 *)(local_18 + 0x93c)),
                      piVar5 = local_8, *(int *)(*(int *)(local_18 + 0x8e0) + 0x20) != 3 &&
                      (local_34[3] != uVar7)))) {
                    if (local_34[3] == 0) {
                      uVar6 = uVar7;
                      if ((uVar7 & 0xcc0) == uVar7) {
                        uVar6 = 0;
                      }
                      if (uVar6 == 0) goto LAB_5a1955ef;
                    }
                    func_0x5a1c7b2d(local_34[2],local_24,local_34[3],uVar7);
                    piVar5 = local_8;
                  }
                }
LAB_5a1955ef:
                uVar8 = uVar8 + 1;
              } while (uVar8 < 2);
            }
          }
          else {
            if (*(char *)((int)piVar5 + 9) == '\0') {
              uVar8 = 0;
              do {
                bVar1 = *(byte *)((int)piVar5 + uVar8 + 5);
                if (bVar1 != 0) {
                  local_18 = bVar1 - 1;
                  iVar3 = *(int *)((int)this + 0x1de8);
                  if (*(int *)((int)this + 0x1de4) == iVar3) {
                    uVar7 = 0x10;
                    if (iVar3 != 0) {
                      uVar7 = iVar3 * 2;
                    }
                    uVar2 = (int)((ulonglong)uVar7 * (ulonglong)local_10);
                    if ((int)((ulonglong)uVar7 * (ulonglong)local_10 >> 0x20) != 0) {
                      uVar2 = local_14;
                    }
                    local_24 = func_0x5a1d2389(uVar2);
                    piVar5 = local_8;
                    if (local_24 == 0) goto LAB_5a195507;
                    func_0x5a1d2600(local_24,*(undefined4 *)((int)this + 0x1de0),
                                    *(int *)((int)this + 0x1de8) << 3);
                    func_0x5a1d2392(*(undefined4 *)((int)this + 0x1de0));
                    *(int *)((int)this + 0x1de0) = local_24;
                    *(uint *)((int)this + 0x1de8) = uVar7;
                  }
                  iVar3 = *(int *)((int)this + 0x1de4);
                  iVar4 = *(int *)((int)this + 0x1de0);
                  *(undefined4 *)(iVar4 + iVar3 * 8) = 4;
                  *(int *)(iVar4 + 4 + iVar3 * 8) = local_18;
                  *(int *)((int)this + 0x1de4) = *(int *)((int)this + 0x1de4) + 1;
                  piVar5 = local_8;
                }
LAB_5a195507:
                uVar8 = uVar8 + 1;
              } while (uVar8 < 4);
            }
            else {
              if (uVar8 == 0x20) {
                local_c = local_20 | 0x20;
                local_34[0] = local_c;
              }
              uVar8 = 0;
              do {
                bVar1 = *(byte *)((int)piVar5 + uVar8 + 5);
                if (bVar1 != 0) {
                  local_24 = bVar1 - 1;
                  iVar3 = *(int *)((int)this + 0x1de8);
                  if (*(int *)((int)this + 0x1de4) == iVar3) {
                    uVar7 = 0x10;
                    if (iVar3 != 0) {
                      uVar7 = iVar3 * 2;
                    }
                    uVar2 = (int)((ulonglong)uVar7 * (ulonglong)local_10);
                    if ((int)((ulonglong)uVar7 * (ulonglong)local_10 >> 0x20) != 0) {
                      uVar2 = local_14;
                    }
                    local_18 = func_0x5a1d2389(uVar2);
                    piVar5 = local_8;
                    if (local_18 == 0) goto LAB_5a195453;
                    func_0x5a1d2600(local_18,*(undefined4 *)((int)this + 0x1de0),
                                    *(int *)((int)this + 0x1de8) << 3);
                    func_0x5a1d2392(*(undefined4 *)((int)this + 0x1de0));
                    *(int *)((int)this + 0x1de0) = local_18;
                    *(uint *)((int)this + 0x1de8) = uVar7;
                  }
                  iVar3 = *(int *)((int)this + 0x1de0);
                  iVar4 = *(int *)((int)this + 0x1de4);
                  *(uint *)(iVar3 + iVar4 * 8) = local_34[uVar8];
                  *(int *)(iVar3 + 4 + iVar4 * 8) = local_24;
                  *(int *)((int)this + 0x1de4) = *(int *)((int)this + 0x1de4) + 1;
                  piVar5 = local_8;
                }
LAB_5a195453:
                uVar8 = uVar8 + 1;
              } while (uVar8 < 2);
            }
            iVar3 = 0;
            if (*(int *)((int)this + 0x1de4) != 0) {
              iVar3 = (int)this + 0x1de0;
            }
            func_0x5a1c804c(*piVar5,piVar5,local_34[3],iVar3);
          }
          *(undefined1 *)((int)local_8 + 10) = 0;
          uVar8 = local_c;
        }
        uVar7 = *(uint *)((int)this + 0x1ec8);
        local_1c = local_1c + 1;
      } while (local_1c < uVar7);
    }
    *(undefined1 *)((int)this + 0x21d3) = 0;
  }
  return;
}



/* ===== 5a1956c0  FUN_5a1956c0  size=343 ===== */

void __fastcall FUN_5a1956c0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  int local_28 [5];
  undefined4 local_14;
  uint local_10;
  int local_c;
  
  iVar9 = 0;
  local_c = param_1;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_10 = *(uint *)(param_1 + 0x21c8);
  uVar7 = 0;
  bVar11 = local_10 == 0;
  if (!bVar11) {
    for (; (local_10 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
    }
  }
  while (!bVar11) {
    uVar10 = uVar7 & 0xff;
    pbVar6 = (byte *)((int)&local_10 + ((int)uVar7 >> 3));
    *pbVar6 = *pbVar6 & ~('\x01' << (uVar7 & 7));
    piVar8 = *(int **)(param_1 + 0x2024 + uVar10 * 4);
    if (piVar8 != (int *)0x0) {
      lVar12 = (**(code **)(*piVar8 + 4))();
      local_14 = (undefined4)lVar12;
      iVar9 = param_1;
      if (lVar12 != 0) {
        uVar7 = *(uint *)(param_1 + 0x4f4 + uVar10 * 4);
        local_28[uVar10 * 4] = (int)(lVar12 + (ulonglong)uVar7);
        iVar9 = local_c;
        local_28[uVar10 * 4 + 1] = (int)(lVar12 + (ulonglong)uVar7 >> 0x20);
        uVar1 = *(uint *)(*(int *)(iVar9 + 0x2024 + uVar10 * 4) + 0x28);
        iVar9 = 0;
        if (uVar7 <= uVar1) {
          iVar9 = uVar1 - uVar7;
        }
        local_28[uVar10 * 4 + 2] = iVar9;
        local_28[uVar10 * 4 + 3] = *(int *)(local_c + 0x4b0 + uVar10 * 4);
        iVar9 = local_c;
      }
      (**(code **)(*(int *)(*(int *)(iVar9 + 0x2024 + uVar10 * 4) + 0x38) + 8))(uVar10);
      param_1 = local_c;
      iVar2 = *(int *)(*(int *)(iVar9 + 0x1d54) + 0x1304);
      uVar3 = *(undefined4 *)(iVar2 + 0x93c);
      iVar4 = *(int *)(local_c + 0x2024 + uVar10 * 4);
      uVar5 = *(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x1d54) + 0x1300) + 0xc);
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar2 + 0x938);
      *(undefined4 *)(iVar4 + 0x10) = uVar5;
      *(undefined4 *)(iVar4 + 0x1c) = uVar3;
      iVar9 = *(int *)(*(int *)(local_c + 0x1d54) + 0x1304);
      func_0x5a1cb562(*(undefined4 *)(local_c + 0x2024 + uVar10 * 4),
                      *(undefined4 *)(*(int *)(local_c + 0x1d54) + 0x1300),iVar9,
                      *(undefined4 *)(iVar9 + 0x938),*(undefined4 *)(iVar9 + 0x93c));
      piVar8 = (int *)(*(int *)(param_1 + 0x2024 + uVar10 * 4) + 0x30);
      LOCK();
      *piVar8 = *piVar8 + -1;
      UNLOCK();
    }
    iVar9 = uVar10 + 1;
    uVar7 = 0;
    bVar11 = local_10 == 0;
    if (!bVar11) {
      for (; (local_10 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
  }
  func_0x5a1c8263(*(undefined4 *)(*(int *)(param_1 + 0x1d54) + 0x1304),0,iVar9,local_28);
  *(undefined1 *)(param_1 + 0x1d3f) = 0;
  return;
}



/* ===== 5a195820  FUN_5a195820  size=3409 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __fastcall FUN_5a195820(void *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  void *pvVar18;
  uint uVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  int iStack_1d8;
  int iStack_1d0;
  int iStack_1cc;
  uint local_1c8;
  void *pvStack_1c4;
  uint local_1c0;
  void *local_1bc;
  uint local_1b8;
  int local_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined8 uStack_1a0;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_180;
  int *local_17c;
  uint uStack_178;
  int *piStack_174;
  int iStack_170;
  int iStack_168;
  int *piStack_164;
  int iStack_160;
  int iStack_15c;
  uint auStack_158 [3];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  undefined1 auStack_12b [295];
  
  local_1b8 = 0;
  if (*(uint *)((int)param_1 + 0x444) != 0) {
    for (; (*(uint *)((int)param_1 + 0x444) >> local_1b8 & 1) == 0; local_1b8 = local_1b8 + 1) {
    }
  }
  if (*(char *)((int)param_1 + 0x1919) == '\0') {
LAB_5a19585e:
    local_1c0 = local_1c0 & 0xffffff00;
  }
  else {
    local_1c0 = CONCAT31(local_1c0._1_3_,1);
    if (*(char *)((int)param_1 + 0x1909) == '\0') goto LAB_5a19585e;
  }
  local_1bc = param_1;
  cVar4 = FUN_5a193230(param_1,(char)local_1c0);
  if (((*(char *)((int)param_1 + 0x1905) == '\0') && ((char)local_1c0 != '\0')) &&
     ((cVar4 != '\0' ||
      (param_1 != *(void **)(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304) + 0x948))))) {
    (**(code **)(**(int **)((int)param_1 + 0x1fa8) + 0x68))();
  }
  local_1b4 = *(int *)((int)param_1 + 0x1d54);
  if (0xfff < *(uint *)(local_1b4 + 0x1658)) {
    piVar15 = (int *)(local_1b4 + 0x164c);
    local_1c8 = 0x20;
    local_17c = piVar15;
    do {
      if (DAT_5a14bbec == '\0') {
        (*DAT_5a13d040)(&local_1b0);
        DAT_5a14bbe8 = (uint)local_1b0 & 0xffff;
        DAT_5a14bbec = '\x01';
      }
      DAT_5a14bbe8 = DAT_5a14bbe8 * DAT_5a14bbe8 + DAT_5a14b7a8 & 0xffff;
      DAT_5a14b7a8 = (DAT_5a14bbe8 >> 2) + DAT_5a14b7a8 & 0xffff;
      iVar8 = func_0x5a1d24a0();
      piVar14 = *(int **)(*piVar15 + 0x10 + iVar8 * 0x18);
      iStack_15c = *piVar15 + (iVar8 * 3 + 1) * 8;
      uStack_178 = 0;
      uVar19 = 0;
      piStack_164 = piVar14;
      if (piVar14[1] != 0) {
        do {
          iStack_160 = uStack_178 * 0x74;
          iVar8 = *(int *)(*piVar14 + 0x70 + iStack_160);
          iVar11 = *(int *)(local_1b4 + 0x1640);
          iStack_168 = iVar11 + 0x1c;
          iStack_1cc = iVar11;
          piStack_174 = (int *)iVar8;
          (*DAT_5a13d010)(iStack_168);
          piStack_174 = (int *)(iVar11 + 0xc);
          iVar13 = iVar8 >> 0x1f;
          local_1c8 = iVar8;
          iStack_170 = iVar13;
          iVar8 = func_0x5a1cbe45(iVar8,iVar13);
          if (iVar8 != *(int *)(iVar11 + 0x14)) {
            iVar11 = *(int *)(iVar11 + 0x10);
            iVar8 = iVar8 * 0x20;
            if (((*(int *)(iVar8 + iVar11) == iStack_1d0) &&
                (*(int *)(iVar8 + 4 + iVar11) == iVar13)) &&
               (piVar15 = (int *)(iVar11 + 0x10 + iVar8), piVar15 != (int *)0x0)) {
              uVar22 = (**(code **)(**(int **)(*piVar15 + 0xc) + 0x20))(*(int **)(*piVar15 + 0xc));
              uVar19 = (uint)((ulonglong)uVar22 >> 0x20);
              if ((uVar19 <= (uint)piVar15[3]) &&
                 ((uVar19 < (uint)piVar15[3] || ((uint)uVar22 < (uint)piVar15[2])))) {
                if ((piVar15[1] != -1) && (cVar4 = func_0x5a1c7e15(0), cVar4 == '\0')) {
                  iVar8 = piVar15[1];
                  if (*(int *)(iVar8 + 0x8e0) != 0) {
                    *(undefined4 *)(iVar8 + 0x7e0 + *(int *)(iVar8 + 0x918) * 8) = uStack_180;
                    *(undefined4 *)(iVar8 + 0x7e4 + *(int *)(iVar8 + 0x918) * 8) = 0;
                    *(int *)(iVar8 + 0x918) = *(int *)(iVar8 + 0x918) + 1;
                  }
                  goto LAB_5a195aef;
                }
                piVar14 = *(int **)(*piVar15 + 0xc);
                (**(code **)(*piVar14 + 0x24))
                          (piVar14,piVar15[2],piVar15[3],*(undefined4 *)(*piVar15 + 0x10));
                (*DAT_5a13d044)(*(undefined4 *)(*piVar15 + 0x10),0xffffffff);
              }
              uVar17 = func_0x5a1cbe45(iStack_1d0,iVar13);
              uVar19 = *(uint *)(iStack_1d8 + 0x14);
              if (uVar17 != uVar19) {
                if ((*(int *)(uVar17 * 0x20 + *(int *)(iStack_1d8 + 0x10)) == iStack_1d0) &&
                   (*(uint *)(uVar17 * 0x20 + 4 + *(int *)(iStack_1d8 + 0x10)) == uStack_178)) {
                  uVar17 = uVar17 + 1;
                  if (uVar17 < uVar19) {
                    do {
                      iVar8 = *(int *)(iStack_1d8 + 0x10);
                      iVar11 = uVar17 * 0x20;
                      uVar17 = uVar17 + 1;
                      puVar16 = (undefined4 *)(iVar11 + iVar8);
                      uVar9 = puVar16[1];
                      uVar10 = puVar16[2];
                      uVar2 = puVar16[3];
                      puVar20 = (undefined4 *)(iVar11 + -0x20 + iVar8);
                      *puVar20 = *puVar16;
                      puVar20[1] = uVar9;
                      puVar20[2] = uVar10;
                      puVar20[3] = uVar2;
                      puVar16 = (undefined4 *)(iVar11 + 0x10 + iVar8);
                      uVar9 = puVar16[1];
                      uVar10 = puVar16[2];
                      uVar2 = puVar16[3];
                      puVar20 = (undefined4 *)(iVar11 + -0x10 + iVar8);
                      *puVar20 = *puVar16;
                      puVar20[1] = uVar9;
                      puVar20[2] = uVar10;
                      puVar20[3] = uVar2;
                      uVar19 = *(uint *)(iStack_1d8 + 0x14);
                    } while (uVar17 < uVar19);
                  }
                  *(uint *)(iStack_1d8 + 0x14) = uVar19 - 1;
                }
              }
            }
          }
LAB_5a195aef:
          (*DAT_5a13d014)(piStack_174);
          piVar14 = piStack_174;
          piVar15 = *(int **)(*piStack_174 + 0x70 + iStack_170);
          (**(code **)(*piVar15 + 8))(piVar15);
          uVar19 = piVar14[1];
          uStack_178 = uStack_178 + 1;
          piVar15 = local_17c;
        } while (uStack_178 < uVar19);
      }
      *(int *)(local_1b4 + 0x1658) = *(int *)(local_1b4 + 0x1658) - uVar19;
      func_0x5a1c9f77(iStack_15c);
      local_1c8 = local_1c8 + -1;
    } while (local_1c8 != 0);
    local_1c8 = 0;
    param_1 = local_1bc;
  }
  iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
  pvStack_1c4 = *(void **)(iVar8 + 0x948);
  *(void **)(iVar8 + 0x948) = param_1;
  iStack_1cc = CONCAT31(iStack_1cc._1_3_,param_1 != pvStack_1c4);
  piVar15 = (int *)(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304) + 0x634);
  *piVar15 = *piVar15 + 1;
  if (param_1 != pvStack_1c4) {
    iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
    func_0x5a1cb562(*(undefined4 *)((int)param_1 + 0x1df8),*(undefined4 *)(iVar8 + 0x8e0),iVar8,
                    *(undefined4 *)(iVar8 + 0x938),*(undefined4 *)(iVar8 + 0x93c));
    local_1c8 = *(int *)((int)param_1 + 0x1df8);
    iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
    if (local_1c8 != *(int *)(iVar8 + 0x10)) {
      iVar11 = *(int *)(iVar8 + 0x628);
      *(int *)(iVar8 + 0x628) = iVar11 + 1;
      if (((iVar11 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) && (*(int *)(iVar8 + 0x958) != 0)) {
        uVar19 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar19 * 4))();
          uVar19 = uVar19 + 1;
          param_1 = local_1bc;
        } while (uVar19 < *(uint *)(iVar8 + 0x958));
      }
      (**(code **)(**(int **)(iVar8 + 0x638) + 0x78))(*(int **)(iVar8 + 0x638),local_1c8);
      *(int *)(iVar8 + 0x10) = iStack_1d0;
      *(undefined1 *)(iVar8 + 0x620) = 1;
      func_0x5a1d25cc(iVar8 + 0x38,0,0x100);
    }
  }
  uVar9 = FUN_5a193680(param_1,local_1b8,(char)local_1c0,(char)iStack_1cc);
  if ((*(byte *)((int)param_1 + 0x1d44) & 1) != 0) {
    FUN_5a189529((float *)((int)param_1 + 0x1920),(undefined4 *)((int)param_1 + 0x1b20),'\x01');
    puVar16 = (undefined4 *)((int)param_1 + 0x1b20);
    puVar20 = (undefined4 *)((int)param_1 + 0xab0);
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar20 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar20 = puVar20 + 1;
    }
    *(uint *)((int)local_1bc + 0x1d44U) = *(uint *)((int)local_1bc + 0x1d44U) & 0xfffffffe;
    param_1 = local_1bc;
  }
  bVar5 = FUN_5a193cb0(param_1,(byte)iStack_1cc);
  if (param_1 != pvStack_1c4) {
    local_1c8 = *(int *)((int)param_1 + 0x1e70);
    local_1b4 = *(int *)((int)param_1 + 0x1e74);
    iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
    if ((local_1c8 != *(int *)(iVar8 + 0x40)) || (local_1b4 != *(int *)(iVar8 + 0x44))) {
      iVar11 = *(int *)(iVar8 + 0x628);
      *(int *)(iVar8 + 0x628) = iVar11 + 1;
      if ((iVar11 == 0) && ((*(int *)(iVar8 + 0x8e0) != 0 && (*(int *)(iVar8 + 0x958) != 0)))) {
        uVar19 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar19 * 4))();
          uVar19 = uVar19 + 1;
          param_1 = local_1bc;
        } while (uVar19 < *(uint *)(iVar8 + 0x958));
      }
      (**(code **)(**(int **)(iVar8 + 0x638) + 0x98))
                (*(int **)(iVar8 + 0x638),1,local_1c8,local_1b4);
      *(uint *)(iVar8 + 0x40) = local_1c8;
      *(int *)(iVar8 + 0x44) = local_1b4;
    }
  }
  pvVar18 = pvStack_1c4;
  uVar10 = FUN_5a193e80(param_1,(byte)iStack_1cc);
  bVar6 = FUN_5a194080(param_1,(byte)iStack_1cc);
  bVar7 = FUN_5a194240(param_1,local_1c0,(byte)iStack_1cc);
  bVar7 = (byte)uVar9 & bVar5 & (byte)uVar10 & bVar6 & bVar7;
  if (*(char *)((int)param_1 + 0x1905) == '\0') {
    bVar5 = FUN_5a194400(param_1,iStack_1cc);
    bVar7 = bVar7 & bVar5;
  }
  FUN_5a194720(param_1,(char)local_1c0,(char)iStack_1cc);
  if ((*(char *)((int)param_1 + 0x1d3a) != '\0') || (param_1 != pvVar18)) {
    piVar15 = (int *)((int)param_1 + 0x1f64);
    if (*piVar15 == 0) {
      piVar15 = (int *)0x0;
    }
    func_0x5a1c8399(*(undefined4 *)(*(int *)((int)param_1 + 0x1d54) + 0x1304),1,
                    (int)param_1 + 0x1f54,0,piVar15);
    pvStack_1c4 = (void *)0x0;
    local_1c0 = 0;
    local_1c0 = (**(code **)(**(int **)((int)param_1 + 0x1f6c) + 0x20))(0);
    local_1c0 = (**(code **)(**(int **)((int)param_1 + 0x1f6c) + 0x24))(0);
    func_0x5a1c8484(*(undefined4 *)(*(int *)((int)param_1 + 0x1d54) + 0x1304),1,&iStack_1cc);
    piVar15 = *(int **)((int)param_1 + 0x1f6c);
    if (piVar15 == (int *)0x0) {
      piVar15 = *(int **)((int)param_1 + 0x1f7c);
    }
    uVar9 = (**(code **)(*piVar15 + 0x28))();
    *(undefined4 *)((int)param_1 + 0x1e58) = uVar9;
    *(undefined4 *)((int)param_1 + 0x1e5c) = 0;
    *(undefined1 *)((int)param_1 + 0x1d3a) = 0;
    *(undefined1 *)((int)param_1 + 0x1d49) = 1;
    *(undefined1 *)((int)param_1 + 0x21d1) = 1;
  }
  FUN_5a194ff0(param_1,(char)iStack_1cc);
  if (*(char *)((int)param_1 + 0x1d3c) == '\0') {
LAB_5a195f6c:
    if (param_1 != pvVar18) goto LAB_5a195f70;
  }
  else {
    auStack_158[0] = 0;
    auStack_158[1] = 0;
    func_0x5a1d25cc(auStack_12b,0,0x11b);
    if (*(char *)((int)param_1 + 0x1905) == '\0') {
      iVar8 = 0x2fc;
      if (*(char *)((int)param_1 + 0x1900) != '\x01') {
        iVar8 = 0x31c;
      }
    }
    else {
      iVar8 = 0x33c;
    }
    auStack_158[2] = *(undefined4 *)(iVar8 + (int)param_1);
    uStack_148 = *(undefined4 *)(iVar8 + 4 + (int)param_1);
    uStack_144 = *(undefined4 *)(iVar8 + 8 + (int)param_1);
    uStack_140 = *(undefined4 *)(iVar8 + 0xc + (int)param_1);
    uStack_13c = *(undefined4 *)(iVar8 + 0x10 + (int)param_1);
    uStack_138 = *(undefined4 *)(iVar8 + 0x14 + (int)param_1);
    uStack_134 = *(undefined4 *)(iVar8 + 0x18 + (int)param_1);
    uStack_12c = *(undefined1 *)(iVar8 + 0x1c + (int)param_1);
    uStack_14c = 0;
    uStack_130 = 0;
    uVar9 = FUN_5a199800((void *)(*(int *)((int)param_1 + 0x1d54) + 0x1610),auStack_158);
    *(undefined4 *)((int)param_1 + 0x1e14) = uVar9;
    *(undefined4 *)((int)param_1 + 0x1e18) = 0xffffffff;
    *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    if (*(char *)((int)param_1 + 0x1d3c) == '\0') goto LAB_5a195f6c;
LAB_5a195f70:
    *(undefined1 *)((int)param_1 + 0x1d3c) = 0;
  }
  if (*(char *)((int)param_1 + 0x1d3d) != '\0') {
    pfVar12 = (float *)&DAT_5a141260;
    if (*(char *)((int)param_1 + 0x1905) == '\0') {
      pfVar12 = (float *)((int)param_1 + 0x35c);
    }
    local_1b0 = *pfVar12;
    fStack_1ac = pfVar12[1];
    fStack_1a8 = pfVar12[2];
    fStack_1a4 = pfVar12[3];
    fStack_198 = pfVar12[6];
    fStack_194 = pfVar12[8];
    fStack_190 = pfVar12[9];
    uStack_1a0 = *(undefined8 *)(pfVar12 + 4);
    uStack_18c = 0;
    uStack_188 = 0;
    uVar9 = FUN_5a199580((void *)(*(int *)((int)param_1 + 0x1d54) + 0x1620),(uint *)&local_1b0);
    *(undefined4 *)((int)param_1 + 0x1e1c) = uVar9;
    *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    *(undefined1 *)((int)param_1 + 0x1d3d) = 0;
  }
  if ((*(char *)((int)param_1 + 0x1d3e) != '\0') || (param_1 != pvVar18)) {
    if ((*(char *)((int)param_1 + 0x1905) == '\0') &&
       ((*(int *)((int)param_1 + 0x18e0) != 0 || ((*(byte *)((int)param_1 + 0x18f8) & 1) != 0)))) {
      local_1b0 = *(float *)((int)param_1 + 0x3b4);
      fStack_1ac = *(float *)((int)param_1 + 0x3b8);
      fStack_1a8 = *(float *)((int)param_1 + 0x3bc);
      fStack_1a4 = *(float *)((int)param_1 + 0x3c0);
      uStack_1a0 = *(undefined8 *)((int)param_1 + 0x3c4);
LAB_5a196080:
      local_1b0 = local_1b0 + *(float *)((int)param_1 + 0x3e4);
      fStack_1ac = fStack_1ac + *(float *)((int)param_1 + 1000);
    }
    else {
      local_1b0 = *(float *)((int)param_1 + 0x3cc);
      fStack_1ac = *(float *)((int)param_1 + 0x3d0);
      fStack_1a8 = *(float *)((int)param_1 + 0x3d4);
      fStack_1a4 = *(float *)((int)param_1 + 0x3d8);
      uStack_1a0 = *(undefined8 *)((int)param_1 + 0x3dc);
      if (*(char *)((int)param_1 + 0x1905) == '\0') goto LAB_5a196080;
    }
    if (*(int *)((int)param_1 + 0x18e0) == 0) {
      uStack_1a0 = 0x3f80000000000000;
    }
    func_0x5a1c850f(*(undefined4 *)(*(int *)((int)param_1 + 0x1d54) + 0x1304),1,&local_1b0);
    *(undefined1 *)((int)param_1 + 0x1d3e) = 0;
  }
  if (*(char *)((int)param_1 + 0x21d1) == '\0') {
LAB_5a196107:
    if (param_1 == pvVar18) goto LAB_5a1961ca;
  }
  else {
    uVar9 = func_0x5a1c996c((int)param_1 + 0x1df8);
    *(undefined4 *)((int)param_1 + 0x2010) = uVar9;
    if (*(char *)((int)param_1 + 0x21d1) == '\0') goto LAB_5a196107;
  }
  local_1c8 = *(int *)((int)param_1 + 0x2010);
  iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
  if (local_1c8 != *(int *)(iVar8 + 0x18)) {
    iVar11 = *(int *)(iVar8 + 0x628);
    *(int *)(iVar8 + 0x628) = iVar11 + 1;
    if (((iVar11 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) && (*(int *)(iVar8 + 0x958) != 0)) {
      uVar19 = 0;
      do {
        (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar19 * 4))();
        uVar19 = uVar19 + 1;
        param_1 = local_1bc;
      } while (uVar19 < *(uint *)(iVar8 + 0x958));
    }
    (**(code **)(**(int **)(iVar8 + 0x638) + 100))(*(int **)(iVar8 + 0x638),local_1c8);
    *(undefined1 *)(iVar8 + 0x620) = 1;
    *(uint *)(iVar8 + 0x18) = local_1c8;
    *(undefined4 *)(iVar8 + 0x1c) = 0;
  }
  iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
  func_0x5a1cb562(*(undefined4 *)((int)param_1 + 0x2010),*(undefined4 *)(iVar8 + 0x8e0),iVar8,
                  *(undefined4 *)(iVar8 + 0x938),*(undefined4 *)(iVar8 + 0x93c));
  *(undefined1 *)((int)param_1 + 0x21d1) = 0;
  pvVar18 = pvStack_1c4;
LAB_5a1961ca:
  if ((*(char *)((int)param_1 + 0x21d0) != '\0') || (param_1 != pvVar18)) {
    local_1b8 = *(uint *)((int)param_1 + 0x206c);
    uVar19 = *(uint *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
    local_1c0 = uVar19;
    if (local_1b8 != *(uint *)(uVar19 + 0x20)) {
      iVar8 = *(int *)(uVar19 + 0x628);
      *(int *)(uVar19 + 0x628) = iVar8 + 1;
      if (((iVar8 == 0) && (*(int *)(uVar19 + 0x8e0) != 0)) &&
         (uVar17 = 0, *(int *)(uVar19 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(uVar19 + 0x954) + uVar17 * 4))();
          uVar17 = uVar17 + 1;
          param_1 = local_1bc;
        } while (uVar17 < *(uint *)(uVar19 + 0x958));
      }
      uVar19 = local_1b8;
      (**(code **)(**(int **)(local_1c0 + 0x638) + 0x50))(*(int **)(local_1c0 + 0x638),local_1b8);
      *(uint *)(local_1c0 + 0x20) = uVar19;
    }
    *(undefined1 *)((int)param_1 + 0x21d0) = 0;
    pvVar18 = pvStack_1c4;
  }
  FUN_5a1952a0(param_1,(char)iStack_1cc);
  if ((*(char *)((int)param_1 + 0x1d3f) == '\0') && (param_1 == pvVar18)) {
    pvStack_1c4 = *(void **)((int)param_1 + 0x21c8);
    uVar19 = 0;
    bVar21 = pvStack_1c4 == (void *)0x0;
    if (!bVar21) {
      for (; ((uint)pvStack_1c4 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
      }
    }
    while (!bVar21) {
      pbVar1 = (byte *)((int)&pvStack_1c4 + ((int)uVar19 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar19 & 7));
      iVar8 = *(int *)((int)param_1 + (uVar19 & 0xff) * 4 + 0x2024);
      if (iVar8 != 0) {
        LOCK();
        piVar15 = (int *)(iVar8 + 0x30);
        *piVar15 = *piVar15 + -1;
        UNLOCK();
      }
      uVar19 = 0;
      bVar21 = pvStack_1c4 == (void *)0x0;
      if (!bVar21) {
        for (; ((uint)pvStack_1c4 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
        }
      }
    }
  }
  else {
    FUN_5a1956c0((int)param_1);
  }
  if (*(char *)((int)param_1 + 0x21cc) == '\0') {
    *(byte *)((int)param_1 + 0x1d40) = *(byte *)((int)param_1 + 0x1d40) | (byte)iStack_1cc;
  }
  else {
    bVar5 = (*(code *)**(undefined4 **)(*(int *)((int)param_1 + 0x2064) + 0x38))();
    pbVar1 = (byte *)((int)param_1 + 0x1d40);
    *pbVar1 = *pbVar1 | bVar5;
    if ((*pbVar1 == 0) && (param_1 == pvVar18)) {
      piVar15 = (int *)(*(int *)((int)param_1 + 0x2064) + 0x30);
      LOCK();
      *piVar15 = *piVar15 + -1;
      UNLOCK();
    }
    else {
      uVar22 = (**(code **)(**(int **)((int)param_1 + 0x2064) + 4))();
      fStack_1a8 = *(float *)(*(int *)((int)param_1 + 0x2064) + 0x28);
      if (*(int *)((int)param_1 + 0x2064) == *(int *)((int)param_1 + 0x1d6c)) {
        fStack_1a4 = 5.88545e-44;
      }
      else {
        fStack_1a4 = *(float *)((int)param_1 + 0x2068);
      }
      iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
      if ((((*(int *)(iVar8 + 0x438) != (int)uVar22) ||
           (*(int *)(iVar8 + 0x43c) != (int)((ulonglong)uVar22 >> 0x20))) ||
          ((float)*(int *)(iVar8 + 0x444) != fStack_1a4)) ||
         (uVar3 = uVar22, (float)*(int *)(iVar8 + 0x440) != fStack_1a8)) {
        iVar11 = *(int *)(iVar8 + 0x628);
        *(int *)(iVar8 + 0x628) = iVar11 + 1;
        uVar3 = uVar22;
        if (((iVar11 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) && (*(int *)(iVar8 + 0x958) != 0)) {
          uVar19 = 0;
          do {
            local_17c = (int *)((ulonglong)uVar3 >> 0x20);
            local_1b0 = (float)uVar3;
            fStack_1ac = (float)((ulonglong)uVar22 >> 0x20);
            local_1b8 = (uint)uVar22;
            (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar19 * 4))();
            uVar3 = CONCAT44(local_17c,local_1b0);
            uVar22 = CONCAT44(fStack_1ac,local_1b8);
            uVar19 = uVar19 + 1;
            param_1 = local_1bc;
          } while (uVar19 < *(uint *)(iVar8 + 0x958));
        }
        local_17c = (int *)((ulonglong)uVar3 >> 0x20);
        local_1b0 = (float)uVar3;
        fStack_1ac = (float)((ulonglong)uVar22 >> 0x20);
        local_1b8 = (uint)uVar22;
        (**(code **)(**(int **)(iVar8 + 0x638) + 0xac))(*(int **)(iVar8 + 0x638),&local_1b0);
        uVar3 = CONCAT44(local_17c,local_1b0);
        uVar22 = CONCAT44(fStack_1ac,local_1b8);
        *(undefined1 *)(iVar8 + 0x620) = 1;
        *(float *)(iVar8 + 0x438) = local_1b0;
        *(float *)(iVar8 + 0x43c) = fStack_1ac;
        *(float *)(iVar8 + 0x440) = fStack_1a8;
        *(float *)(iVar8 + 0x444) = fStack_1a4;
      }
      pvVar18 = local_1bc;
      local_17c = (int *)((ulonglong)uVar3 >> 0x20);
      local_1b0 = (float)uVar3;
      fStack_1ac = (float)((ulonglong)uVar22 >> 0x20);
      local_1b8 = (uint)uVar22;
      iVar8 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1304);
      iVar11 = *(int *)((int)local_1bc + 0x2064);
      uVar9 = *(undefined4 *)(iVar8 + 0x938);
      uVar10 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1300) + 0xc);
      *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar8 + 0x93c);
      *(undefined4 *)(iVar11 + 0x10) = uVar10;
      *(undefined4 *)(iVar11 + 0x18) = uVar9;
      iVar8 = *(int *)(*(int *)((int)local_1bc + 0x1d54) + 0x1304);
      func_0x5a1cb562(*(undefined4 *)((int)local_1bc + 0x2064),
                      *(undefined4 *)(*(int *)((int)local_1bc + 0x1d54) + 0x1300),iVar8,
                      *(undefined4 *)(iVar8 + 0x938),*(undefined4 *)(iVar8 + 0x93c));
      (**(code **)(*(int *)(*(int *)((int)pvVar18 + 0x2064) + 0x38) + 4))();
      *(undefined1 *)((int)pvVar18 + 0x1d40) = 0;
      piVar15 = (int *)(*(int *)((int)pvVar18 + 0x2064) + 0x30);
      LOCK();
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      param_1 = pvVar18;
    }
  }
  if (*(char *)((int)param_1 + 0x1d49) != '\0') {
    piVar15 = *(int **)((int)param_1 + 0x1f6c);
    local_1c8 = 1;
    if (piVar15 != (int *)0x0) {
      local_1b0 = 0.0;
      fStack_1ac = 0.0;
      bVar5 = (byte)*(int *)((int)param_1 + 0x1f80);
      fStack_1a8 = (float)((uint)piVar15[5] >> (bVar5 & 0x1f));
      if (fStack_1a8 == 0.0) {
        fStack_1a8 = (float)1;
      }
      fStack_1a4 = (float)((uint)piVar15[6] >> (bVar5 & 0x1f));
      if (fStack_1a4 == 0.0) {
        fStack_1a4 = 1.4013e-45;
      }
      (**(code **)(*piVar15 + 0xc))
                (piVar15[0xb] * *(int *)((int)param_1 + 0x1f90) + *(int *)((int)param_1 + 0x1f80),
                 &local_1b0);
    }
    iVar8 = 0x2c8;
    piVar15 = *(int **)((int)param_1 + 0x1f7c);
    if (*(char *)((int)param_1 + 0x1905) == '\0') {
      iVar8 = 0x260;
    }
    if (((piVar15 != (int *)0x0) && (*(int *)(iVar8 + (int)param_1) != 0)) &&
       (*(int *)(iVar8 + 4 + (int)param_1) != 0)) {
      local_1b0 = 0.0;
      fStack_1ac = 0.0;
      bVar5 = (byte)*(int *)((int)param_1 + 0x1fa0);
      fStack_1a8 = (float)((uint)piVar15[5] >> (bVar5 & 0x1f));
      if (fStack_1a8 == 0.0) {
        fStack_1a8 = (float)local_1c8;
      }
      fStack_1a4 = (float)((uint)piVar15[6] >> (bVar5 & 0x1f));
      if (fStack_1a4 == 0.0) {
        fStack_1a4 = 1.4013e-45;
      }
      (**(code **)(*piVar15 + 0xc))
                (piVar15[0xb] * *(int *)((int)param_1 + 0x1fa4) + *(int *)((int)param_1 + 0x1fa0),
                 &local_1b0);
    }
    *(undefined1 *)((int)param_1 + 0x1d49) = 0;
  }
  return bVar7;
}



/* ===== 5a196580  FUN_5a196580  size=48 ===== */

void __fastcall FUN_5a196580(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1d54) + 0x1304);
  piVar1 = (int *)(iVar2 + 0x634);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(iVar2 + 0x630) <= *(int *)(iVar2 + 0x624))) {
    func_0x5a1c7e15(0,param_1);
  }
  return;
}



/* ===== 5a1965b0  FUN_5a1965b0  size=63 ===== */

void __fastcall FUN_5a1965b0(int param_1)

{
  if (*(int **)(param_1 + 0x1f6c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1f6c) + 4))
              (*(undefined4 *)(param_1 + 0x1f80),*(undefined4 *)(param_1 + 0x1f90),0);
  }
  if (*(int **)(param_1 + 0x1f7c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1f7c) + 4))
              (*(undefined4 *)(param_1 + 0x1fa0),*(undefined4 *)(param_1 + 0x1fa4),0);
  }
  return;
}



/* ===== 5a1965f0  FUN_5a1965f0  size=2842 ===== */

void __thiscall
FUN_5a1965f0(void *this,int param_1,void *param_2,int param_3,int param_4,int param_5,uint param_6,
            void *param_7,uint param_8,byte param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  float *pfVar19;
  char cVar20;
  uint uVar21;
  undefined *puVar22;
  undefined *puVar23;
  uint uVar24;
  void *pvVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint local_12c;
  uint local_128;
  int iStack_110;
  void *local_f4;
  undefined1 uStack_f0;
  uint uStack_ec;
  undefined8 uStack_e8;
  uint auStack_e0 [9];
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  float afStack_50 [19];
  
  if (*(char *)((int)param_2 + 0x1c) == -1) {
    uVar14 = 0;
  }
  else {
    uVar14 = (uint)*(byte *)((int)param_2 + 0x1d);
  }
  uVar21 = *(uint *)((int)this + 0x18f0);
  if (uVar14 <= *(uint *)((int)this + 0x18f0)) {
    uVar21 = uVar14;
  }
  local_12c = (uint)(*(char *)((int)param_2 + 0x3c) != -1);
  if (*(char *)((int)param_2 + 0x44) != -1) {
    local_12c = local_12c | 2;
  }
  if (*(char *)((int)param_2 + 0x2c) != -1) {
    local_12c = local_12c | 4;
  }
  if (*(char *)((int)param_2 + 0x4c) != -1) {
    local_12c = local_12c | 8;
  }
  if (*(char *)((int)param_2 + 0x54) != -1) {
    local_12c = local_12c | 0x10;
  }
  if (*(char *)((int)param_2 + 0x5c) != -1) {
    local_12c = local_12c | 0x20;
  }
  if (*(char *)((int)param_2 + 100) != -1) {
    local_12c = local_12c | 0x40;
  }
  if (*(char *)((int)param_2 + 0x6c) != -1) {
    local_12c = local_12c | 0x80;
  }
  if (*(char *)((int)param_2 + 0x74) != -1) {
    local_12c = local_12c | 0x100;
  }
  if (*(char *)((int)param_2 + 0x7c) != -1) {
    local_12c = local_12c | 0x200;
  }
  if (*(char *)((int)param_2 + 0x84) != -1) {
    local_12c = local_12c | 0x400;
  }
  if (*(char *)((int)param_2 + 0x1c) != -1) {
    local_12c = local_12c | *(uint *)(&DAT_5a13e900 + uVar21 * 4);
  }
  bVar12 = false;
  uVar14 = 0;
  do {
    if (*(uint *)((int)this + uVar14 * 0x10 + 0xf24) !=
        (uint)*(byte *)((int)param_2 + uVar14 * 8 + 0x4d)) {
      bVar12 = true;
      break;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 8);
  if (*(int *)((int)param_2 + 4) == 0) {
    local_128 = 6;
    if (*(char *)((int)this + 0x1907) == '\0') {
      local_128 = 0;
    }
  }
  else {
    if (((*(byte *)((int)this + 0x18f8) & 4) == 0) || (*(int *)((int)this + 0x18f4) == 0)) {
      uVar14 = 0;
    }
    else {
      uVar14 = 2;
    }
    local_128 = uVar14 + 2;
    uVar14 = uVar14 | 1;
    if ((*(char *)((int)this + 0x78) != '\0') && (*(char *)((int)this + 0x1903) == '\0')) {
      uVar21 = 0;
      if (*(uint *)((int)this + 0x444) != 0) {
        for (; (*(uint *)((int)this + 0x444) >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
        }
      }
      if (uVar21 < 5) {
        local_128 = 5;
      }
    }
    if (*(char *)((int)this + 0xc) == '\0') {
      if (param_9 != 0) {
        uVar14 = local_128;
      }
LAB_5a19677c:
      local_128 = uVar14;
    }
    else if ((*(char *)((int)param_2 + 0x2c) == -1) || (param_9 == 0)) goto LAB_5a19677c;
    if (((local_12c & 0x7800) != 0) || (*(char *)((int)this + 0x1907) != '\0')) {
      local_128 = local_128 + 6;
    }
  }
  local_f4 = this;
  if (*(char *)((int)this + 0x1d4a) != '\0') {
    FUN_5a19edd0((int)this);
  }
  func_0x5a1d25cc(&local_b0,0,0x58);
  if (bVar12) {
    *(uint *)((int)this + 0x44c) =
         ((((((uint)(*(byte *)((int)param_2 + 0x85) | *(byte *)((int)param_2 + 0x7d)) << 3 |
             (uint)*(byte *)((int)param_2 + 0x75)) << 3 | (uint)*(byte *)((int)param_2 + 0x6d)) << 3
           | (uint)*(byte *)((int)param_2 + 0x65)) << 3 | (uint)*(byte *)((int)param_2 + 0x5d)) << 3
         | (uint)*(byte *)((int)param_2 + 0x55)) << 3 | (uint)*(byte *)((int)param_2 + 0x4d);
  }
  if (*(int *)(*(int *)((int)this + 0x1d60) + 0x7c + local_128 * 4) != 0) goto LAB_5a196b92;
  uStack_ec = 0;
  if ((*(byte *)((int)this + 0x18f8) & 4) != 0) {
    uStack_ec = *(uint *)((int)this + 0x18f4);
  }
  bVar13 = FUN_5a19ec20((int)this);
  *(uint *)((int)this + 0x48c) =
       *(uint *)((int)this + 0x48c) & 0x7fd00000 | (uint)param_9 << 0x1f | local_12c & 0xfffff;
  FUN_5a19019b((undefined4 *)((int)this + 0x448),bVar13,auStack_e0);
  uVar14 = FUN_5a190444((void *)((int)this + 0x1dc0),(int)auStack_e0);
  if (uVar14 == *(uint *)((int)this + 0x1dc8)) {
LAB_5a196907:
    puVar15 = (undefined4 *)func_0x5a1d2355(0x124);
    pvVar25 = local_f4;
    if (puVar15 == (undefined4 *)0x0) goto LAB_5a196b92;
    uVar4 = *(undefined1 *)((int)this + 0x1dbc);
    uVar6 = *(undefined4 *)((int)this + 0x1db8);
    uVar7 = *(undefined4 *)((int)this + 0x1db4);
    *puVar15 = &DAT_5a13eb38;
    puVar15[3] = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    puVar15[4] = &DAT_5a13effc;
    uVar9 = *(undefined4 *)((int)this + 0x44c);
    uVar10 = *(undefined4 *)((int)this + 0x450);
    uVar11 = *(undefined4 *)((int)this + 0x454);
    puVar15[6] = *(undefined4 *)((int)this + 0x448);
    puVar15[7] = uVar9;
    puVar15[8] = uVar10;
    puVar15[9] = uVar11;
    uVar9 = *(undefined4 *)((int)this + 0x45c);
    uVar10 = *(undefined4 *)((int)this + 0x460);
    uVar11 = *(undefined4 *)((int)this + 0x464);
    puVar15[10] = *(undefined4 *)((int)this + 0x458);
    puVar15[0xb] = uVar9;
    puVar15[0xc] = uVar10;
    puVar15[0xd] = uVar11;
    uVar9 = *(undefined4 *)((int)this + 0x46c);
    uVar10 = *(undefined4 *)((int)this + 0x470);
    uVar11 = *(undefined4 *)((int)this + 0x474);
    puVar15[0xe] = *(undefined4 *)((int)this + 0x468);
    puVar15[0xf] = uVar9;
    puVar15[0x10] = uVar10;
    puVar15[0x11] = uVar11;
    uVar9 = *(undefined4 *)((int)this + 0x47c);
    uVar10 = *(undefined4 *)((int)this + 0x480);
    uVar11 = *(undefined4 *)((int)this + 0x484);
    puVar15[0x12] = *(undefined4 *)((int)this + 0x478);
    puVar15[0x13] = uVar9;
    puVar15[0x14] = uVar10;
    puVar15[0x15] = uVar11;
    *(undefined8 *)(puVar15 + 0x16) = *(undefined8 *)((int)this + 0x488);
    *puVar15 = &DAT_5a13ed78;
    *(undefined1 *)(puVar15 + 0x48) = uVar4;
    puVar15[0x18] = 0;
    puVar15[0x19] = 0;
    puVar15[0x1a] = 0;
    puVar15[0x1b] = 0;
    puVar15[1] = uVar7;
    puVar15[2] = uVar6;
    puVar15[3] = puVar15 + 0x18;
    uVar21 = FUN_5a190444((void *)((int)local_f4 + 0x1dc0),(int)auStack_e0);
    uVar14 = *(uint *)((int)pvVar25 + 0x1dc8);
    if (uVar21 == uVar14) {
LAB_5a196a19:
      uVar24 = *(uint *)((int)pvVar25 + 0x1dcc);
      if (uVar24 == uVar14) {
        if (uVar24 == 0) {
          iVar18 = 0x10;
        }
        else {
          iVar18 = uVar24 * 2;
        }
        iVar16 = func_0x5a1d2389(iVar18 * 0x28);
        if (iVar16 != 0) {
          uVar14 = 0;
          if (*(int *)((int)pvVar25 + 0x1dc8) != 0) {
            do {
              iVar8 = *(int *)((int)pvVar25 + 0x1dc4);
              uVar24 = uVar14 + 1;
              puVar1 = (undefined4 *)(iVar8 + uVar14 * 0x28);
              uVar6 = puVar1[1];
              uVar7 = puVar1[2];
              uVar9 = puVar1[3];
              puVar2 = (undefined4 *)(iVar16 + uVar14 * 0x28);
              *puVar2 = *puVar1;
              puVar2[1] = uVar6;
              puVar2[2] = uVar7;
              puVar2[3] = uVar9;
              puVar1 = (undefined4 *)(iVar8 + 0x10 + uVar14 * 0x28);
              uVar6 = puVar1[1];
              uVar7 = puVar1[2];
              uVar9 = puVar1[3];
              puVar2 = (undefined4 *)(iVar16 + 0x10 + uVar14 * 0x28);
              *puVar2 = *puVar1;
              puVar2[1] = uVar6;
              puVar2[2] = uVar7;
              puVar2[3] = uVar9;
              *(undefined8 *)(iVar16 + 0x20 + uVar14 * 0x28) =
                   *(undefined8 *)(iVar8 + 0x20 + uVar14 * 0x28);
              uVar14 = uVar24;
            } while (uVar24 < *(uint *)((int)pvVar25 + 0x1dc8));
          }
          func_0x5a1d2392(*(undefined4 *)((int)pvVar25 + 0x1dc0));
          *(int *)((int)pvVar25 + 0x1dc0) = iVar16;
          *(int *)((int)pvVar25 + 0x1dc4) = iVar16;
          *(int *)((int)pvVar25 + 0x1dcc) = iVar18;
        }
      }
      uVar14 = *(uint *)((int)pvVar25 + 0x1dc8);
      if (*(uint *)((int)pvVar25 + 0x1dcc) != uVar14) {
        for (; uVar21 < uVar14; uVar14 = uVar14 - 1) {
                    /* WARNING: Read-only address (ram,0x5a14003c) is written */
                    /* WARNING: Read-only address (ram,0x5a140060) is written */
                    /* WARNING: Read-only address (ram,0x5a1400a0) is written */
          iVar18 = *(int *)((int)pvVar25 + 0x1dc4);
          puVar2 = (undefined4 *)(iVar18 + -0x28 + uVar14 * 0x28);
          uVar6 = puVar2[1];
          uVar7 = puVar2[2];
          uVar9 = puVar2[3];
          puVar1 = (undefined4 *)(iVar18 + uVar14 * 0x28);
          *puVar1 = *puVar2;
          puVar1[1] = uVar6;
          puVar1[2] = uVar7;
          puVar1[3] = uVar9;
          puVar1 = (undefined4 *)(iVar18 + -0x18 + uVar14 * 0x28);
          uVar6 = puVar1[1];
          uVar7 = puVar1[2];
          uVar9 = puVar1[3];
          puVar2 = (undefined4 *)(iVar18 + 0x10 + uVar14 * 0x28);
          *puVar2 = *puVar1;
          puVar2[1] = uVar6;
          puVar2[2] = uVar7;
          puVar2[3] = uVar9;
          *(undefined8 *)(iVar18 + 0x20 + uVar14 * 0x28) =
               *(undefined8 *)(iVar18 + -8 + uVar14 * 0x28);
        }
                    /* WARNING: Read-only address (ram,0x5a14003c) is written */
                    /* WARNING: Read-only address (ram,0x5a140060) is written */
                    /* WARNING: Read-only address (ram,0x5a1400a0) is written */
        *(int *)((int)pvVar25 + 0x1dc8) = *(int *)((int)pvVar25 + 0x1dc8) + 1;
        iVar18 = *(int *)((int)pvVar25 + 0x1dc4);
        puVar3 = (uint *)(iVar18 + uVar21 * 0x28);
        *puVar3 = auStack_e0[0];
        puVar3[1] = auStack_e0[1];
        puVar3[2] = auStack_e0[2];
        puVar3[3] = auStack_e0[3];
        puVar1 = (undefined4 *)(iVar18 + 0x10 + uVar21 * 0x28);
        *puVar1 = auStack_e0[4];
        puVar1[1] = auStack_e0[5];
        puVar1[2] = auStack_e0[6];
        puVar1[3] = auStack_e0[7];
        *(undefined4 **)(*(int *)((int)pvVar25 + 0x1dc4) + 0x20 + uVar21 * 0x28) = puVar15;
      }
    }
    else {
      uVar14 = 0;
      iVar18 = *(int *)((int)pvVar25 + 0x1dc4) + uVar21 * 0x28;
      do {
        if ((*(uint *)(iVar18 + uVar14 * 8) != auStack_e0[uVar14 * 2]) ||
           (*(uint *)(iVar18 + 4 + uVar14 * 8) != auStack_e0[uVar14 * 2 + 1])) {
          uVar14 = *(uint *)((int)pvVar25 + 0x1dc8);
          goto LAB_5a196a19;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < 4);
      *(undefined4 **)(*(int *)((int)pvVar25 + 0x1dc4) + 0x20 + uVar21 * 0x28) = puVar15;
    }
  }
  else {
    uVar21 = 0;
    iVar18 = *(int *)((int)this + 0x1dc4) + uVar14 * 0x28;
    do {
      if ((*(uint *)(iVar18 + uVar21 * 8) != auStack_e0[uVar21 * 2]) ||
         (*(uint *)(iVar18 + 4 + uVar21 * 8) != auStack_e0[uVar21 * 2 + 1])) goto LAB_5a196907;
      uVar21 = uVar21 + 1;
    } while (uVar21 < 4);
    puVar15 = (undefined4 *)(*(int *)((int)this + 0x1dc4) + (uVar14 * 5 + 4) * 8);
    if (puVar15 == (undefined4 *)0x0) goto LAB_5a196907;
    puVar15 = (undefined4 *)*puVar15;
    pvVar25 = this;
  }
  piVar17 = (int *)FUN_5a19de3b(puVar15,uStack_ec,0);
  this = pvVar25;
  if (piVar17 != (int *)0x0) {
    local_b0 = *piVar17;
    iStack_ac = piVar17[1];
    iStack_a8 = piVar17[2];
    iStack_a4 = piVar17[3];
    iStack_a0 = piVar17[4];
    uStack_9c = piVar17[5];
    iStack_98 = piVar17[6];
    iStack_94 = piVar17[7];
    iStack_90 = piVar17[8];
    iStack_8c = piVar17[9];
    iStack_88 = piVar17[10];
    iStack_84 = piVar17[0xb];
    iStack_80 = piVar17[0xc];
    iStack_7c = piVar17[0xd];
    iStack_78 = piVar17[0xe];
    iStack_74 = piVar17[0xf];
    iStack_70 = piVar17[0x10];
    iStack_6c = piVar17[0x11];
    iStack_68 = piVar17[0x12];
    iStack_64 = piVar17[0x13];
    uStack_60 = *(undefined8 *)(piVar17 + 0x14);
  }
LAB_5a196b92:
  iStack_110 = local_b0;
  if (local_b0 == 0) {
    iStack_110 = *(int *)(*(int *)((int)this + 0x1d60) + 0x7c + local_128 * 4);
    iVar18 = local_128 * 0x28;
    auStack_e0[0] = *(uint *)(&DAT_5a13d400 + iVar18);
    auStack_e0[1] = *(uint *)(&UNK_5a13d404 + iVar18);
    auStack_e0[2] = *(uint *)(&UNK_5a13d408 + iVar18);
    auStack_e0[3] = *(uint *)(&UNK_5a13d40c + iVar18);
    iVar18 = local_128 * 0x28;
    uStack_e8 = *(undefined8 *)(&DAT_5a13d410 + local_128 * 0x28);
    auStack_e0[8] = *(int *)(&DAT_5a13d3f0 + iVar18);
    iStack_bc = *(int *)(&UNK_5a13d3f4 + iVar18);
    iStack_b8 = *(int *)(&UNK_5a13d3f8 + iVar18);
    iStack_b4 = *(int *)(&UNK_5a13d3fc + iVar18);
  }
  else {
    uStack_e8 = CONCAT44(iStack_88,iStack_8c);
    auStack_e0[0] = uStack_9c;
    auStack_e0[1] = iStack_98;
    auStack_e0[2] = iStack_94;
    auStack_e0[3] = iStack_90;
    auStack_e0[8] = iStack_ac;
    iStack_bc = iStack_a8;
    iStack_b8 = iStack_a4;
    iStack_b4 = iStack_a0;
  }
  if (((*(byte *)((int)this + 0x18f8) & 4) != 0) &&
     (((local_128 == 0 || (local_128 == 6)) && (*(char *)((int)this + 0x1d43) != '\0')))) {
    FUN_5a1894c3((int)this + 0x1844,(int)this + 0x1884,(int)afStack_50);
    FUN_5a189529(afStack_50,(undefined4 *)((int)this + 0xbf0),'\0');
    *(undefined1 *)((int)this + 0x1d43) = 0;
    *(undefined1 *)((int)this + 0x1d41) = 1;
  }
  if ((local_128 == 5) || (local_128 == 0xb)) {
    cVar20 = '\x01';
  }
  else {
    cVar20 = '\0';
  }
  cVar5 = *(char *)((int)this + 0x191b);
  *(char *)((int)this + 0x191b) = cVar20;
  uStack_f0 = 0;
  *(byte *)((int)this + 0x1d38) = *(byte *)((int)this + 0x1d38) | cVar20 != cVar5;
  local_f4 = param_2;
  uStack_ec = FUN_5a1993b0((void *)((int)this + 0x1da4),(int *)&local_f4);
  local_f4 = (void *)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50));
  puVar22 = &DAT_5a141224;
  uVar14 = (0x1000 - *(int *)((int)this + 0x6c)) - *(int *)((int)this + 0x68);
  bVar26 = *(char *)((int)this + 0x1904) == '\0';
  if (bVar26) {
    puVar22 = &DAT_5a141240;
  }
  puVar23 = &DAT_5a1411ec;
  if (bVar26) {
    puVar23 = &DAT_5a141208;
  }
  if (((((*(char *)((int)this + 0x1905) != '\0') || (*(uint *)((int)this + 0x990) != local_12c)) ||
       ((bVar12 ||
        ((((*(int *)((int)this + 0x4f4) != param_5 || (*(uint *)((int)this + 0x4b0) != param_6)) ||
          (*(int *)((int)this + 0x2064) != param_4)) ||
         ((*(int *)((int)this + 0x2024) != param_3 || (*(int *)((int)this + 0x1dfc) != iStack_110)))
         ))))) || (*(int *)((int)this + 0x18e0) != *(int *)((int)param_2 + 4))) ||
     (((*(int *)((int)this + 0x1e2c) != *(int *)(puVar23 + param_1 * 4) ||
       (*(int *)((int)this + 0x206c) != *(int *)(puVar22 + param_1 * 4))) ||
      (((*(int *)((int)this + 0x6c) != 0) != (param_8 != 0) ||
       (((local_f4 < param_7 || (uVar14 < param_8)) || (*(int *)((int)this + 0x1e24) != uStack_ec)))
       ))))) {
    uVar21 = 0;
    if (param_3 == *(int *)((int)this + 0x1d70)) {
      uVar21 = param_6;
    }
    FUN_5a1974e0(this,local_f4 < param_7,uVar14 < param_8,uVar21);
    if (param_3 == *(int *)((int)this + 0x1d70)) {
      param_5 = *(int *)((int)this + 0x5c);
    }
    if (*(char *)((int)this + 0x1905) != '\0') {
      *(undefined1 *)((int)this + 0x1d39) = 1;
      *(uint *)((int)this + 0x1d34) = *(uint *)((int)this + 0x1d34) | 1;
    }
    if (bVar12) {
      *(uint *)((int)this + 0xf24) = (uint)*(byte *)((int)param_2 + 0x4d);
      *(uint *)((int)this + 0xf34) = (uint)*(byte *)((int)param_2 + 0x55);
      *(uint *)((int)this + 0xf44) = (uint)*(byte *)((int)param_2 + 0x5d);
      *(uint *)((int)this + 0xf54) = (uint)*(byte *)((int)param_2 + 0x65);
      *(uint *)((int)this + 0xf64) = (uint)*(byte *)((int)param_2 + 0x6d);
      *(uint *)((int)this + 0xf74) = (uint)*(byte *)((int)param_2 + 0x75);
      *(uint *)((int)this + 0xf84) = (uint)*(byte *)((int)param_2 + 0x7d);
      *(uint *)((int)this + 0xf94) = (uint)*(byte *)((int)param_2 + 0x85);
      *(undefined1 *)((int)this + 0x1d41) = 1;
    }
    if (*(uint *)((int)this + 0x990) != local_12c) {
      *(uint *)((int)this + 0x990) = local_12c;
      *(undefined1 *)((int)this + 0x1d41) = 1;
    }
    if (*(uint *)((int)this + 0x4b0) != param_6) {
      *(uint *)((int)this + 0x4b0) = param_6;
      *(undefined1 *)((int)this + 0x1d3f) = 1;
    }
    if (*(int *)((int)this + 0x2024) != param_3) {
      *(int *)((int)this + 0x2024) = param_3;
      *(undefined1 *)((int)this + 0x1d3f) = 1;
    }
    if (*(int *)((int)this + 0x4f4) != param_5) {
      *(int *)((int)this + 0x4f4) = param_5;
      *(undefined1 *)((int)this + 0x1d3f) = 1;
    }
    if (*(int *)((int)this + 0x2064) != param_4) {
      *(int *)((int)this + 0x2064) = param_4;
      *(undefined1 *)((int)this + 0x1d40) = 1;
    }
    if (*(int *)((int)this + 0x1e24) != uStack_ec) {
      *(uint *)((int)this + 0x1e24) = uStack_ec;
      *(undefined1 *)((int)this + 0x21d1) = 1;
    }
    if (*(int *)((int)this + 0x1e0c) != iStack_84) {
      *(int *)((int)this + 0x1e0c) = iStack_84;
      *(undefined1 *)((int)this + 0x21d1) = 1;
    }
    if (*(int *)((int)this + 0x1dfc) != iStack_110) {
      *(int *)((int)this + 0x1dfc) = iStack_110;
      *(undefined1 *)((int)this + 0x21d1) = 1;
      *(uint *)((int)this + 0x2150) = auStack_e0[8];
      *(int *)((int)this + 0x2154) = iStack_bc;
      *(int *)((int)this + 0x2158) = iStack_b8;
      *(int *)((int)this + 0x215c) = iStack_b4;
      *(uint *)((int)this + 0x2160) = auStack_e0[0];
      *(uint *)((int)this + 0x2164) = auStack_e0[1];
      *(uint *)((int)this + 0x2168) = auStack_e0[2];
      *(uint *)((int)this + 0x216c) = auStack_e0[3];
      *(undefined8 *)((int)this + 0x2170) = uStack_e8;
    }
    if ((*(int *)((int)this + 0x18e0) != *(int *)((int)param_2 + 4)) ||
       (*(char *)((int)this + 0x1905) != '\0')) {
      *(int *)((int)this + 0x18e0) = *(int *)((int)param_2 + 4);
      *(undefined1 *)((int)this + 0x1d3e) = 1;
    }
    if (*(int *)((int)this + 0x206c) != *(int *)(puVar22 + param_1 * 4)) {
      *(int *)((int)this + 0x206c) = *(int *)(puVar22 + param_1 * 4);
      *(undefined1 *)((int)this + 0x21d0) = 1;
    }
    if (*(int *)((int)this + 0x1e2c) != *(int *)(puVar23 + param_1 * 4)) {
      *(int *)((int)this + 0x1e2c) = *(int *)(puVar23 + param_1 * 4);
      *(undefined1 *)((int)this + 0x21d1) = 1;
    }
    bVar13 = *(byte *)((int)this + 0x1905);
    *(byte *)((int)this + 0x1d3c) = *(byte *)((int)this + 0x1d3c) | bVar13;
    *(byte *)((int)this + 0x1d3b) = *(byte *)((int)this + 0x1d3b) | bVar13;
    *(byte *)((int)this + 0x1d3d) = *(byte *)((int)this + 0x1d3d) | bVar13;
    *(byte *)((int)this + 0x1d38) = *(byte *)((int)this + 0x1d38) | bVar13;
    fVar29 = DAT_5a1400a0;
    fVar30 = DAT_5a140060;
    if (bVar13 != 0) {
      iVar18 = 900;
      if ((*(byte *)((int)this + 0x18f8) & 1) == 0) {
        iVar18 = 0x39c;
      }
      pfVar19 = (float *)(iVar18 + (int)this);
      *(undefined1 *)((int)this + 0x1905) = 0;
      fVar30 = fVar30 / pfVar19[2];
      fVar28 = (*pfVar19 * fVar29) / pfVar19[2] - DAT_5a14003c;
      fVar29 = fVar29 / pfVar19[3];
      fVar27 = (pfVar19[1] + pfVar19[1]) / pfVar19[3] + DAT_5a14003c;
      if (((fVar30 != *(float *)((int)this + 0x9a0)) || (fVar29 != *(float *)((int)this + 0x9a4)))
         || ((fVar28 != *(float *)((int)this + 0x9a8) || (fVar27 != *(float *)((int)this + 0x9ac))))
         ) {
        *(float *)((int)this + 0x9a0) = fVar30;
        *(float *)((int)this + 0x9a4) = fVar29;
        *(float *)((int)this + 0x9a8) = fVar28;
        *(float *)((int)this + 0x9ac) = fVar27;
        *(undefined1 *)((int)this + 0x1d41) = 1;
      }
    }
  }
  return;
}



/* ===== 5a197110  FUN_5a197110  size=637 ===== */

void __thiscall
FUN_5a197110(void *this,uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((((*(char *)((int)this + 0x1905) != '\0') && (param_2 == *(int *)((int)this + 0x18e4))) &&
      (param_3 == *(int *)((int)this + 0x18e8))) &&
     (((param_4 == *(int *)((int)this + 0x18ec) && (param_5 == *(int *)((int)this + 0x1f68))) &&
      (param_1 <= (uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)))))) {
    return;
  }
  FUN_5a1974e0(this,(uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) <
                    param_1,0,0x14);
  if (((*(char *)((int)this + 0x1905) != '\0') && (param_2 == *(int *)((int)this + 0x18e4))) &&
     ((param_5 == *(int *)((int)this + 0x1f68) &&
      ((*(int *)((int)this + 0x4b0) == 0x14 &&
       (*(int *)((int)this + 0x4f4) == *(int *)((int)this + 0x5c))))))) {
    return;
  }
  *(int *)((int)this + 0x18e4) = param_2;
  if (*(char *)((int)this + 0x1905) == '\0') {
    *(undefined1 *)((int)this + 0x1d3e) = 1;
  }
  if (*(int *)((int)this + 0x2024) != *(int *)((int)this + 0x1d70)) {
    *(int *)((int)this + 0x2024) = *(int *)((int)this + 0x1d70);
    *(undefined1 *)((int)this + 0x1d3f) = 1;
  }
  if (*(int *)((int)this + 0x4b0) != 0x14) {
    *(undefined4 *)((int)this + 0x4b0) = 0x14;
    *(undefined1 *)((int)this + 0x1d3f) = 1;
  }
  if (*(int *)((int)this + 0x4f4) != *(int *)((int)this + 0x5c)) {
    *(int *)((int)this + 0x4f4) = *(int *)((int)this + 0x5c);
    *(undefined1 *)((int)this + 0x1d3f) = 1;
  }
  if ((param_5 != 0) && (param_5 != *(int *)((int)this + 0x1f68))) {
    FUN_5a192e30(this,*(uint *)((int)this + 0x1fe8));
    *(undefined1 *)((int)this + 0x1d39) = 1;
  }
  *(int *)((int)this + 0x1f68) = param_5;
  *(undefined4 *)((int)this + 0x1e24) = *(undefined4 *)(*(int *)((int)this + 0x1d60) + 0xb4);
  *(undefined4 *)((int)this + 0x1dfc) = *(undefined4 *)(*(int *)((int)this + 0x1d60) + 0xb8);
  *(undefined4 *)((int)this + 0x1e0c) = 0;
  *(undefined4 *)((int)this + 0x1e2c) = 3;
  *(undefined4 *)((int)this + 0x206c) = 4;
  *(undefined1 *)((int)this + 0x1d38) = 1;
  fVar3 = DAT_5a1400a0;
  fVar4 = DAT_5a140060;
  if (*(char *)((int)this + 0x1905) == '\0') {
    *(undefined1 *)((int)this + 0x1905) = 1;
    fVar4 = fVar4 / *(float *)((int)this + 0x3a4);
    fVar2 = (*(float *)((int)this + 0x39c) * fVar3) / *(float *)((int)this + 0x3a4) - DAT_5a14003c;
    fVar3 = fVar3 / *(float *)((int)this + 0x3a8);
    fVar1 = (*(float *)((int)this + 0x3a0) + *(float *)((int)this + 0x3a0)) /
            *(float *)((int)this + 0x3a8) + DAT_5a14003c;
    if ((((fVar4 != *(float *)((int)this + 0x9a0)) || (fVar3 != *(float *)((int)this + 0x9a4))) ||
        (fVar2 != *(float *)((int)this + 0x9a8))) || (fVar1 != *(float *)((int)this + 0x9ac))) {
      *(float *)((int)this + 0x9a0) = fVar4;
      *(float *)((int)this + 0x9a4) = fVar3;
      *(float *)((int)this + 0x9a8) = fVar2;
      *(float *)((int)this + 0x9ac) = fVar1;
      *(undefined1 *)((int)this + 0x1d41) = 1;
    }
  }
  *(undefined2 *)((int)this + 0x21d1) = 0x101;
  *(undefined1 *)((int)this + 0x21d0) = 1;
                    /* WARNING: Read-only address (ram,0x5a14003c) is written */
                    /* WARNING: Read-only address (ram,0x5a140060) is written */
                    /* WARNING: Read-only address (ram,0x5a1400a0) is written */
  return;
}



/* ===== 5a197390  FUN_5a197390  size=325 ===== */

undefined4 __thiscall FUN_5a197390(void *this,byte param_1,byte param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  undefined4 uStack_2c;
  undefined1 local_18 [20];
  
  uStack_2c = 0;
  iVar1 = param_1 + 1;
  uVar2 = func_0x5a1cad59(local_18,iVar1,0,0);
  if (unaff_ESI != 0) {
    iVar3 = func_0x5a1cad59(&uStack_2c,param_2 + 1,0,0,0);
    if (iVar1 != 0) {
      if (*(int *)((int)this + 0x4c) != *(int *)((int)this + 0x48)) {
        *(int *)((int)this + 0x58) = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x44);
      }
      *(int *)((int)this + 100) = iVar1;
      *(int *)((int)this + 0x4c) = unaff_ESI;
      *(int *)((int)this + 0x44) = unaff_ESI;
      if (param_1 == 0) {
        iVar4 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
        uVar2 = *(uint *)((int)this + 0x58);
        *(int *)((int)this + 0x50) = iVar4;
        uVar5 = uVar2;
        if ((param_3 != 0) && (param_3 != *(int *)((int)this + 0x60))) {
          uVar5 = iVar4 * param_3;
          if (uVar5 < uVar2) {
            iVar3 = uVar2 - uVar5;
            *(int *)((int)this + 0x5c) = iVar3;
            uVar5 = uVar2;
          }
          else {
            *(undefined4 *)((int)this + 0x5c) = 0;
          }
        }
        unaff_ESI = unaff_ESI + uVar5;
        *(int *)((int)this + 0x4c) = unaff_ESI;
      }
      else {
        *(undefined4 *)((int)this + 0x50) = 0;
        *(undefined4 *)((int)this + 0x5c) = 0;
        *(undefined4 *)((int)this + 0x58) = 0;
      }
      if (param_3 != 0) {
        *(int *)((int)this + 0x60) = param_3;
      }
      *(int *)((int)this + 0x48) = unaff_ESI;
      *(undefined4 *)((int)this + 0x54) = 0;
      if (param_2 != 0) {
        *(undefined4 *)((int)this + 0x68) = 0;
        *(undefined4 *)((int)this + 0x6c) = 0;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      iVar3 = *(int *)((int)this + 0x68) + *(int *)((int)this + 0x6c);
      *(int *)((int)this + 0x68) = iVar3;
      *(undefined4 *)((int)this + 0x6c) = 0;
      iVar1 = iVar1 + iVar3 * 4;
      *(int *)((int)this + 100) = iVar1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    uVar2 = *(uint *)((int)this + 0x1d70);
    if (*(int *)(uVar2 + 0x2c) != 0) {
      *(undefined4 *)(uVar2 + 0x2c) = 0;
    }
  }
  return uVar2 & 0xffffff00;
}



/* ===== 5a1974e0  FUN_5a1974e0  size=1088 ===== */

uint __thiscall FUN_5a1974e0(void *this,byte param_1,byte param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  if (*(int *)((int)this + 0x6c) == 0) {
    if (*(int *)((int)this + 0x54) == 0) {
      if ((param_1 != 0 || param_2 != 0) ||
         ((param_3 != 0 && (param_3 != *(uint *)((int)this + 0x60))))) {
        if (*(int *)(*(int *)((int)this + 0x1d6c) + 0x2c) != 0) {
          *(undefined4 *)(*(int *)((int)this + 0x1d6c) + 0x2c) = 0;
        }
        if (*(int *)(*(int *)((int)this + 0x1d70) + 0x2c) != 0) {
          *(undefined4 *)(*(int *)((int)this + 0x1d70) + 0x2c) = 0;
        }
        param_3 = FUN_5a197390(this,param_1,param_2,param_3);
      }
      return param_3 & 0xffffff00;
    }
    if (*(int *)(*(int *)((int)this + 0x1d6c) + 0x2c) != 0) {
      *(undefined4 *)(*(int *)((int)this + 0x1d6c) + 0x2c) = 0;
    }
    if (*(int *)(*(int *)((int)this + 0x1d70) + 0x2c) != 0) {
      *(undefined4 *)(*(int *)((int)this + 0x1d70) + 0x2c) = 0;
    }
    piVar7 = (int *)(*(int *)((int)this + 0x1d70) + 0x30);
    LOCK();
    *piVar7 = *piVar7 + 1;
    UNLOCK();
    *(byte *)((int)this + 0x1d3f) =
         *(byte *)((int)this + 0x1d3f) | *(int *)(*(int *)((int)this + 0x1d70) + 0x58) != 0;
    *(undefined4 *)(*(int *)((int)this + 0x1d70) + 0x58) = 0;
    bVar6 = FUN_5a195820(this);
    if (bVar6 != 0) {
      iVar8 = 0x50;
      if (*(int *)((int)this + 0x2024) != *(int *)((int)this + 0x1d70)) {
        iVar8 = 0x70;
      }
      uVar1 = *(undefined4 *)(iVar8 + (int)this);
      uVar2 = *(undefined4 *)((int)this + 0x54);
      iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      iVar9 = *(int *)(iVar8 + 0x8ec);
      if (iVar9 != 0) {
        iVar4 = *(int *)(iVar8 + 0x628);
        uVar3 = *(undefined4 *)(iVar8 + 0x8e8);
        *(int *)(iVar8 + 0x628) = iVar4 + 1;
        if (((iVar4 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
           (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(iVar8 + 0x958));
        }
        (**(code **)(**(int **)(iVar8 + 0x638) + 0x68))(*(int **)(iVar8 + 0x638),iVar9,uVar3);
        *(undefined4 *)(iVar8 + 0x8ec) = 0;
      }
      iVar9 = *(int *)(iVar8 + 0x628);
      *(int *)(iVar8 + 0x628) = iVar9 + 1;
      if (((iVar9 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
         (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(iVar8 + 0x958));
      }
      (**(code **)(**(int **)(iVar8 + 0x638) + 0x30))(*(int **)(iVar8 + 0x638),uVar2,1,uVar1,0);
      iVar9 = 1;
      if (*(char *)(iVar8 + 0x620) != '\0') {
        iVar9 = 8;
      }
      *(undefined1 *)(iVar8 + 0x620) = 0;
      iVar9 = *(int *)(iVar8 + 0x624) + iVar9;
      *(int *)(iVar8 + 0x624) = iVar9;
      if (((*(int *)(iVar8 + 0x630) <= iVar9) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
         (*(int *)(iVar8 + 0x634) == 0)) {
        func_0x5a1c7e15(0);
      }
    }
  }
  else {
    if (*(int *)(*(int *)((int)this + 0x1d6c) + 0x2c) != 0) {
      *(undefined4 *)(*(int *)((int)this + 0x1d6c) + 0x2c) = 0;
    }
    if (*(int *)(*(int *)((int)this + 0x1d70) + 0x2c) != 0) {
      *(undefined4 *)(*(int *)((int)this + 0x1d70) + 0x2c) = 0;
    }
    if (*(int *)((int)this + 0x54) != 0) {
      piVar7 = (int *)(*(int *)((int)this + 0x1d70) + 0x30);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
      *(byte *)((int)this + 0x1d3f) =
           *(byte *)((int)this + 0x1d3f) | *(int *)(*(int *)((int)this + 0x1d70) + 0x58) != 0;
      *(undefined4 *)(*(int *)((int)this + 0x1d70) + 0x58) = 0;
    }
    piVar7 = (int *)(*(int *)((int)this + 0x1d6c) + 0x30);
    LOCK();
    *piVar7 = *piVar7 + 1;
    UNLOCK();
    bVar6 = FUN_5a195820(this);
    if (bVar6 != 0) {
      iVar8 = 0x50;
      if (*(int *)((int)this + 0x2024) != *(int *)((int)this + 0x1d70)) {
        iVar8 = 0x70;
      }
      uVar1 = *(undefined4 *)(iVar8 + (int)this);
      uVar2 = *(undefined4 *)((int)this + 0x68);
      uVar3 = *(undefined4 *)((int)this + 0x6c);
      iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      iVar9 = *(int *)(iVar8 + 0x8ec);
      if (iVar9 != 0) {
        iVar4 = *(int *)(iVar8 + 0x628);
        uVar5 = *(undefined4 *)(iVar8 + 0x8e8);
        *(int *)(iVar8 + 0x628) = iVar4 + 1;
        if (((iVar4 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
           (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(iVar8 + 0x958));
        }
        (**(code **)(**(int **)(iVar8 + 0x638) + 0x68))(*(int **)(iVar8 + 0x638),iVar9,uVar5);
        *(undefined4 *)(iVar8 + 0x8ec) = 0;
      }
      iVar9 = *(int *)(iVar8 + 0x628);
      *(int *)(iVar8 + 0x628) = iVar9 + 1;
      if (((iVar9 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
         (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(iVar8 + 0x958));
      }
      (**(code **)(**(int **)(iVar8 + 0x638) + 0x34))
                (*(int **)(iVar8 + 0x638),uVar3,1,uVar2,uVar1,0);
      iVar9 = 1;
      if (*(char *)(iVar8 + 0x620) != '\0') {
        iVar9 = 8;
      }
      *(undefined1 *)(iVar8 + 0x620) = 0;
      iVar9 = *(int *)(iVar8 + 0x624) + iVar9;
      *(int *)(iVar8 + 0x624) = iVar9;
      if (((*(int *)(iVar8 + 0x630) <= iVar9) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
         (*(int *)(iVar8 + 0x634) == 0)) {
        func_0x5a1c7e15(0);
      }
    }
  }
  iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
  piVar7 = (int *)(iVar8 + 0x634);
  *piVar7 = *piVar7 + -1;
  if ((*piVar7 == 0) && (*(int *)(iVar8 + 0x630) <= *(int *)(iVar8 + 0x624))) {
    func_0x5a1c7e15(0);
  }
  FUN_5a197390(this,param_1,param_2,param_3);
  puVar11 = (undefined4 *)((int)this + 0x20);
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  return 0;
}



/* ===== 5a197920  FUN_5a197920  size=51 ===== */

void __thiscall FUN_5a197920(void *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  bool bVar5;
  
  param_1 = *(uint *)(param_1 + 0x10);
  uVar4 = 0;
  bVar5 = param_1 == 0;
  if (!bVar5) {
    for (; (param_1 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  while (!bVar5) {
    pbVar3 = (byte *)((int)&param_1 + ((int)uVar4 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar4 & 7));
    iVar2 = *(int *)((int)this + (uVar4 & 0xff) * 4 + 0x2024);
    if (iVar2 != 0) {
      LOCK();
      piVar1 = (int *)(iVar2 + 0x30);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    uVar4 = 0;
    bVar5 = param_1 == 0;
    if (!bVar5) {
      for (; (param_1 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
      }
    }
  }
  return;
}



/* ===== 5a197960  FUN_5a197960  size=1588 ===== */

void __thiscall FUN_5a197960(void *this,uint param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int unaff_ESI;
  int unaff_EDI;
  uint uVar11;
  bool bVar12;
  int local_44;
  byte *local_3c;
  uint uStack_38;
  int local_34;
  int *local_30;
  uint local_2c;
  int *local_28;
  int *piStack_24;
  undefined1 uStack_20;
  char cStack_1f;
  undefined4 uStack_1e;
  undefined1 uStack_1a;
  int *local_18 [5];
  
  FUN_5a1974e0(this,0,0,0);
  if ((*param_3 == 0) && (*param_4 == 0)) {
    uVar11 = 0;
    do {
      piVar10 = *(int **)((int)this + uVar11 * 4 + 0x1f6c);
      if (piVar10 != (int *)0x0) {
        cVar6 = (char)piVar10[0xb] * (char)*(undefined4 *)((int)this + uVar11 * 4 + 0x1f90) +
                (char)*(undefined4 *)((int)this + uVar11 * 4 + 0x1f80);
        uVar8 = (**(code **)(*piVar10 + 0x84))();
        FUN_5a192f40(this,uVar8,cVar6);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 4);
    piVar10 = *(int **)((int)this + 0x1f7c);
    if (piVar10 != (int *)0x0) {
      cVar6 = (char)piVar10[0xb] * (char)*(undefined4 *)((int)this + 0x1fa4) +
              (char)*(undefined4 *)((int)this + 0x1fa0);
      uVar11 = (**(code **)(*piVar10 + 0x84))();
      FUN_5a193120(this,uVar11,cVar6);
      cVar6 = (**(code **)(**(int **)((int)this + 0x1f7c) + 0x44))();
      if (cVar6 != '\0') {
        piVar10 = *(int **)((int)this + 0x1f7c);
        cVar6 = ((char)piVar10[9] + (char)*(undefined4 *)((int)this + 0x1fa4)) * (char)piVar10[0xb]
                + (char)*(undefined4 *)((int)this + 0x1fa0);
        uVar11 = (**(code **)(*piVar10 + 0x84))();
        FUN_5a193120(this,uVar11,cVar6);
      }
    }
    *(undefined4 *)((int)this + 0x1f78) = 0;
    *(undefined4 *)((int)this + 0x1f74) = 0;
    *(undefined4 *)((int)this + 0x1f70) = 0;
    *(undefined4 *)((int)this + 0x1f6c) = 0;
    uVar2 = *(undefined4 *)((int)this + 0x1dec);
    *(undefined4 *)((int)this + 0x1f60) = uVar2;
    *(undefined4 *)((int)this + 0x1f5c) = uVar2;
    *(undefined4 *)((int)this + 0x1f58) = uVar2;
    *(undefined4 *)((int)this + 0x1f54) = uVar2;
    *(undefined4 *)((int)this + 0x1e40) = 0;
    *(undefined4 *)((int)this + 0x1e3c) = 0;
    *(undefined4 *)((int)this + 0x1e38) = 0;
    *(undefined4 *)((int)this + 0x1e34) = 0;
    *(undefined4 *)((int)this + 0x1f7c) = 0;
    *(undefined4 *)((int)this + 0x1f64) = uVar2;
    *(undefined4 *)((int)this + 0x1e54) = 0;
    *(undefined4 *)((int)this + 0x1838) = 0;
    *(undefined4 *)((int)this + 0x183c) = 0;
    *(undefined1 *)((int)this + 0x1908) = 1;
    *(undefined1 *)((int)this + 0x21cd) = 0;
    *(undefined1 *)((int)this + 0x1d3a) = 1;
    return;
  }
  uVar11 = 0;
  local_18[0] = (int *)0x0;
  local_18[1] = (int *)0x0;
  local_18[2] = (int *)0x0;
  local_18[3] = (int *)0x0;
  if (param_1 != 0) {
    do {
      piVar10 = (int *)(param_3[uVar11 * 3] + -0xc0);
      if (param_3[uVar11 * 3] == 0) {
        piVar10 = (int *)0x0;
      }
      local_18[uVar11] = piVar10;
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_1);
  }
  local_28 = (int *)(*param_4 + -0xc0);
  if (*param_4 == 0) {
    local_28 = (int *)0x0;
  }
  local_2c = 0;
  if (param_1 != 0) {
    local_44 = (int)this + 0x1f90;
    local_3c = (byte *)((int)this + 0x21cd);
    do {
      uVar11 = local_2c;
      local_30 = (int *)((int)this + 0x1e34);
      local_34 = (int)this + 0x1f54;
      piVar10 = *(int **)((int)this + local_2c * 4 + 0x1f6c);
      if (piVar10 != (int *)0x0) {
        cVar6 = (char)piVar10[0xb] * (char)*(undefined4 *)(local_44 + local_2c * 4) +
                (char)*(undefined4 *)((int)this + local_2c * 4 + 0x1f80);
        uVar8 = (**(code **)(*piVar10 + 0x84))();
        FUN_5a192f40(this,uVar8,cVar6);
        local_3c = (byte *)((int)this + 0x21cd);
      }
      local_30 = (int *)((int)this + 0x1e34);
      local_34 = (int)this + 0x1f54;
      if (local_18[uVar11] == (int *)0x0) {
        *(undefined4 *)(local_44 + uVar11 * 4) = 0;
        *(undefined4 *)((int)this + uVar11 * 4 + 0x1f6c) = 0;
        local_30[uVar11] = 0;
        *(undefined4 *)((int)this + uVar11 * 4 + 0x1f80) = 0;
        *(undefined4 *)(local_34 + uVar11 * 4) = *(undefined4 *)((int)this + 0x1dec);
        bVar7 = *local_3c & ~(byte)(1 << (uVar11 & 0x1f));
      }
      else {
        piVar10 = local_18[uVar11];
        piStack_24 = param_3 + uVar11 * 3;
        iVar3 = piVar10[0xb];
        iVar4 = piStack_24[2];
        iVar5 = piStack_24[1];
        *(int **)((int)this + uVar11 * 4 + 0x1f6c) = piVar10;
        uVar8 = (**(code **)(*piVar10 + 0x94))(iVar3 * iVar4 + iVar5);
        iVar3 = *(int *)(*(int *)((int)this + 0x1d54) + 0x15dc);
        piVar10 = *(int **)(*(int *)(iVar3 + 0x34) + (uVar8 >> 0x10) * 8);
        (**(code **)(*piVar10 + 0x24))(piVar10,&local_3c);
        uVar11 = uStack_38;
        local_44 = local_44 + (uVar8 & 0xffff) * *(int *)(iVar3 + 0x18);
        *(int *)((int)this + uStack_38 * 4 + 0x1f80) = local_44;
        *(int *)(local_3c + uStack_38 * 4) = (&piStack_24)[uStack_38][0x1f];
        *(int *)(unaff_ESI + uStack_38 * 4) = local_30[1];
        *(int *)(unaff_EDI + uStack_38 * 4) = local_30[2];
        cVar6 = (char)(&piStack_24)[uStack_38][0xb] * (char)local_30[2] + (char)local_30[1];
        local_30 = (int *)(**(code **)(*(&piStack_24)[uStack_38] + 0x84))();
        local_2c = (int)local_30 >> 0x1f;
        piStack_24 = local_30;
        uVar8 = FUN_5a199340((void *)((int)this + 0x1ec0),(uint)local_30,local_2c);
        if ((((uVar8 == *(uint *)((int)this + 0x1ec8)) ||
             (iVar3 = *(int *)((int)this + 0x1ec4), *(int **)(iVar3 + uVar8 * 0x18) != piStack_24))
            || (*(uint *)(iVar3 + 4 + uVar8 * 0x18) != local_2c)) ||
           (iVar3 = iVar3 + 0xc + uVar8 * 0x18, iVar3 == 0)) {
          uStack_20 = 0;
          uStack_1e = 0;
          cStack_1f = cVar6 + '\x01';
          uStack_1a = 1;
          FUN_5a1991a0((void *)((int)this + 0x1ec0),(uint *)&local_30,(uint *)&uStack_20);
        }
        else {
          uVar8 = 0;
          do {
            if (*(char *)(iVar3 + 1 + uVar8) == '\0') {
              *(char *)(iVar3 + uVar8 + 1) = cVar6 + '\x01';
              *(undefined1 *)(iVar3 + 6) = 1;
              goto LAB_5a197d20;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 4);
          *(undefined1 *)(iVar3 + 6) = 1;
        }
LAB_5a197d20:
        bVar7 = *(byte *)((int)this + 0x21cd) | (byte)(1 << (uVar11 & 0x1f));
        *(undefined1 *)((int)this + 0x21d3) = 1;
      }
      *local_3c = bVar7;
      local_2c = uVar11 + 1;
    } while (local_2c < param_1);
  }
  piVar10 = local_28;
  if (*(int **)((int)this + 0x1f6c) == (int *)0x0) {
    bVar12 = false;
  }
  else {
    cVar6 = (**(code **)(**(int **)((int)this + 0x1f6c) + 0x40))();
    bVar12 = cVar6 != '\0';
  }
  cVar6 = *(char *)((int)this + 0x1900);
  *(bool *)((int)this + 0x1900) = bVar12;
  *(byte *)((int)this + 0x1d3c) = *(byte *)((int)this + 0x1d3c) | bVar12 != (bool)cVar6;
  if (piVar10 == (int *)0x0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = (**(code **)(*piVar10 + 0x44))();
  }
  cVar1 = *(char *)((int)this + 0x1842);
  *(char *)((int)this + 0x1842) = cVar6;
  piVar9 = *(int **)((int)this + 0x1f7c);
  *(byte *)((int)this + 0x1d3b) = *(byte *)((int)this + 0x1d3b) | cVar6 != cVar1;
  if (piVar9 != (int *)0x0) {
    cVar6 = (char)piVar9[0xb] * (char)*(undefined4 *)((int)this + 0x1fa4) +
            (char)*(undefined4 *)((int)this + 0x1fa0);
    uVar11 = (**(code **)(*piVar9 + 0x84))();
    FUN_5a193120(this,uVar11,cVar6);
    cVar6 = (**(code **)(**(int **)((int)this + 0x1f7c) + 0x44))();
    if (cVar6 != '\0') {
      piVar9 = *(int **)((int)this + 0x1f7c);
      cVar6 = ((char)piVar9[9] + (char)*(undefined4 *)((int)this + 0x1fa4)) * (char)piVar9[0xb] +
              (char)*(undefined4 *)((int)this + 0x1fa0);
      uVar11 = (**(code **)(*piVar9 + 0x84))();
      FUN_5a193120(this,uVar11,cVar6);
    }
  }
  if (piVar10 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x1f64) = *(undefined4 *)((int)this + 0x1dec);
    *(undefined4 *)((int)this + 0x1e54) = 0;
    *(byte *)((int)this + 0x1d3b) =
         *(byte *)((int)this + 0x1d3b) | *(int *)((int)this + 0x1f7c) != 0;
    piVar9 = (int *)0x0;
  }
  else {
    cVar6 = (char)piVar10[0xb] * (char)param_4[2] + (char)param_4[1];
    uVar11 = (**(code **)(*piVar10 + 0x84))();
    FUN_5a193070(this,uVar11,cVar6);
    cVar6 = (**(code **)(*piVar10 + 0x44))();
    if (cVar6 != '\0') {
      cVar6 = ((char)piVar10[9] + (char)param_4[2]) * (char)piVar10[0xb] + (char)param_4[1];
      uVar11 = (**(code **)(*piVar10 + 0x84))();
      FUN_5a193070(this,uVar11,cVar6);
    }
    uVar11 = (**(code **)(*piVar10 + 0x98))(piVar10[0xb] * param_4[2] + param_4[1]);
    iVar3 = *(int *)(*(int *)((int)this + 0x1d54) + 0x15e0);
    piVar10 = *(int **)(*(int *)(iVar3 + 0x34) + (uVar11 >> 0x10) * 8);
    (**(code **)(*piVar10 + 0x24))(piVar10,&local_28);
    *(int **)((int)this + 0x1f64) =
         (int *)((int)piStack_24 + (uVar11 & 0xffff) * *(int *)(iVar3 + 0x18));
    *(int *)((int)this + 0x1e54) = local_28[0x1f];
    *(int *)((int)this + 0x1fa0) = param_4[1];
    *(int *)((int)this + 0x1fa4) = param_4[2];
    *(byte *)((int)this + 0x1d3b) =
         *(byte *)((int)this + 0x1d3b) | *(int *)((int)this + 0x1f7c) == 0;
    *(undefined1 *)((int)this + 0x21d3) = 1;
    piVar9 = local_28;
    piVar10 = local_28;
  }
  *(int **)((int)this + 0x1f7c) = piVar9;
  if (local_18[0] != (int *)0x0) {
    piVar10 = local_18[0];
  }
  FUN_5a1a21b0(this,piVar10);
  FUN_5a1a2340(this,piVar10);
  *(undefined1 *)((int)this + 0x1d3a) = 1;
  return;
}



/* ===== 5a197fa0  FUN_5a197fa0  size=253 ===== */

void __thiscall
FUN_5a197fa0(void *this,int *param_1,int param_2,uint *param_3,uint param_4,uint param_5,
            int *param_6,undefined4 param_7)

{
  int *piVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  
  puVar2 = param_3;
  piVar1 = param_1;
  FUN_5a1974e0(this,0,0,0);
  FUN_5a192e30(this,*(uint *)((int)this + (int)param_1 * 4 + 0x1fc8));
  *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1fc8) = 0;
  FUN_5a192e30(this,*(uint *)((int)this + (int)param_1 * 4 + 0x1fec));
  *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1fec) = 0;
  if (param_3 == (uint *)0x0) {
    FUN_5a1a1970(this,(uint)param_1,param_2,(int *)0x0,(uint *)0x0,param_4,param_5,param_6,param_7,
                 (int *)0x0);
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1fa8) = 0;
    return;
  }
  param_1 = (int *)0x0;
  param_3 = (uint *)0x0;
  iVar4 = (**(code **)(*puVar2 + 4))();
  if (iVar4 == 1) {
    param_3 = puVar2 + -7;
    goto LAB_5a19803b;
  }
  param_1 = (int *)(puVar2 + -0x30);
  if ((char)param_7 == '\0') {
LAB_5a198033:
    uVar3 = 0;
  }
  else {
    iVar4 = (**(code **)(*puVar2 + 0x24))();
    if ((iVar4 != 1) || (puVar2[-0x27] != 1)) goto LAB_5a198033;
    uVar3 = 1;
  }
  *(undefined1 *)((int)puVar2 + 0x6e) = uVar3;
LAB_5a19803b:
  *(int **)((int)this + (int)piVar1 * 4 + 0x1fa8) = param_1;
  FUN_5a1a1970(this,(uint)piVar1,param_2,param_1,param_3,param_4,param_5,param_6,param_7,(int *)0x0)
  ;
  *(undefined1 *)((int)this + 0x21d3) = 1;
  return;
}



/* ===== 5a1980a0  FUN_5a1980a0  size=116 ===== */

void __thiscall FUN_5a1980a0(void *this,int param_1)

{
  if (param_1 - 4U < 0x95) {
                    /* WARNING: Could not emulate address calculation at 0x5a1980b4 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a102520 + (uint)(byte)(&DAT_5a102524)[param_1] * 4))();
    return;
  }
  FUN_5a19f360((int)this + 0x80,(int)this + 0x1d30,param_1);
  if (param_1 == 0x29) {
    FUN_5a192e30(this,*(uint *)((int)this + 0x1fc8));
    FUN_5a192e30(this,*(uint *)((int)this + 0x1fec));
    *(undefined4 *)((int)this + 0x1fc8) = 0;
    *(undefined4 *)((int)this + 0x1fec) = 0;
  }
  return;
}



/* ===== 5a1981c0  FUN_5a1981c0  size=2203 ===== */

void __thiscall
FUN_5a1981c0(void *this,uint param_1,int param_2,uint param_3,uint param_4,float param_5,
            uint param_6,int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  void *pvVar8;
  byte bVar9;
  int iVar10;
  void *pvVar11;
  float unaff_EBX;
  uint uVar12;
  int *piVar13;
  float fVar14;
  void *pvStack_138;
  int *piStack_134;
  uint uStack_12c;
  void *pvStack_128;
  float local_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint auStack_110 [67];
  
  local_120 = (float)(param_1 * 6);
  if ((uint)local_120 < 0x1001) {
    if (*(int **)((int)this + 0x1f6c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1f6c) + 4))
                (*(undefined4 *)((int)this + 0x1f80),*(undefined4 *)((int)this + 0x1f90),0);
    }
    if (*(int **)((int)this + 0x1f7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1f7c) + 4))
                (*(undefined4 *)((int)this + 0x1fa0),*(undefined4 *)((int)this + 0x1fa4),0);
    }
    iVar10 = param_7 + -0xc0;
    if (param_7 == 0) {
      iVar10 = 0;
    }
    piStack_11c = *(int **)((int)this + 0x1f6c);
    if (piStack_11c == (int *)0x0) {
      piStack_11c = *(int **)((int)this + 0x1f7c);
    }
    if ((param_7 != 0) || (piStack_11c == (int *)0x0)) {
      FUN_5a197110(this,(uint)local_120,param_3,param_4,param_6,iVar10);
      *(undefined4 *)((int)this + 0x21c8) = 1;
      *(undefined1 *)((int)this + 0x21cc) = 0;
      FUN_5a1a2d7c(this,param_1,param_2,(byte)param_3,param_4,param_5,(char)param_6);
      return;
    }
    FUN_5a1974e0(this,0,0,0);
    piVar13 = (int *)(*(int *)(*(int *)((int)this + 0x1d54) + 0x1304) + 0x634);
    *piVar13 = *piVar13 + 1;
    if (((param_3 & 1) != 0) && (piVar13 = *(int **)((int)this + 0x1f6c), piVar13 != (int *)0x0)) {
      uStack_118 = 0;
      uStack_114 = 0;
      bVar9 = (byte)*(int *)((int)this + 0x1f80);
      auStack_110[0] = (uint)piVar13[5] >> (bVar9 & 0x1f);
      if (auStack_110[0] == 0) {
        auStack_110[0] = 1;
      }
      auStack_110[1] = (uint)piVar13[6] >> (bVar9 & 0x1f);
      if (auStack_110[1] == 0) {
        auStack_110[1] = 1;
      }
      (**(code **)(*piVar13 + 0xc))
                (piVar13[0xb] * *(int *)((int)this + 0x1f90) + *(int *)((int)this + 0x1f80),
                 &uStack_118);
      piVar13 = *(int **)((int)this + 0x1f6c);
      uStack_12c = (**(code **)(*piVar13 + 0x84))();
      piStack_134 = (int *)(*(int *)((int)this + 0x1f90) * piVar13[0xb] +
                           *(int *)((int)this + 0x1f80));
      pvStack_128 = (void *)((int)uStack_12c >> 0x1f);
      uVar5 = FUN_5a199340((void *)((int)this + 0x1ec0),uStack_12c,(uint)pvStack_128);
      if (((uVar5 == *(uint *)((int)this + 0x1ec8)) ||
          (iVar10 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar10 + uVar5 * 0x18) != uStack_12c))
         || (*(void **)(iVar10 + 4 + uVar5 * 0x18) != pvStack_128)) {
        puVar6 = &DAT_00000006;
      }
      else {
        puVar6 = (undefined1 *)(uVar5 * 0x18 + 0x12 + iVar10);
      }
      *puVar6 = 1;
      *(undefined1 *)((int)this + 0x21d3) = 1;
      iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      if (((*(int *)(iVar10 + 0x8e0) != 0) && (uStack_12c != 0)) &&
         ((iVar7 = func_0x5a1cb643(uStack_12c,piStack_134,0,*(int *)(iVar10 + 0x8e0),iVar10,4,
                                   *(undefined4 *)(iVar10 + 0x938),*(undefined4 *)(iVar10 + 0x93c)),
          *(int *)(*(int *)(iVar10 + 0x8e0) + 0x20) != 3 && (iVar7 != 4)))) {
        func_0x5a1c7b2d(uStack_12c,piStack_134,iVar7,4);
      }
    }
    local_120 = (float)(param_3 & 6);
    if ((local_120 != 0.0) && (piVar13 = *(int **)((int)this + 0x1f7c), piVar13 != (int *)0x0)) {
      uStack_118 = 0;
      uStack_114 = 0;
      bVar9 = (byte)*(int *)((int)this + 0x1fa0);
      auStack_110[0] = (uint)piVar13[5] >> (bVar9 & 0x1f);
      if (auStack_110[0] == 0) {
        auStack_110[0] = 1;
      }
      auStack_110[1] = (uint)piVar13[6] >> (bVar9 & 0x1f);
      if (auStack_110[1] == 0) {
        auStack_110[1] = 1;
      }
      (**(code **)(*piVar13 + 0xc))
                (piVar13[0xb] * *(int *)((int)this + 0x1fa4) + *(int *)((int)this + 0x1fa0),
                 &uStack_118);
      piVar13 = *(int **)((int)this + 0x1f7c);
      pvVar8 = (void *)(**(code **)(*piVar13 + 0x84))();
      pvVar11 = (void *)((int)pvVar8 >> 0x1f);
      if ((param_3 & 2) != 0) {
        uStack_12c = *(int *)((int)this + 0x1fa4) * piVar13[0xb] + *(int *)((int)this + 0x1fa0);
        uVar5 = FUN_5a199340((void *)((int)this + 0x1ec0),(uint)pvVar8,(uint)pvVar11);
        if (((uVar5 == *(uint *)((int)this + 0x1ec8)) ||
            (iVar10 = *(int *)((int)this + 0x1ec4), *(void **)(iVar10 + uVar5 * 0x18) != pvVar8)) ||
           (*(void **)(iVar10 + 4 + uVar5 * 0x18) != pvVar11)) {
          puVar6 = &DAT_00000006;
        }
        else {
          puVar6 = (undefined1 *)(uVar5 * 0x18 + 0x12 + iVar10);
        }
        *puVar6 = 1;
        *(undefined1 *)((int)this + 0x21d3) = 1;
        iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        piVar13 = piStack_134;
        pvStack_138 = pvVar11;
        pvStack_128 = pvVar8;
        if (((*(int *)(iVar10 + 0x8e0) != 0) && (pvVar8 != (void *)0x0)) &&
           ((iVar7 = func_0x5a1cb643(pvVar8,uStack_12c,0,*(int *)(iVar10 + 0x8e0),iVar10,0x10,
                                     *(undefined4 *)(iVar10 + 0x938),*(undefined4 *)(iVar10 + 0x93c)
                                    ), *(int *)(*(int *)(iVar10 + 0x8e0) + 0x20) != 3 &&
            (iVar7 != 0x10)))) {
          func_0x5a1c7b2d(pvVar8,uStack_12c,iVar7,0x10);
        }
      }
      if ((param_3 & 4) != 0) {
        uStack_12c = (*(int *)((int)this + 0x1fa4) + piVar13[9]) * piVar13[0xb] +
                     *(int *)((int)this + 0x1fa0);
        uVar5 = FUN_5a199340((void *)((int)this + 0x1ec0),(uint)pvVar8,(uint)pvVar11);
        if (((uVar5 == *(uint *)((int)this + 0x1ec8)) ||
            (iVar10 = *(int *)((int)this + 0x1ec4), *(void **)(iVar10 + uVar5 * 0x18) != pvVar8)) ||
           (*(void **)(iVar10 + 4 + uVar5 * 0x18) != pvVar11)) {
          puVar6 = &DAT_00000006;
        }
        else {
          puVar6 = (undefined1 *)(uVar5 * 0x18 + 0x12 + iVar10);
        }
        *puVar6 = 1;
        *(undefined1 *)((int)this + 0x21d3) = 1;
        iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
        pvStack_138 = pvVar8;
        pvStack_128 = pvVar11;
        if ((((*(int *)(iVar10 + 0x8e0) != 0) && (pvVar8 != (void *)0x0)) &&
            (iVar7 = func_0x5a1cb643(pvVar8,uStack_12c,0,*(int *)(iVar10 + 0x8e0),iVar10,0x10,
                                     *(undefined4 *)(iVar10 + 0x938),*(undefined4 *)(iVar10 + 0x93c)
                                    ), *(int *)(*(int *)(iVar10 + 0x8e0) + 0x20) != 3)) &&
           (iVar7 != 0x10)) {
          func_0x5a1c7b2d(pvVar8,uStack_12c,iVar7,0x10);
        }
      }
    }
    piVar13 = piStack_11c;
    (**(code **)(*piStack_11c + 0x20))(0);
    iVar10 = piVar13[6];
    iVar7 = (**(code **)(*piVar13 + 0x24))(0);
    fVar14 = (float)((double)iVar7 + (double)(&DAT_5a1401f0)[-(iVar7 >> 0x1f)]) /
             (float)((double)iVar10 + (double)(&DAT_5a1401f0)[-(iVar10 >> 0x1f)]);
    if (param_1 != 0) {
      uVar5 = 0;
      do {
        uVar12 = uVar5 + 1;
        iVar10 = *(int *)(param_2 + 4 + uVar5 * 0x10);
        iVar7 = *(int *)(param_2 + 8 + uVar5 * 0x10);
        iVar2 = *(int *)(param_2 + 0xc + uVar5 * 0x10);
        auStack_110[uVar5 * 4] = (int)((float)*(int *)(param_2 + uVar5 * 0x10) * unaff_EBX);
        auStack_110[uVar5 * 4 + 1] = (int)((float)iVar10 * fVar14);
        auStack_110[uVar5 * 4 + 2] = (int)((float)iVar7 * unaff_EBX);
        auStack_110[uVar5 * 4 + 3] = (int)((float)iVar2 * fVar14);
        this = pvStack_138;
        uVar5 = uVar12;
      } while (uVar12 < param_1);
    }
    if ((uStack_12c != 0) &&
       (FUN_5a19ef40(this,param_4,&local_120), *(int *)((int)this + 0x1f6c) != 0)) {
      uVar3 = *(undefined4 *)((int)this + 0x1f54);
      iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      iVar7 = *(int *)(iVar10 + 0x8ec);
      if (iVar7 != 0) {
        iVar2 = *(int *)(iVar10 + 0x628);
        uVar4 = *(undefined4 *)(iVar10 + 0x8e8);
        *(int *)(iVar10 + 0x628) = iVar2 + 1;
        if (((iVar2 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) && (*(int *)(iVar10 + 0x958) != 0)) {
          uVar5 = 0;
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar5 * 4))();
            uVar5 = uVar5 + 1;
            this = pvStack_138;
          } while (uVar5 < *(uint *)(iVar10 + 0x958));
        }
        (**(code **)(**(int **)(iVar10 + 0x638) + 0x68))(*(int **)(iVar10 + 0x638),iVar7,uVar4);
        *(undefined4 *)(iVar10 + 0x8ec) = 0;
      }
      iVar7 = *(int *)(iVar10 + 0x628);
      *(int *)(iVar10 + 0x628) = iVar7 + 1;
      if (((iVar7 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) && (*(int *)(iVar10 + 0x958) != 0)) {
        uVar5 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar5 * 4))();
          uVar5 = uVar5 + 1;
          this = pvStack_138;
        } while (uVar5 < *(uint *)(iVar10 + 0x958));
      }
      (**(code **)(**(int **)(iVar10 + 0x638) + 0xc0))
                (*(int **)(iVar10 + 0x638),uVar3,&local_120,param_1,auStack_110);
      cVar1 = *(char *)(iVar10 + 0x620);
      iVar7 = 1;
      *(undefined1 *)(iVar10 + 0x620) = 0;
      if (cVar1 != '\0') {
        iVar7 = 8;
      }
      iVar7 = *(int *)(iVar10 + 0x624) + iVar7;
      *(int *)(iVar10 + 0x624) = iVar7;
      if (((*(int *)(iVar10 + 0x630) <= iVar7) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
         (*(int *)(iVar10 + 0x634) == 0)) {
        func_0x5a1c7e15(0);
      }
    }
    if ((pvStack_128 != (void *)0x0) && (*(int *)((int)this + 0x1f7c) != 0)) {
      uVar3 = *(undefined4 *)((int)this + 0x1f64);
      iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
      iVar7 = *(int *)(iVar10 + 0x8ec);
      if (iVar7 != 0) {
        iVar2 = *(int *)(iVar10 + 0x628);
        uVar4 = *(undefined4 *)(iVar10 + 0x8e8);
        *(int *)(iVar10 + 0x628) = iVar2 + 1;
        if (((iVar2 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) && (*(int *)(iVar10 + 0x958) != 0)) {
          uVar5 = 0;
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar5 * 4))();
            uVar5 = uVar5 + 1;
            this = pvStack_138;
          } while (uVar5 < *(uint *)(iVar10 + 0x958));
        }
        (**(code **)(**(int **)(iVar10 + 0x638) + 0x68))(*(int **)(iVar10 + 0x638),iVar7,uVar4);
        *(undefined4 *)(iVar10 + 0x8ec) = 0;
      }
      iVar7 = *(int *)(iVar10 + 0x628);
      *(int *)(iVar10 + 0x628) = iVar7 + 1;
      if (((iVar7 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) && (*(int *)(iVar10 + 0x958) != 0)) {
        uVar5 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar5 * 4))();
          uVar5 = uVar5 + 1;
          this = pvStack_138;
        } while (uVar5 < *(uint *)(iVar10 + 0x958));
      }
      (**(code **)(**(int **)(iVar10 + 0x638) + 0xbc))
                (*(int **)(iVar10 + 0x638),uVar3,param_3 >> 1 & 3,param_5,param_6 & 0xff,param_1,
                 auStack_110);
      cVar1 = *(char *)(iVar10 + 0x620);
      iVar7 = 1;
      *(undefined1 *)(iVar10 + 0x620) = 0;
      if (cVar1 != '\0') {
        iVar7 = 8;
      }
      iVar7 = *(int *)(iVar10 + 0x624) + iVar7;
      *(int *)(iVar10 + 0x624) = iVar7;
      if (((*(int *)(iVar10 + 0x630) <= iVar7) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
         (*(int *)(iVar10 + 0x634) == 0)) {
        func_0x5a1c7e15(0);
      }
    }
    iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1304);
    piVar13 = (int *)(iVar10 + 0x634);
    *piVar13 = *piVar13 + -1;
    if ((*piVar13 == 0) && (*(int *)(iVar10 + 0x630) <= *(int *)(iVar10 + 0x624))) {
      func_0x5a1c7e15(0);
      return;
    }
  }
  else {
    (*DAT_5a13d000)();
  }
  return;
}



/* ===== 5a198a60  FUN_5a198a60  size=368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a198a60(uint *param_1,uint param_2,char param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  ushort uVar18;
  ushort uVar19;
  uint uVar20;
  ushort uVar22;
  ushort uVar23;
  uint uVar24;
  ushort uVar25;
  undefined1 auVar21 [16];
  uint uVar26;
  ushort uVar27;
  uint uVar28;
  ushort uVar32;
  uint uVar33;
  ushort uVar35;
  uint uVar36;
  ushort uVar38;
  undefined1 auVar29 [16];
  ushort uVar31;
  ushort uVar34;
  ushort uVar37;
  uint uVar39;
  ushort uVar40;
  undefined1 auVar30 [16];
  
  auVar21 = ZEXT816(0);
  if (param_3 == '\0') {
    uVar13 = param_2 >> 3;
    auVar30 = _DAT_5a1402b0;
    while( true ) {
      uVar14 = auVar21._0_2_;
      uVar15 = auVar21._2_2_;
      uVar16 = auVar21._4_2_;
      uVar18 = auVar21._6_2_;
      uVar19 = auVar21._8_2_;
      uVar22 = auVar21._10_2_;
      uVar23 = auVar21._12_2_;
      uVar25 = auVar21._14_2_;
      uVar27 = auVar30._0_2_;
      uVar31 = auVar30._2_2_;
      uVar32 = auVar30._4_2_;
      uVar34 = auVar30._6_2_;
      uVar35 = auVar30._8_2_;
      uVar37 = auVar30._10_2_;
      uVar38 = auVar30._12_2_;
      uVar40 = auVar30._14_2_;
      if (uVar13 == 0) break;
      uVar5 = (ushort)*param_1;
      uVar6 = *(ushort *)((int)param_1 + 2);
      uVar7 = (ushort)param_1[1];
      uVar8 = *(ushort *)((int)param_1 + 6);
      uVar9 = (ushort)param_1[2];
      uVar10 = *(ushort *)((int)param_1 + 10);
      uVar11 = (ushort)param_1[3];
      uVar12 = *(ushort *)((int)param_1 + 0xe);
      param_1 = param_1 + 4;
      auVar21._0_2_ = (uVar14 < uVar5) * uVar5 | (uVar14 >= uVar5) * uVar14;
      auVar21._2_2_ = (uVar15 < uVar6) * uVar6 | (uVar15 >= uVar6) * uVar15;
      auVar21._4_2_ = (uVar16 < uVar7) * uVar7 | (uVar16 >= uVar7) * uVar16;
      auVar21._6_2_ = (uVar18 < uVar8) * uVar8 | (uVar18 >= uVar8) * uVar18;
      auVar21._8_2_ = (uVar19 < uVar9) * uVar9 | (uVar19 >= uVar9) * uVar19;
      auVar21._10_2_ = (uVar22 < uVar10) * uVar10 | (uVar22 >= uVar10) * uVar22;
      auVar21._12_2_ = (uVar23 < uVar11) * uVar11 | (uVar23 >= uVar11) * uVar23;
      auVar21._14_2_ = (uVar25 < uVar12) * uVar12 | (uVar25 >= uVar12) * uVar25;
      auVar30._0_2_ = (uVar5 < uVar27) * uVar5 | (uVar5 >= uVar27) * uVar27;
      auVar30._2_2_ = (uVar6 < uVar31) * uVar6 | (uVar6 >= uVar31) * uVar31;
      auVar30._4_2_ = (uVar7 < uVar32) * uVar7 | (uVar7 >= uVar32) * uVar32;
      auVar30._6_2_ = (uVar8 < uVar34) * uVar8 | (uVar8 >= uVar34) * uVar34;
      auVar30._8_2_ = (uVar9 < uVar35) * uVar9 | (uVar9 >= uVar35) * uVar35;
      auVar30._10_2_ = (uVar10 < uVar37) * uVar10 | (uVar10 >= uVar37) * uVar37;
      auVar30._12_2_ = (uVar11 < uVar38) * uVar11 | (uVar11 >= uVar38) * uVar38;
      auVar30._14_2_ = (uVar12 < uVar40) * uVar12 | (uVar12 >= uVar40) * uVar40;
      uVar13 = uVar13 - 1;
    }
    uVar14 = (uVar19 < uVar14) * uVar14 | (uVar19 >= uVar14) * uVar19;
    uVar15 = (uVar22 < uVar15) * uVar15 | (uVar22 >= uVar15) * uVar22;
    uVar16 = (uVar23 < uVar16) * uVar16 | (uVar23 >= uVar16) * uVar23;
    uVar18 = (uVar25 < uVar18) * uVar18 | (uVar25 >= uVar18) * uVar25;
    uVar19 = (uVar27 < uVar35) * uVar27 | (uVar27 >= uVar35) * uVar35;
    uVar22 = (uVar31 < uVar37) * uVar31 | (uVar31 >= uVar37) * uVar37;
    uVar23 = (uVar32 < uVar38) * uVar32 | (uVar32 >= uVar38) * uVar38;
    uVar25 = (uVar34 < uVar40) * uVar34 | (uVar34 >= uVar40) * uVar40;
    uVar14 = (uVar16 < uVar14) * uVar14 | (uVar16 >= uVar14) * uVar16;
    uVar18 = (uVar18 < uVar15) * uVar15 | (uVar18 >= uVar15) * uVar18;
    uVar15 = (uVar19 < uVar23) * uVar19 | (uVar19 >= uVar23) * uVar23;
    uVar16 = (uVar22 < uVar25) * uVar22 | (uVar22 >= uVar25) * uVar25;
    uVar14 = (uVar18 < uVar14) * uVar14 | (uVar18 >= uVar14) * uVar18;
    uVar15 = (uVar15 < uVar16) * uVar15 | (uVar15 >= uVar16) * uVar16;
    for (uVar13 = param_2 & 7; uVar13 != 0; uVar13 = uVar13 - 1) {
      uVar16 = (ushort)*param_1;
      param_1 = (uint *)((int)param_1 + 2);
      uVar14 = (uVar14 < uVar16) * uVar16 | (uVar14 >= uVar16) * uVar14;
      uVar15 = (uVar16 < uVar15) * uVar16 | (uVar16 >= uVar15) * uVar15;
    }
    *param_4 = 0;
    *(ushort *)param_4 = uVar15;
    *param_5 = 0;
    *(ushort *)param_5 = uVar14;
    return;
  }
  uVar13 = param_2 >> 2;
  auVar29 = _DAT_5a1402b0;
  while( true ) {
    uVar17 = auVar21._0_4_;
    uVar20 = auVar21._4_4_;
    uVar24 = auVar21._8_4_;
    uVar26 = auVar21._12_4_;
    uVar28 = auVar29._0_4_;
    uVar33 = auVar29._4_4_;
    uVar36 = auVar29._8_4_;
    uVar39 = auVar29._12_4_;
    if (uVar13 == 0) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    param_1 = param_1 + 4;
    auVar21._0_4_ = (uVar17 < uVar1) * uVar1 | (uVar17 >= uVar1) * uVar17;
    auVar21._4_4_ = (uVar20 < uVar2) * uVar2 | (uVar20 >= uVar2) * uVar20;
    auVar21._8_4_ = (uVar24 < uVar3) * uVar3 | (uVar24 >= uVar3) * uVar24;
    auVar21._12_4_ = (uVar26 < uVar4) * uVar4 | (uVar26 >= uVar4) * uVar26;
    auVar29._0_4_ = (uVar1 < uVar28) * uVar1 | (uVar1 >= uVar28) * uVar28;
    auVar29._4_4_ = (uVar2 < uVar33) * uVar2 | (uVar2 >= uVar33) * uVar33;
    auVar29._8_4_ = (uVar3 < uVar36) * uVar3 | (uVar3 >= uVar36) * uVar36;
    auVar29._12_4_ = (uVar4 < uVar39) * uVar4 | (uVar4 >= uVar39) * uVar39;
    uVar13 = uVar13 - 1;
  }
  uVar13 = (uVar24 < uVar17) * uVar17 | (uVar24 >= uVar17) * uVar24;
  uVar17 = (uVar26 < uVar20) * uVar20 | (uVar26 >= uVar20) * uVar26;
  uVar20 = (uVar28 < uVar36) * uVar28 | (uVar28 >= uVar36) * uVar36;
  uVar24 = (uVar33 < uVar39) * uVar33 | (uVar33 >= uVar39) * uVar39;
  uVar13 = (uVar17 < uVar13) * uVar13 | (uVar17 >= uVar13) * uVar17;
  uVar17 = (uVar20 < uVar24) * uVar20 | (uVar20 >= uVar24) * uVar24;
  for (uVar20 = param_2 & 3; uVar20 != 0; uVar20 = uVar20 - 1) {
    uVar24 = *param_1;
    param_1 = param_1 + 1;
    uVar13 = (uVar13 < uVar24) * uVar24 | (uVar13 >= uVar24) * uVar13;
    uVar17 = (uVar24 < uVar17) * uVar24 | (uVar24 >= uVar17) * uVar17;
  }
  *param_4 = uVar17;
  *param_5 = uVar13;
  return;
}



/* ===== 5a198bd0  FUN_5a198bd0  size=202 ===== */

void FUN_5a198bd0(int *param_1,int *param_2,uint param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  
  if (param_5 == '\0') {
    for (uVar9 = param_3 >> 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      iVar1 = *param_1;
      sVar5 = *(short *)((int)param_1 + 2);
      iVar2 = param_1[1];
      sVar6 = *(short *)((int)param_1 + 6);
      iVar3 = param_1[2];
      sVar7 = *(short *)((int)param_1 + 10);
      iVar4 = param_1[3];
      sVar8 = *(short *)((int)param_1 + 0xe);
      param_1 = param_1 + 4;
      *(short *)param_2 = (short)iVar1 + (short)param_4;
      *(short *)((int)param_2 + 2) = sVar5 + (short)param_4;
      *(short *)(param_2 + 1) = (short)iVar2 + (short)param_4;
      *(short *)((int)param_2 + 6) = sVar6 + (short)param_4;
      *(short *)(param_2 + 2) = (short)iVar3 + (short)param_4;
      *(short *)((int)param_2 + 10) = sVar7 + (short)param_4;
      *(short *)(param_2 + 3) = (short)iVar4 + (short)param_4;
      *(short *)((int)param_2 + 0xe) = sVar8 + (short)param_4;
      param_2 = param_2 + 4;
    }
    uVar9 = 0;
    if ((param_3 & 7) != 0) {
      do {
        *(short *)((int)param_2 + uVar9 * 2) = *(short *)((int)param_1 + uVar9 * 2) + (short)param_4
        ;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (param_3 & 7));
    }
  }
  else {
    for (uVar9 = param_3 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      iVar1 = *param_1;
      iVar2 = param_1[1];
      iVar3 = param_1[2];
      iVar4 = param_1[3];
      param_1 = param_1 + 4;
      *param_2 = iVar1 + param_4;
      param_2[1] = iVar2 + param_4;
      param_2[2] = iVar3 + param_4;
      param_2[3] = iVar4 + param_4;
      param_2 = param_2 + 4;
    }
    uVar9 = 0;
    if ((param_3 & 3) != 0) {
      do {
        param_2[uVar9] = param_1[uVar9] + param_4;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (param_3 & 3));
      return;
    }
  }
  return;
}



/* ===== 5a198ca0  FUN_5a198ca0  size=102 ===== */

void __thiscall
FUN_5a198ca0(void *this,int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  if (*(int **)((int)this + 0x1f6c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f6c) + 4))
              (*(undefined4 *)((int)this + 0x1f80),*(undefined4 *)((int)this + 0x1f90),0);
  }
  if (*(int **)((int)this + 0x1f7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f7c) + 4))
              (*(undefined4 *)((int)this + 0x1fa0),*(undefined4 *)((int)this + 0x1fa4),0);
  }
  FUN_5a1a30b0(this,param_1,param_2,1,0,param_3,param_4,param_5,'\0',param_6);
  return;
}



/* ===== 5a198d10  FUN_5a198d10  size=114 ===== */

void __thiscall
FUN_5a198d10(void *this,uint param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
            uint *param_6,uint param_7,int param_8,char param_9,undefined4 param_10)

{
  if (*(int **)((int)this + 0x1f6c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f6c) + 4))
              (*(undefined4 *)((int)this + 0x1f80),*(undefined4 *)((int)this + 0x1f90),0);
  }
  if (*(int **)((int)this + 0x1f7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f7c) + 4))
              (*(undefined4 *)((int)this + 0x1fa0),*(undefined4 *)((int)this + 0x1fa4),0);
  }
  FUN_5a1a3e99(this,param_1,param_2,1,0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,'\0'
               ,param_10);
  return;
}



/* ===== 5a198d90  FUN_5a198d90  size=101 ===== */

void __thiscall
FUN_5a198d90(void *this,int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  if (*(int **)((int)this + 0x1f6c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f6c) + 4))
              (*(undefined4 *)((int)this + 0x1f80),*(undefined4 *)((int)this + 0x1f90),0);
  }
  if (*(int **)((int)this + 0x1f7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f7c) + 4))
              (*(undefined4 *)((int)this + 0x1fa0),*(undefined4 *)((int)this + 0x1fa4),0);
  }
  FUN_5a1a30b0(this,param_1,param_2,1,0,param_3,(undefined4 *)0x0,param_4,'\x01',param_5);
  return;
}



/* ===== 5a198e00  FUN_5a198e00  size=113 ===== */

void __thiscall
FUN_5a198e00(void *this,uint param_1,int param_2,int param_3,undefined4 param_4,uint *param_5,
            uint param_6,int param_7,char param_8,undefined4 param_9)

{
  if (*(int **)((int)this + 0x1f6c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f6c) + 4))
              (*(undefined4 *)((int)this + 0x1f80),*(undefined4 *)((int)this + 0x1f90),0);
  }
  if (*(int **)((int)this + 0x1f7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f7c) + 4))
              (*(undefined4 *)((int)this + 0x1fa0),*(undefined4 *)((int)this + 0x1fa4),0);
  }
  FUN_5a1a3e99(this,param_1,param_2,1,0,param_3,0,param_4,param_5,param_6,param_7,param_8,'\x01',
               param_9);
  return;
}



/* ===== 5a198e80  FUN_5a198e80  size=564 ===== */

undefined4 * __fastcall FUN_5a198e80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *this;
  
  iVar1 = func_0x5a1d2355(0x21f4);
  this = (undefined4 *)(iVar1 + 0x13U & 0xfffffff0);
  this[-1] = iVar1;
  FUN_5a19e190(this,param_1,0xb4);
  *this = &DAT_5a13ec94;
  this[0x754] = 0;
  this[0x755] = 0;
  this[0x756] = 0;
  this[0x757] = 0;
  this[0x758] = param_2;
  this[0x759] = 0;
  this[0x75a] = 0;
  this[0x75b] = 0;
  this[0x75c] = 0;
  this[0x75d] = 0;
  this[0x75e] = 0;
  this[0x75f] = 0;
  this[0x760] = 0;
  this[0x761] = 0;
  this[0x762] = 0;
  this[0x763] = 0;
  this[0x764] = 0;
  this[0x765] = 0;
  this[0x766] = 0;
  this[0x767] = 0;
  this[0x768] = 0;
  iVar1 = func_0x5a1d2389(0xc00);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = 0x80;
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined1 *)(iVar2 + 0x10) = 0;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + 0x18;
    } while (iVar3 != 0);
  }
  this[0x769] = iVar1;
  this[0x76a] = 0x80;
  this[0x76b] = 0;
  this[0x76c] = 0;
  this[0x76d] = 0;
  this[0x76e] = 0;
  *(undefined1 *)(this + 0x76f) = 0;
  this[0x770] = 0;
  this[0x771] = 0;
  this[0x772] = 0;
  this[0x773] = 0;
  this[0x774] = 0;
  this[0x775] = 0;
  this[0x776] = 0;
  this[0x777] = 0;
  this[0x778] = 0;
  this[0x779] = 0;
  this[0x77a] = 0;
  this[0x7b0] = 0;
  this[0x7b1] = 0;
  this[0x7b2] = 0;
  this[0x7b3] = 0;
  this[0x77b] = 0;
  this[0x77c] = 0;
  this[0x77d] = 0;
  this[5] = 0xffffffff;
  return this;
}



/* ===== 5a1990c0  FUN_5a1990c0  size=223 ===== */

void __fastcall FUN_5a1990c0(int *param_1)

{
  *param_1 = (int)&DAT_5a13ec94;
  FUN_5a1927b0(param_1);
  func_0x5a1d2392(param_1[0x7b0]);
  param_1[0x7b0] = 0;
  param_1[0x7b1] = 0;
  param_1[0x7b3] = 0;
  param_1[0x7b2] = 0;
  func_0x5a1d2392(param_1[0x778]);
  FUN_5a191330(param_1 + 0x774);
  FUN_5a19e046((int)(param_1 + 0x76d));
  func_0x5a1d2392(param_1[0x770]);
  param_1[0x770] = 0;
  param_1[0x771] = 0;
  param_1[0x773] = 0;
  param_1[0x772] = 0;
  func_0x5a1d2392(param_1[0x769]);
  FUN_5a19dcec((int)(param_1 + 0x762));
  func_0x5a1d2392(param_1[0x765]);
  param_1[0x765] = 0;
  param_1[0x766] = 0;
  param_1[0x768] = 0;
  param_1[0x767] = 0;
  *param_1 = (int)&DAT_5a13e914;
  func_0x5a1d2397(param_1[-1]);
  return;
}



/* ===== 5a1991a0  FUN_5a1991a0  size=363 ===== */

int __thiscall FUN_5a1991a0(void *this,uint *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  
  uVar4 = *param_1;
  uVar13 = (int)uVar4 >> 0x1f;
  uVar9 = FUN_5a199340(this,uVar4,uVar13);
  piVar1 = (int *)((int)this + 4);
  iVar12 = uVar9 * 0x18;
  if (((uVar9 == *(uint *)((int)this + 8)) ||
      (puVar14 = (uint *)(*piVar1 + iVar12), *puVar14 != uVar4)) || (puVar14[1] != uVar13)) {
    iVar10 = *(int *)((int)this + 0xc);
    if (iVar10 == *(int *)((int)this + 8)) {
      if (iVar10 == 0) {
        iVar10 = 0x10;
      }
      else {
        iVar10 = iVar10 * 2;
      }
      iVar11 = func_0x5a1d2389(iVar10 * 0x18);
      if (iVar11 != 0) {
        uVar15 = 0;
        if (*(int *)((int)this + 8) != 0) {
          do {
            iVar5 = *(int *)((int)this + 4);
            uVar16 = uVar15 + 1;
            puVar2 = (undefined4 *)(iVar5 + uVar15 * 0x18);
            uVar6 = puVar2[1];
            uVar7 = puVar2[2];
            uVar8 = puVar2[3];
            puVar3 = (undefined4 *)(iVar11 + uVar15 * 0x18);
            *puVar3 = *puVar2;
            puVar3[1] = uVar6;
            puVar3[2] = uVar7;
            puVar3[3] = uVar8;
            *(undefined8 *)(iVar11 + 0x10 + uVar15 * 0x18) =
                 *(undefined8 *)(iVar5 + 0x10 + uVar15 * 0x18);
            uVar15 = uVar16;
          } while (uVar16 < *(uint *)((int)this + 8));
        }
        func_0x5a1d2392(*(undefined4 *)this);
        *(int *)this = iVar11;
        *(int *)((int)this + 4) = iVar11;
        *(int *)((int)this + 0xc) = iVar10;
      }
    }
    uVar15 = *(uint *)((int)this + 8);
    if (*(uint *)((int)this + 0xc) != uVar15) {
      for (; uVar9 < uVar15; uVar15 = uVar15 - 1) {
        iVar10 = *(int *)((int)this + 4);
        puVar3 = (undefined4 *)(iVar10 + -0x18 + uVar15 * 0x18);
        uVar6 = puVar3[1];
        uVar7 = puVar3[2];
        uVar8 = puVar3[3];
        puVar2 = (undefined4 *)(iVar10 + uVar15 * 0x18);
        *puVar2 = *puVar3;
        puVar2[1] = uVar6;
        puVar2[2] = uVar7;
        puVar2[3] = uVar8;
        *(undefined8 *)(iVar10 + 0x10 + uVar15 * 0x18) =
             *(undefined8 *)(iVar10 + -8 + uVar15 * 0x18);
      }
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
      *(uint *)(*piVar1 + 8 + iVar12) = *param_1;
      iVar10 = *piVar1;
      *(uint *)(iVar10 + 0xc + iVar12) = *param_2;
      *(short *)(iVar10 + 0x10 + iVar12) = (short)param_2[1];
      *(undefined1 *)(iVar10 + 0x12 + iVar12) = *(undefined1 *)((int)param_2 + 6);
      iVar10 = *piVar1;
      *(uint *)(iVar12 + iVar10) = uVar4;
      *(uint *)(iVar12 + 4 + iVar10) = uVar13;
      return *piVar1 + iVar12 + 8;
    }
  }
  else {
    puVar14[3] = *param_2;
    *(short *)(puVar14 + 4) = (short)param_2[1];
    *(undefined1 *)((int)puVar14 + 0x12) = *(undefined1 *)((int)param_2 + 6);
  }
  return *piVar1 + iVar12 + 8;
}



/* ===== 5a199310  FUN_5a199310  size=42 ===== */

void __fastcall FUN_5a199310(undefined4 *param_1)

{
  func_0x5a1d2392(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 5a199340  FUN_5a199340  size=101 ===== */

uint __thiscall FUN_5a199340(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = 0;
  if (*(uint *)((int)this + 8) == 0) {
    return 0;
  }
  uVar5 = *(uint *)((int)this + 8);
  do {
    uVar3 = uVar5 + uVar4 >> 1;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + uVar3 * 0x18);
    uVar2 = *(uint *)(*(int *)((int)this + 4) + 4 + uVar3 * 0x18);
    if (uVar2 < param_2) {
LAB_5a199385:
      uVar3 = uVar3 + 1;
      uVar4 = uVar3;
      uVar6 = uVar5;
    }
    else {
      uVar6 = uVar3;
      if ((uVar2 == param_2) && (uVar1 <= param_1)) {
        if (param_2 < uVar2) {
          return uVar3;
        }
        if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
          return uVar3;
        }
        goto LAB_5a199385;
      }
    }
    uVar5 = uVar6;
    if (uVar6 == uVar4) {
      return uVar3;
    }
  } while( true );
}



/* ===== 5a1993b0  FUN_5a1993b0  size=461 ===== */

undefined4 __thiscall FUN_5a1993b0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined1 local_200 [484];
  uint local_1c;
  undefined8 local_18;
  int local_10;
  uint local_c;
  
  if ((char)param_1[1] == '\0') {
    local_18 = 0;
    local_18._4_4_ = 0;
    local_c = local_18._4_4_;
  }
  else {
    local_c = 0x80000000;
  }
  uVar11 = 0;
  local_1c = *(uint *)*param_1;
  uVar13 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar3 = *(int *)this;
    local_18 = CONCAT44(iVar3,(undefined4)local_18);
    uVar12 = *(uint *)((int)this + 8);
    do {
      uVar13 = uVar12 + uVar11 >> 1;
      uVar4 = *(uint *)(iVar3 + uVar13 * 0x18);
      uVar5 = *(uint *)(iVar3 + 4 + uVar13 * 0x18);
      if (uVar5 < local_c) {
LAB_5a199430:
        uVar11 = uVar13 + 1;
        uVar13 = uVar12;
        uVar14 = uVar11;
      }
      else {
        uVar14 = uVar13;
        if ((uVar5 == local_c) && (uVar4 <= local_1c)) {
          if ((uVar5 <= local_c) && ((uVar5 < local_c || (uVar4 < local_1c)))) goto LAB_5a199430;
          break;
        }
      }
      bVar15 = uVar13 != uVar11;
      uVar12 = uVar13;
      uVar13 = uVar14;
    } while (bVar15);
  }
  local_10 = uVar13 * 0x18;
  if (((uVar13 != *(uint *)((int)this + 8)) &&
      (iVar3 = *(int *)this, *(uint *)(local_10 + iVar3) == local_1c)) &&
     (*(uint *)(local_10 + 4 + iVar3) == local_c)) {
    return *(undefined4 *)(local_10 + 0x10 + iVar3);
  }
  if (*(uint *)((int)this + 8) == *(uint *)((int)this + 4)) {
    uVar11 = *(uint *)((int)this + 4) * 2;
    uVar9 = (undefined4)((ulonglong)uVar11 * 0x18);
    if ((int)((ulonglong)uVar11 * 0x18 >> 0x20) != 0) {
      uVar9 = 0xffffffff;
    }
    iVar10 = func_0x5a1d2389(uVar9);
    local_18 = CONCAT44(iVar10,(undefined4)local_18);
    iVar3 = iVar10;
    if (iVar10 != 0) {
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined1 *)(iVar3 + 0x10) = 0;
        iVar3 = iVar3 + 0x18;
      }
      uVar11 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar3 = *(int *)this;
          uVar12 = uVar11 + 1;
          puVar1 = (undefined4 *)(iVar3 + uVar11 * 0x18);
          uVar9 = puVar1[1];
          uVar7 = puVar1[2];
          uVar8 = puVar1[3];
          puVar2 = (undefined4 *)(iVar10 + uVar11 * 0x18);
          *puVar2 = *puVar1;
          puVar2[1] = uVar9;
          puVar2[2] = uVar7;
          puVar2[3] = uVar8;
          *(undefined8 *)(iVar10 + 0x10 + uVar11 * 0x18) =
               *(undefined8 *)(iVar3 + 0x10 + uVar11 * 0x18);
          uVar11 = uVar12;
        } while (uVar12 < *(uint *)((int)this + 4));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar10;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
    }
  }
  iVar3 = local_10;
  for (uVar11 = *(uint *)((int)this + 8); uVar13 < uVar11; uVar11 = uVar11 - 1) {
    iVar10 = *(int *)this;
    puVar2 = (undefined4 *)(iVar10 + -0x18 + uVar11 * 0x18);
    uVar9 = puVar2[1];
    uVar7 = puVar2[2];
    uVar8 = puVar2[3];
    puVar1 = (undefined4 *)(iVar10 + uVar11 * 0x18);
    *puVar1 = *puVar2;
    puVar1[1] = uVar9;
    puVar1[2] = uVar7;
    puVar1[3] = uVar8;
    *(undefined8 *)(iVar10 + 0x10 + uVar11 * 0x18) = *(undefined8 *)(iVar10 + -8 + uVar11 * 0x18);
  }
  iVar10 = *(int *)this;
  *(uint *)(local_10 + iVar10) = local_1c;
  *(uint *)(local_10 + 4 + iVar10) = local_c;
  iVar10 = *(int *)this;
  iVar6 = param_1[1];
  *(int *)(local_10 + 8 + iVar10) = *param_1;
  *(int *)(local_10 + 0xc + iVar10) = iVar6;
  uVar11 = FUN_5a1a632b(*param_1,(int)local_200);
  uVar9 = func_0x5a1c92f5(local_200,uVar11);
  *(undefined4 *)(iVar3 + 0x10 + *(int *)this) = uVar9;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return *(undefined4 *)(iVar3 + 0x10 + *(int *)this);
}



/* ===== 5a199580  FUN_5a199580  size=628 ===== */

undefined4 __thiscall FUN_5a199580(void *this,uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  
  uVar16 = (((param_1[10] << 8 | param_1[9]) << 6 | *param_1 & 3) << 2 |
            -(uint)(param_1[8] != 0) & 0x80 | -(uint)(param_1[7] != 0) & 0x40 |
            -(uint)(param_1[6] != 0) & 0x20 | -(uint)(param_1[2] != 0) & 0x10 | param_1[1] & 3) ^
           param_1[5];
  uVar11 = param_1[4] ^ param_1[3];
  uVar15 = *(uint *)((int)this + 8);
  uVar12 = 0;
  uVar18 = 0;
  if (uVar15 != 0) {
    uVar14 = uVar15;
    do {
      uVar18 = uVar14 + uVar12 >> 1;
      uVar2 = *(uint *)(*(int *)this + uVar18 * 0x38);
      uVar3 = *(uint *)(*(int *)this + 4 + uVar18 * 0x38);
      if ((uVar3 < uVar11) || ((uVar19 = uVar18, uVar3 == uVar11 && (uVar2 <= uVar16)))) {
        if ((uVar11 < uVar3) || ((uVar11 <= uVar3 && (uVar16 <= uVar2)))) break;
        uVar12 = uVar18 + 1;
        uVar18 = uVar14;
        uVar19 = uVar12;
      }
      bVar20 = uVar18 != uVar12;
      uVar14 = uVar18;
      uVar18 = uVar19;
    } while (bVar20);
  }
  iVar17 = uVar18 * 0x38;
  if (((uVar18 != uVar15) && (iVar8 = *(int *)this, *(uint *)(iVar17 + iVar8) == uVar16)) &&
     (*(uint *)(iVar17 + 4 + iVar8) == uVar11)) {
    return *(undefined4 *)(iVar17 + 0x34 + iVar8);
  }
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar4 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x38;
    uVar7 = (undefined4)lVar4;
    if ((int)((ulonglong)lVar4 >> 0x20) != 0) {
      uVar7 = 0xffffffff;
    }
    iVar8 = func_0x5a1d2389(uVar7);
    if (iVar8 != 0) {
      uVar12 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          uVar15 = uVar12 + 1;
          iVar9 = uVar12 * 0x38;
          puVar13 = (undefined4 *)(*(int *)this + iVar9);
          uVar7 = puVar13[1];
          uVar5 = puVar13[2];
          uVar6 = puVar13[3];
          puVar1 = (undefined4 *)(iVar9 + iVar8);
          *puVar1 = *puVar13;
          puVar1[1] = uVar7;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          uVar7 = puVar13[5];
          uVar5 = puVar13[6];
          uVar6 = puVar13[7];
          puVar1 = (undefined4 *)(iVar9 + 0x10 + iVar8);
          *puVar1 = puVar13[4];
          puVar1[1] = uVar7;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          uVar7 = puVar13[9];
          uVar5 = puVar13[10];
          uVar6 = puVar13[0xb];
          puVar1 = (undefined4 *)(iVar9 + 0x20 + iVar8);
          *puVar1 = puVar13[8];
          puVar1[1] = uVar7;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          *(undefined8 *)(iVar9 + 0x30 + iVar8) = *(undefined8 *)(puVar13 + 0xc);
          uVar12 = uVar15;
        } while (uVar15 < *(uint *)((int)this + 4));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar8;
    }
  }
  for (uVar12 = *(uint *)((int)this + 8); uVar18 < uVar12; uVar12 = uVar12 - 1) {
    iVar8 = *(int *)this;
    puVar13 = (undefined4 *)(iVar8 + -0x38 + uVar12 * 0x38);
    uVar7 = puVar13[1];
    uVar5 = puVar13[2];
    uVar6 = puVar13[3];
    puVar1 = (undefined4 *)(iVar8 + uVar12 * 0x38);
    *puVar1 = *puVar13;
    puVar1[1] = uVar7;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
    puVar1 = (undefined4 *)(iVar8 + -0x28 + uVar12 * 0x38);
    uVar7 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    puVar13 = (undefined4 *)(iVar8 + 0x10 + uVar12 * 0x38);
    *puVar13 = *puVar1;
    puVar13[1] = uVar7;
    puVar13[2] = uVar5;
    puVar13[3] = uVar6;
    puVar1 = (undefined4 *)(iVar8 + -0x18 + uVar12 * 0x38);
    uVar7 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    puVar13 = (undefined4 *)(iVar8 + 0x20 + uVar12 * 0x38);
    *puVar13 = *puVar1;
    puVar13[1] = uVar7;
    puVar13[2] = uVar5;
    puVar13[3] = uVar6;
    *(undefined8 *)(iVar8 + 0x30 + uVar12 * 0x38) = *(undefined8 *)(iVar8 + -8 + uVar12 * 0x38);
  }
  iVar8 = *(int *)this;
  *(uint *)(iVar17 + iVar8) = uVar16;
  *(uint *)(iVar17 + 4 + iVar8) = uVar11;
  uVar12 = param_1[1];
  uVar15 = param_1[2];
  uVar18 = param_1[3];
  iVar8 = *(int *)this + iVar17;
  *(uint *)(iVar8 + 8) = *param_1;
  *(uint *)(iVar8 + 0xc) = uVar12;
  *(uint *)(iVar8 + 0x10) = uVar15;
  *(uint *)(iVar8 + 0x14) = uVar18;
  uVar12 = param_1[5];
  uVar15 = param_1[6];
  uVar18 = param_1[7];
  *(uint *)(iVar8 + 0x18) = param_1[4];
  *(uint *)(iVar8 + 0x1c) = uVar12;
  *(uint *)(iVar8 + 0x20) = uVar15;
  *(uint *)(iVar8 + 0x24) = uVar18;
  *(undefined8 *)(iVar8 + 0x28) = *(undefined8 *)(param_1 + 8);
  *(uint *)(iVar8 + 0x30) = param_1[10];
  puVar10 = (uint *)func_0x5a1d2355(0x2c);
  if (puVar10 != (uint *)0x0) {
    uVar12 = param_1[1];
    uVar15 = param_1[2];
    uVar18 = param_1[3];
    *puVar10 = *param_1;
    puVar10[1] = uVar12;
    puVar10[2] = uVar15;
    puVar10[3] = uVar18;
    uVar12 = param_1[5];
    uVar15 = param_1[6];
    uVar18 = param_1[7];
    puVar10[4] = param_1[4];
    puVar10[5] = uVar12;
    puVar10[6] = uVar15;
    puVar10[7] = uVar18;
    *(undefined8 *)(puVar10 + 8) = *(undefined8 *)(param_1 + 8);
    puVar10[10] = param_1[10];
  }
  *(uint **)(iVar17 + 0x34 + *(int *)this) = puVar10;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return *(undefined4 *)(iVar17 + 0x34 + *(int *)this);
}



/* ===== 5a199800  FUN_5a199800  size=759 ===== */

/* WARNING: Removing unreachable block (ram,0x5a199870) */

undefined4 __thiscall FUN_5a199800(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  ulonglong uVar21;
  uint uStack_1c;
  int *piStack_10;
  
  uVar21 = func_0x5a1c9064(param_1);
  uVar15 = (uint)(uVar21 >> 0x20);
  uVar5 = (uint)uVar21;
  uVar8 = 0;
  uVar1 = *(uint *)((int)this + 8);
  uStack_1c = 0;
  if (uVar1 != 0) {
    iVar9 = *(int *)this;
    uVar17 = uVar1;
    do {
      uVar16 = uVar17 + uVar8 >> 1;
      uVar2 = *(uint *)(iVar9 + uVar16 * 0x158);
      uVar3 = *(uint *)(iVar9 + 4 + uVar16 * 0x158);
      this = piStack_10;
      if (uVar3 < uVar15) {
LAB_5a199876:
        uVar8 = uVar16 + 1;
        uVar16 = uVar17;
        uStack_1c = uVar8;
      }
      else {
        uStack_1c = uVar16;
        if ((uVar3 == uVar15) && (uVar2 <= uVar5)) {
          if (CONCAT44(uVar3,uVar2) < uVar21) goto LAB_5a199876;
          break;
        }
      }
      uVar17 = uVar16;
    } while (uVar16 != uVar8);
  }
  iVar9 = uStack_1c * 0x158;
  if (((uStack_1c == uVar1) || (puVar10 = (uint *)(iVar9 + *(int *)this), *puVar10 != uVar5)) ||
     (puVar10[1] != uVar15)) {
    if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
      lVar4 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x158;
      uVar6 = (undefined4)lVar4;
      if ((int)((ulonglong)lVar4 >> 0x20) != 0) {
        uVar6 = 0xffffffff;
      }
      iVar13 = func_0x5a1d2389(uVar6);
      if (iVar13 != 0) {
        uVar8 = 0;
        if (*(int *)((int)this + 4) != 0) {
          do {
            iVar7 = uVar8 * 0x158;
            uVar8 = uVar8 + 1;
            puVar18 = (undefined4 *)(*(int *)this + iVar7);
            puVar19 = (undefined4 *)(iVar7 + iVar13);
            for (iVar14 = 0x56; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar19 = *puVar18;
              puVar18 = puVar18 + 1;
              puVar19 = puVar19 + 1;
            }
          } while (uVar8 < *(uint *)((int)this + 4));
        }
        func_0x5a1d2392(*(int *)this);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
        *(int *)this = iVar13;
      }
    }
    uVar8 = *(uint *)((int)this + 8);
    while (uStack_1c < uVar8) {
      iVar13 = uVar8 * 0x158;
      uVar8 = uVar8 - 1;
      puVar19 = (undefined4 *)(iVar13 + *(int *)this);
      puVar18 = puVar19 + -0x56;
      for (iVar13 = 0x56; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar19 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar19 = puVar19 + 1;
      }
    }
    iVar13 = *(int *)this;
    *(uint *)(iVar9 + iVar13) = uVar5;
    *(uint *)(iVar9 + 4 + iVar13) = uVar15;
    puVar10 = param_1;
    puVar12 = (uint *)(*(int *)this + iVar9 + 8);
    for (iVar13 = 0x52; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    puVar10 = (uint *)func_0x5a1d2355(0x148);
    if (puVar10 != (uint *)0x0) {
      puVar12 = puVar10;
      for (iVar13 = 0x52; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar12 = *param_1;
        param_1 = param_1 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    *(uint **)(iVar9 + 0x150 + *(int *)this) = puVar10;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    return *(undefined4 *)(iVar9 + 0x150 + *(int *)this);
  }
  if ((*param_1 == puVar10[2]) && (param_1[1] == puVar10[3])) {
    puVar12 = puVar10 + 4;
    puVar11 = param_1 + 2;
    uVar8 = 0x24;
    do {
      if (*puVar11 != *puVar12) goto LAB_5a199987;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
      bVar20 = 3 < uVar8;
      uVar8 = uVar8 - 4;
    } while (bVar20);
    uVar8 = 0x24;
    puVar11 = puVar10 + 0xe;
    puVar12 = param_1 + 0xc;
    do {
      if (*puVar12 != *puVar11) goto LAB_5a199987;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
      bVar20 = 3 < uVar8;
      uVar8 = uVar8 - 4;
    } while (bVar20);
    uVar8 = 0x24;
    puVar11 = puVar10 + 0x18;
    puVar12 = param_1 + 0x16;
    do {
      if (*puVar12 != *puVar11) goto LAB_5a199987;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
      bVar20 = 3 < uVar8;
      uVar8 = uVar8 - 4;
    } while (bVar20);
    uVar8 = 0x24;
    puVar10 = puVar10 + 0x22;
    puVar12 = param_1 + 0x20;
    while (*puVar12 == *puVar10) {
      puVar12 = puVar12 + 1;
      puVar10 = puVar10 + 1;
      bVar20 = uVar8 < 4;
      uVar8 = uVar8 - 4;
      if (bVar20) {
        return *(undefined4 *)(iVar9 + 0x150 + *(int *)this);
      }
    }
  }
LAB_5a199987:
  FUN_5a199d90(this,uStack_1c);
  iVar13 = *(int *)this;
  *(uint *)(iVar9 + iVar13) = uVar5;
  *(uint *)(iVar9 + 4 + iVar13) = uVar15;
  puVar10 = param_1;
  puVar12 = (uint *)(*(int *)this + iVar9 + 8);
  for (iVar13 = 0x52; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar12 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar12 = puVar12 + 1;
  }
  puVar10 = (uint *)func_0x5a1d2355(0x148);
  if (puVar10 != (uint *)0x0) {
    puVar12 = puVar10;
    for (iVar13 = 0x52; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar12 = *param_1;
      param_1 = param_1 + 1;
      puVar12 = puVar12 + 1;
    }
  }
  *(uint **)(iVar9 + 0x150 + *(int *)this) = puVar10;
  return *(undefined4 *)(iVar9 + 0x150 + *(int *)this);
}



/* ===== 5a199b00  FUN_5a199b00  size=655 ===== */

undefined4 __thiscall FUN_5a199b00(void *this,int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  
  uVar8 = (((uint)*(ushort *)(param_1 + 4) << 5 | param_1[2] & 0xfU) * 2 | param_1[1] & 1U) * 2 |
          -(uint)(param_1[3] != 0) & 0x40 | (uint)(*param_1 != 0);
  uVar13 = 0;
  uVar17 = ((((param_1[6] & 0xfU) << 4 | param_1[6] & 0xfU) << 4 | param_1[7] & 0xfU) << 4 |
           param_1[8] & 0xfU) << 0x10 |
           (((param_1[10] & 0xfU) << 4 | param_1[10] & 0xfU) << 4 | param_1[0xb] & 0xfU) << 4 |
           param_1[0xc] & 0xfU;
  uVar18 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    uVar16 = *(uint *)((int)this + 8);
    do {
      uVar18 = uVar16 + uVar13 >> 1;
      uVar2 = *(uint *)(*(int *)this + uVar18 * 0x40);
      uVar3 = *(uint *)(*(int *)this + 4 + uVar18 * 0x40);
      if (uVar3 < uVar17) {
LAB_5a199c17:
        uVar13 = uVar18 + 1;
        uVar18 = uVar16;
        uVar19 = uVar13;
      }
      else {
        uVar19 = uVar18;
        if ((uVar3 == uVar17) && (uVar2 <= uVar8)) {
          if ((uVar3 <= uVar17) && ((uVar3 < uVar17 || (uVar2 < uVar8)))) goto LAB_5a199c17;
          break;
        }
      }
      bVar21 = uVar18 != uVar13;
      uVar16 = uVar18;
      uVar18 = uVar19;
    } while (bVar21);
  }
  iVar20 = uVar18 * 0x40;
  if (((uVar18 != *(uint *)((int)this + 8)) &&
      (iVar10 = *(int *)this, *(uint *)(iVar20 + iVar10) == uVar8)) &&
     (*(uint *)(iVar20 + 4 + iVar10) == uVar17)) {
    return *(undefined4 *)(iVar20 + 0x3c + iVar10);
  }
  if (*(uint *)((int)this + 8) == *(uint *)((int)this + 4)) {
    lVar4 = (ulonglong)(*(uint *)((int)this + 4) * 2) * 0x40;
    uVar9 = (undefined4)lVar4;
    if ((int)((ulonglong)lVar4 >> 0x20) != 0) {
      uVar9 = 0xffffffff;
    }
    iVar10 = func_0x5a1d2389(uVar9);
    if (iVar10 != 0) {
      uVar13 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar11 = uVar13 * 0x40;
          uVar13 = uVar13 + 1;
          puVar14 = (undefined4 *)(*(int *)this + iVar11);
          uVar9 = puVar14[1];
          uVar5 = puVar14[2];
          uVar6 = puVar14[3];
          puVar1 = (undefined4 *)(iVar11 + iVar10);
          *puVar1 = *puVar14;
          puVar1[1] = uVar9;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          uVar9 = puVar14[5];
          uVar5 = puVar14[6];
          uVar6 = puVar14[7];
          puVar1 = (undefined4 *)(iVar11 + 0x10 + iVar10);
          *puVar1 = puVar14[4];
          puVar1[1] = uVar9;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          uVar9 = puVar14[9];
          uVar5 = puVar14[10];
          uVar6 = puVar14[0xb];
          puVar1 = (undefined4 *)(iVar11 + 0x20 + iVar10);
          *puVar1 = puVar14[8];
          puVar1[1] = uVar9;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          uVar9 = puVar14[0xd];
          uVar5 = puVar14[0xe];
          uVar6 = puVar14[0xf];
          puVar1 = (undefined4 *)(iVar11 + 0x30 + iVar10);
          *puVar1 = puVar14[0xc];
          puVar1[1] = uVar9;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
        } while (uVar13 < *(uint *)((int)this + 4));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar10;
    }
  }
  uVar13 = *(uint *)((int)this + 8);
  if (uVar18 < uVar13) {
    do {
      iVar20 = *(int *)this;
      iVar10 = uVar13 * 0x40;
      uVar13 = uVar13 - 1;
      puVar14 = (undefined4 *)(iVar10 + -0x40 + iVar20);
      uVar9 = puVar14[1];
      uVar5 = puVar14[2];
      uVar6 = puVar14[3];
      puVar1 = (undefined4 *)(iVar10 + iVar20);
      *puVar1 = *puVar14;
      puVar1[1] = uVar9;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      puVar1 = (undefined4 *)(iVar10 + -0x30 + iVar20);
      uVar9 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      puVar14 = (undefined4 *)(iVar10 + 0x10 + iVar20);
      *puVar14 = *puVar1;
      puVar14[1] = uVar9;
      puVar14[2] = uVar5;
      puVar14[3] = uVar6;
      puVar1 = (undefined4 *)(iVar10 + -0x20 + iVar20);
      uVar9 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      puVar14 = (undefined4 *)(iVar10 + 0x20 + iVar20);
      *puVar14 = *puVar1;
      puVar14[1] = uVar9;
      puVar14[2] = uVar5;
      puVar14[3] = uVar6;
      puVar1 = (undefined4 *)(iVar10 + -0x10 + iVar20);
      uVar9 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      puVar14 = (undefined4 *)(iVar10 + 0x30 + iVar20);
      *puVar14 = *puVar1;
      puVar14[1] = uVar9;
      puVar14[2] = uVar5;
      puVar14[3] = uVar6;
    } while (uVar18 < uVar13);
    iVar20 = uVar18 << 6;
  }
  iVar10 = *(int *)this;
  *(uint *)(iVar20 + iVar10) = uVar8;
  *(uint *)(iVar20 + 4 + iVar10) = uVar17;
  iVar10 = param_1[1];
  iVar11 = param_1[2];
  iVar7 = param_1[3];
  iVar15 = *(int *)this + iVar20;
  *(int *)(iVar15 + 8) = *param_1;
  *(int *)(iVar15 + 0xc) = iVar10;
  *(int *)(iVar15 + 0x10) = iVar11;
  *(int *)(iVar15 + 0x14) = iVar7;
  iVar10 = param_1[5];
  iVar11 = param_1[6];
  iVar7 = param_1[7];
  *(int *)(iVar15 + 0x18) = param_1[4];
  *(int *)(iVar15 + 0x1c) = iVar10;
  *(int *)(iVar15 + 0x20) = iVar11;
  *(int *)(iVar15 + 0x24) = iVar7;
  iVar10 = param_1[9];
  iVar11 = param_1[10];
  iVar7 = param_1[0xb];
  *(int *)(iVar15 + 0x28) = param_1[8];
  *(int *)(iVar15 + 0x2c) = iVar10;
  *(int *)(iVar15 + 0x30) = iVar11;
  *(int *)(iVar15 + 0x34) = iVar7;
  *(int *)(iVar15 + 0x38) = param_1[0xc];
  piVar12 = (int *)func_0x5a1d2355(0x34);
  if (piVar12 != (int *)0x0) {
    iVar10 = param_1[1];
    iVar11 = param_1[2];
    iVar7 = param_1[3];
    *piVar12 = *param_1;
    piVar12[1] = iVar10;
    piVar12[2] = iVar11;
    piVar12[3] = iVar7;
    iVar10 = param_1[5];
    iVar11 = param_1[6];
    iVar7 = param_1[7];
    piVar12[4] = param_1[4];
    piVar12[5] = iVar10;
    piVar12[6] = iVar11;
    piVar12[7] = iVar7;
    iVar10 = param_1[9];
    iVar11 = param_1[10];
    iVar7 = param_1[0xb];
    piVar12[8] = param_1[8];
    piVar12[9] = iVar10;
    piVar12[10] = iVar11;
    piVar12[0xb] = iVar7;
    piVar12[0xc] = param_1[0xc];
  }
  *(int **)(iVar20 + 0x3c + *(int *)this) = piVar12;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return *(undefined4 *)(iVar20 + 0x3c + *(int *)this);
}



/* ===== 5a199d90  FUN_5a199d90  size=611 ===== */

void __thiscall FUN_5a199d90(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 unaff_EBX;
  uint uVar16;
  uint uVar17;
  int unaff_ESI;
  int iVar18;
  undefined4 *puVar19;
  int unaff_EDI;
  int *piVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  undefined4 uStack_2c;
  
  piVar1 = *(int **)((int)this + 0xc);
  iVar2 = piVar1[5];
  iVar3 = *(int *)(param_1 * 0x158 + 0x150 + *(int *)this);
  do {
    if (iVar2 == 0) {
      func_0x5a1d236c(iVar3,0x148);
      return;
    }
    iVar2 = iVar2 + -1;
    iVar4 = piVar1[3];
    piVar5 = *(int **)(iVar4 + 0x10 + iVar2 * 0x18);
    for (uVar17 = piVar5[1]; uVar17 != 0; uVar17 = uVar17 - 1) {
                    /* WARNING: Read-only address (ram,0x5a13d010) is written */
                    /* WARNING: Read-only address (ram,0x5a13d014) is written */
                    /* WARNING: Read-only address (ram,0x5a13d044) is written */
      if (*(int *)(*piVar5 + -0x58 + uVar17 * 0x74) == iVar3) {
        iVar14 = *piVar1;
        iVar12 = *(int *)(*piVar5 + -4 + uVar17 * 0x74);
        iVar18 = iVar14 + 0x1c;
        (*DAT_5a13d010)();
        iVar15 = iVar12 >> 0x1f;
        iVar12 = func_0x5a1cbe45(iVar12,iVar15);
        if (iVar12 != *(int *)(iVar14 + 0x14)) {
          iVar6 = *(int *)(iVar14 + 0x10);
          iVar12 = iVar12 * 0x20;
          if (((*(int *)(iVar12 + iVar6) == unaff_ESI) && (*(int *)(iVar12 + 4 + iVar6) == iVar15))
             && (piVar20 = (int *)(iVar6 + 0x10 + iVar12), piVar20 != (int *)0x0)) {
            uVar22 = (**(code **)(**(int **)(*piVar20 + 0xc) + 0x20))(*(int **)(*piVar20 + 0xc));
            uVar13 = (uint)((ulonglong)uVar22 >> 0x20);
            if ((uVar13 <= (uint)piVar20[3]) &&
               ((uVar13 < (uint)piVar20[3] || ((uint)uVar22 < (uint)piVar20[2])))) {
              if ((piVar20[1] != -1) && (cVar11 = func_0x5a1c7e15(0), cVar11 == '\0')) {
                iVar18 = piVar20[1];
                if (*(int *)(iVar18 + 0x8e0) != 0) {
                  *(int *)(iVar18 + 0x7e0 + *(int *)(iVar18 + 0x918) * 8) = iVar15;
                  *(undefined **)(iVar18 + 0x7e4 + *(int *)(iVar18 + 0x918) * 8) = &DAT_5a133f7f;
                  *(int *)(iVar18 + 0x918) = *(int *)(iVar18 + 0x918) + 1;
                }
                goto LAB_5a199f64;
              }
              piVar7 = *(int **)(*piVar20 + 0xc);
              (**(code **)(*piVar7 + 0x24))
                        (piVar7,piVar20[2],piVar20[3],*(undefined4 *)(*piVar20 + 0x10));
              (*DAT_5a13d044)(*(undefined4 *)(*piVar20 + 0x10),0xffffffff);
            }
            uVar16 = func_0x5a1cbe45(unaff_ESI,unaff_EBX);
            uVar13 = *(uint *)(iVar14 + 0x14);
            if (uVar16 != uVar13) {
              if ((*(int *)(uVar16 * 0x20 + *(int *)(iVar14 + 0x10)) == iVar18) &&
                 (*(int *)(uVar16 * 0x20 + 4 + *(int *)(iVar14 + 0x10)) == unaff_EDI)) {
                uVar16 = uVar16 + 1;
                if (uVar16 < uVar13) {
                  do {
                    iVar18 = *(int *)(unaff_ESI + 0x10);
                    iVar14 = uVar16 * 0x20;
                    uVar16 = uVar16 + 1;
                    puVar19 = (undefined4 *)(iVar14 + iVar18);
                    uVar8 = puVar19[1];
                    uVar9 = puVar19[2];
                    uVar10 = puVar19[3];
                    puVar21 = (undefined4 *)(iVar14 + -0x20 + iVar18);
                    *puVar21 = *puVar19;
                    puVar21[1] = uVar8;
                    puVar21[2] = uVar9;
                    puVar21[3] = uVar10;
                    puVar19 = (undefined4 *)(iVar14 + 0x10 + iVar18);
                    uVar8 = puVar19[1];
                    uVar9 = puVar19[2];
                    uVar10 = puVar19[3];
                    puVar21 = (undefined4 *)(iVar14 + -0x10 + iVar18);
                    *puVar21 = *puVar19;
                    puVar21[1] = uVar8;
                    puVar21[2] = uVar9;
                    puVar21[3] = uVar10;
                    uVar13 = *(uint *)(unaff_ESI + 0x14);
                  } while (uVar16 < uVar13);
                }
                *(uint *)(unaff_ESI + 0x14) = uVar13 - 1;
              }
            }
            func_0x5a1c9b7f(unaff_EBX);
          }
        }
LAB_5a199f64:
        (*DAT_5a13d014)(uStack_2c);
        uVar13 = piVar5[1];
        if (uVar17 - 1 < uVar13) {
          uVar16 = uVar17;
          if (uVar17 < uVar13) {
            do {
              iVar18 = uVar16 * 0x74;
              uVar16 = uVar16 + 1;
              puVar19 = (undefined4 *)(iVar18 + *piVar5);
              puVar21 = puVar19 + -0x1d;
              for (iVar18 = 0x1d; iVar18 != 0; iVar18 = iVar18 + -1) {
                *puVar21 = *puVar19;
                puVar19 = puVar19 + 1;
                puVar21 = puVar21 + 1;
              }
              uVar13 = piVar5[1];
            } while (uVar16 < uVar13);
          }
          piVar5[1] = uVar13 - 1;
        }
        piVar1[6] = piVar1[6] + -1;
      }
    }
                    /* WARNING: Read-only address (ram,0x5a13d010) is written */
                    /* WARNING: Read-only address (ram,0x5a13d014) is written */
                    /* WARNING: Read-only address (ram,0x5a13d044) is written */
    if (piVar5[1] == 0) {
      func_0x5a1c9f77(iVar4 + (iVar2 * 3 + 1) * 8);
    }
  } while( true );
}



/* ===== 5a199ff3  FUN_5a199ff3  size=439 ===== */

void __thiscall
FUN_5a199ff3(void *this,int param_1,void *param_2,int param_3,int param_4,uint param_5,byte param_6)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_8;
  
  FUN_5a1965b0((int)this);
  uVar1 = *(uint *)((int)param_2 + 0xc);
  if (param_1 == 6) {
    if (2 < param_5) {
      param_5 = param_5 - 2;
      local_8 = 0;
      if (param_5 != 0) {
        while( true ) {
          uVar5 = 0;
          uVar4 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if (0x1000 - uVar4 < 0x10) {
            FUN_5a1974e0(this,0,1,0);
            uVar4 = uVar5;
          }
          uVar3 = (0x1000 - uVar4) / 3;
          uVar4 = param_5;
          if (uVar3 <= param_5) {
            uVar4 = uVar3;
          }
          FUN_5a1965f0(this,4,param_2,param_3,*(int *)((int)this + 0x1d6c),0,uVar1,(void *)0x0,
                       uVar4 * 3,param_6);
          *(byte *)((int)this + 0x1d3f) =
               *(byte *)((int)this + 0x1d3f) |
               (*(uint *)((int)this + 0x21c8) & *(uint *)((int)param_2 + 0x10)) !=
               *(uint *)((int)param_2 + 0x10);
          *(undefined4 *)((int)this + 0x21c8) = *(undefined4 *)((int)param_2 + 0x10);
          *(undefined1 *)((int)this + 0x21cc) = 1;
          if (uVar4 != 0) {
            do {
              **(int **)((int)this + 100) = local_8 + 1 + param_4 + uVar5;
              *(uint *)(*(int *)((int)this + 100) + 4) = local_8 + 2 + param_4 + uVar5;
              *(int *)(*(int *)((int)this + 100) + 8) = param_4;
              *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar4);
          }
          local_8 = local_8 + uVar4;
          *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar4 * 3;
          param_5 = param_5 - uVar4;
          if (param_5 == 0) break;
          FUN_5a197920(this,(uint)param_2);
        }
      }
      FUN_5a1974e0(this,0,0,0);
    }
  }
  else {
    FUN_5a1965f0(this,param_1,param_2,param_3,*(int *)((int)this + 0x2020),0,uVar1,(void *)0x0,0,
                 param_6);
    *(byte *)((int)this + 0x1d3f) =
         *(byte *)((int)this + 0x1d3f) |
         (*(uint *)((int)this + 0x21c8) & *(uint *)((int)param_2 + 0x10)) !=
         *(uint *)((int)param_2 + 0x10);
    *(undefined4 *)((int)this + 0x21c8) = *(undefined4 *)((int)param_2 + 0x10);
    *(undefined1 *)((int)this + 0x21cc) = 0;
    bVar2 = FUN_5a195820(this);
    if (bVar2 != 0) {
      func_0x5a1c85b9(*(undefined4 *)(*(int *)((int)this + 0x1d54) + 0x1304),param_5,1,param_4,0);
    }
    FUN_5a196580((int)this);
  }
  return;
}



/* ===== 5a19a1aa  FUN_5a19a1aa  size=747 ===== */

void __thiscall
FUN_5a19a1aa(void *this,int param_1,void *param_2,uint param_3,ushort *param_4,undefined4 param_5,
            uint param_6,byte param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  undefined1 (*pauVar18) [16];
  int local_10;
  int local_c;
  
  FUN_5a1965b0((int)this);
  if ((param_1 == 6) && (*(char *)(*(int *)((int)this + 0x1d58) + 0x13) == '\0')) {
    if (param_6 < 3) {
      return;
    }
    param_6 = param_6 - 2;
    param_1 = 0;
    if (param_6 != 0) {
      while( true ) {
        iVar16 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
        if (0x1000U - iVar16 < 0x10) {
          FUN_5a1974e0(this,0,1,0);
          iVar16 = 0;
        }
        uVar14 = (0x1000U - iVar16) / 3;
        uVar17 = param_6;
        if (uVar14 <= param_6) {
          uVar17 = uVar14;
        }
        FUN_5a1965f0(this,4,param_2,*(int *)((int)this + 0x201c),*(int *)((int)this + 0x1d6c),
                     *(int *)((int)this + 0x534),*(uint *)((int)this + 0x4f0),(void *)0x0,uVar17 * 3
                     ,param_7);
        param_3 = 0;
        *(byte *)((int)this + 0x1d3f) =
             *(byte *)((int)this + 0x1d3f) |
             (*(uint *)((int)this + 0x21c8) & *(uint *)((int)param_2 + 0x10)) !=
             *(uint *)((int)param_2 + 0x10);
        *(undefined4 *)((int)this + 0x21c8) = *(undefined4 *)((int)param_2 + 0x10);
        *(undefined1 *)((int)this + 0x21cc) = 1;
        if (uVar17 != 0) {
          do {
            uVar4 = param_4[param_1 + param_3 + 2];
            uVar5 = *param_4;
            **(uint **)((int)this + 100) = (uint)param_4[param_1 + param_3 + 1];
            *(uint *)(*(int *)((int)this + 100) + 4) = (uint)uVar4;
            *(uint *)(*(int *)((int)this + 100) + 8) = (uint)uVar5;
            *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
            param_3 = param_3 + 1;
          } while (param_3 < uVar17);
        }
        param_1 = param_1 + uVar17;
        *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar17 * 3;
        param_6 = param_6 - uVar17;
        if (param_6 == 0) break;
        FUN_5a197920(this,(uint)param_2);
        *(undefined4 *)((int)this + 0x70) = param_5;
      }
      *(undefined4 *)((int)this + 0x70) = param_5;
    }
  }
  else {
    iVar16 = param_1 * 3;
    local_10 = 0;
    bVar1 = (&DAT_5a13ed39)[iVar16];
    bVar2 = (&DAT_5a13ed38)[iVar16];
    bVar3 = (&DAT_5a13ed3a)[iVar16];
    for (; bVar2 <= param_6; param_6 = param_6 + (bVar3 - uVar17)) {
      local_c = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (0x1000U - local_c < 0x10) {
        FUN_5a1974e0(this,0,1,0);
        local_c = 0;
      }
      uVar14 = (0x1000 - (0x1000U - local_c) % (uint)bVar1) - local_c;
      uVar17 = param_6;
      if (uVar14 <= param_6) {
        uVar17 = uVar14;
      }
      FUN_5a1965f0(this,param_1,param_2,param_3,*(int *)((int)this + 0x1d6c),0,
                   *(uint *)((int)param_2 + 0xc),(void *)0x0,uVar17,param_7);
      puVar15 = param_4 + local_10;
      pauVar18 = *(undefined1 (**) [16])((int)this + 100);
      for (uVar14 = uVar17 >> 3; uVar14 != 0; uVar14 = uVar14 - 1) {
        uVar4 = *puVar15;
        puVar8 = puVar15 + 1;
        puVar9 = puVar15 + 2;
        puVar10 = puVar15 + 3;
        uVar5 = puVar15[4];
        uVar11 = puVar15[5];
        uVar12 = puVar15[6];
        uVar13 = puVar15[7];
        puVar15 = puVar15 + 8;
        auVar6._2_2_ = 0;
        auVar6._0_2_ = uVar4;
        auVar6._4_2_ = *puVar8;
        auVar6._6_2_ = 0;
        auVar6._8_2_ = *puVar9;
        auVar6._10_2_ = 0;
        auVar6._12_2_ = *puVar10;
        auVar6._14_2_ = 0;
        *pauVar18 = auVar6;
        auVar7._2_2_ = 0;
        auVar7._0_2_ = uVar5;
        auVar7._4_2_ = uVar11;
        auVar7._6_2_ = 0;
        auVar7._8_2_ = uVar12;
        auVar7._10_2_ = 0;
        auVar7._12_2_ = uVar13;
        auVar7._14_2_ = 0;
        pauVar18[1] = auVar7;
        pauVar18 = pauVar18 + 2;
      }
      for (uVar14 = uVar17 & 7; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(uint *)*pauVar18 = (uint)*puVar15;
        pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
        puVar15 = puVar15 + 1;
      }
      if (param_1 == 6) {
        **(uint **)((int)this + 100) = (uint)*param_4;
      }
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar17;
      local_10 = local_10 + (uVar17 - bVar3);
      *(uint *)((int)this + 100) = *(int *)((int)this + 100) + uVar17 * 4;
      *(byte *)((int)this + 0x1d3f) =
           *(byte *)((int)this + 0x1d3f) |
           (*(uint *)((int)this + 0x21c8) & *(uint *)((int)param_2 + 0x10)) !=
           *(uint *)((int)param_2 + 0x10);
      *(undefined4 *)((int)this + 0x21c8) = *(undefined4 *)((int)param_2 + 0x10);
      *(undefined1 *)((int)this + 0x21cc) = 1;
      FUN_5a197920(this,(uint)param_2);
      *(undefined4 *)((int)this + 0x70) = param_5;
    }
  }
  FUN_5a1974e0(this,0,0,0);
  *(undefined4 *)((int)this + 0x70) = 0;
  return;
}



/* ===== 5a19a495  FUN_5a19a495  size=249 ===== */

undefined4 * __fastcall
FUN_5a19a495(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,int param_6
            )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_4 == param_2) && (param_4 == param_6)) {
    func_0x5a1d2600(param_5,param_3,param_1 * param_2);
    param_5 = (undefined4 *)((int)param_5 + param_1 * param_2);
  }
  else if (param_1 != 0) {
    if (param_2 == 4) {
      do {
        uVar2 = *param_3;
        param_3 = (undefined4 *)((int)param_3 + param_4);
        *param_5 = uVar2;
        param_5 = (undefined4 *)((int)param_5 + param_6);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else if (param_2 == 8) {
      do {
        *param_5 = *param_3;
        puVar1 = param_3 + 1;
        param_3 = (undefined4 *)((int)param_3 + param_4);
        param_5[1] = *puVar1;
        param_5 = (undefined4 *)((int)param_5 + param_6);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else if (param_2 == 0xc) {
      do {
        *param_5 = *param_3;
        param_5[1] = param_3[1];
        puVar1 = param_3 + 2;
        param_3 = (undefined4 *)((int)param_3 + param_4);
        param_5[2] = *puVar1;
        param_5 = (undefined4 *)((int)param_5 + param_6);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else if (param_2 == 0x10) {
      do {
        uVar2 = *param_3;
        uVar3 = param_3[1];
        uVar4 = param_3[2];
        uVar5 = param_3[3];
        param_3 = (undefined4 *)((int)param_3 + param_4);
        *param_5 = uVar2;
        param_5[1] = uVar3;
        param_5[2] = uVar4;
        param_5[3] = uVar5;
        param_5 = (undefined4 *)((int)param_5 + param_6);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else {
      do {
        func_0x5a1d2600(param_5,param_3,param_2);
        param_3 = (undefined4 *)((int)param_3 + param_4);
        param_5 = (undefined4 *)((int)param_5 + param_6);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return param_5;
}



/* ===== 5a19a58e  FUN_5a19a58e  size=98 ===== */

undefined4 __thiscall FUN_5a19a58e(void *this,uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *local_8;
  
  puVar1 = (undefined4 *)FUN_5a19cfa3(this,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    local_8 = (uint *)func_0x5a1d2355(0xb0);
    puVar1 = (undefined4 *)0x0;
    if (local_8 != (uint *)0x0) {
      puVar3 = param_1;
      puVar4 = local_8;
      for (iVar2 = 0x2c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_5a19cfdd(this,param_1,&local_8);
      puVar1 = (undefined4 *)FUN_5a19cfa3(this,param_1);
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
  }
  return *puVar1;
}



/* ===== 5a19a5f0  FUN_5a19a5f0  size=148 ===== */

void __fastcall FUN_5a19a5f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_1 + 0x1d54);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar3 = (undefined4 *)func_0x5a1d1cf0(4);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar3[1] = 4;
      puVar4 = (undefined4 *)((int)puVar3 + 0xfU & 0xfffffffc);
      puVar3[2] = param_1;
      *puVar4 = 0;
      *puVar3 = &DAT_5a104a84;
      puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19a67b;
    }
    FUN_5a190cb6(puVar5);
  }
  piVar2 = *(int **)(iVar1 + 0x12d0);
  *piVar2 = param_1;
  FUN_5a19a684(piVar2);
LAB_5a19a67b:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19a684  FUN_5a19a684  size=20 ===== */

void __cdecl FUN_5a19a684(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 0x98))(0);
  return;
}



/* ===== 5a19a698  FUN_5a19a698  size=601 ===== */

/* WARNING: Removing unreachable block (ram,0x5a19a8ab) */

void __thiscall
FUN_5a19a698(void *this,uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint local_18;
  
  if (param_1 != 0) {
    local_18 = 0;
    if (param_1 == 0) {
      return;
    }
    uVar3 = param_1;
    if (0x3f0 < param_1) {
      uVar3 = 0x3f0;
    }
    iVar4 = uVar3 * 0x10;
    do {
      iVar1 = *(int *)((int)this + 0x1d54);
      func_0x5a1d1dd0();
      if (*(char *)(iVar1 + 0x12ec) == '\0') {
LAB_5a19a7b3:
        piVar2 = *(int **)(iVar1 + 0x12d0);
        *piVar2 = param_2;
        piVar2[1] = (int)this;
        piVar2[2] = uVar3;
        piVar2[3] = param_3;
        piVar2[4] = param_4;
        piVar2[5] = param_5;
        piVar2[6] = param_6;
        piVar2[7] = param_7;
        FUN_5a19a921(piVar2);
LAB_5a19a7f0:
        *(undefined4 *)(iVar1 + 0x11c0) = 0;
      }
      else {
        puVar5 = (undefined4 *)func_0x5a1d1cf0(iVar4 + 0x20);
        if (puVar5 == (undefined4 *)0x0) {
          FUN_5a190cb6((undefined4 *)(iVar1 + 0x11c0));
          goto LAB_5a19a7b3;
        }
        LOCK();
        *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
        UNLOCK();
        puVar5[1] = iVar4 + 0x20;
        puVar5[3] = this;
        puVar5[4] = uVar3;
        uVar8 = (int)puVar5 + 0x2bU & 0xfffffffc;
        puVar5[5] = param_3;
        puVar5[6] = param_4;
        puVar5[7] = param_5;
        puVar5[8] = param_6;
        puVar5[9] = param_7;
        puVar5[2] = uVar8;
        func_0x5a1d2600(uVar8,param_2,iVar4);
        *(undefined4 *)(uVar8 + iVar4) = 0;
        *puVar5 = &DAT_5a104d21;
        *(undefined4 **)(iVar1 + 0x1228 + *(int *)(iVar1 + 0x12e4) * 0x14) =
             (undefined4 *)(uVar8 + iVar4);
        if (*(char *)(iVar1 + 0x12ed) == '\0') goto LAB_5a19a7f0;
        *(undefined4 *)(iVar1 + 0x11c0) = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
      }
      local_18 = local_18 + uVar3;
      param_2 = param_2 + iVar4;
      if (param_1 <= local_18) {
        return;
      }
    } while( true );
  }
  iVar4 = *(int *)((int)this + 0x1d54);
  puVar5 = (undefined4 *)(iVar4 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar4 + 0x12ec) != '\0') {
    puVar6 = (undefined4 *)func_0x5a1d1cf0(0x18);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x12e8) = *(int *)(iVar4 + 0x12e8) + 1;
      UNLOCK();
      puVar6[1] = 0x18;
      puVar6[2] = this;
      puVar6[3] = param_3;
      puVar6[4] = param_4;
      puVar6[5] = param_5;
      puVar6[6] = param_6;
      puVar6[7] = param_7;
      puVar7 = (undefined4 *)((int)puVar6 + 0x23U & 0xfffffffc);
      *puVar7 = 0;
      *puVar6 = &DAT_5a104cf1;
      puVar5[*(int *)(iVar4 + 0x12e4) * 5 + 0x1a] = puVar7;
      if (*(char *)(iVar4 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar4 + 0x1220));
        return;
      }
      goto LAB_5a19a8e8;
    }
    FUN_5a190cb6(puVar5);
  }
  puVar6 = *(undefined4 **)(iVar4 + 0x12d0);
  *puVar6 = this;
  puVar6[1] = param_3;
  puVar6[2] = param_4;
  puVar6[3] = param_5;
  puVar6[4] = param_6;
  puVar6[5] = param_7;
  FUN_5a19a8f1(puVar6);
LAB_5a19a8e8:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19a8f1  FUN_5a19a8f1  size=48 ===== */

void __cdecl FUN_5a19a8f1(undefined4 *param_1)

{
  FUN_5a1981c0((void *)*param_1,0,0,param_1[1],param_1[2],(float)param_1[3],param_1[4],param_1[5]);
  return;
}



/* ===== 5a19a921  FUN_5a19a921  size=56 ===== */

void __cdecl FUN_5a19a921(int *param_1)

{
  FUN_5a1981c0((void *)param_1[1],param_1[2],*param_1,param_1[3],param_1[4],(float)param_1[5],
               param_1[6],param_1[7]);
  return;
}



/* ===== 5a19a959  FUN_5a19a959  size=922 ===== */

void __thiscall
FUN_5a19a959(void *this,int param_1,uint *param_2,undefined4 *param_3,uint param_4,int param_5,
            undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *local_48;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_28;
  uint *puStack_24;
  undefined4 **ppuStack_20;
  uint *puStack_1c;
  int *piStack_18;
  uint *puStack_14;
  undefined4 **ppuStack_10;
  uint *puStack_c;
  
  local_48 = param_2;
  bVar4 = false;
  iVar1 = *(int *)((int)this + 0x1d54);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    if (*param_2 != *(uint *)((int)this + 0x2140)) {
      *(uint *)((int)this + 0x2140) = *param_2;
      uVar7 = FUN_5a19a58e((void *)((int)this + 0x1dd0),param_2);
      *(undefined4 *)((int)this + 0x2144) = uVar7;
    }
    local_48 = *(uint **)((int)this + 0x2144);
    bVar4 = true;
  }
  iVar1 = param_5;
  uVar2 = param_2[3];
  iVar9 = uVar2 * param_5;
  piStack_18 = &param_5;
  ppuStack_10 = &param_3;
  puStack_c = &param_4;
  puStack_14 = param_2;
  if ((!bVar4) || (0x3eff < iVar9 + 4U)) {
    piStack_28 = (int *)0x0;
    puStack_24 = (uint *)0x0;
    ppuStack_20 = (undefined4 **)0x0;
    piStack_40 = param_3;
    uStack_3c = param_4;
    if ((bVar4) && (cVar6 = func_0x5a1cc454(iVar9,&piStack_28), piVar5 = piStack_28, cVar6 != '\0'))
    {
      FUN_5a19acf3(&piStack_18,piStack_28);
      uStack_3c = param_2[3];
      piStack_40 = piVar5;
    }
    iVar9 = param_5;
    iVar1 = *(int *)((int)this + 0x1d54);
    puVar12 = (undefined4 *)(iVar1 + 0x11c0);
    if (*(char *)(iVar1 + 0x12ec) != '\0') {
      puVar8 = (undefined4 *)func_0x5a1d1cf0(0x28);
      if (puVar8 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
        UNLOCK();
        puVar8[1] = 0x28;
        puVar8[2] = this;
        puVar8[3] = param_1;
        puVar8[4] = local_48;
        puVar8[5] = piStack_40;
        puVar8[6] = uStack_3c;
        puVar8[7] = iVar9;
        *(undefined1 *)(puVar8 + 8) = param_6;
        puVar8[9] = piStack_28;
        puVar8[10] = puStack_24;
        puVar8[0xb] = ppuStack_20;
        puVar13 = (undefined4 *)((int)puVar8 + 0x33U & 0xfffffffc);
        *puVar13 = 0;
        *puVar8 = &DAT_5a105158;
        puVar12[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar13;
        if (*(char *)(iVar1 + 0x12ed) != '\0') {
          uVar7 = *(undefined4 *)(iVar1 + 0x1220);
          *puVar12 = 0;
          goto LAB_5a19ac8d;
        }
        goto LAB_5a19ace4;
      }
      FUN_5a190cb6(puVar12);
    }
    puVar8 = *(undefined4 **)(iVar1 + 0x12d0);
    *puVar8 = this;
    puVar8[1] = param_1;
    puVar8[2] = local_48;
    puVar8[3] = piStack_40;
    puVar8[4] = uStack_3c;
    puVar8[5] = iVar9;
    *(undefined1 *)(puVar8 + 6) = param_6;
    puVar8[7] = piStack_28;
    puVar8[8] = puStack_24;
    puVar8[9] = ppuStack_20;
    FUN_5a19ad58(puVar8,puVar8);
LAB_5a19ace4:
    *puVar12 = 0;
    return;
  }
  iVar3 = *(int *)((int)this + 0x1d54);
  piStack_28 = &param_5;
  puVar12 = (undefined4 *)(iVar3 + 0x11c0);
  puStack_24 = param_2;
  ppuStack_20 = &param_3;
  puStack_1c = &param_4;
  if (*(char *)(iVar3 + 0x12ec) != '\0') {
    iVar10 = 0x18;
    if (iVar9 != -4) {
      iVar10 = (iVar9 + 7U & 0xfffffffc) + 0x1c;
    }
    puVar8 = (undefined4 *)func_0x5a1d1cf0(iVar10);
    if (puVar8 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar3 + 0x12e8) = *(int *)(iVar3 + 0x12e8) + 1;
      UNLOCK();
      puVar8[1] = iVar10;
      uVar11 = (uint)(iVar9 != -4);
      puVar8[uVar11 + 2] = this;
      puVar8[uVar11 + 3] = param_1;
      puVar8[uVar11 + 4] = local_48;
      puVar8[uVar11 + 5] = uVar2;
      puVar8[uVar11 + 6] = iVar1;
      puVar13 = (undefined4 *)((int)puVar8 + (uVar11 + 2) * 4 + 0x1b & 0xfffffffc);
      *(undefined1 *)(puVar8 + uVar11 + 7) = param_6;
      if (iVar9 != -4) {
        puVar8[2] = puVar13;
        FUN_5a19acf3(&piStack_28,puVar13);
        puVar13 = (undefined4 *)((int)puVar13 + (iVar9 + 7U & 0xfffffffc));
      }
      *puVar13 = 0;
      *puVar8 = &DAT_5a10511c;
      puVar12[*(int *)(iVar3 + 0x12e4) * 5 + 0x1a] = puVar13;
      if (*(char *)(iVar3 + 0x12ed) != '\0') {
        uVar7 = *(undefined4 *)(iVar3 + 0x1220);
        *puVar12 = 0;
LAB_5a19ac8d:
        (*DAT_5a13d008)(uVar7);
        return;
      }
      goto LAB_5a19ab80;
    }
    FUN_5a190cb6(puVar12);
  }
  piStack_18 = piStack_28;
  uVar11 = (uint)(iVar9 != -4);
  puStack_14 = puStack_24;
  ppuStack_10 = ppuStack_20;
  puStack_c = puStack_1c;
  puVar8 = *(undefined4 **)(iVar3 + 0x12d0);
  puVar8[uVar11] = this;
  puVar8[uVar11 + 1] = param_1;
  puVar8[uVar11 + 2] = local_48;
  puVar8[uVar11 + 3] = uVar2;
  puVar8[uVar11 + 4] = iVar1;
  *(undefined1 *)(puVar8 + uVar11 + 5) = param_6;
  if (iVar9 != -4) {
    *puVar8 = puVar8 + uVar11 + 6;
    FUN_5a19acf3(&piStack_18,puVar8 + uVar11 + 6);
  }
  FUN_5a19ad1c(puVar8);
LAB_5a19ab80:
  *puVar12 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19acf3  FUN_5a19acf3  size=41 ===== */

void __thiscall FUN_5a19acf3(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 4) + 0xc);
  FUN_5a19a495(**(int **)this,iVar1,(undefined4 *)**(undefined4 **)((int)this + 8),
               **(int **)((int)this + 0xc),param_1,iVar1);
  return;
}



/* ===== 5a19ad1c  FUN_5a19ad1c  size=60 ===== */

void __cdecl FUN_5a19ad1c(undefined4 *param_1)

{
  FUN_5a198ca0((void *)param_1[1],param_1[2],(undefined4 *)param_1[3],(undefined4 *)*param_1,
               (undefined4 *)param_1[4],(undefined4 *)param_1[5],(uint)*(byte *)(param_1 + 6));
  return;
}



/* ===== 5a19ad58  FUN_5a19ad58  size=111 ===== */

void __thiscall FUN_5a19ad58(void *this,undefined4 *param_1)

{
  undefined4 local_8;
  
  local_8 = CONCAT31((int3)((uint)this >> 8),*(undefined1 *)(param_1 + 6));
  FUN_5a198ca0((void *)*param_1,param_1[1],(undefined4 *)param_1[2],(undefined4 *)param_1[3],
               (undefined4 *)param_1[4],(undefined4 *)param_1[5],local_8);
  if (param_1[7] != 0) {
    func_0x5a1cc574(param_1[9],param_1[7],param_1[8]);
  }
  return;
}



/* ===== 5a19adc7  FUN_5a19adc7  size=1295 ===== */

void __thiscall
FUN_5a19adc7(void *this,int param_1,uint *param_2,undefined4 *param_3,uint param_4,int param_5,
            uint *param_6,uint param_7,int param_8,undefined4 param_9,undefined1 param_10)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int **ppiVar13;
  uint uVar14;
  uint *puVar15;
  char cVar16;
  uint local_88;
  uint local_7c;
  uint local_78;
  void *local_74;
  uint *local_70;
  int *local_6c;
  uint local_68;
  undefined4 *local_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  int *apiStack_50 [2];
  undefined4 **ppuStack_48;
  uint *puStack_44;
  void *pvStack_40;
  uint **ppuStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  undefined4 *puStack_30;
  undefined4 auStack_2c [10];
  
  puVar15 = param_6;
  local_6c = (int *)((int)this + 0x1d54);
  local_88 = param_4;
  iVar7 = *local_6c;
  local_78 = local_78 & 0xffffff00;
  uVar14 = 0;
  local_7c = 0;
  local_68 = 0;
  local_64 = (undefined4 *)0x0;
  local_70 = param_2;
  local_74 = this;
  func_0x5a1d1dd0();
  pvVar5 = local_74;
  if (*(char *)(iVar7 + 0x12ec) != '\0') {
    if (*param_2 != *(uint *)((int)local_74 + 0x2140)) {
      *(uint *)((int)local_74 + 0x2140) = *param_2;
      uVar6 = FUN_5a19a58e((void *)((int)local_74 + 0x1dd0),param_2);
      *(undefined4 *)((int)pvVar5 + 0x2144) = uVar6;
    }
    local_70 = *(uint **)((int)pvVar5 + 0x2144);
    if (local_70 != (uint *)0x0) {
      local_7c = 0;
      FUN_5a198a60(param_6,param_7,(char)param_9,&local_68,&local_7c);
      param_5 = (local_7c - local_68) + 1;
      local_7c = param_2[3] * param_5;
      iVar7 = 2;
      if ((char)param_9 != '\0') {
        iVar7 = 4;
      }
      uVar14 = local_7c + 0x20 + iVar7 * param_7;
      local_64 = (undefined4 *)((param_8 + local_68) * param_4 + (int)param_3);
    }
    uVar3 = param_7;
    iVar7 = param_5;
    local_78 = 1;
    uStack_54 = uVar14;
    if (uVar14 < 0x3f00) {
      uVar4 = (char)param_9;
      local_6c = (int *)param_2[3];
      iVar1 = *(int *)((int)pvVar5 + 0x1d54);
      puVar12 = (undefined4 *)(iVar1 + 0x11c0);
      pvStack_40 = pvVar5;
      apiStack_50[0] = &param_5;
      apiStack_50[1] = (int *)param_2;
      ppuStack_48 = &local_64;
      puStack_44 = &param_4;
      ppuStack_3c = &param_6;
      puStack_38 = &param_7;
      puStack_34 = &local_68;
      puStack_30 = &param_9;
      cVar16 = *(char *)(iVar1 + 0x12ec) == '\0';
      if (*(char *)(iVar1 + 0x12ec) != '\0') {
        iVar10 = 0x24;
        if (uVar14 != 0) {
          iVar10 = (uVar14 + 3 & 0xfffffffc) + 0x28;
        }
        puVar8 = (undefined4 *)func_0x5a1d1cf0(iVar10);
        if (puVar8 == (undefined4 *)0x0) {
          FUN_5a190cb6(puVar12);
          cVar16 = (char)local_78;
        }
        else {
          LOCK();
          *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
          UNLOCK();
          puVar8[1] = iVar10;
          uVar9 = (uint)(uVar14 != 0);
          puVar8[uVar9 + 2] = local_7c;
          puVar8[uVar9 + 3] = local_74;
          puVar8[uVar9 + 4] = param_1;
          puVar8[uVar9 + 5] = local_70;
          puVar8[uVar9 + 6] = local_6c;
          puVar8[uVar9 + 7] = iVar7;
          puVar8[uVar9 + 8] = uVar3;
          *(undefined1 *)(puVar8 + uVar9 + 9) = uVar4;
          *(undefined1 *)(puVar8 + uVar9 + 10) = param_10;
          puVar11 = (undefined4 *)((int)puVar8 + (uVar9 + 2) * 4 + 0x27 & 0xfffffffc);
          if (uVar14 != 0) {
            puVar8[2] = puVar11;
            FUN_5a19b340(apiStack_50,puVar11);
            puVar11 = (undefined4 *)((int)puVar11 + (uVar14 + 3 & 0xfffffffc));
          }
          *puVar11 = 0;
          *puVar8 = &DAT_5a1056d6;
          puVar12[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar11;
          if (*(char *)(iVar1 + 0x12ed) != '\0') {
            *puVar12 = 0;
            (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
            local_78 = local_78 & 0xffffff00;
          }
        }
      }
      if (cVar16 != '\0') {
        ppiVar13 = apiStack_50;
        puVar8 = auStack_2c;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar8 = *ppiVar13;
          ppiVar13 = ppiVar13 + 1;
          puVar8 = puVar8 + 1;
        }
        piVar2 = *(int **)(iVar1 + 0x12d0);
        uVar14 = (uint)(uStack_54 != 0);
        piVar2[uVar14] = local_7c;
        piVar2[uVar14 + 1] = (int)local_74;
        piVar2[uVar14 + 2] = param_1;
        piVar2[uVar14 + 3] = (int)local_70;
        piVar2[uVar14 + 4] = (int)local_6c;
        piVar2[uVar14 + 5] = iVar7;
        piVar2[uVar14 + 6] = uVar3;
        *(undefined1 *)(piVar2 + uVar14 + 7) = uVar4;
        *(undefined1 *)(piVar2 + uVar14 + 8) = param_10;
        if (uStack_54 != 0) {
          *piVar2 = (int)(piVar2 + uVar14 + 9);
          FUN_5a19b340(auStack_2c,piVar2 + uVar14 + 9);
        }
        FUN_5a19b2d6(piVar2);
      }
      if ((char)local_78 == '\0') {
        return;
      }
      *puVar12 = 0;
      return;
    }
  }
  puStack_60 = (undefined4 *)0x0;
  iStack_5c = 0;
  iStack_58 = 0;
  puVar12 = puStack_60;
  if (((char)local_78 != '\0') &&
     (cVar16 = func_0x5a1cc454(uVar14,&puStack_60), puVar12 = puStack_60, cVar16 != '\0')) {
    local_88 = param_2[3];
    param_3 = puStack_60;
    param_8 = 0;
    puVar8 = FUN_5a19a495(param_5,local_88,local_64,param_4,puStack_60,local_88);
    puVar15 = (uint *)((int)puVar8 + 0xfU & 0xfffffff0);
    FUN_5a198bd0((int *)param_6,(int *)puVar15,param_7,-local_68,(char)param_9);
  }
  uVar14 = param_7;
  iVar1 = param_5;
  uVar4 = (char)param_9;
  iVar7 = *local_6c;
  puVar8 = (undefined4 *)(iVar7 + 0x11c0);
  if (*(char *)(iVar7 + 0x12ec) != '\0') {
    puVar11 = (undefined4 *)func_0x5a1d1cf0(0x38);
    if (puVar11 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar7 + 0x12e8) = *(int *)(iVar7 + 0x12e8) + 1;
      UNLOCK();
      puVar11[1] = 0x38;
      puVar11[2] = local_74;
      puVar11[3] = param_1;
      puVar11[4] = local_70;
      puVar11[5] = param_3;
      puVar11[6] = local_88;
      puVar11[7] = iVar1;
      puVar11[8] = puVar15;
      puVar11[9] = uVar14;
      puVar11[10] = param_8;
      *(undefined1 *)(puVar11 + 0xb) = uVar4;
      *(undefined1 *)(puVar11 + 0xc) = param_10;
      puVar11[0xd] = puVar12;
      puVar11[0xe] = iStack_5c;
      puVar11[0xf] = iStack_58;
      puVar12 = (undefined4 *)((int)puVar11 + 0x43U & 0xfffffffc);
      *puVar12 = 0;
      *puVar11 = &DAT_5a105837;
      puVar8[*(int *)(iVar7 + 0x12e4) * 5 + 0x1a] = puVar12;
      if (*(char *)(iVar7 + 0x12ed) != '\0') {
        *puVar8 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar7 + 0x1220));
        return;
      }
      goto LAB_5a19b2c7;
    }
    FUN_5a190cb6(puVar8);
  }
  piVar2 = *(int **)(iVar7 + 0x12d0);
  *piVar2 = (int)local_74;
  piVar2[1] = param_1;
  piVar2[2] = (int)local_70;
  piVar2[3] = (int)param_3;
  piVar2[4] = local_88;
  piVar2[5] = iVar1;
  piVar2[6] = (int)puVar15;
  piVar2[7] = uVar14;
  piVar2[8] = param_8;
  *(undefined1 *)(piVar2 + 9) = uVar4;
  *(undefined1 *)(piVar2 + 10) = param_10;
  piVar2[0xb] = (int)puVar12;
  piVar2[0xc] = iStack_5c;
  piVar2[0xd] = iStack_58;
  FUN_5a19b437(piVar2);
LAB_5a19b2c7:
  *puVar8 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19b2d6  FUN_5a19b2d6  size=106 ===== */

void __cdecl FUN_5a19b2d6(int *param_1)

{
  FUN_5a198d10((void *)param_1[2],param_1[3],param_1[4],*param_1,param_1[5],param_1[6],
               (uint *)(param_1[1] + 0xf + *param_1 & 0xfffffff0),param_1[7],0,(char)param_1[8],
               (uint)*(byte *)(param_1 + 9));
  return;
}



/* ===== 5a19b340  FUN_5a19b340  size=80 ===== */

void __thiscall FUN_5a19b340(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)((int)this + 4) + 0xc);
  puVar2 = FUN_5a19a495(**(int **)this,iVar1,(undefined4 *)**(undefined4 **)((int)this + 8),
                        **(int **)((int)this + 0xc),param_1,iVar1);
  FUN_5a198bd0((int *)**(undefined4 **)((int)this + 0x14),(int *)((int)puVar2 + 0xfU & 0xfffffff0),
               **(uint **)((int)this + 0x18),-**(int **)((int)this + 0x1c),
               **(char **)((int)this + 0x20));
  return;
}



/* ===== 5a19b390  FUN_5a19b390  size=167 ===== */

void FUN_5a19b390(undefined4 *param_1)

{
  undefined4 local_8;
  
  local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(param_1 + 10));
  FUN_5a198d10((void *)*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
               (uint *)param_1[6],param_1[7],param_1[8],*(char *)(param_1 + 9),local_8);
  if (param_1[0xb] != 0) {
    func_0x5a1cc574(param_1[0xd],param_1[0xb],param_1[0xc]);
  }
  return;
}



/* ===== 5a19b437  FUN_5a19b437  size=13 ===== */

void __cdecl FUN_5a19b437(undefined4 *param_1)

{
  FUN_5a19b390(param_1);
  return;
}



/* ===== 5a19b444  FUN_5a19b444  size=873 ===== */

void __thiscall
FUN_5a19b444(void *this,int param_1,uint *param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint **ppuStack_30;
  int iStack_2c;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = param_3;
  local_10 = param_2[2] << 3;
  iVar1 = *(int *)((int)this + 0x1d54);
  local_18 = param_2;
  local_c = 0;
  bVar2 = false;
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    if (*param_2 != *(uint *)((int)this + 0x2140)) {
      *(uint *)((int)this + 0x2140) = *param_2;
      uVar5 = FUN_5a19a58e((void *)((int)this + 0x1dd0),param_2);
      *(undefined4 *)((int)this + 0x2144) = uVar5;
    }
    local_18 = *(uint **)((int)this + 0x2144);
    if ((local_18 != (uint *)0x0) && (uVar9 = 0, param_2[2] != 0)) {
      do {
        local_c = local_c + 0x10 +
                  (uint)*(byte *)((int)param_2 +
                                 (uint)*(byte *)((int)param_2 + uVar9 + 0x9c) * 8 + 0x16) * param_4;
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_2[2]);
    }
    bVar2 = true;
  }
  puVar3 = local_18;
  ppuStack_30 = &local_18;
  uVar9 = local_10 + 0x10 + local_c;
  iStack_2c = param_4;
  if ((bVar2) && (uVar9 < 0x3f00)) {
    iVar1 = *(int *)((int)this + 0x1d54);
    puVar10 = (undefined4 *)(iVar1 + 0x11c0);
    ppuStack_30 = &local_18;
    if (*(char *)(iVar1 + 0x12ec) != '\0') {
      iVar7 = 0x14;
      if (uVar9 != 0) {
        iVar7 = (uVar9 + 3 & 0xfffffffc) + 0x18;
      }
      puVar6 = (undefined4 *)func_0x5a1d1cf0(iVar7);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
        UNLOCK();
        puVar6[1] = iVar7;
        uVar8 = (uint)(uVar9 != 0);
        puVar6[uVar8 + 2] = this;
        puVar6[uVar8 + 3] = param_1;
        puVar6[uVar8 + 4] = puVar3;
        puVar6[uVar8 + 5] = param_4;
        puVar11 = (undefined4 *)((int)puVar6 + (uVar8 + 2) * 4 + 0x17 & 0xfffffffc);
        *(undefined1 *)(puVar6 + uVar8 + 6) = param_5;
        if (uVar9 != 0) {
          puVar6[2] = puVar11;
          FUN_5a19b7ad(&ppuStack_30,(uint)puVar11);
          puVar11 = (undefined4 *)((int)puVar11 + (uVar9 + 3 & 0xfffffffc));
        }
        *puVar11 = 0;
        *puVar6 = &DAT_5a105c41;
        puVar10[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar11;
LAB_5a19b73d:
        if (*(char *)((int)puVar10 + 0x12d) != '\0') {
          *puVar10 = 0;
          (*DAT_5a13d008)(puVar10[0x18]);
          return;
        }
        goto LAB_5a19b79e;
      }
      FUN_5a190cb6(puVar10);
    }
    ppuStack_30 = &local_18;
    iStack_2c = param_4;
    puVar6 = *(undefined4 **)(iVar1 + 0x12d0);
    uVar8 = (uint)(uVar9 != 0);
    puVar6[uVar8] = this;
    puVar6[uVar8 + 1] = param_1;
    puVar6[uVar8 + 2] = puVar3;
    puVar6[uVar8 + 3] = param_4;
    *(undefined1 *)(puVar6 + uVar8 + 4) = param_5;
    if (uVar9 != 0) {
      *puVar6 = puVar6 + uVar8 + 5;
      FUN_5a19b7ad(&ppuStack_30,(uint)(puVar6 + uVar8 + 5));
    }
    FUN_5a19b841(puVar6);
  }
  else {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    if (bVar2) {
      cVar4 = func_0x5a1cc454(uVar9,&uStack_24);
      uVar9 = uStack_24;
      if (cVar4 != '\0') {
        FUN_5a19b7ad(&ppuStack_30,uStack_24);
      }
    }
    else {
      uVar9 = 0;
    }
    iVar7 = local_14;
    puVar3 = local_18;
    iVar1 = *(int *)((int)this + 0x1d54);
    puVar10 = (undefined4 *)(iVar1 + 0x11c0);
    if (*(char *)(iVar1 + 0x12ec) != '\0') {
      puVar6 = (undefined4 *)func_0x5a1d1cf0(0x24);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
        UNLOCK();
        puVar6[1] = 0x24;
        puVar6[2] = this;
        puVar6[3] = param_1;
        puVar6[4] = puVar3;
        puVar6[5] = iVar7;
        puVar6[6] = param_4;
        *(undefined1 *)(puVar6 + 7) = param_5;
        puVar6[8] = uVar9;
        puVar6[9] = uStack_20;
        puVar6[10] = uStack_1c;
        puVar11 = (undefined4 *)((int)puVar6 + 0x2fU & 0xfffffffc);
        *puVar11 = 0;
        *puVar6 = &DAT_5a105c6c;
        puVar10[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar11;
        goto LAB_5a19b73d;
      }
      FUN_5a190cb6(puVar10);
    }
    puVar6 = *(undefined4 **)(iVar1 + 0x12d0);
    *puVar6 = this;
    puVar6[1] = param_1;
    puVar6[2] = puVar3;
    puVar6[3] = iVar7;
    puVar6[4] = param_4;
    *(undefined1 *)(puVar6 + 5) = param_5;
    puVar6[6] = uVar9;
    puVar6[7] = uStack_20;
    puVar6[8] = uStack_1c;
    FUN_5a19b86c(puVar6);
  }
LAB_5a19b79e:
  *puVar10 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19b7ad  FUN_5a19b7ad  size=148 ===== */

void __thiscall FUN_5a19b7ad(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = param_1 + 0xf;
  iVar2 = *(int *)(*(int *)this + 4);
  *(uint *)(*(int *)this + 4) = param_1;
  piVar4 = *(int **)this;
  param_1 = 0;
  uVar6 = iVar1 + piVar4[2];
  if (*(int *)(*piVar4 + 8) != 0) {
    do {
      uVar5 = (uint)*(byte *)(param_1 + 0x9c + *piVar4);
      *(undefined4 **)(*(int *)(*(int *)this + 4) + param_1 * 8) =
           (undefined4 *)(uVar6 & 0xfffffff0);
      *(uint *)((*(int **)this)[1] + 4 + param_1 * 8) =
           (uint)*(byte *)(**(int **)this + 0x16 + uVar5 * 8);
      uVar5 = (uint)*(byte *)(**(int **)this + 0x16 + uVar5 * 8);
      puVar3 = FUN_5a19a495(*(int *)((int)this + 4),uVar5,*(undefined4 **)(iVar2 + param_1 * 8),
                            *(int *)(iVar2 + 4 + param_1 * 8),(undefined4 *)(uVar6 & 0xfffffff0),
                            uVar5);
      piVar4 = *(int **)this;
      uVar6 = (int)puVar3 + 0xf;
      param_1 = param_1 + 1;
    } while (param_1 < *(uint *)(*piVar4 + 8));
  }
  return;
}



/* ===== 5a19b841  FUN_5a19b841  size=43 ===== */

void __cdecl FUN_5a19b841(undefined4 *param_1)

{
  FUN_5a198d90((void *)param_1[1],param_1[2],(undefined4 *)param_1[3],(undefined4 *)*param_1,
               (undefined4 *)param_1[4],(uint)*(byte *)(param_1 + 5));
  return;
}



/* ===== 5a19b86c  FUN_5a19b86c  size=95 ===== */

void __cdecl FUN_5a19b86c(undefined4 *param_1)

{
  int *piVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = param_1;
  this = (void *)*param_1;
  piVar1 = param_1 + 1;
  puVar3 = param_1 + 2;
  puVar4 = param_1 + 3;
  puVar5 = param_1 + 4;
  param_1 = (undefined4 *)CONCAT31(param_1._1_3_,*(undefined1 *)(param_1 + 5));
  FUN_5a198d90(this,*piVar1,(undefined4 *)*puVar3,(undefined4 *)*puVar4,(undefined4 *)*puVar5,
               param_1);
  if (puVar2[6] != 0) {
    func_0x5a1cc574(puVar2[8],puVar2[6],puVar2[7]);
  }
  return;
}



/* ===== 5a19b8cb  FUN_5a19b8cb  size=1175 ===== */

void __thiscall
FUN_5a19b8cb(void *this,int param_1,uint *param_2,int param_3,uint param_4,uint *param_5,
            uint param_6,int param_7,byte param_8,undefined1 param_9)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint ***pppuVar11;
  undefined4 **ppuVar12;
  bool bVar13;
  uint uStack_64;
  uint uStack_60;
  uint *local_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 *apuStack_50 [5];
  uint **ppuStack_3c;
  void *pvStack_38;
  uint uStack_34;
  uint uStack_30;
  byte bStack_2c;
  uint *local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  
  local_24 = param_3;
  local_28 = param_2;
  iVar1 = *(int *)((int)this + 0x1d54);
  local_1c = param_2[2] << 3;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  bVar13 = false;
  local_20 = param_5;
  local_14 = param_7;
  local_5c = this;
  func_0x5a1d1dd0();
  puStack_54 = (uint *)0x1;
  if (*(char *)(iVar1 + 0x12ec) == '\0') {
    uStack_64 = param_4;
  }
  else {
    if (*param_2 != *(uint *)((int)this + 0x2140)) {
      *(uint *)((int)this + 0x2140) = *param_2;
      uVar4 = FUN_5a19a58e((void *)((int)this + 0x1dd0),param_2);
      *(undefined4 *)((int)this + 0x2144) = uVar4;
    }
    local_28 = *(uint **)((int)this + 0x2144);
    if (*(uint **)((int)this + 0x2144) != (uint *)0x0) {
      uStack_64 = 0;
      FUN_5a198a60(param_5,param_6,param_8,&local_10,&uStack_64);
      uVar7 = 0;
      param_4 = (uStack_64 - local_10) + 1;
      if (param_2[2] != 0) {
        do {
          iVar1 = uVar7 + 0x9c;
          uVar7 = uVar7 + 1;
          local_18 = local_18 + 0x10 +
                     *(byte *)((int)param_2 + (uint)*(byte *)((int)param_2 + iVar1) * 8 + 0x16) *
                     param_4;
        } while (uVar7 < param_2[2]);
      }
      local_c = ((uint)param_8 * 2 + 2) * param_6;
    }
    bVar13 = true;
    uStack_64 = param_4;
  }
  uVar7 = uStack_64;
  ppuStack_3c = &local_28;
  uVar8 = local_1c + 0x24 + local_18 + local_c;
  uStack_30 = param_6;
  bStack_2c = param_8;
  pvStack_38 = this;
  uStack_34 = uStack_64;
  if ((bVar13) && (uVar8 < 0x3f00)) {
    iVar1 = *(int *)((int)this + 0x1d54);
    puVar9 = (undefined4 *)(iVar1 + 0x11c0);
    puStack_58 = local_28;
    pppuVar11 = &ppuStack_3c;
    ppuVar12 = apuStack_50;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppuVar12 = *pppuVar11;
      pppuVar11 = pppuVar11 + 1;
      ppuVar12 = ppuVar12 + 1;
    }
    bVar13 = *(char *)(iVar1 + 0x12ec) == '\0';
    if (*(char *)(iVar1 + 0x12ec) != '\0') {
      iVar6 = 0x1c;
      if (uVar8 != 0) {
        iVar6 = (uVar8 + 3 & 0xfffffffc) + 0x20;
      }
      uStack_60 = uVar8 + 3;
      puVar5 = (undefined4 *)func_0x5a1d1cf0(iVar6);
      if (puVar5 == (undefined4 *)0x0) {
        FUN_5a190cb6(puVar9);
        bVar13 = true;
      }
      else {
        LOCK();
        *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
        UNLOCK();
        puVar5[1] = iVar6;
        uVar7 = (uint)(uVar8 != 0);
        puVar5[uVar7 + 2] = local_5c;
        puVar5[uVar7 + 3] = param_1;
        puVar5[uVar7 + 4] = puStack_58;
        puVar5[uVar7 + 5] = uStack_64;
        puVar5[uVar7 + 6] = param_6;
        *(byte *)(puVar5 + uVar7 + 7) = param_8;
        puVar10 = (undefined4 *)((int)puVar5 + (uVar7 + 2) * 4 + 0x1f & 0xfffffffc);
        *(undefined1 *)(puVar5 + uVar7 + 8) = param_9;
        if (uVar8 != 0) {
          puVar5[2] = puVar10;
          FUN_5a19bd62(apuStack_50,puVar10);
          puVar10 = (undefined4 *)((int)puVar10 + (uStack_60 & 0xfffffffc));
        }
        *puVar10 = 0;
        *puVar5 = &DAT_5a106235;
        puVar9[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar10;
        if (*(char *)(iVar1 + 0x12ed) != '\0') {
          *puVar9 = 0;
          (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
          puStack_54 = (uint *)((uint)puStack_54 & 0xffffff00);
        }
      }
    }
    if (bVar13) {
      pppuVar11 = &ppuStack_3c;
      ppuVar12 = apuStack_50;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *ppuVar12 = *pppuVar11;
        pppuVar11 = pppuVar11 + 1;
        ppuVar12 = ppuVar12 + 1;
      }
      piVar2 = *(int **)(iVar1 + 0x12d0);
      uVar7 = (uint)(uVar8 != 0);
      piVar2[uVar7] = (int)local_5c;
      piVar2[uVar7 + 1] = param_1;
      piVar2[uVar7 + 2] = (int)puStack_58;
      piVar2[uVar7 + 3] = uStack_64;
      piVar2[uVar7 + 4] = param_6;
      *(byte *)(piVar2 + uVar7 + 5) = param_8;
      *(undefined1 *)(piVar2 + uVar7 + 6) = param_9;
      if (uVar8 != 0) {
        *piVar2 = (int)(piVar2 + uVar7 + 7);
        FUN_5a19bd62(apuStack_50,piVar2 + uVar7 + 7);
      }
      FUN_5a19be35(piVar2);
    }
    if ((char)puStack_54 == '\0') {
      return;
    }
    *puVar9 = 0;
    return;
  }
  apuStack_50[0] = (undefined4 *)0x0;
  apuStack_50[1] = (undefined4 *)0x0;
  apuStack_50[2] = (undefined4 *)0x0;
  if ((bVar13) && (cVar3 = func_0x5a1cc454(uVar8,apuStack_50), cVar3 != '\0')) {
    FUN_5a19bd62(&ppuStack_3c,apuStack_50[0]);
  }
  iVar1 = *(int *)((int)this + 0x1d54);
  uStack_60 = local_14;
  puVar9 = (undefined4 *)(iVar1 + 0x11c0);
  local_5c = local_20;
  puStack_58 = (uint *)local_24;
  puStack_54 = local_28;
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar5 = (undefined4 *)func_0x5a1d1cf0(0x34);
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar5[1] = 0x34;
      puVar5[2] = this;
      puVar5[3] = param_1;
      puVar5[4] = puStack_54;
      puVar5[5] = puStack_58;
      puVar5[6] = uVar7;
      puVar5[7] = local_5c;
      puVar5[8] = param_6;
      puVar5[9] = uStack_60;
      *(byte *)(puVar5 + 10) = param_8;
      *(undefined1 *)(puVar5 + 0xb) = param_9;
      puVar5[0xc] = apuStack_50[0];
      puVar5[0xd] = apuStack_50[1];
      puVar5[0xe] = apuStack_50[2];
      puVar10 = (undefined4 *)((int)puVar5 + 0x3fU & 0xfffffffc);
      *puVar10 = 0;
      *puVar5 = &DAT_5a106323;
      puVar9[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar10;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar9 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19bd53;
    }
    FUN_5a190cb6(puVar9);
  }
  puVar5 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar5 = this;
  puVar5[1] = param_1;
  puVar5[2] = puStack_54;
  puVar5[3] = puStack_58;
  puVar5[4] = uVar7;
  puVar5[5] = local_5c;
  puVar5[6] = param_6;
  puVar5[7] = uStack_60;
  *(byte *)(puVar5 + 8) = param_8;
  *(undefined1 *)(puVar5 + 9) = param_9;
  puVar5[10] = apuStack_50[0];
  puVar5[0xb] = apuStack_50[1];
  puVar5[0xc] = apuStack_50[2];
  FUN_5a19bf23(puVar5);
LAB_5a19bd53:
  *puVar9 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19bd62  FUN_5a19bd62  size=211 ===== */

void __thiscall FUN_5a19bd62(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(*(int *)this + 4);
  *(undefined4 **)(*(int *)this + 4) = param_1 + 1;
  piVar3 = *(int **)this;
  piVar4 = (int *)(piVar3[1] + 0xf + piVar3[3] & 0xfffffff0);
  if (*(int *)(*piVar3 + 8) != 0) {
    do {
      uVar5 = (uint)*(byte *)(local_8 + 0x9c + *piVar3);
      *(int **)(piVar3[1] + local_8 * 8) = piVar4;
      *(uint *)((*(int **)this)[1] + 4 + local_8 * 8) =
           (uint)*(byte *)(**(int **)this + 0x16 + uVar5 * 8);
      uVar5 = (uint)*(byte *)(**(int **)this + 0x16 + uVar5 * 8);
      puVar2 = FUN_5a19a495(*(int *)((int)this + 8),uVar5,
                            (undefined4 *)
                            ((*(int *)(*(int *)this + 0x18) + *(int *)(*(int *)this + 0x14)) *
                             *(int *)(iVar1 + 4 + local_8 * 8) + *(int *)(iVar1 + local_8 * 8)),
                            *(int *)(iVar1 + 4 + local_8 * 8),piVar4,uVar5);
      piVar3 = *(int **)this;
      piVar4 = (int *)((int)puVar2 + 0xfU & 0xfffffff0);
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(*piVar3 + 8));
  }
  FUN_5a198bd0((int *)piVar3[2],piVar4,*(uint *)((int)this + 0xc),-piVar3[6],
               *(char *)((int)this + 0x10));
  *(undefined4 *)(*(int *)this + 0x14) = 0;
  *param_1 = piVar4;
  *(int **)(*(int *)this + 8) = piVar4;
  return;
}



/* ===== 5a19be35  FUN_5a19be35  size=81 ===== */

void __cdecl FUN_5a19be35(int *param_1)

{
  FUN_5a198e00((void *)param_1[1],param_1[2],param_1[3],(int)((undefined4 *)*param_1 + 1),param_1[4]
               ,*(uint **)*param_1,param_1[5],0,(char)param_1[6],(uint)*(byte *)(param_1 + 7));
  return;
}



/* ===== 5a19be86  FUN_5a19be86  size=157 ===== */

void FUN_5a19be86(undefined4 *param_1)

{
  undefined4 local_8;
  
  local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(param_1 + 9));
  FUN_5a198e00((void *)*param_1,param_1[1],param_1[2],param_1[3],param_1[4],(uint *)param_1[5],
               param_1[6],param_1[7],*(char *)(param_1 + 8),local_8);
  if (param_1[10] != 0) {
    func_0x5a1cc574(param_1[0xc],param_1[10],param_1[0xb]);
  }
  return;
}



/* ===== 5a19bf23  FUN_5a19bf23  size=13 ===== */

void __cdecl FUN_5a19bf23(undefined4 *param_1)

{
  FUN_5a19be86(param_1);
  return;
}



/* ===== 5a19bf30  FUN_5a19bf30  size=170 ===== */

void __thiscall FUN_5a19bf30(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(8);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 8;
      puVar2[2] = this;
      puVar2[3] = param_1;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a1063da;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19bfce;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  puVar2[1] = param_1;
  FUN_5a19bfda(puVar2);
LAB_5a19bfce:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19bfda  FUN_5a19bfda  size=18 ===== */

void __cdecl FUN_5a19bfda(undefined4 *param_1)

{
  FUN_5a1a2460((void *)*param_1,param_1[1]);
  return;
}



/* ===== 5a19bfec  FUN_5a19bfec  size=170 ===== */

void __thiscall FUN_5a19bfec(void *this,undefined1 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(8);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 8;
      puVar2[2] = this;
      *(undefined1 *)(puVar2 + 3) = param_1;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a106496;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19c08a;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  *(undefined1 *)(puVar2 + 1) = param_1;
  FUN_5a19c096(puVar2);
LAB_5a19c08a:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c096  FUN_5a19c096  size=20 ===== */

void __cdecl FUN_5a19c096(undefined4 *param_1)

{
  FUN_5a1a2530((void *)*param_1,*(byte *)(param_1 + 1));
  return;
}



/* ===== 5a19c0aa  FUN_5a19c0aa  size=170 ===== */

void __thiscall FUN_5a19c0aa(void *this,undefined1 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar3 = (undefined4 *)func_0x5a1d1cf0(8);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar3[1] = 8;
      puVar3[2] = this;
      *(undefined1 *)(puVar3 + 3) = param_1;
      puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      *puVar4 = 0;
      *puVar3 = &DAT_5a106554;
      puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19c148;
    }
    FUN_5a190cb6(puVar5);
  }
  piVar2 = *(int **)(iVar1 + 0x12d0);
  *piVar2 = (int)this;
  *(undefined1 *)(piVar2 + 1) = param_1;
  FUN_5a19c154(piVar2);
LAB_5a19c148:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c154  FUN_5a19c154  size=16 ===== */

void __cdecl FUN_5a19c154(int *param_1)

{
  *(char *)(*param_1 + 0x78) = (char)param_1[1];
  return;
}



/* ===== 5a19c164  FUN_5a19c164  size=170 ===== */

void __thiscall FUN_5a19c164(void *this,undefined1 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar3 = (undefined4 *)func_0x5a1d1cf0(8);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar3[1] = 8;
      puVar3[2] = this;
      *(undefined1 *)(puVar3 + 3) = param_1;
      puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      *puVar4 = 0;
      *puVar3 = &DAT_5a10660e;
      puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19c202;
    }
    FUN_5a190cb6(puVar5);
  }
  piVar2 = *(int **)(iVar1 + 0x12d0);
  *piVar2 = (int)this;
  *(undefined1 *)(piVar2 + 1) = param_1;
  FUN_5a19c20e(piVar2);
LAB_5a19c202:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c20e  FUN_5a19c20e  size=16 ===== */

void __cdecl FUN_5a19c20e(int *param_1)

{
  *(char *)(*param_1 + 0x79) = (char)param_1[1];
  return;
}



/* ===== 5a19c21e  FUN_5a19c21e  size=199 ===== */

void __thiscall FUN_5a19c21e(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_20 [6];
  void *local_8;
  
  iVar4 = *(int *)((int)this + 0x1d54);
  piVar6 = local_20;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *param_1;
    param_1 = param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  puVar5 = (undefined4 *)(iVar4 + 0x11c0);
  local_8 = this;
  func_0x5a1d1dd0();
  if (*(char *)(iVar4 + 0x12ec) != '\0') {
    puVar1 = (undefined4 *)func_0x5a1d1cf0(0x1c);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x12e8) = *(int *)(iVar4 + 0x12e8) + 1;
      UNLOCK();
      puVar1[1] = 0x1c;
      puVar1[2] = local_8;
      piVar6 = local_20;
      piVar8 = puVar1 + 3;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = &DAT_5a1066e5;
      puVar5[*(int *)(iVar4 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar4 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar4 + 0x1220));
        return;
      }
      goto LAB_5a19c2d8;
    }
    FUN_5a190cb6(puVar5);
  }
  piVar6 = *(int **)(iVar4 + 0x12d0);
  *piVar6 = (int)local_8;
  piVar7 = local_20;
  piVar8 = piVar6;
  for (iVar4 = 6; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
  }
  FUN_5a19c2e5(piVar6);
LAB_5a19c2d8:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c2e5  FUN_5a19c2e5  size=70 ===== */

void __cdecl FUN_5a19c2e5(int *param_1)

{
  void *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_1c [6];
  
  this = (void *)*param_1;
  piVar1 = *(int **)((int)this + 0x1f6c);
  piVar3 = local_1c;
  for (iVar2 = 6; param_1 = param_1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_1;
    piVar3 = piVar3 + 1;
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x1f7c);
  }
  FUN_5a19f090(this,(int)this + 0x80,(int)this + 0x1d30,local_1c,piVar1);
  return;
}



/* ===== 5a19c32b  FUN_5a19c32b  size=144 ===== */

undefined1 FUN_5a19c32b(int *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)(*param_1 + -0xc0);
  if (*param_1 == 0) {
    piVar4 = (int *)0x0;
  }
  if (param_2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_2 + -0xc0);
    if (piVar3 != (int *)0x0) {
      param_1._3_1_ = (**(code **)(*piVar3 + 0x54))();
      goto LAB_5a19c36a;
    }
  }
  param_1._3_1_ = 1;
LAB_5a19c36a:
  if (piVar4 == (int *)0x0) {
    bVar1 = 1;
  }
  else {
    bVar1 = (**(code **)(*piVar4 + 0x54))();
  }
  if ((param_1._3_1_ & bVar1) != 0) {
    return 1;
  }
  func_0x5a1d1ee0();
  if ((piVar4 == (int *)0x0) || (cVar2 = (**(code **)(*piVar4 + 0x74))(), cVar2 != '\0')) {
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    cVar2 = (**(code **)(*piVar3 + 0x74))();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* ===== 5a19c3bb  FUN_5a19c3bb  size=337 ===== */

void __thiscall FUN_5a19c3bb(void *this,int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  
  iVar16 = *(int *)((int)this + 0x1d54);
  puVar19 = (undefined4 *)(iVar16 + 0x11c0);
  iVar1 = *param_4;
  iVar2 = param_4[1];
  iVar3 = param_4[2];
  iVar4 = param_3[9];
  iVar5 = param_3[10];
  iVar6 = param_3[0xb];
  iVar7 = param_3[6];
  iVar8 = param_3[7];
  iVar9 = param_3[8];
  iVar10 = param_3[3];
  iVar11 = param_3[4];
  iVar12 = param_3[5];
  iVar13 = *param_3;
  iVar14 = param_3[1];
  iVar15 = param_3[2];
  func_0x5a1d1dd0();
  if (*(char *)(iVar16 + 0x12ec) != '\0') {
    puVar17 = (undefined4 *)func_0x5a1d1cf0(0x48);
    if (puVar17 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar16 + 0x12e8) = *(int *)(iVar16 + 0x12e8) + 1;
      UNLOCK();
      puVar17[1] = 0x48;
      puVar17[2] = this;
      puVar17[3] = param_1;
      puVar17[4] = param_2;
      puVar17[5] = iVar13;
      puVar17[6] = iVar14;
      puVar17[7] = iVar15;
      puVar17[8] = iVar10;
      puVar17[9] = iVar11;
      puVar17[10] = iVar12;
      puVar17[0xb] = iVar7;
      puVar17[0xc] = iVar8;
      puVar17[0xd] = iVar9;
      puVar17[0xe] = iVar4;
      puVar17[0xf] = iVar5;
      puVar17[0x10] = iVar6;
      puVar18 = (undefined4 *)((int)puVar17 + 0x53U & 0xfffffffc);
      puVar17[0x11] = iVar1;
      puVar17[0x12] = iVar2;
      puVar17[0x13] = iVar3;
      *puVar18 = 0;
      *puVar17 = &DAT_5a10690c;
      puVar19[*(int *)(iVar16 + 0x12e4) * 5 + 0x1a] = puVar18;
      if (*(char *)(iVar16 + 0x12ed) != '\0') {
        *puVar19 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar16 + 0x1220));
        return;
      }
      goto LAB_5a19c4ff;
    }
    FUN_5a190cb6(puVar19);
  }
  puVar17 = *(undefined4 **)(iVar16 + 0x12d0);
  *puVar17 = this;
  puVar17[1] = param_1;
  puVar17[2] = param_2;
  puVar17[3] = iVar13;
  puVar17[4] = iVar14;
  puVar17[5] = iVar15;
  puVar17[6] = iVar10;
  puVar17[7] = iVar11;
  puVar17[8] = iVar12;
  puVar17[9] = iVar7;
  puVar17[10] = iVar8;
  puVar17[0xb] = iVar9;
  puVar17[0xc] = iVar4;
  puVar17[0xd] = iVar5;
  puVar17[0xe] = iVar6;
  puVar17[0xf] = iVar1;
  puVar17[0x10] = iVar2;
  puVar17[0x11] = iVar3;
  FUN_5a19c50c(puVar17);
LAB_5a19c4ff:
  *puVar19 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c50c  FUN_5a19c50c  size=36 ===== */

void __cdecl FUN_5a19c50c(undefined4 *param_1)

{
  FUN_5a197960((void *)*param_1,param_1[1],param_1[2],param_1 + 3,param_1 + 0xf);
  return;
}



/* ===== 5a19c530  FUN_5a19c530  size=182 ===== */

void __thiscall FUN_5a19c530(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(0xc);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0xc;
      puVar2[2] = this;
      puVar2[3] = param_1;
      puVar2[4] = param_2;
      puVar3 = (undefined4 *)((int)puVar2 + 0x17U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a1069e6;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19c5da;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  FUN_5a19c5e6(puVar2);
LAB_5a19c5da:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c5e6  FUN_5a19c5e6  size=21 ===== */

void __cdecl FUN_5a19c5e6(undefined4 *param_1)

{
  FUN_5a1980a0((void *)*param_1,param_1[1]);
  return;
}



/* ===== 5a19c5fb  FUN_5a19c5fb  size=194 ===== */

void __thiscall FUN_5a19c5fb(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0x10;
      puVar2[2] = this;
      puVar2[3] = param_1;
      puVar2[4] = param_2;
      puVar2[5] = param_3;
      puVar3 = (undefined4 *)((int)puVar2 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a106abd;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19c6b1;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  FUN_5a19c6bd((int)puVar2);
LAB_5a19c6b1:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c6bd  FUN_5a19c6bd  size=27 ===== */

void __cdecl FUN_5a19c6bd(int param_1)

{
  FUN_5a1a2670(*(uint *)(param_1 + 4),*(int *)(param_1 + 8));
  return;
}



/* ===== 5a19c6d8  FUN_5a19c6d8  size=194 ===== */

void __thiscall FUN_5a19c6d8(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0x10;
      puVar2[2] = this;
      puVar2[3] = param_1;
      puVar2[4] = param_2;
      puVar2[5] = param_3;
      puVar3 = (undefined4 *)((int)puVar2 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a106b9a;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19c78e;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  FUN_5a19c79a(puVar2);
LAB_5a19c78e:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c79a  FUN_5a19c79a  size=27 ===== */

void __cdecl FUN_5a19c79a(undefined4 *param_1)

{
  FUN_5a1a26f0((void *)*param_1,param_1[1]);
  return;
}



/* ===== 5a19c7b5  FUN_5a19c7b5  size=219 ===== */

void __thiscall FUN_5a19c7b5(void *this,int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int local_48 [16];
  void *local_8;
  
  iVar4 = *(int *)((int)this + 0x1d54);
  piVar6 = local_48;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *param_2;
    param_2 = param_2 + 1;
    piVar6 = piVar6 + 1;
  }
  puVar5 = (undefined4 *)(iVar4 + 0x11c0);
  local_8 = this;
  func_0x5a1d1dd0();
  if (*(char *)(iVar4 + 0x12ec) != '\0') {
    puVar1 = (undefined4 *)func_0x5a1d1cf0(0x48);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x12e8) = *(int *)(iVar4 + 0x12e8) + 1;
      UNLOCK();
      puVar1[1] = 0x48;
      puVar1[2] = local_8;
      puVar1[3] = param_1;
      piVar6 = local_48;
      piVar7 = puVar1 + 4;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x53U & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = &DAT_5a106c90;
      puVar5[*(int *)(iVar4 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar4 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar4 + 0x1220));
        return;
      }
      goto LAB_5a19c883;
    }
    FUN_5a190cb6(puVar5);
  }
  puVar1 = *(undefined4 **)(iVar4 + 0x12d0);
  *puVar1 = local_8;
  puVar1[1] = param_1;
  piVar6 = local_48;
  piVar7 = puVar1 + 2;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_5a19c890(puVar1);
LAB_5a19c883:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19c890  FUN_5a19c890  size=22 ===== */

void __cdecl FUN_5a19c890(undefined4 *param_1)

{
  FUN_5a1a2730((void *)*param_1,param_1[1],param_1 + 2);
  return;
}



/* ===== 5a19c8a6  FUN_5a19c8a6  size=379 ===== */

/* WARNING: Removing unreachable block (ram,0x5a19ca00) */

void __thiscall FUN_5a19c8a6(void *this,int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int local_88 [16];
  int local_48 [16];
  void *local_8;
  
  local_8 = this;
  if (param_1 == (int *)0x0) {
    iVar3 = *(int *)((int)this + 0x1d54);
    puVar6 = (undefined4 *)(iVar3 + 0x11c0);
    func_0x5a1d1dd0();
    if (*(char *)(iVar3 + 0x12ec) != '\0') {
      puVar2 = (undefined4 *)func_0x5a1d1cf0(4);
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x12e8) = *(int *)(iVar3 + 0x12e8) + 1;
        UNLOCK();
        puVar2[1] = 4;
        puVar5 = (undefined4 *)((int)puVar2 + 0xfU & 0xfffffffc);
        puVar2[2] = this;
        *puVar5 = 0;
        *puVar2 = &DAT_5a106e34;
        puVar6[*(int *)(iVar3 + 0x12e4) * 5 + 0x1a] = puVar5;
        if (*(char *)(iVar3 + 0x12ed) != '\0') {
          *puVar6 = 0;
          (*DAT_5a13d008)(*(undefined4 *)(iVar3 + 0x1220));
          return;
        }
        goto LAB_5a19ca18;
      }
      FUN_5a190cb6(puVar6);
    }
    puVar2 = *(undefined4 **)(iVar3 + 0x12d0);
    *puVar2 = this;
    FUN_5a19ca34(puVar2);
LAB_5a19ca18:
    *puVar6 = 0;
    return;
  }
  piVar7 = local_88;
  for (iVar3 = 0x20; pvVar1 = local_8, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = *param_1;
    param_1 = param_1 + 1;
    piVar7 = piVar7 + 1;
  }
  iVar3 = *(int *)((int)local_8 + 0x1d54);
  puVar6 = (undefined4 *)(iVar3 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar3 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(0x84);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar3 + 0x12e8) = *(int *)(iVar3 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0x84;
      puVar2[2] = pvVar1;
      piVar7 = local_88;
      piVar9 = puVar2 + 3;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      piVar7 = local_48;
      piVar9 = puVar2 + 0x13;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      puVar5 = (undefined4 *)((int)puVar2 + 0x8fU & 0xfffffffc);
      *puVar5 = 0;
      *puVar2 = &DAT_5a106e21;
      puVar6[*(int *)(iVar3 + 0x12e4) * 5 + 0x1a] = puVar5;
      if (*(char *)(iVar3 + 0x12ed) != '\0') {
        *puVar6 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar3 + 0x1220));
        return;
      }
      goto LAB_5a19c98c;
    }
    FUN_5a190cb6(puVar6);
  }
  piVar7 = *(int **)(iVar3 + 0x12d0);
  *piVar7 = (int)pvVar1;
  piVar8 = local_88;
  piVar9 = piVar7;
  for (iVar3 = 0x10; piVar9 = piVar9 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
  }
  piVar9 = local_48;
  piVar8 = piVar7 + 0x11;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar8 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar8 = piVar8 + 1;
  }
  FUN_5a19ca21(piVar7);
LAB_5a19c98c:
  *puVar6 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19ca21  FUN_5a19ca21  size=19 ===== */

void __cdecl FUN_5a19ca21(undefined4 *param_1)

{
  FUN_5a1a2790((void *)*param_1,param_1 + 1);
  return;
}



/* ===== 5a19ca34  FUN_5a19ca34  size=17 ===== */

void __cdecl FUN_5a19ca34(undefined4 *param_1)

{
  FUN_5a1a2790((void *)*param_1,(int *)0x0);
  return;
}



/* ===== 5a19ca45  FUN_5a19ca45  size=297 ===== */

void __thiscall FUN_5a19ca45(void *this,int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar5 = *(int *)((int)this + 0x1d54);
  iVar4 = param_2[3];
  puVar8 = (undefined4 *)(iVar5 + 0x11c0);
  iVar9 = iVar1;
  iVar10 = iVar2;
  iVar11 = iVar3;
  iVar12 = iVar4;
  func_0x5a1d1dd0();
  if (*(char *)(iVar5 + 0x12ec) != '\0') {
    puVar6 = (undefined4 *)func_0x5a1d1cf0(0x18);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar5 + 0x12e8) = *(int *)(iVar5 + 0x12e8) + 1;
      UNLOCK();
      puVar7 = (undefined4 *)((int)puVar6 + 0x23U & 0xfffffffc);
      puVar6[1] = 0x18;
      puVar6[2] = this;
      puVar6[3] = param_1;
      puVar6[4] = iVar1;
      puVar6[5] = iVar2;
      puVar6[6] = iVar3;
      puVar6[7] = iVar4;
      *puVar7 = 0;
      *puVar6 = &DAT_5a106f6e;
      puVar8[*(int *)(iVar5 + 0x12e4) * 5 + 0x1a] = puVar7;
      if (*(char *)(iVar5 + 0x12ed) != '\0') {
        *puVar8 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar5 + 0x1220));
        return;
      }
      goto LAB_5a19cb62;
    }
    FUN_5a190cb6(puVar8);
    iVar9 = iVar1;
    iVar10 = iVar2;
    iVar11 = iVar3;
    iVar12 = iVar4;
  }
  puVar6 = *(undefined4 **)(iVar5 + 0x12d0);
  *puVar6 = this;
  puVar6[1] = param_1;
  puVar6[2] = iVar9;
  puVar6[3] = iVar10;
  puVar6[4] = iVar11;
  puVar6[5] = iVar12;
  FUN_5a19cb6e(puVar6);
LAB_5a19cb62:
  *puVar8 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19cb6e  FUN_5a19cb6e  size=36 ===== */

void __cdecl FUN_5a19cb6e(undefined4 *param_1)

{
  int local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = param_1[2];
  uStack_10 = param_1[3];
  uStack_c = param_1[4];
  uStack_8 = param_1[5];
  FUN_5a1a2810((void *)*param_1,param_1[1],&local_14);
  return;
}



/* ===== 5a19cb93  FUN_5a19cb93  size=199 ===== */

void __thiscall FUN_5a19cb93(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_50 [18];
  void *local_8;
  
  iVar4 = *(int *)((int)this + 0x1d54);
  piVar6 = local_50;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *param_1;
    param_1 = param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  puVar5 = (undefined4 *)(iVar4 + 0x11c0);
  local_8 = this;
  func_0x5a1d1dd0();
  if (*(char *)(iVar4 + 0x12ec) != '\0') {
    puVar1 = (undefined4 *)func_0x5a1d1cf0(0x4c);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x12e8) = *(int *)(iVar4 + 0x12e8) + 1;
      UNLOCK();
      puVar1[1] = 0x4c;
      puVar1[2] = local_8;
      piVar6 = local_50;
      piVar8 = puVar1 + 3;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x57U & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = &DAT_5a10705a;
      puVar5[*(int *)(iVar4 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar4 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar4 + 0x1220));
        return;
      }
      goto LAB_5a19cc4d;
    }
    FUN_5a190cb6(puVar5);
  }
  piVar6 = *(int **)(iVar4 + 0x12d0);
  *piVar6 = (int)local_8;
  piVar7 = local_50;
  piVar8 = piVar6;
  for (iVar4 = 0x12; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
  }
  FUN_5a19cc5a(piVar6);
LAB_5a19cc4d:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19cc5a  FUN_5a19cc5a  size=19 ===== */

void __cdecl FUN_5a19cc5a(undefined4 *param_1)

{
  FUN_5a1a28a0((void *)*param_1,param_1 + 1);
  return;
}



/* ===== 5a19cc6d  FUN_5a19cc6d  size=219 ===== */

void __thiscall FUN_5a19cc6d(void *this,int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int local_74 [27];
  void *local_8;
  
  iVar4 = *(int *)((int)this + 0x1d54);
  piVar6 = local_74;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *param_2;
    param_2 = param_2 + 1;
    piVar6 = piVar6 + 1;
  }
  puVar5 = (undefined4 *)(iVar4 + 0x11c0);
  local_8 = this;
  func_0x5a1d1dd0();
  if (*(char *)(iVar4 + 0x12ec) != '\0') {
    puVar1 = (undefined4 *)func_0x5a1d1cf0(0x74);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x12e8) = *(int *)(iVar4 + 0x12e8) + 1;
      UNLOCK();
      puVar1[1] = 0x74;
      puVar1[2] = local_8;
      puVar1[3] = param_1;
      piVar6 = local_74;
      piVar7 = puVar1 + 4;
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x7fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = &DAT_5a107148;
      puVar5[*(int *)(iVar4 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar4 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar4 + 0x1220));
        return;
      }
      goto LAB_5a19cd3b;
    }
    FUN_5a190cb6(puVar5);
  }
  puVar1 = *(undefined4 **)(iVar4 + 0x12d0);
  *puVar1 = local_8;
  puVar1[1] = param_1;
  piVar6 = local_74;
  piVar7 = puVar1 + 2;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_5a19cd48(puVar1);
LAB_5a19cd3b:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19cd48  FUN_5a19cd48  size=22 ===== */

void __cdecl FUN_5a19cd48(undefined4 *param_1)

{
  FUN_5a1a2960((void *)*param_1,param_1[1],param_1 + 2);
  return;
}



/* ===== 5a19cd5e  FUN_5a19cd5e  size=182 ===== */

void __thiscall FUN_5a19cd5e(void *this,int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(0xc);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0xc;
      puVar2[2] = this;
      puVar2[3] = param_1;
      *(undefined1 *)(puVar2 + 4) = param_2;
      puVar3 = (undefined4 *)((int)puVar2 + 0x17U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a107214;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19ce08;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  puVar2[1] = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  FUN_5a19ce14(puVar2);
LAB_5a19ce08:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19ce14  FUN_5a19ce14  size=23 ===== */

void __cdecl FUN_5a19ce14(undefined4 *param_1)

{
  FUN_5a1a2990((void *)*param_1,param_1[1],*(byte *)(param_1 + 2));
  return;
}



/* ===== 5a19ce2b  FUN_5a19ce2b  size=254 ===== */

void __thiscall
FUN_5a19ce2b(void *this,uint param_1,int param_2,int param_3,int param_4,int param_5,
            undefined1 param_6,undefined1 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (7 < param_1) {
    return;
  }
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(0x20);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0x20;
      puVar2[2] = this;
      puVar2[3] = param_1;
      puVar2[4] = param_2;
      puVar2[5] = param_3;
      puVar2[6] = param_4;
      puVar2[7] = param_5;
      *(undefined1 *)(puVar2 + 8) = param_6;
      *(undefined1 *)(puVar2 + 9) = param_7;
      puVar3 = (undefined4 *)((int)puVar2 + 0x2bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a107329;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19cf1c;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  puVar2[5] = param_5;
  *(undefined1 *)(puVar2 + 6) = param_6;
  *(undefined1 *)(puVar2 + 7) = param_7;
  FUN_5a19cf29(puVar2);
LAB_5a19cf1c:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19cf29  FUN_5a19cf29  size=73 ===== */

void __cdecl FUN_5a19cf29(undefined4 *param_1)

{
  FUN_5a197fa0((void *)*param_1,(int *)param_1[1],param_1[2],(uint *)param_1[3],param_1[4],
               param_1[5],(int *)(uint)*(byte *)(param_1 + 6),(uint)*(byte *)(param_1 + 7));
  return;
}



/* ===== 5a19cf7d  FUN_5a19cf7d  size=38 ===== */

void __thiscall FUN_5a19cf7d(void *this,undefined4 *param_1)

{
  func_0x5a1d1ee0();
  FUN_5a1a2cc0(this,param_1);
  return;
}



/* ===== 5a19cfa3  FUN_5a19cfa3  size=58 ===== */

int __thiscall FUN_5a19cfa3(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = FUN_5a19d120(this,uVar1,0);
  if (uVar3 != *(uint *)((int)this + 8)) {
    iVar2 = *(int *)((int)this + 4);
    iVar4 = uVar3 * 0x10;
    if ((*(uint *)(iVar4 + iVar2) == uVar1) && (*(int *)(iVar4 + 4 + iVar2) == 0)) {
      return iVar4 + 0xc + iVar2;
    }
  }
  return 0;
}



/* ===== 5a19cfdd  FUN_5a19cfdd  size=99 ===== */

int __thiscall FUN_5a19cfdd(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = FUN_5a19d120(this,uVar1,0);
  iVar4 = uVar3 * 0x10;
  if (((uVar3 == *(uint *)((int)this + 8)) ||
      (iVar2 = *(int *)((int)this + 4), *(uint *)(iVar4 + iVar2) != uVar1)) ||
     (*(int *)(iVar4 + 4 + iVar2) != 0)) {
    FUN_5a19d040(this,uVar3,uVar1,0,param_1,param_2);
  }
  else {
    *(undefined4 *)(iVar4 + 0xc + iVar2) = *param_2;
  }
  return *(int *)((int)this + 4) + iVar4 + 8;
}



/* ===== 5a19d040  FUN_5a19d040  size=224 ===== */

void __thiscall
FUN_5a19d040(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 == *(int *)((int)this + 8)) {
    if (iVar2 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    iVar3 = func_0x5a1d2389(iVar2 * 0x10 + 0x7f);
    if (iVar3 != 0) {
      uVar6 = 0;
      uVar5 = iVar3 + 0x7fU & 0xffffff80;
      if (*(int *)((int)this + 8) != 0) {
        do {
          iVar4 = uVar6 * 0x10;
          puVar7 = (undefined4 *)(*(int *)((int)this + 4) + iVar4);
          uVar6 = uVar6 + 1;
          puVar8 = (undefined4 *)(iVar4 + uVar5);
          *puVar8 = *puVar7;
          puVar8[1] = puVar7[1];
          puVar8[2] = puVar7[2];
          puVar8[3] = puVar7[3];
        } while (uVar6 < *(uint *)((int)this + 8));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar3;
      *(uint *)((int)this + 4) = uVar5;
      *(int *)((int)this + 0xc) = iVar2;
    }
  }
  uVar5 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar5) {
    piVar1 = (int *)((int)this + 4);
    for (; param_1 < uVar5; uVar5 = uVar5 - 1) {
      puVar8 = (undefined4 *)(uVar5 * 0x10 + *piVar1);
      *puVar8 = puVar8[-4];
      puVar8[1] = puVar8[-3];
      puVar8[2] = puVar8[-2];
      puVar8[3] = puVar8[-1];
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    *(undefined4 *)(*piVar1 + 8 + param_1 * 0x10) = *param_4;
    *(undefined4 *)(*piVar1 + 0xc + param_1 * 0x10) = *param_5;
    iVar2 = *piVar1;
    *(undefined4 *)(iVar2 + param_1 * 0x10) = param_2;
    *(undefined4 *)(iVar2 + 4 + param_1 * 0x10) = param_3;
  }
  return;
}



/* ===== 5a19d120  FUN_5a19d120  size=82 ===== */

uint __thiscall FUN_5a19d120(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    uVar4 = *(uint *)((int)this + 8);
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar1 = *(uint *)(*(int *)((int)this + 4) + uVar3 * 0x10);
      uVar2 = *(uint *)(*(int *)((int)this + 4) + 4 + uVar3 * 0x10);
      if (uVar2 < param_2) {
LAB_5a19d160:
        uVar3 = uVar3 + 1;
        uVar5 = uVar4;
        uVar6 = uVar3;
      }
      else {
        uVar5 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_5a19d160;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 5a19d172  FUN_5a19d172  size=170 ===== */

void __thiscall FUN_5a19d172(void *this,undefined1 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(8);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 8;
      puVar2[2] = this;
      *(undefined1 *)(puVar2 + 3) = param_1;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a10761c;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19d210;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  *(undefined1 *)(puVar2 + 1) = param_1;
  FUN_5a19d21c(puVar2);
LAB_5a19d210:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19d21c  FUN_5a19d21c  size=20 ===== */

void __cdecl FUN_5a19d21c(undefined4 *param_1)

{
  FUN_5a1a629d((void *)*param_1,*(byte *)(param_1 + 1));
  return;
}



/* ===== 5a19d230  FUN_5a19d230  size=170 ===== */

void __thiscall FUN_5a19d230(void *this,undefined1 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar4 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x5a1d1cf0(8);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 8;
      puVar2[2] = this;
      *(undefined1 *)(puVar2 + 3) = param_1;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = &DAT_5a1076da;
      puVar4[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar4 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19d2ce;
    }
    FUN_5a190cb6(puVar4);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = this;
  *(undefined1 *)(puVar2 + 1) = param_1;
  FUN_5a19d2da(puVar2);
LAB_5a19d2ce:
  *puVar4 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19d2da  FUN_5a19d2da  size=20 ===== */

void __cdecl FUN_5a19d2da(undefined4 *param_1)

{
  FUN_5a1a62e5((void *)*param_1,*(byte *)(param_1 + 1));
  return;
}



/* ===== 5a19d2ee  FUN_5a19d2ee  size=176 ===== */

void __thiscall FUN_5a19d2ee(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x38) * 8);
  puVar6 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar4 = (undefined4 *)func_0x5a1d1cf0(8);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar4[1] = 8;
      puVar4[2] = this;
      puVar4[3] = iVar2;
      puVar5 = (undefined4 *)((int)puVar4 + 0x13U & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = &DAT_5a10779e;
      puVar6[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar5;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar6 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19d391;
    }
    FUN_5a190cb6(puVar6);
  }
  piVar3 = *(int **)(iVar1 + 0x12d0);
  *piVar3 = (int)this;
  piVar3[1] = iVar2;
  FUN_5a19d39e(piVar3);
LAB_5a19d391:
  *puVar6 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19d39e  FUN_5a19d39e  size=31 ===== */

void __cdecl FUN_5a19d39e(int *param_1)

{
  if (*(int *)(*param_1 + 0x2024) == param_1[1]) {
    *(undefined4 *)(*param_1 + 0x2024) = 0;
  }
  return;
}



/* ===== 5a19d3bd  FUN_5a19d3bd  size=306 ===== */

void __thiscall
FUN_5a19d3bd(void *this,int param_1,uint *param_2,int param_3,int param_4,int param_5,
            undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  func_0x5a1d1dd0();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    if (*param_2 != *(uint *)((int)this + 0x2140)) {
      *(uint *)((int)this + 0x2140) = *param_2;
      uVar2 = FUN_5a19a58e((void *)((int)this + 0x1dd0),param_2);
      *(undefined4 *)((int)this + 0x2144) = uVar2;
    }
    param_2 = *(uint **)((int)this + 0x2144);
  }
  iVar1 = *(int *)((int)this + 0x1d54);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x28) + *(int *)(param_3 + 0x38) * 8);
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar3 = (undefined4 *)func_0x5a1d1cf0(0x1c);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar3[1] = 0x1c;
      puVar3[2] = this;
      puVar3[3] = param_1;
      puVar3[4] = param_2;
      puVar3[5] = uVar2;
      puVar3[6] = param_4;
      puVar3[7] = param_5;
      *(undefined1 *)(puVar3 + 8) = param_6;
      puVar4 = (undefined4 *)((int)puVar3 + 0x27U & 0xfffffffc);
      *puVar4 = 0;
      *puVar3 = &DAT_5a1078ef;
      puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_5a13d008)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_5a19d4e2;
    }
    FUN_5a190cb6(puVar5);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar3 = this;
  puVar3[1] = param_1;
  puVar3[2] = param_2;
  puVar3[3] = uVar2;
  puVar3[4] = param_4;
  puVar3[5] = param_5;
  *(undefined1 *)(puVar3 + 6) = param_6;
  FUN_5a19d4ef(puVar3);
LAB_5a19d4e2:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19d4ef  FUN_5a19d4ef  size=60 ===== */

void __cdecl FUN_5a19d4ef(undefined4 *param_1)

{
  FUN_5a199ff3((void *)*param_1,param_1[1],(void *)param_1[2],param_1[3],param_1[4],param_1[5],
               *(byte *)(param_1 + 6));
  return;
}



/* ===== 5a19d52b  FUN_5a19d52b  size=792 ===== */

void __thiscall
FUN_5a19d52b(void *this,int param_1,uint *param_2,int param_3,int *param_4,int param_5,uint param_6,
            undefined1 param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  uVar9 = 0;
  iVar3 = *(int *)((int)this + 0x1d54);
  func_0x5a1d1dd0();
  cVar2 = local_5;
  if (*(char *)(iVar3 + 0x12ec) != '\0') {
    if (*param_2 != *(uint *)((int)this + 0x2140)) {
      *(uint *)((int)this + 0x2140) = *param_2;
      iVar3 = FUN_5a19a58e((void *)((int)this + 0x1dd0),param_2);
      *(int *)((int)this + 0x2144) = iVar3;
    }
    param_2 = *(uint **)((int)this + 0x2144);
    if (param_2 != (uint *)0x0) {
      uVar9 = param_6 * 2 + 4;
    }
    cVar2 = '\x01';
  }
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x28) + *(int *)(param_3 + 0x38) * 8);
  if ((cVar2 == '\0') || (0x3eff < uVar9)) {
    local_1c = (int *)0x0;
    local_18 = 0;
    local_14 = 0;
    if ((cVar2 != '\0') &&
       (cVar2 = func_0x5a1cc454(uVar9,&local_1c), piVar7 = local_1c, cVar2 != '\0')) {
      FUN_5a198bd0(param_4,local_1c,param_6,0,'\0');
      param_4 = piVar7;
    }
    iVar3 = *(int *)((int)this + 0x1d54);
    puVar8 = (undefined4 *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x12ec) != '\0') {
      puVar4 = (undefined4 *)func_0x5a1d1cf0(0x2c);
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x12e8) = *(int *)(iVar3 + 0x12e8) + 1;
        UNLOCK();
        puVar4[1] = 0x2c;
        puVar6 = (undefined4 *)((int)puVar4 + 0x37U & 0xfffffffc);
        puVar4[2] = this;
        puVar4[3] = param_1;
        puVar4[4] = param_2;
        puVar4[5] = uVar1;
        puVar4[6] = param_4;
        puVar4[7] = param_5;
        puVar4[8] = param_6;
        *(undefined1 *)(puVar4 + 9) = param_7;
        puVar4[10] = local_1c;
        puVar4[0xb] = local_18;
        puVar4[0xc] = local_14;
        *puVar6 = 0;
        *puVar4 = &DAT_5a107d0c;
        puVar8[*(int *)(iVar3 + 0x12e4) * 5 + 0x1a] = puVar6;
        goto LAB_5a19d7cd;
      }
      FUN_5a190cb6(puVar8);
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x12d0);
    *puVar4 = this;
    puVar4[1] = param_1;
    puVar4[2] = param_2;
    puVar4[3] = uVar1;
    puVar4[4] = param_4;
    puVar4[5] = param_5;
    puVar4[6] = param_6;
    *(undefined1 *)(puVar4 + 7) = param_7;
    puVar4[8] = local_1c;
    puVar4[9] = local_18;
    puVar4[10] = local_14;
    FUN_5a19d90c(puVar4);
  }
  else {
    iVar3 = *(int *)((int)this + 0x1d54);
    puVar8 = (undefined4 *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x12ec) != '\0') {
      local_c = 0x1c;
      if (uVar9 != 0) {
        local_c = (uVar9 + 3 & 0xfffffffc) + 0x20;
      }
      local_10 = (undefined4 *)func_0x5a1d1cf0(local_c);
      if (local_10 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x12e8) = *(int *)(iVar3 + 0x12e8) + 1;
        UNLOCK();
        local_10[1] = local_c;
        uVar5 = (uint)(uVar9 != 0);
        local_10[uVar5 + 2] = this;
        local_10[uVar5 + 3] = param_1;
        local_10[uVar5 + 4] = param_2;
        local_10[uVar5 + 5] = uVar1;
        local_10[uVar5 + 6] = param_5;
        local_10[uVar5 + 7] = param_6;
        piVar7 = (int *)((int)local_10 + (uVar5 + 2) * 4 + 0x1f & 0xfffffffc);
        *(undefined1 *)(local_10 + uVar5 + 8) = param_7;
        if (uVar9 != 0) {
          local_10[2] = piVar7;
          FUN_5a198bd0(param_4,piVar7,param_6,0,'\0');
          piVar7 = (int *)((int)piVar7 + (uVar9 + 3 & 0xfffffffc));
        }
        *piVar7 = 0;
        *local_10 = &DAT_5a107c43;
        puVar8[*(int *)(iVar3 + 0x12e4) * 5 + 0x1a] = piVar7;
LAB_5a19d7cd:
        if (*(char *)((int)puVar8 + 0x12d) != '\0') {
          *puVar8 = 0;
          (*DAT_5a13d008)(puVar8[0x18]);
          return;
        }
        goto LAB_5a19d836;
      }
      FUN_5a190cb6(puVar8);
    }
    local_10 = *(undefined4 **)(iVar3 + 0x12d0);
    uVar5 = (uint)(uVar9 != 0);
    local_10[uVar5] = this;
    local_10[uVar5 + 1] = param_1;
    local_10[uVar5 + 2] = param_2;
    local_10[uVar5 + 3] = uVar1;
    local_10[uVar5 + 4] = param_5;
    local_10[uVar5 + 5] = param_6;
    *(undefined1 *)(local_10 + uVar5 + 6) = param_7;
    if (uVar9 != 0) {
      *local_10 = local_10 + uVar5 + 7;
      FUN_5a198bd0(param_4,local_10 + uVar5 + 7,param_6,0,'\0');
    }
    FUN_5a19d843(local_10);
  }
LAB_5a19d836:
  *puVar8 = 0;
                    /* WARNING: Read-only address (ram,0x5a13d008) is written */
  return;
}



/* ===== 5a19d843  FUN_5a19d843  size=71 ===== */

void __cdecl FUN_5a19d843(undefined4 *param_1)

{
  FUN_5a19a1aa((void *)param_1[1],param_1[2],(void *)param_1[3],param_1[4],(ushort *)*param_1,
               param_1[5],param_1[6],*(byte *)(param_1 + 7));
  return;
}



/* ===== 5a19d88a  FUN_5a19d88a  size=130 ===== */

void FUN_5a19d88a(undefined4 *param_1)

{
  FUN_5a19a1aa((void *)*param_1,param_1[1],(void *)param_1[2],param_1[3],(ushort *)param_1[4],
               param_1[5],param_1[6],*(byte *)(param_1 + 7));
  if (param_1[8] != 0) {
    func_0x5a1cc574(param_1[10],param_1[8],param_1[9]);
  }
  return;
}



/* ===== 5a19d90c  FUN_5a19d90c  size=13 ===== */

void __cdecl FUN_5a19d90c(undefined4 *param_1)

{
  FUN_5a19d88a(param_1);
  return;
}



/* ===== 5a19d919  FUN_5a19d919  size=50 ===== */

void __fastcall FUN_5a19d919(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &DAT_5a13ed50;
  *puVar1 = &DAT_5a13ebf8;
  FUN_5a190d71((int)puVar1);
  *puVar1 = &DAT_5a13ebf8;
  func_0x5a1d2392(param_1[10]);
  *param_1 = &DAT_5a13e9d0;
  return;
}



/* ===== 5a19d964  FUN_5a19d964  size=12 ===== */

void __thiscall FUN_5a19d964(void *this,int param_1,int param_2,uint param_3)

{
  FUN_5a190f83((void *)((int)this + 4),param_1,param_2,param_3);
  return;
}



/* ===== 5a19d970  FUN_5a19d970  size=120 ===== */

void __fastcall FUN_5a19d970(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_8;
  
  uVar1 = 0;
  local_8 = param_1;
  if (param_1[2] != 0) {
    if (param_1[2] == 0) {
      iVar2 = 0;
      goto LAB_5a19d992;
    }
    do {
      iVar2 = uVar1 * 0x40 + param_1[1];
LAB_5a19d992:
      if (*(undefined4 **)(iVar2 + 0x10) != (undefined4 *)0x0) {
        local_8 = *(undefined4 **)(iVar2 + 0x10);
        func_0x5a1c9b8d(&local_8);
        (**(code **)(**(int **)(iVar2 + 0x10) + 8))(*(int **)(iVar2 + 0x10));
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  func_0x5a1d2392(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  FUN_5a17de57(param_1);
  return;
}



/* ===== 5a19d9e8  FUN_5a19d9e8  size=118 ===== */

void __thiscall FUN_5a19d9e8(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int extraout_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_18;
  uint local_14;
  undefined8 local_10;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = 0;
  uVar1 = FUN_5a19dc44(this,&local_18);
  if (uVar1 != *(uint *)((int)this + 8)) {
    uVar2 = FUN_5a18f50a((void *)(*(int *)((int)this + 4) + uVar1 * 0x40),local_18,local_14,
                         (uint)local_10,local_10._4_4_);
    if ((char)uVar2 != '\0') {
      puVar4 = (undefined4 *)&stack0x00000014;
      puVar5 = (undefined4 *)(extraout_ECX + 0x10);
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      return;
    }
  }
  FUN_5a19db72(this,uVar1,&local_18,(undefined4 *)&stack0x00000014);
  return;
}



/* ===== 5a19da5e  FUN_5a19da5e  size=34 ===== */

undefined4 * __thiscall FUN_5a19da5e(void *this,byte param_1)

{
  FUN_5a19da80(this);
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x40);
  }
  return this;
}



/* ===== 5a19da80  FUN_5a19da80  size=41 ===== */

void __fastcall FUN_5a19da80(undefined4 *param_1)

{
  *param_1 = &DAT_5a13ed68;
  func_0x5a1d1ee0();
  FUN_5a19d970(param_1 + 4);
  return;
}



/* ===== 5a19daa9  FUN_5a19daa9  size=201 ===== */

int * __thiscall FUN_5a19daa9(void *this,int *param_1,uint param_2,uint param_3)

{
  void *this_00;
  uint uVar1;
  uint uVar2;
  int extraout_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int aiStack_6c [10];
  undefined4 uStack_44;
  uint uStack_40;
  uint local_1c;
  uint local_18;
  undefined8 local_14;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = param_2 & *(uint *)((int)this + 8);
  uVar1 = param_3 & *(uint *)((int)this + 0xc);
  local_c = this;
  func_0x5a1d25cc();
  this_00 = (void *)((int)this + 0x10);
  local_1c = local_8;
  local_14 = 0;
  local_18 = uVar1;
  uVar2 = FUN_5a19dc44(this_00,&local_1c);
  if (uVar2 != *(uint *)((int)this + 0x18)) {
    uStack_40 = 0x5a19db1c;
    uVar2 = FUN_5a18f50a((void *)(uVar2 * 0x40 + *(int *)((int)this + 0x14)),local_1c,local_18,
                         (uint)local_14,local_14._4_4_);
    this = local_c;
    if (((char)uVar2 != '\0') && ((int *)(extraout_ECX + 0x10) != (int *)0x0)) {
      piVar4 = (int *)(extraout_ECX + 0x10);
      piVar5 = param_1;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      return param_1;
    }
  }
  uStack_40 = local_8;
  uStack_44 = 0x5a19db47;
  iVar3 = (*(code *)**(undefined4 **)this)();
  *param_1 = iVar3;
  if (iVar3 != 0) {
    piVar4 = param_1;
    piVar5 = aiStack_6c;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_5a19d9e8(this_00,local_8,uVar1);
  }
  return param_1;
}



/* ===== 5a19db72  FUN_5a19db72  size=210 ===== */

void __thiscall FUN_5a19db72(void *this,uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = *(int *)((int)this + 0xc);
  if (iVar3 == *(int *)((int)this + 8)) {
    if (iVar3 == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = iVar3 * 2;
    }
    iVar1 = func_0x5a1d2389(iVar3 << 6);
    if (iVar1 != 0) {
      uVar4 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar6 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 0x40);
          puVar5 = (undefined4 *)(iVar1 + uVar4 * 0x40);
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar5 = puVar5 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar1;
      *(int *)((int)this + 4) = iVar1;
      *(int *)((int)this + 0xc) = iVar3;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar5 = (undefined4 *)(uVar4 * 0x40 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar6 = puVar5 + -0x10;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    puVar6 = (undefined4 *)(*(int *)((int)this + 4) + param_1 * 0x40);
    *puVar6 = *param_2;
    puVar6[1] = param_2[1];
    puVar6[2] = param_2[2];
    puVar6[3] = param_2[3];
    puVar6 = (undefined4 *)(*(int *)((int)this + 4) + param_1 * 0x40 + 0x10);
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *param_3;
      param_3 = param_3 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return;
}



/* ===== 5a19dc44  FUN_5a19dc44  size=125 ===== */

uint __thiscall FUN_5a19dc44(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *this_00;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  uVar4 = 0;
  local_8 = 0;
  local_c = *(uint *)((int)this + 8);
  if (local_c != 0) {
    iVar1 = *(int *)((int)this + 4);
    do {
      uVar4 = local_c + local_8 >> 1;
      uVar2 = FUN_5a18f570((void *)(uVar4 * 0x40 + iVar1),*param_1,param_1[1],param_1[2],param_1[3])
      ;
      uVar3 = uVar4;
      if ((char)uVar2 == '\0') {
        uVar3 = FUN_5a18f536(this_00,*param_1,param_1[1],param_1[2],param_1[3]);
        if ((char)uVar3 == '\0') {
          return uVar4;
        }
        uVar4 = uVar4 + 1;
        uVar3 = local_c;
        local_8 = uVar4;
      }
      local_c = uVar3;
    } while (local_c != local_8);
  }
  return uVar4;
}



/* ===== 5a19dcc1  FUN_5a19dcc1  size=43 ===== */

undefined4 * __thiscall FUN_5a19dcc1(void *this,byte param_1)

{
  *(undefined **)this = &DAT_5a13ed70;
  FUN_5a19da80(this);
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x80);
  }
  return this;
}



/* ===== 5a19dcec  FUN_5a19dcec  size=79 ===== */

void __fastcall FUN_5a19dcec(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar1 = 0;
      goto LAB_5a19dd0c;
    }
    do {
      iVar1 = uVar2 * 0x40 + *(int *)(param_1 + 0x10);
LAB_5a19dd0c:
      if (*(void **)(iVar1 + 0x38) != (void *)0x0) {
        FUN_5a19dcc1(*(void **)(iVar1 + 0x38),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x14));
  }
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5a19dd3b  FUN_5a19dd3b  size=116 ===== */

undefined4 __thiscall
FUN_5a19dd3b(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_18 [20];
  
  uVar2 = 0;
  FUN_5a18f8ac(local_18,0x100);
  cVar1 = func_0x5a1ab398((int)this + 0x40,*(undefined1 *)((int)this + 0x78),0x51,local_18,param_5,
                          param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = func_0x5a1cc9bd(param_1 - param_5,param_5);
  }
  func_0x5a1d2392(param_5);
  return uVar2;
}



/* ===== 5a19ddaf  FUN_5a19ddaf  size=140 ===== */

void __thiscall FUN_5a19ddaf(void *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 8) != 0) {
    param_2 = param_1 + 0x1d00 + param_2 * 0x16c0;
    if (*(int *)((int)this + 8) == 0) {
      iVar2 = 0;
      goto LAB_5a19dde9;
    }
    do {
      iVar2 = *(int *)((int)this + 4) + 8 + uVar1 * 0x68;
LAB_5a19dde9:
      param_1 = *(int *)(iVar2 + 8);
      if (param_1 != 0) {
        func_0x5a1c9b8d(&param_1);
        (**(code **)(**(int **)(iVar2 + 8) + 8))(*(int **)(iVar2 + 8));
      }
      param_1 = *(int *)(iVar2 + 0x34);
      if (param_1 != 0) {
        func_0x5a1c9b8d(&param_1);
        (**(code **)(**(int **)(iVar2 + 0x34) + 8))(*(int **)(iVar2 + 0x34));
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 8));
  }
  return;
}



/* ===== 5a19de3b  FUN_5a19de3b  size=181 ===== */

int __thiscall FUN_5a19de3b(void *this,uint param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_64 [22];
  int local_c;
  undefined4 *local_8;
  
  uVar3 = param_2;
  uVar2 = param_1;
  pvVar1 = *(void **)((int)this + 0xc);
  local_8 = this;
  uVar4 = FUN_5a19dfd0(pvVar1,param_1,param_2);
  puVar7 = local_8;
  if (uVar4 != *(uint *)((int)pvVar1 + 8)) {
    iVar6 = *(int *)((int)pvVar1 + 4);
    iVar5 = uVar4 * 0x68;
    if ((*(uint *)(iVar5 + iVar6) == uVar2) && (*(uint *)(iVar5 + 4 + iVar6) == uVar3)) {
      iVar6 = iVar5 + 0x10 + iVar6;
      goto LAB_5a19de7a;
    }
  }
  iVar6 = 0;
LAB_5a19de7a:
  if (iVar6 == 0) {
    (**(code **)*local_8)(local_64,uVar2,uVar3);
    pvVar1 = (void *)puVar7[3];
    local_8 = (undefined4 *)FUN_5a19dfd0(pvVar1,uVar2,uVar3);
    local_c = (int)local_8 * 0x68;
    if (((local_8 == (undefined4 *)*(uint *)((int)pvVar1 + 8)) ||
        (iVar6 = *(int *)((int)pvVar1 + 4), *(uint *)(local_c + iVar6) != param_1)) ||
       (*(uint *)(local_c + 4 + iVar6) != uVar3)) {
      FUN_5a19def0(pvVar1,(uint)local_8,param_1,uVar3,&param_1,local_64);
    }
    else {
      puVar7 = local_64;
      puVar8 = (undefined4 *)(iVar6 + 0x10 + local_c);
      for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    iVar6 = *(int *)((int)pvVar1 + 4) + local_c + 0x10;
  }
  return iVar6;
}



/* ===== 5a19def0  FUN_5a19def0  size=224 ===== */

void __thiscall
FUN_5a19def0(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)((int)this + 0xc);
  if (iVar4 == *(int *)((int)this + 8)) {
    if (iVar4 == 0) {
      iVar4 = 0x10;
    }
    else {
      iVar4 = iVar4 * 2;
    }
    iVar2 = func_0x5a1d2389(iVar4 * 0x68);
    if (iVar2 != 0) {
      uVar5 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar6 = (undefined4 *)(*(int *)((int)this + 4) + uVar5 * 0x68);
          puVar7 = (undefined4 *)(iVar2 + uVar5 * 0x68);
          for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)((int)this + 8));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar2;
      *(int *)((int)this + 4) = iVar2;
      *(int *)((int)this + 0xc) = iVar4;
    }
  }
  uVar5 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar5) {
    while (param_1 < uVar5) {
      puVar7 = (undefined4 *)(uVar5 * 0x68 + *(int *)((int)this + 4));
      uVar5 = uVar5 - 1;
      puVar6 = puVar7 + -0x1a;
      for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar2 = param_1 * 0x68;
    uVar1 = param_4[1];
    iVar4 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar2 + 8 + iVar4) = *param_4;
    *(undefined4 *)(iVar2 + 0xc + iVar4) = uVar1;
    puVar6 = (undefined4 *)(*(int *)((int)this + 4) + 0x10 + iVar2);
    for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *param_5;
      param_5 = param_5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar4 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar2 + iVar4) = param_2;
    *(undefined4 *)(iVar2 + 4 + iVar4) = param_3;
  }
  return;
}



/* ===== 5a19dfd0  FUN_5a19dfd0  size=81 ===== */

uint __thiscall FUN_5a19dfd0(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    uVar4 = *(uint *)((int)this + 8);
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar1 = *(uint *)(*(int *)((int)this + 4) + uVar3 * 0x68);
      uVar2 = *(uint *)(*(int *)((int)this + 4) + 4 + uVar3 * 0x68);
      if (uVar2 < param_2) {
LAB_5a19e00f:
        uVar3 = uVar3 + 1;
        uVar5 = uVar4;
        uVar6 = uVar3;
      }
      else {
        uVar5 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_5a19e00f;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 5a19e021  FUN_5a19e021  size=37 ===== */

undefined4 * __thiscall FUN_5a19e021(void *this,byte param_1)

{
  FUN_5a19e0ae(this);
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x124);
  }
  return this;
}



/* ===== 5a19e046  FUN_5a19e046  size=104 ===== */

void __fastcall FUN_5a19e046(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = 0;
      goto LAB_5a19e062;
    }
    do {
      iVar2 = uVar3 * 0x28 + *(int *)(param_1 + 0x10);
LAB_5a19e062:
      puVar1 = *(undefined4 **)(iVar2 + 0x20);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_5a19e0ae(puVar1);
        func_0x5a1d236c(puVar1,0x124);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x14));
  }
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5a19e0ae  FUN_5a19e0ae  size=46 ===== */

void __fastcall FUN_5a19e0ae(undefined4 *param_1)

{
  *param_1 = &DAT_5a13ed78;
  FUN_5a19ddaf((void *)param_1[3],param_1[1],param_1[2]);
  FUN_5a17de57(param_1 + 0x18);
  *param_1 = &DAT_5a13eb38;
  param_1[4] = &DAT_5a13effc;
  return;
}



/* ===== 5a19e0dc  FUN_5a19e0dc  size=139 ===== */

undefined4 * __thiscall FUN_5a19e0dc(void *this,undefined4 *param_1,uint param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_18 [20];
  
  func_0x5a1d25cc(param_1,0,0x58);
  if ((param_2 & 0x100) == 0) {
    FUN_5a18f8ac(auStack_18,0x100);
    iVar3 = 0x10051;
    cVar1 = func_0x5a1b1cda((int)this + 0x18,param_2,param_3,0x10051,auStack_18,
                            *(undefined1 *)((int)this + 0x120),param_1 + 1);
    if (cVar1 != '\0') {
      uVar2 = func_0x5a1cc9bd(iVar3 - param_3,param_3);
      *param_1 = uVar2;
    }
    func_0x5a1d2392(param_3);
  }
  return param_1;
}



/* ===== 5a19e167  FUN_5a19e167  size=35 ===== */

undefined4 * __thiscall FUN_5a19e167(void *this,byte param_1)

{
  *(undefined **)this = &DAT_5a13ed80;
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,4);
  }
  return this;
}



/* ===== 5a19e190  FUN_5a19e190  size=174 ===== */

undefined4 * __thiscall FUN_5a19e190(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined **)this = &DAT_5a13ede8;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = param_2;
  *(undefined2 *)((int)this + 0x78) = 1;
  FUN_5a19e270((int)this + 0x80);
  puVar2 = (undefined4 *)((int)this + 0x20);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return this;
}



/* ===== 5a19e240  FUN_5a19e240  size=39 ===== */

undefined4 * __thiscall FUN_5a19e240(void *this,byte param_1)

{
  *(undefined **)this = &DAT_5a13e914;
  if ((param_1 & 1) != 0) {
    func_0x5a1d236c(this,0x1d50);
  }
  return this;
}



/* ===== 5a19e270  FUN_5a19e270  size=182 ===== */

int __fastcall FUN_5a19e270(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_5a14b7d0)[uVar1] = (&DAT_5a13ee90)[uVar1 >> 4] << 0xc | (&DAT_5a13ee90)[uVar1 & 0xf];
    (&DAT_5a14b7d4)[uVar1] =
         (&DAT_5a13ee90)[uVar1 + 1 >> 4] << 0xc | (&DAT_5a13ee90)[uVar1 + 1 & 0xf];
    (&DAT_5a14b7d8)[uVar1] =
         (&DAT_5a13ee90)[uVar1 + 2 >> 4] << 0xc | (&DAT_5a13ee90)[uVar1 + 2 & 0xf];
    (&DAT_5a14b7dc)[uVar1] =
         (&DAT_5a13ee90)[uVar1 + 3 >> 4] << 0xc | (&DAT_5a13ee90)[uVar1 + 3 & 0xf];
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x100);
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x42c) = 0;
  return param_1;
}



/* ===== 5a19e330  FUN_5a19e330  size=2281 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5a19e330(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  
  func_0x5a1d25cc(param_1 + 0x80,0,0x1e0);
  func_0x5a1d25cc(param_1 + 0x35c,0,0x638);
  func_0x5a1d25cc(param_1 + 0x998,0,0xb8);
  func_0x5a1d25cc(param_1 + 0xa70,0,0x12e0);
  fVar10 = DAT_5a140080;
  uVar4 = _UNK_5a13dc64;
  uVar3 = _UNK_5a13dc60;
  uVar2 = _UNK_5a13dc5c;
  uVar1 = _DAT_5a13dc58;
  *(uint *)(param_1 + 0x994) = (uint)(*(char *)(param_1 + 0xc) != '\0');
  *(float *)(param_1 + 0xa50) = (float)*(byte *)(param_1 + 6) / fVar10;
  *(float *)(param_1 + 0xa54) = (float)*(byte *)(param_1 + 5) / fVar10;
  *(float *)(param_1 + 0xa58) =
       (float)((double)(*(uint *)(param_1 + 4) & 0xff) + DAT_5a1401f0) / fVar10;
  *(float *)(param_1 + 0xa5c) = (float)(*(uint *)(param_1 + 4) >> 0x18) / fVar10;
  *(float *)(param_1 + 0xa60) = (float)*(byte *)(param_1 + 10) / fVar10;
  *(float *)(param_1 + 0xa64) = (float)*(byte *)(param_1 + 9) / fVar10;
  *(float *)(param_1 + 0xa68) =
       (float)((double)(*(uint *)(param_1 + 8) & 0xff) + DAT_5a1401f0) / fVar10;
  uVar8 = _UNK_5a13dc74;
  uVar7 = _UNK_5a13dc70;
  uVar6 = _UNK_5a13dc6c;
  uVar5 = _DAT_5a13dc68;
  *(float *)(param_1 + 0xa6c) = (float)(*(uint *)(param_1 + 8) >> 0x18) / fVar10;
  *(undefined4 *)(param_1 + 0x2c8) = uVar1;
  *(undefined4 *)(param_1 + 0x2cc) = uVar2;
  *(undefined4 *)(param_1 + 0x2d0) = uVar3;
  *(undefined4 *)(param_1 + 0x2d4) = uVar4;
  *(undefined4 *)(param_1 + 0x2d8) = uVar5;
  *(undefined4 *)(param_1 + 0x2dc) = uVar6;
  *(undefined4 *)(param_1 + 0x2e0) = uVar7;
  *(undefined4 *)(param_1 + 0x2e4) = uVar8;
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  *(undefined4 *)(param_1 + 0x264) = uVar2;
  *(undefined4 *)(param_1 + 0x268) = uVar3;
  *(undefined4 *)(param_1 + 0x26c) = uVar4;
  uVar9 = DAT_5a13dc88;
  *(undefined4 *)(param_1 + 0x294) = uVar1;
  *(undefined4 *)(param_1 + 0x298) = uVar2;
  *(undefined4 *)(param_1 + 0x29c) = uVar3;
  *(undefined4 *)(param_1 + 0x2a0) = uVar4;
  *(undefined4 *)(param_1 + 0x270) = uVar5;
  *(undefined4 *)(param_1 + 0x274) = uVar6;
  *(undefined4 *)(param_1 + 0x278) = uVar7;
  *(undefined4 *)(param_1 + 0x27c) = uVar8;
  *(undefined4 *)(param_1 + 0x2a4) = uVar5;
  *(undefined4 *)(param_1 + 0x2a8) = uVar6;
  *(undefined4 *)(param_1 + 0x2ac) = uVar7;
  *(undefined4 *)(param_1 + 0x2b0) = uVar8;
  uVar8 = _UNK_5a13dc84;
  uVar7 = _UNK_5a13dc80;
  uVar6 = _UNK_5a13dc7c;
  uVar5 = _DAT_5a13dc78;
  uVar4 = _UNK_5a13dc44;
  uVar3 = _UNK_5a13dc40;
  uVar2 = _UNK_5a13dc3c;
  uVar1 = _DAT_5a13dc38;
  *(undefined4 *)(param_1 + 0x2e8) = _DAT_5a13dc78;
  *(undefined4 *)(param_1 + 0x2ec) = uVar6;
  *(undefined4 *)(param_1 + 0x2f0) = uVar7;
  *(undefined4 *)(param_1 + 0x2f4) = uVar8;
  *(undefined4 *)(param_1 + 0x2f8) = uVar9;
  *(undefined4 *)(param_1 + 0x280) = uVar5;
  *(undefined4 *)(param_1 + 0x284) = uVar6;
  *(undefined4 *)(param_1 + 0x288) = uVar7;
  *(undefined4 *)(param_1 + 0x28c) = uVar8;
  *(undefined4 *)(param_1 + 0x290) = uVar9;
  *(undefined4 *)(param_1 + 0x2b4) = uVar5;
  *(undefined4 *)(param_1 + 0x2b8) = uVar6;
  *(undefined4 *)(param_1 + 700) = uVar7;
  *(undefined4 *)(param_1 + 0x2c0) = uVar8;
  *(undefined4 *)(param_1 + 0x2c4) = uVar9;
  *(undefined4 *)(param_1 + 0x2fc) = uVar1;
  *(undefined4 *)(param_1 + 0x300) = uVar2;
  *(undefined4 *)(param_1 + 0x304) = uVar3;
  *(undefined4 *)(param_1 + 0x308) = uVar4;
  *(undefined4 *)(param_1 + 0x31c) = uVar1;
  *(undefined4 *)(param_1 + 800) = uVar2;
  *(undefined4 *)(param_1 + 0x324) = uVar3;
  *(undefined4 *)(param_1 + 0x328) = uVar4;
  uVar8 = _UNK_5a13dc54;
  uVar7 = _UNK_5a13dc50;
  uVar6 = _UNK_5a13dc4c;
  uVar5 = _DAT_5a13dc48;
  *(undefined4 *)(param_1 + 0x30c) = _DAT_5a13dc48;
  *(undefined4 *)(param_1 + 0x310) = uVar6;
  *(undefined4 *)(param_1 + 0x314) = uVar7;
  *(undefined4 *)(param_1 + 0x318) = uVar8;
  *(undefined4 *)(param_1 + 0x32c) = uVar5;
  *(undefined4 *)(param_1 + 0x330) = uVar6;
  *(undefined4 *)(param_1 + 0x334) = uVar7;
  *(undefined4 *)(param_1 + 0x338) = uVar8;
  *(undefined4 *)(param_1 + 0x33c) = uVar1;
  *(undefined4 *)(param_1 + 0x340) = uVar2;
  *(undefined4 *)(param_1 + 0x344) = uVar3;
  *(undefined4 *)(param_1 + 0x348) = uVar4;
  *(undefined4 *)(param_1 + 0x34c) = uVar5;
  *(undefined4 *)(param_1 + 0x350) = uVar6;
  *(undefined4 *)(param_1 + 0x354) = uVar7;
  *(undefined4 *)(param_1 + 0x358) = uVar8;
  uVar3 = DAT_5a14126c;
  uVar2 = DAT_5a141268;
  uVar1 = DAT_5a141264;
  *(undefined4 *)(param_1 + 0x35c) = DAT_5a141260;
  *(undefined4 *)(param_1 + 0x360) = uVar1;
  *(undefined4 *)(param_1 + 0x364) = uVar2;
  *(undefined4 *)(param_1 + 0x368) = uVar3;
  uVar3 = DAT_5a14127c;
  uVar2 = DAT_5a141278;
  uVar1 = DAT_5a141274;
  *(undefined4 *)(param_1 + 0x36c) = DAT_5a141270;
  *(undefined4 *)(param_1 + 0x370) = uVar1;
  *(undefined4 *)(param_1 + 0x374) = uVar2;
  *(undefined4 *)(param_1 + 0x378) = uVar3;
  *(undefined8 *)(param_1 + 0x37c) = _DAT_5a141280;
  *(undefined4 *)(param_1 + 0x36c) = 0;
  *(undefined4 *)(param_1 + 0x374) = 1;
  *(undefined4 *)(param_1 + 0x18c4) = 0;
  *(undefined4 *)(param_1 + 0x18c8) = 0;
  *(undefined4 *)(param_1 + 0x18cc) = 0;
  *(undefined4 *)(param_1 + 0x18d0) = 0;
  *(undefined4 *)(param_1 + 0x18d4) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x88) = 1;
  *(undefined4 *)(param_1 + 0x8c) = 1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x98) = 1;
  *(undefined4 *)(param_1 + 0x220) = 2;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x1810) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 1;
  *(undefined4 *)(param_1 + 0xbc) = 1;
  *(undefined4 *)(param_1 + 0xc0) = 1;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 200) = 1;
  *(undefined4 *)(param_1 + 0xcc) = 1;
  *(undefined4 *)(param_1 + 0x228) = 2;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x1814) = 0;
  *(undefined4 *)(param_1 + 0xec) = 1;
  *(undefined4 *)(param_1 + 0xf0) = 1;
  *(undefined4 *)(param_1 + 0xf4) = 1;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xfc) = 1;
  *(undefined4 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0x230) = 2;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x1818) = 0;
  *(undefined4 *)(param_1 + 0x120) = 1;
  *(undefined4 *)(param_1 + 0x124) = 1;
  *(undefined4 *)(param_1 + 0x128) = 1;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x130) = 1;
  *(undefined4 *)(param_1 + 0x134) = 1;
  *(undefined4 *)(param_1 + 0x238) = 2;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x181c) = 0;
  *(undefined4 *)(param_1 + 0x154) = 1;
  *(undefined4 *)(param_1 + 0x158) = 1;
  *(undefined4 *)(param_1 + 0x15c) = 1;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 0x168) = 1;
  *(undefined4 *)(param_1 + 0x240) = 2;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x1820) = 0;
  *(undefined4 *)(param_1 + 0x188) = 1;
  *(undefined4 *)(param_1 + 0x18c) = 1;
  *(undefined4 *)(param_1 + 400) = 1;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x198) = 1;
  *(undefined4 *)(param_1 + 0x19c) = 1;
  *(undefined4 *)(param_1 + 0x248) = 2;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x1824) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 1;
  *(undefined4 *)(param_1 + 0x1c0) = 1;
  *(undefined4 *)(param_1 + 0x1c4) = 1;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1cc) = 1;
  *(undefined4 *)(param_1 + 0x1d0) = 1;
  *(undefined4 *)(param_1 + 0x250) = 2;
  *(undefined4 *)(param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 0x1828) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 1;
  *(undefined4 *)(param_1 + 500) = 1;
  *(undefined4 *)(param_1 + 0x1f8) = 1;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x200) = 1;
  *(undefined4 *)(param_1 + 0x204) = 1;
  *(undefined4 *)(param_1 + 600) = 2;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x182c) = 0;
  *(uint *)(param_1 + 0x4ac) = *(uint *)(param_1 + 0x4ac) & 0xff47ffff;
  *(undefined4 *)(param_1 + 900) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 900);
  *(undefined4 *)(param_1 + 0x3b8) = *(undefined4 *)(param_1 + 0x388);
  *(undefined4 *)(param_1 + 0x3bc) = *(undefined4 *)(param_1 + 0x38c);
  *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(param_1 + 0x390);
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x3c4) = *(undefined8 *)(param_1 + 0x394);
  *(uint *)(param_1 + 0x4a8) = *(uint *)(param_1 + 0x4a8) & 0xff000000;
  *(undefined1 *)(param_1 + 0x1840) = 0;
  *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(param_1 + 0x39c);
  *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(param_1 + 0x3a0);
  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 0x3a4);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x3a8);
  *(undefined4 *)(param_1 + 0x1900) = 0;
  *(undefined8 *)(param_1 + 0x3dc) = *(undefined8 *)(param_1 + 0x3ac);
  *(undefined4 *)(param_1 + 0x18e0) = 3;
  *(undefined4 *)(param_1 + 0x18e4) = 0;
  *(undefined2 *)(param_1 + 0x1905) = 0x100;
  *(undefined4 *)(param_1 + 0x18f8) = 0;
  *(undefined1 *)(param_1 + 0x1907) = 0;
  *(undefined4 *)(param_1 + 0x1d38) = 0x1010101;
  *(undefined4 *)(param_1 + 0x1d30) = 0xf;
  *(undefined4 *)(param_1 + 0x1d3c) = 0x1010101;
  *(undefined2 *)(param_1 + 0x1d40) = 0x101;
  *(undefined4 *)(param_1 + 0x1d34) = 0xff;
  *(undefined1 *)(param_1 + 0x1d42) = 1;
  puVar13 = (undefined4 *)(param_1 + 0x1d44);
  for (iVar12 = 1; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar13 = 0xffffffff;
    puVar13 = puVar13 + 1;
  }
  uVar11 = 0;
  *(undefined1 *)(param_1 + 0x1d48) = 1;
  if (*(char *)(param_1 + 0xd) != '\0') {
    uVar11 = 0x40000000;
  }
  *(uint *)(param_1 + 0x470) = uVar11 | *(uint *)(param_1 + 0x470) & 0xbfffffff;
  return;
}



/* ===== 5a19ec20  FUN_5a19ec20  size=89 ===== */

byte __fastcall FUN_5a19ec20(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = 0;
  uVar2 = 0;
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x444) != 0) {
    for (; (*(uint *)(param_1 + 0x444) >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  if (uVar1 != 0) {
    do {
      if (((*(byte *)(param_1 + 0x42c + uVar2) | 0x80) & *(byte *)(param_1 + 0x43c + uVar2)) != 0 ||
          ((*(byte *)(param_1 + 0x424 + uVar2) | 0x80) & *(byte *)(param_1 + 0x434 + uVar2)) != 0) {
        bVar3 = bVar3 | (&DAT_5a13ede0)[uVar2];
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return bVar3;
}



/* ===== 5a19ec80  FUN_5a19ec80  size=263 ===== */

void __fastcall FUN_5a19ec80(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (((*(byte *)(param_1 + 0x18f8) & 1) == 0) || (iVar3 = 900, *(char *)(param_1 + 0x1905) != '\0')
     ) {
    iVar3 = 0x39c;
  }
  fVar4 = *(float *)(iVar3 + 8 + param_1);
  fVar1 = *(float *)(iVar3 + 0xc + param_1);
  fVar7 = DAT_5a140060 / fVar4;
  fVar2 = *(float *)(iVar3 + 4 + param_1);
  fVar5 = (*(float *)(iVar3 + param_1) * DAT_5a1400a0) / fVar4 - DAT_5a14003c;
  fVar6 = DAT_5a1400a0 / fVar1;
  fVar4 = (fVar2 + fVar2) / fVar1 + DAT_5a14003c;
  if ((((fVar7 == *(float *)(param_1 + 0x9a0)) && (fVar6 == *(float *)(param_1 + 0x9a4))) &&
      (fVar5 == *(float *)(param_1 + 0x9a8))) && (fVar4 == *(float *)(param_1 + 0x9ac))) {
    return;
  }
  *(float *)(param_1 + 0x9a0) = fVar7;
  *(float *)(param_1 + 0x9a4) = fVar6;
  *(float *)(param_1 + 0x9a8) = fVar5;
  *(float *)(param_1 + 0x9ac) = fVar4;
  *(undefined1 *)(param_1 + 0x1d41) = 1;
                    /* WARNING: Read-only address (ram,0x5a14003c) is written */
                    /* WARNING: Read-only address (ram,0x5a140060) is written */
                    /* WARNING: Read-only address (ram,0x5a1400a0) is written */
  return;
}



/* ===== 5a19edd0  FUN_5a19edd0  size=222 ===== */

void __fastcall FUN_5a19edd0(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  iVar4 = 0;
  uVar5 = 0;
  do {
    local_8 = *(uint *)(param_1 + 0x490 + uVar5 * 4);
    uVar2 = 0;
    if (local_8 != 0) {
      for (; (local_8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    if (local_8 != 0) {
      pbVar1 = (byte *)((int)&local_8 + ((int)uVar2 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
      while( true ) {
        bVar3 = (char)iVar4 * '\x03';
        uVar2 = uVar2 & 0xff;
        *(uint *)(param_1 + 0x46c) =
             (uint)(7 < uVar2) << ((byte)(iVar4 + 0x18U) & 0x1f) |
             (~(7 << (bVar3 & 0x1f)) & *(uint *)(param_1 + 0x46c) |
             (uVar5 + 1 & 7) << (bVar3 & 0x1f)) & ~(1 << (iVar4 + 0x18U & 0x1f));
        *(uint *)(param_1 + 0x17f0 + iVar4 * 4) =
             (uVar2 - ((-(uint)(uVar2 < 8) & 0xfffffff8) + 8)) * 7;
        iVar4 = iVar4 + 1;
        uVar2 = 0;
        if (local_8 != 0) {
          for (; (local_8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        if (local_8 == 0) break;
        pbVar1 = (byte *)((int)&local_8 + ((int)uVar2 >> 3));
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  *(undefined1 *)(param_1 + 0x1d4a) = 0;
  *(uint *)(param_1 + 0x470) =
       (1 << ((char)iVar4 * '\x03' & 0x1fU)) - 1U | *(uint *)(param_1 + 0x470) & 0xc0000000;
  *(byte *)(param_1 + 0x1d41) = *(byte *)(param_1 + 0x1d41) | iVar4 != 0;
  return;
}



/* ===== 5a19eeb0  FUN_5a19eeb0  size=138 ===== */

undefined4 FUN_5a19eeb0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  if (((((*param_3 != *param_1) || (param_3[1] != param_1[1])) || (param_3[2] != param_1[2])) ||
      ((param_3[3] != param_1[3] || (*param_4 != *param_2)))) ||
     ((param_4[1] != param_2[1] ||
      ((param_4[2] != param_2[2] || (uVar2 = 0, param_4[3] != param_2[3])))))) {
    uVar2 = 1;
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  iVar1 = param_3[2];
  param_1[2] = iVar1;
  param_1[3] = param_3[3];
  *param_2 = *param_4;
  param_2[1] = param_4[1];
  param_2[2] = param_4[2];
  param_2[3] = param_4[3];
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar2);
}



/* ===== 5a19ef40  FUN_5a19ef40  size=327 ===== */

void __thiscall FUN_5a19ef40(void *this,uint param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  
  fVar1 = DAT_5a140080;
  if (*(int *)((int)this + 0x9ec) == 0) {
    *param_2 = (float)((double)(param_1 >> 0x10 & 0xff) + DAT_5a1401f0) / DAT_5a140080;
    param_2[1] = (float)((double)(param_1 >> 8 & 0xff) + DAT_5a1401f0) / fVar1;
    uVar2 = 0xff;
    param_2[2] = (float)((double)(param_1 & 0xff) + DAT_5a1401f0) / fVar1;
  }
  else {
    *param_2 = (float)((double)(param_1 >> 0x10 & *(uint *)((int)this + 0xa00)) + DAT_5a1401f0) /
               DAT_5a140080;
    param_2[1] = (float)((double)(param_1 >> 8 & *(uint *)((int)this + 0xa04)) + DAT_5a1401f0) /
                 fVar1;
    uVar2 = *(uint *)((int)this + 0xa08) & param_1;
    param_2[2] = (float)((double)(int)uVar2 + (&DAT_5a1401f0)[-((int)uVar2 >> 0x1f)]) / fVar1;
    uVar2 = *(uint *)((int)this + 0xa0c);
  }
  param_2[3] = (float)((double)(param_1 >> 0x18 & uVar2) + DAT_5a1401f0) / fVar1;
  return;
}



/* ===== 5a19f090  FUN_5a19f090  size=710 ===== */

void __thiscall FUN_5a19f090(void *this,int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar10 = (float)((double)*param_3 + (double)(&DAT_5a1401f0)[-(*param_3 >> 0x1f)]);
  fVar8 = (float)((double)param_3[1] + (double)(&DAT_5a1401f0)[-(param_3[1] >> 0x1f)]);
  fVar4 = (float)((double)param_3[2] + (double)(&DAT_5a1401f0)[-(param_3[2] >> 0x1f)]);
  fVar6 = (float)((double)param_3[3] + (double)(&DAT_5a1401f0)[-(param_3[3] >> 0x1f)]);
  if ((((*(float *)((int)this + 900) != fVar10) || (*(float *)((int)this + 0x388) != fVar8)) ||
      (*(float *)((int)this + 0x38c) != fVar4)) ||
     (((*(float *)((int)this + 0x390) != fVar6 ||
       (*(float *)((int)this + 0x394) != (float)param_3[4])) ||
      ((*(float *)((int)this + 0x398) != (float)param_3[5] ||
       (*(char *)((int)this + 0x1908) != '\0')))))) {
    (**(code **)(*(int *)this + 0x98))(0);
    fVar5 = DAT_5a14003c;
    fVar7 = DAT_5a14003c;
    if (param_4 != (int *)0x0) {
      iVar3 = param_4[5];
      iVar2 = (**(code **)(*param_4 + 0x20))(0);
      iVar1 = param_4[6];
      fVar5 = (float)((double)iVar2 + (double)(&DAT_5a1401f0)[-(iVar2 >> 0x1f)]) /
              (float)((double)iVar3 + (double)(&DAT_5a1401f0)[-(iVar3 >> 0x1f)]);
      iVar3 = (**(code **)(*param_4 + 0x24))(0);
      fVar7 = (float)((double)iVar3 + (double)(&DAT_5a1401f0)[-(iVar3 >> 0x1f)]) /
              (float)((double)iVar1 + (double)(&DAT_5a1401f0)[-(iVar1 >> 0x1f)]);
    }
    *(float *)(param_1 + 0x304) = fVar10;
    *(float *)(param_1 + 0x308) = fVar8;
    *(float *)(param_1 + 0x334) = fVar5 * fVar10;
    fVar9 = fVar5 * fVar4;
    fVar11 = fVar7 * fVar6;
    *(float *)(param_1 + 0x30c) = fVar4;
    *(float *)(param_1 + 0x310) = fVar6;
    *(float *)(param_1 + 0x338) = fVar7 * fVar8;
    *(float *)(param_1 + 0x33c) = fVar9;
    *(float *)(param_1 + 0x340) = fVar11;
    iVar3 = param_3[4];
    *(int *)(param_1 + 0x344) = iVar3;
    *(int *)(param_1 + 0x314) = iVar3;
    iVar3 = param_3[5];
    *(int *)(param_1 + 0x348) = iVar3;
    *(int *)(param_1 + 0x318) = iVar3;
    *(undefined1 *)(param_2 + 0xe) = 1;
    fVar8 = DAT_5a140028;
    fVar10 = DAT_5a140028;
    if (*(char *)((int)this + 0xe) != '\0') {
      fVar8 = fVar5 * DAT_5a140028;
      fVar10 = fVar7 * DAT_5a140028;
      fVar9 = fVar4;
      fVar11 = fVar6;
    }
    *(float *)(param_1 + 0x364) = fVar8;
    *(float *)(param_1 + 0x368) = fVar10;
    *(float *)(param_1 + 0x930) = fVar9;
    *(float *)(param_1 + 0x934) = fVar11;
    *(float *)(param_1 + 0x908) = fVar4;
    *(float *)(param_1 + 0x90c) = fVar6;
    *(undefined1 *)(param_2 + 0x11) = 1;
    FUN_5a19ec80((int)this);
    *(undefined1 *)((int)this + 0x1908) = 0;
  }
  return;
}



/* ===== 5a19f360  FUN_5a19f360  size=46 ===== */

void FUN_5a19f360(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 - 4U < 0x95) {
                    /* WARNING: Could not emulate address calculation at 0x5a19f37a */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_5a10a9ac + (uint)(byte)(&DAT_5a10aa88)[param_3] * 4))();
    return;
  }
  return;
}



