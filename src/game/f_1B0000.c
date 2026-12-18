/* ===== 5b0120  FUN_005b0120  size=51 ===== */

void FUN_005b0120(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_94 [33];
  
  puVar2 = auStack_94;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_1;
  FUN_005b2b70();
  return;
}



/* ===== 5b0160  FUN_005b0160  size=84 ===== */

undefined4 __fastcall FUN_005b0160(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f55ee;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005b2aa0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b01c0  FUN_005b01c0  size=131 ===== */

undefined4 * __thiscall
FUN_005b01c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5618;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720f8c;
  param_1[0x1a] = param_3;
  param_1[3] = 0;
  FUN_005b04b0(param_4);
  *(undefined1 *)(param_1 + 0x1b) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b0250  FUN_005b0250  size=13 ===== */

void FUN_005b0250(void)

{
  return;
}



/* ===== 5b0260  FUN_005b0260  size=44 ===== */

void * __thiscall FUN_005b0260(void *param_1,uint param_2)

{
  FUN_005b0290();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b0290  FUN_005b0290  size=100 ===== */

void __fastcall FUN_005b0290(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5648;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720f8c;
  local_8 = 0;
  free((void *)param_1[3]);
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b0300  FUN_005b0300  size=260 ===== */

void __thiscall FUN_005b0300(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined *puVar4;
  int iVar5;
  
  iVar1 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    puVar4 = &DAT_009e12b0;
    iVar1 = param_2;
    iVar5 = param_3;
    uVar2 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
    FUN_00547330(DAT_007a83f0,uVar2,puVar4,iVar1,iVar5);
  }
  param_2 = param_2 + 0x2a;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 3,DAT_00762a98,1);
  }
  else {
    FUN_0046bf40(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_2
                 ,param_3 + 3,DAT_00762a98,1);
    param_3 = param_3 + 0x11;
    uVar2 = DAT_00762a98;
    sVar3 = strlen((char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10)));
    FUN_0046d750(DAT_007a83f0,*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10),sVar3,param_2,
                 param_3,uVar2);
  }
  return;
}



/* ===== 5b0410  FUN_005b0410  size=79 ===== */

void __thiscall FUN_005b0410(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  iVar1 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    puVar3 = &DAT_009e12b0;
    uVar2 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
    FUN_00547330(DAT_007a83f0,uVar2,puVar3,param_2,param_3);
  }
  return;
}



/* ===== 5b0460  FUN_005b0460  size=77 ===== */

void __thiscall FUN_005b0460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  iVar1 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    puVar3 = &DAT_009e12b0;
    uVar2 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
    FUN_00547330(param_2,uVar2,puVar3,param_3,param_4);
  }
  return;
}



/* ===== 5b04b0  FUN_005b04b0  size=63 ===== */

void __thiscall FUN_005b04b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  uVar1 = FUN_004a6e10(param_2,param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



/* ===== 5b04f0  FUN_005b04f0  size=164 ===== */

undefined4 * __thiscall
FUN_005b04f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5678;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004b6fa0(param_2,param_3,param_4,param_5,0x22,0x22,0);
  *param_1 = &PTR_FUN_00720fb4;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b05a0  FUN_005b05a0  size=44 ===== */

void * __thiscall FUN_005b05a0(void *param_1,uint param_2)

{
  FUN_005b05d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b05d0  FUN_005b05d0  size=84 ===== */

void __fastcall FUN_005b05d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f56a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720fb4;
  local_8 = 0xffffffff;
  FID_conflict__ctype<char>(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b0630  FUN_005b0630  size=61 ===== */

void FUN_005b0630(void)

{
  if (DAT_009e2384 < 1) {
    DAT_009e2388 = 0;
  }
  else {
    DAT_009e2384 = DAT_009e2384 + -1;
    FUN_0057e4c0(500,FUN_005b0630,0);
  }
  return;
}



/* ===== 5b0670  FUN_005b0670  size=212 ===== */

void __thiscall FUN_005b0670(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + param_2 * 4);
  if (iVar1 != 0) {
    if (DAT_009e2390 == -1) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar4 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x48f);
      FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
    }
    else {
      CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,*(__POSITION ***)(iVar1 + 4))
      ;
      if (DAT_009e2388 < 1) {
        DAT_009e238c = *(undefined4 *)(iVar1 + 4);
        *(undefined1 *)(param_1 + 0x7d) = 1;
        FUN_00566ee0(&DAT_00720f80,0x2c,DAT_009e2390,1,*(undefined4 *)(iVar1 + 4));
      }
      else {
        uVar6 = 0xffffffff;
        uVar5 = 0xffffffff;
        uVar3 = DAT_00762ac0;
        uVar4 = DAT_00762a98;
        uVar2 = FUN_004021a0(0x44c);
        FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
      }
    }
  }
  return;
}



/* ===== 5b0750  FUN_005b0750  size=141 ===== */

void __fastcall FUN_005b0750(int param_1)

{
  char cVar1;
  int local_8;
  
  if (((DAT_007ab50c == '\0') && (DAT_007aadba == '\0')) &&
     (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') {
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x6c) == '\0') {
          return;
        }
        FUN_005b0670(local_8);
        return;
      }
    }
  }
  return;
}



/* ===== 5b07e0  FUN_005b07e0  size=229 ===== */

void __thiscall
FUN_005b07e0(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f56db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(int *)(param_1 + 0x2c) < 0x31) {
    pvVar2 = operator_new(0x4ec);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_004a6170(param_2,0,0,param_3,1,1,1,param_4,param_5,0,0);
    }
    local_8 = 0xffffffff;
    free(*(void **)(local_24 + 0x78));
    uVar3 = FUN_004a6eb0(param_5,local_24 + 0x18,local_24 + 0x14,uVar1);
    *(undefined4 *)(local_24 + 0x78) = uVar3;
    FUN_004be540(local_24);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b08d0  FUN_005b08d0  size=561 ===== */

void __thiscall FUN_005b08d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int local_18;
  int local_c;
  
  if (DAT_009e2e37 == '\0') {
    cVar2 = FUN_0041c7f0(&param_2);
    if (cVar2 == '\0') {
      if ((((*(int *)(DAT_009e2dfc + 0x1ec) == 1) && (cVar2 = FUN_0041c7f0(&param_2), cVar2 != '\0')
           ) && (iVar1 = (param_2 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xc4)) / 0x22 +
                         ((param_3 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 200)) / 0x22) * 4,
                -1 < iVar1)) && (iVar1 < 0xc)) {
        for (local_18 = 0; local_18 < *(int *)(param_1 + 0x2c); local_18 = local_18 + 1) {
          if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_18 * 4) + 8) != '\0') {
            (&DAT_007a9134)[iVar1] = 1;
            FUN_004ada00(iVar1,*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x58) + local_18 * 4) + 0xc),3,0);
            FUN_0056a140(0xf0,0x7f);
            FUN_004bf150();
            FUN_0060b0b0();
            return;
          }
        }
      }
    }
    else {
      iVar1 = (param_2 - *(int *)(DAT_009e2dfc + 0x4c)) / 0x22 +
              ((param_3 - *(int *)(DAT_009e2dfc + 0x50)) / 0x22) * 4;
      if ((-1 < iVar1) && (iVar1 < 8)) {
        for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
          if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 8) != '\0') {
            iVar1 = iVar1 + *(int *)(DAT_009e2dfc + 0x110) * 8;
            (&DAT_007a97a0)[iVar1] = 1;
            FUN_004ad580(iVar1,*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0xc),3,0);
            FUN_0056a140(0xf0,0x7f);
            FUN_004bf150();
            FUN_0060b0b0();
            return;
          }
        }
      }
    }
  }
  return;
}



/* ===== 5b0b10  FUN_005b0b10  size=264 ===== */

void __thiscall FUN_005b0b10(int param_1,int param_2,char param_3)

{
  int iVar1;
  int local_110;
  char local_10c [256];
  uint local_c;
  undefined *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_3 == '\x01') {
    local_8 = &DAT_007a9830 + param_2 * 0x40;
  }
  else {
    local_8 = &DAT_007a9140 + (param_2 + *(int *)(DAT_009e2dfc + 0x110) * 8) * 0x40;
  }
  if (local_8 != (undefined *)0x0) {
    FUN_005779c0(local_8,local_10c,1,0xff);
    for (local_110 = 0; local_110 < *(int *)(param_1 + 0x2c); local_110 = local_110 + 1) {
      iVar1 = strcmp(local_10c,*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_110 * 4) + 0xc))
      ;
      if (iVar1 == 0) {
        DAT_009e2390 = FUN_005b28e0();
        FUN_005b0670(local_110);
        break;
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5b0c20  FUN_005b0c20  size=86 ===== */

int __thiscall FUN_005b0c20(int param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return -1;
    }
    iVar1 = strcmp(param_2,*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0xc));
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ===== 5b0c80  FUN_005b0c80  size=37 ===== */

void FUN_005b0c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004b9800(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5b0cb0  FUN_005b0cb0  size=2805 ===== */

void __fastcall FUN_005b0cb0(int param_1)

{
  longlong lVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  size_t local_58;
  int local_48;
  int local_44;
  int local_28;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_0040cf40();
    iVar5 = *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x14) + 0x1d + DAT_008bf908;
    iVar6 = *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x18) + 0x1f + DAT_008bf90c;
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x2c) * 4;
    pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    iVar3 = FUN_004b72a0(pvVar2);
    if (iVar3 < *(int *)(param_1 + 0x28)) {
      *(int *)(param_1 + 0x28) = ((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) << 2;
    }
    uVar4 = *(uint *)(param_1 + 0x28) & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 != 0) {
      *(int *)(param_1 + 0x28) = ((int)(iVar3 + -1 + (iVar3 + -1 >> 0x1f & 3U)) >> 2) << 2;
    }
    local_14 = -1;
    local_10 = -1;
    local_c = iVar5;
    local_8 = iVar6;
    for (local_28 = *(int *)(param_1 + 0x28);
        (local_28 < iVar3 && (local_28 < *(int *)(param_1 + 0x28) + 0x18)); local_28 = local_28 + 1)
    {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar2 + local_28 * 4) * 4) +
                   0x6c) != '\0') {
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar2 + local_28 * 4) * 4)
                     + 8) != '\0') {
          iVar8 = local_8 + -1;
          iVar10 = local_c + -1;
          uVar11 = DAT_007a83f0;
          FUN_0041c3b0(0x218);
          FUN_0041c370(uVar11,iVar10,iVar8);
        }
        FUN_004a6a00(DAT_007a83f0,local_c,local_8);
        if (local_28 == *(int *)(param_1 + 0x4c)) {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar2 + local_28 * 4) * 4)
                      + 0x10) == 0) {
            local_58 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                                 *(int *)((int)pvVar2 + local_28 * 4) * 4) + 0xc));
          }
          else {
            local_58 = *(size_t *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + local_28 * 4) * 4) + 0x10);
          }
          local_14 = local_c;
          if (DAT_008bf908 + 0x31c < (int)(local_c + local_58 * 6)) {
            local_14 = local_58 * -6 + 0x31c + DAT_008bf908;
          }
          local_10 = local_8 + 0x20;
          if (DAT_008bf90c + 600 < local_8 + 0x2c) {
            local_10 = local_8 + -0xc + DAT_008bf90c;
          }
        }
        uVar4 = local_28 - *(int *)(param_1 + 0x28) & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        local_c = local_c + *(int *)(param_1 + 0x20);
        if (uVar4 == 3) {
          local_8 = local_8 + *(int *)(param_1 + 0x24);
          local_c = iVar5;
        }
      }
    }
    if (0 < local_14) {
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                            *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14) == 0)
         || (*(char *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 8) ==
             '\0')) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                             *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10) == 0)
        {
          uVar12 = 0;
          iVar5 = (int)DAT_009e02aa;
          uVar11 = DAT_00762a60;
          sVar7 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0xc));
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       sVar7,local_14,local_10,iVar5,uVar11,uVar12);
        }
        else {
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10),
                       local_14,local_10,(int)DAT_009e02aa,DAT_00762a60,0);
          uVar12 = 0;
          iVar5 = (int)DAT_009e02aa;
          local_10 = local_10 + 0xc;
          uVar11 = DAT_00762a60;
          sVar7 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                   *(int *)((int)pvVar2 +
                                                           *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc)
                                 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                    *(int *)((int)pvVar2 +
                                                            *(int *)(param_1 + 0x4c) * 4) * 4) +
                                           0x10)));
          FUN_0046c9e0(DAT_007a83f0,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0xc) +
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0x10),sVar7,local_14,local_10,iVar5,uVar11,uVar12);
        }
      }
      else {
        iVar3 = (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                          *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4)
                                 + 0x10) != 0) & 0xc) + 0x16 +
                *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14) *
                0xc;
        if (iVar6 + 0xa1 < local_10) {
          local_10 = (local_10 + -0x28 +
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                       *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                              0x14) + 1) * -0xc) -
                     (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                               *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4)
                                               * 4) + 0x10) != 0) & 0xc);
          if (local_10 < iVar6 + 10) {
            local_10 = iVar6 + 10;
          }
        }
        else if (iVar6 + 0x14a < local_10 + iVar3) {
          local_10 = (0x14a - iVar3) + iVar6;
        }
        FUN_00549430(DAT_007a83f0,iVar5,local_10,0x8e,iVar3);
        FUN_00547050(DAT_007a83f0,iVar5,local_10,0x8d,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar5 + 1,local_10 + 1,0x8c,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar5,local_10 + 1,1,iVar3 + -1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar5 + 1,local_10 + 2,1,iVar3 + -2,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar5 + 1,local_10 + -1 + iVar3,0x8d,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,iVar5 + 2,local_10 + -2 + iVar3,0x8c,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,iVar5 + 0x8d,local_10,1,iVar3 + -1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,iVar5 + 0x8c,local_10 + 1,1,iVar3 + -2,DAT_00762a84);
        iVar5 = iVar5 + 5;
        iVar3 = local_10 + 5;
        iVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 0x58) +
                                       *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                            0x18))();
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                             *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10) == 0)
        {
          FUN_0046b980(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       iVar5,iVar3,(int)DAT_009e02aa,1);
          FUN_0046bf40(DAT_007a83f0,iVar6,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18),
                       iVar5,local_10 + 0x11,(int)DAT_009e02aa,1);
          for (local_48 = 1;
              local_48 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14);
              local_48 = local_48 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18 +
                        local_48 * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           iVar6 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                    *(int *)((int)pvVar2 +
                                                            *(int *)(param_1 + 0x4c) * 4) * 4) +
                                            0x14 + local_48 * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x18 + local_48 * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x14 + local_48 * 4),iVar5,
                           (local_48 + 1) * 0xc + iVar3,(int)DAT_009e02aa);
            }
          }
        }
        else {
          FUN_0046bf40(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10),
                       iVar5,iVar3,(int)DAT_009e02aa,1);
          iVar10 = (int)DAT_009e02aa;
          iVar9 = local_10 + 0x11;
          iVar8 = iVar5;
          sVar7 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                   *(int *)((int)pvVar2 +
                                                           *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc)
                                 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                    *(int *)((int)pvVar2 +
                                                            *(int *)(param_1 + 0x4c) * 4) * 4) +
                                           0x10)));
          FUN_0046d750(DAT_007a83f0,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0xc) +
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0x10),sVar7,iVar8,iVar9,iVar10);
          FUN_0046bf40(DAT_007a83f0,iVar6,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18),
                       iVar5,local_10 + 0x1d,(int)DAT_009e02aa,1);
          for (local_44 = 1;
              local_44 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14);
              local_44 = local_44 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18 +
                        local_44 * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           iVar6 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                    *(int *)((int)pvVar2 +
                                                            *(int *)(param_1 + 0x4c) * 4) * 4) +
                                            0x14 + local_44 * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x18 + local_44 * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar2 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x14 + local_44 * 4),iVar5,
                           (local_44 + 2) * 0xc + iVar3,(int)DAT_009e02aa);
            }
          }
        }
      }
    }
    operator_delete(pvVar2);
  }
  return;
}



/* ===== 5b17b0  FUN_005b17b0  size=70 ===== */

void FUN_005b17b0(void)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = DAT_009e2380 << 3;
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    *(undefined1 *)(*(int *)(*(int *)(DAT_009e2350 + 0x58) + local_c * 4) + 0x6c) = 1;
  }
  return;
}



/* ===== 5b1800  FUN_005b1800  size=1380 ===== */

undefined4 * __thiscall FUN_005b1800(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_74 [32];
  void *local_54;
  int local_50;
  void *local_3c;
  undefined4 local_38;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5734;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072101c;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_3 != 0) {
    local_24 = operator_new(0x1c);
    local_8._0_1_ = 1;
    if (local_24 == (void *)0x0) {
      local_7c = 0;
    }
    else {
      local_7c = FUN_00443980(3,0x29,0xffffffff);
    }
    local_20 = local_7c;
    local_8._0_1_ = 0;
    param_1[4] = local_7c;
    local_2c = operator_new(0x4c);
    local_8._0_1_ = 2;
    if (local_2c == (void *)0x0) {
      local_80 = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar16 = 0;
      uVar15 = 3;
      uVar13 = 0;
      pcVar12 = FUN_005b27c0;
      uVar11 = 0;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)(*piVar2 + 8);
      uVar10 = 0;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar10);
      puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar11);
      uVar11 = puVar3[1];
      uVar10 = *puVar3;
      uVar9 = 0;
      FUN_004289c0(0xd);
      puVar3 = (undefined4 *)FUN_004289a0(uVar9);
      local_80 = FUN_004fe430(*(undefined4 *)*puVar3,uVar10,uVar11,pcVar12,uVar13,uVar15,uVar16,
                              uVar19);
    }
    local_28 = local_80;
    local_8._0_1_ = 0;
    FUN_00443b00(0,local_80);
    local_3c = operator_new(0x88);
    local_8._0_1_ = 3;
    if (local_3c == (void *)0x0) {
      local_84 = 0;
    }
    else {
      uVar19 = param_1[4];
      piVar2 = (int *)FUN_004289c0(0xd);
      FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
      uVar11 = FUN_004249a0(uVar19);
      piVar2 = (int *)FUN_004289c0(0xd);
      FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
      uVar10 = FUN_00424970(uVar11);
      uVar13 = 3;
      uVar9 = 0;
      pcVar12 = FUN_005b2810;
      puVar3 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
      local_84 = FUN_004fda70(*puVar3,puVar3[1],puVar3[2],puVar3[3],pcVar12,uVar9,uVar13,uVar10,
                              uVar11,uVar19);
    }
    local_38 = local_84;
    local_8._0_1_ = 0;
    FUN_00443b00(1,local_84);
    local_54 = operator_new(0x78);
    local_8._0_1_ = 4;
    if (local_54 == (void *)0x0) {
      local_88 = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar17 = 3;
      pcVar12 = FUN_005b27e0;
      uVar14 = 0;
      uVar11 = 4;
      FUN_004289c0(0xd);
      puVar3 = (undefined4 *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)*puVar3;
      uVar10 = 2;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar10);
      uVar10 = *(undefined4 *)(*piVar2 + 8);
      uVar9 = 2;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar9);
      puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar10);
      uVar10 = puVar3[1];
      uVar9 = *puVar3;
      uVar13 = 2;
      FUN_004289c0(0xd);
      puVar3 = (undefined4 *)FUN_004289a0(uVar13);
      uVar13 = *(undefined4 *)*puVar3;
      uVar15 = 3;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar15);
      uVar15 = *(undefined4 *)(*piVar2 + 8);
      uVar16 = 3;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar16);
      puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar15);
      uVar15 = puVar3[1];
      uVar16 = *puVar3;
      uVar8 = 3;
      FUN_004289c0(0xd);
      puVar3 = (undefined4 *)FUN_004289a0(uVar8);
      uVar8 = *(undefined4 *)*puVar3;
      uVar7 = 1;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar7);
      uVar7 = *(undefined4 *)(*piVar2 + 8);
      uVar6 = 1;
      FUN_004289c0(0xd);
      piVar2 = (int *)FUN_004289a0(uVar6);
      puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar7);
      uVar7 = puVar3[1];
      uVar6 = *puVar3;
      uVar5 = 1;
      FUN_004289c0(0xd);
      puVar3 = (undefined4 *)FUN_004289a0(uVar5);
      local_88 = FUN_005005a0(*(undefined4 *)*puVar3,uVar6,uVar7,uVar8,uVar16,uVar15,uVar13,uVar9,
                              uVar10,uVar11,uVar14,pcVar12,uVar17,uVar19);
    }
    local_50 = local_88;
    local_8 = (uint)local_8._1_3_ << 8;
    local_1c = local_88;
    *(undefined4 *)(local_88 + 0x50) = 0;
    *(undefined4 *)(local_88 + 0x54) = 299;
    *(undefined4 *)(local_88 + 0x4c) = 1;
    *(undefined4 *)(*(int *)(local_88 + 0x5c) + 0x68) = 299;
    FUN_00443b00(2,local_88);
    uVar19 = 0;
    piVar2 = (int *)FUN_004289c0(0xd);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    iVar4 = FUN_00424970(uVar19);
    FUN_00414220(800 - iVar4,uVar19);
    *(int *)(param_1[4] + 0x14) = *(int *)(param_1[4] + 0x14) + local_18;
    *(int *)(param_1[4] + 0x18) = *(int *)(param_1[4] + 0x18) + local_14;
    *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + local_18;
    *(int *)(param_1[2] + 0xc) = *(int *)(param_1[2] + 0xc) + local_18;
    *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + local_14;
    *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + local_14;
    piVar2 = &local_18;
    puVar18 = local_74;
    FUN_00443b20(1);
    FUN_0040cf50(puVar18,piVar2);
  }
  FUN_005b1e60(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b1d70  FUN_005b1d70  size=22 ===== */

void __fastcall FUN_005b1d70(undefined4 param_1)

{
  FUN_004bf150(param_1);
  return;
}



/* ===== 5b1d90  FUN_005b1d90  size=44 ===== */

void * __thiscall FUN_005b1d90(void *param_1,uint param_2)

{
  FUN_005b1dc0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b1dc0  FUN_005b1dc0  size=148 ===== */

void __fastcall FUN_005b1dc0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5758;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072101c;
  local_8 = 0;
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b1e60  FUN_005b1e60  size=118 ===== */

void FUN_005b1e60(void)

{
  CDocTemplate *pCVar1;
  undefined4 uVar2;
  __POSITION **local_8;
  
  for (local_8 = (__POSITION **)0x0; (int)local_8 < 0x18;
      local_8 = (__POSITION **)((int)local_8 + 1)) {
    pCVar1 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,local_8);
    uVar2 = FUN_004021a0(*(undefined4 *)(pCVar1 + 0x108));
    pCVar1 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,local_8);
    FUN_005b07e0(local_8,*(undefined2 *)(&DAT_0076c674 + (int)local_8 * 0xc),pCVar1 + 4,uVar2);
  }
  return;
}



/* ===== 5b1ee0  FUN_005b1ee0  size=33 ===== */

void __fastcall FUN_005b1ee0(undefined4 param_1)

{
  FUN_005b1f10(param_1);
  FUN_005b17b0();
  return;
}



/* ===== 5b1f10  FUN_005b1f10  size=55 ===== */

void __fastcall FUN_005b1f10(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x18; local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x6c) = 0;
  }
  return;
}



/* ===== 5b1f50  FUN_005b1f50  size=819 ===== */

void __fastcall FUN_005b1f50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 0x14)) {
    iVar3 = *(int *)(param_1 + 0x10);
    piVar1 = (int *)FUN_004289c0(0xd);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
    iVar2 = FUN_00424970();
    if (*(int *)(iVar3 + 0x14) <= 800 - iVar2) goto LAB_005b1fe1;
  }
  piVar1 = (int *)FUN_004289c0(0xd);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  iVar3 = FUN_00424970();
  *(int *)(*(int *)(param_1 + 0x10) + 0x14) = 800 - iVar3;
LAB_005b1fe1:
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  if (DAT_00768d30 == 0x1f) {
    piVar1 = (int *)FUN_004289c0(0xd);
    iVar6 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    piVar1 = (int *)FUN_004289c0(0xd);
    iVar7 = iVar2 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar12 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xd);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar12,iVar7,iVar6);
  }
  else if (DAT_00768d30 != 0) {
    uVar4 = DAT_00768d30 & 0xffff;
    piVar1 = (int *)FUN_004289c0(0xd);
    iVar6 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    piVar1 = (int *)FUN_004289c0(0xd);
    iVar7 = iVar2 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar12 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xd);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar12,iVar7,iVar6,uVar4);
  }
  uVar12 = DAT_007a83f0;
  iVar6 = iVar2;
  iVar7 = iVar3;
  piVar1 = (int *)FUN_004289c0(0xd);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar12,iVar6,iVar7);
  FUN_00443f40();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  uVar12 = 5;
  FUN_004289c0(0xd);
  piVar1 = (int *)FUN_004289a0(uVar12);
  iVar7 = iVar3 + *(int *)(*piVar1 + 8);
  uVar12 = 5;
  FUN_004289c0(0xd);
  piVar1 = (int *)FUN_004289a0(uVar12);
  iVar6 = iVar2 + *(int *)(*piVar1 + 4);
  uVar10 = 5;
  uVar12 = DAT_007a83f0;
  FUN_004289c0(0xd);
  puVar5 = (undefined4 *)FUN_004289a0(uVar10);
  FUN_0041c3b0(*(int *)*puVar5 + -1 + DAT_009e2380);
  FUN_0041c370(uVar12,iVar6,iVar7);
  if (0 < DAT_009e2384) {
    uVar12 = 0x10;
    FUN_004289c0(0xd);
    piVar1 = (int *)FUN_004289a0(uVar12);
    iVar3 = iVar3 + *(int *)(*piVar1 + 8);
    uVar12 = 0x10;
    FUN_004289c0(0xd);
    piVar1 = (int *)FUN_004289a0(uVar12);
    iVar2 = iVar2 + *(int *)(*piVar1 + 4);
    uVar11 = 8;
    iVar6 = ((DAT_009e2384 >> 1) * 0x32) / DAT_009e2388;
    uVar9 = 0;
    uVar8 = 0;
    uVar10 = 0x10;
    uVar12 = DAT_007a83f0;
    FUN_004289c0(0xd);
    puVar5 = (undefined4 *)FUN_004289a0(uVar10);
    FUN_0041c3b0(*(undefined4 *)*puVar5);
    FUN_004c1410(uVar12,uVar8,uVar9,iVar6,uVar11,iVar2,iVar3);
  }
  return;
}



/* ===== 5b2290  FUN_005b2290  size=133 ===== */

void __fastcall FUN_005b2290(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 0x28) + -4) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(2);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 5b2320  FUN_005b2320  size=152 ===== */

void __fastcall FUN_005b2320(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004b72a0(0);
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) + 4 < iVar1) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 4;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = FUN_00443b20(2);
  *(int *)(iVar2 + 0x58) = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar1);
  return;
}



/* ===== 5b23c0  FUN_005b23c0  size=186 ===== */

void __fastcall FUN_005b23c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -0x24;
    if (*(int *)(*(int *)(param_1 + 8) + 0x28) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
    *(int *)(*(int *)(param_1 + 8) + 0x28) = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) << 2;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(2);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 5b2480  FUN_005b2480  size=214 ===== */

void __fastcall FUN_005b2480(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004b72a0(0);
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) < iVar1 + -1) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 0x24;
    if (iVar1 + -1 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
      *(int *)(*(int *)(param_1 + 8) + 0x28) = iVar1 + -1;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28);
    *(int *)(*(int *)(param_1 + 8) + 0x28) = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 2;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = FUN_00443b20(2);
  *(int *)(iVar2 + 0x58) = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar1);
  return;
}



/* ===== 5b2560  FUN_005b2560  size=233 ===== */

void __thiscall FUN_005b2560(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_2 < 0x2b) {
    param_2 = 0x2b;
  }
  else if (0xee < param_2) {
    param_2 = 0xee;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 2) {
    local_8 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
    iVar2 = ((((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * (param_2 + -0x2b)) / 0xc3) * 4;
    local_8 = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) << 2;
  }
  if (local_8 != *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = local_8;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(2);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 5b2650  FUN_005b2650  size=366 ===== */

undefined4 __thiscall
FUN_005b2650(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_004289c0(0xd);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  piVar2 = (int *)FUN_004289c0(0xd);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 0x10) + 0x14),iVar3);
  if ((param_2 == 0x201) || (param_2 == 0x204)) {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      FUN_005a9680(param_1);
    }
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,param_4,param_5);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          DAT_007aadb4 = 0;
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    FUN_005a9c50(param_1);
    uVar5 = 1;
  }
  return uVar5;
}



/* ===== 5b27c0  FUN_005b27c0  size=19 ===== */

void FUN_005b27c0(void)

{
  FUN_005a9c50(DAT_009e2354);
  return;
}



/* ===== 5b27e0  FUN_005b27e0  size=41 ===== */

void FUN_005b27e0(int param_1)

{
  if (DAT_009e2354 != 0) {
    *(int *)(*(int *)(DAT_009e2354 + 8) + 0x28) = param_1 << 2;
  }
  return;
}



/* ===== 5b2810  FUN_005b2810  size=204 ===== */

void FUN_005b2810(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e2354 != 0)) {
    *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x18) + param_1[1];
    *(int *)(*(int *)(DAT_009e2354 + 8) + 4) = *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x14) + 0x15
    ;
    *(int *)(*(int *)(DAT_009e2354 + 8) + 8) = *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x18) + 0x2a
    ;
    *(int *)(*(int *)(DAT_009e2354 + 8) + 0xc) =
         *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x14) + 0x9b;
    *(int *)(*(int *)(DAT_009e2354 + 8) + 0x10) =
         *(int *)(*(int *)(DAT_009e2354 + 0x10) + 0x18) + 0xf4;
  }
  return;
}



/* ===== 5b28e0  FUN_005b28e0  size=439 ===== */

undefined4 FUN_005b28e0(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = -1;
  local_8 = 0;
  local_10 = 0;
  do {
    if (*(int *)(DAT_007a9128 + 0x2c) <= local_10) {
LAB_005b2a72:
      if (local_c < 0) {
        local_14 = 0xffffffff;
      }
      else {
        local_14 = *(undefined4 *)(*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_c * 4) + 4);
      }
      return local_14;
    }
    pcVar1 = (char *)FUN_004021a0(0x133f);
    iVar2 = strcmp(*(char **)(*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_10 * 4) + 0xc),pcVar1);
    if (iVar2 == 0) {
      local_c = local_10;
      goto LAB_005b2a72;
    }
    pcVar1 = (char *)FUN_004021a0(0x133e);
    iVar2 = strcmp(*(char **)(*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_10 * 4) + 0xc),pcVar1);
    if ((iVar2 == 0) && (local_8 < 4)) {
      local_c = local_10;
      local_8 = 4;
    }
    else {
      pcVar1 = (char *)FUN_004021a0(0x133d);
      iVar2 = strcmp(*(char **)(*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_10 * 4) + 0xc),pcVar1
                    );
      if ((iVar2 == 0) && (local_8 < 3)) {
        local_c = local_10;
        local_8 = 3;
      }
      else {
        pcVar1 = (char *)FUN_004021a0(0x133c);
        iVar2 = strcmp(*(char **)(*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_10 * 4) + 0xc),
                       pcVar1);
        if ((iVar2 == 0) && (local_8 < 2)) {
          local_c = local_10;
          local_8 = 2;
        }
        else {
          pcVar1 = (char *)FUN_004021a0(0x133b);
          iVar2 = strcmp(*(char **)(*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_10 * 4) + 0xc),
                         pcVar1);
          if ((iVar2 == 0) && (local_8 == 0)) {
            local_c = local_10;
            local_8 = 1;
          }
        }
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* ===== 5b2aa0  FUN_005b2aa0  size=90 ===== */

undefined4 * __fastcall FUN_005b2aa0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f578b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072105c;
  FUN_005b2be0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b2b00  FUN_005b2b00  size=98 ===== */

void __fastcall FUN_005b2b00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f57bb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072105c;
  local_8 = 0;
  FUN_005b2d30(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b2b70  FUN_005b2b70  size=30 ===== */

void FUN_005b2b70(void)

{
  FUN_005b2cb0(&stack0x00000004);
  return;
}



/* ===== 5b2b90  FUN_005b2b90  size=28 ===== */

void FUN_005b2b90(void)

{
  FUN_005b2d90(&stack0x00000004);
  return;
}



/* ===== 5b2bb0  FUN_005b2bb0  size=44 ===== */

void * __thiscall FUN_005b2bb0(void *param_1,uint param_2)

{
  FUN_005b2b00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b2be0  FUN_005b2be0  size=101 ===== */

undefined4 FUN_005b2be0(void)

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
  puStack_c = &LAB_006f57e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005b3260();
  FUN_005b3190();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005b3040();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5b2c50  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f5818;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005b30d0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b2cb0  FUN_005b2cb0  size=115 ===== */

void __thiscall FUN_005b2cb0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005b2f00();
  uVar2 = FUN_005b2e60();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005b3150(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005b2ed0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005b2f20(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5b2d30  FUN_005b2d30  size=87 ===== */

void FUN_005b2d30(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005b2ed0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005b2ea0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005b2fa0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5b2d90  FUN_005b2d90  size=115 ===== */

void __thiscall FUN_005b2d90(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00538960();
  uVar2 = FUN_005b3270();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005b3330(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004bb140(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005b32b0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5b2e10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f5848;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005b3200(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b2e60  FUN_005b2e60  size=57 ===== */

int __fastcall FUN_005b2e60(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x82;
  }
  return local_c;
}



/* ===== 5b2ea0  FUN_005b2ea0  size=35 ===== */

undefined4 __thiscall FUN_005b2ea0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5b2ed0  FUN_005b2ed0  size=35 ===== */

undefined4 __thiscall FUN_005b2ed0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5b2f00  FUN_005b2f00  size=31 ===== */

int __fastcall FUN_005b2f00(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x82;
}



/* ===== 5b2f20  FUN_005b2f20  size=118 ===== */

undefined4 FUN_005b2f20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005b2f00();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005b2ea0(local_10);
    local_20 = FUN_005b3fe0(uVar2);
  }
  local_8 = local_20;
  FUN_005b33e0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005b2ea0(local_18);
  FUN_005b3fa0(uVar2,uVar3);
  return param_1;
}



/* ===== 5b2fa0  FUN_005b2fa0  size=145 ===== */

undefined4 * __thiscall
FUN_005b2fa0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005b3370(&local_c,param_3,param_4);
  FUN_005b3370(local_14,param_5,param_6);
  cVar1 = FUN_005b4030(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005b4300(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005b33b0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5b3040  FUN_005b3040  size=129 ===== */

undefined4 __thiscall FUN_005b3040(int param_1,uint param_2)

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
    uVar1 = FUN_005b3390();
    if (uVar1 < param_2) {
      FUN_005b38a0();
    }
    else {
      uVar2 = FUN_005b3a10(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x82 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5b30d0  FUN_005b30d0  size=113 ===== */

void __fastcall FUN_005b30d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005b33b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005b39f0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x82);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5b3150  FUN_005b3150  size=52 ===== */

int __thiscall FUN_005b3150(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005b4370(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x82 + param_2;
}



/* ===== 5b3190  FUN_005b3190  size=112 ===== */

undefined4 FUN_005b3190(void)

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
  puStack_c = &LAB_006f5878;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005b39e0(&stack0x00000004);
  FUN_005b3920();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005b39e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5b3200  FUN_005b3200  size=94 ===== */

void __fastcall FUN_005b3200(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f58a8;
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



/* ===== 5b3260  FUN_005b3260  size=14 ===== */

undefined4 __fastcall FUN_005b3260(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b3270  FUN_005b3270  size=52 ===== */

int __fastcall FUN_005b3270(int param_1)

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



/* ===== 5b32b0  FUN_005b32b0  size=118 ===== */

undefined4 FUN_005b32b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00538960();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004bb110(local_10);
    local_20 = FUN_005b3f30(uVar2);
  }
  local_8 = local_20;
  FUN_005b3a30(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004bb110(local_18);
  FUN_005b3ef0(uVar2,uVar3);
  return param_1;
}



/* ===== 5b3330  FUN_005b3330  size=49 ===== */

int __thiscall FUN_005b3330(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005b43c0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 5b3370  FUN_005b3370  size=32 ===== */

undefined4 __thiscall
FUN_005b3370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5b3390  FUN_005b3390  size=22 ===== */

void __fastcall FUN_005b3390(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5b33b0  FUN_005b33b0  size=36 ===== */

void __thiscall FUN_005b33b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b4410(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5b33e0  FUN_005b33e0  size=1013 ===== */

void __thiscall
FUN_005b33e0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_15c;
  uint local_14c;
  undefined4 local_144 [35];
  int local_b8;
  undefined4 local_b4 [35];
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
  puStack_c = &LAB_006f58d0;
  local_10 = *unaff_FS_OFFSET;
  uStack_15c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_15c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_15c;
  local_18 = FUN_005b2e60();
  if (param_4 != 0) {
    iVar1 = FUN_005b3390();
    iVar2 = FUN_005b2f00();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005b38a0();
    }
    else {
      iVar1 = FUN_005b2f00();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005b3390();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_14c = 0;
        }
        else {
          local_14c = (local_18 >> 1) + local_18;
        }
        local_18 = local_14c;
        iVar1 = FUN_005b2f00();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005b2f00();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005b3a10(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x82;
        local_24 = 0;
        local_8 = 0;
        FUN_005b3150(local_1c * 0x82 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x82 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_005b2f00();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005b33b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005b39f0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x82);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x82 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x82 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x82) < param_4) {
        puVar4 = local_b4;
        for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        *(undefined2 *)puVar4 = *(undefined2 *)param_5;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x82 + param_3);
        local_8 = 2;
        FUN_005b3150(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x82,local_b4);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x82 + *(int *)(param_1 + 0x10);
        FUN_005b4480(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x82,local_b4);
      }
      else {
        puVar4 = local_144;
        for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        *(undefined2 *)puVar4 = *(undefined2 *)param_5;
        local_b8 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_b8 + param_4 * -0x82,local_b8,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005b44b0(param_3,local_b8 + param_4 * -0x82,local_b8);
        FUN_005b4480(param_3,param_4 * 0x82 + param_3,local_144);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5b38a0  FUN_005b38a0  size=84 ===== */

void FUN_005b38a0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5909;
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



/* ===== 5b3920  FUN_005b3920  size=182 ===== */

undefined4 * __fastcall FUN_005b3920(undefined4 *param_1)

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
  puStack_c = &LAB_006f5949;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005b4520(&stack0x00000004);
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



/* ===== 5b39e0  FUN_005b39e0  size=16 ===== */

undefined4 __fastcall FUN_005b39e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b39f0  FUN_005b39f0  size=25 ===== */

void FUN_005b39f0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5b3a10  FUN_005b3a10  size=27 ===== */

void __thiscall FUN_005b3a10(undefined4 param_1,undefined4 param_2)

{
  FUN_005b4530(param_2,0,param_1);
  return;
}



/* ===== 5b3a30  FUN_005b3a30  size=768 ===== */

void __thiscall
FUN_005b3a30(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006f5970;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005b3270();
  if (param_4 != 0) {
    iVar1 = FUN_005b3de0();
    iVar2 = FUN_00538960();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005b3e30();
    }
    else {
      iVar1 = FUN_00538960();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005b3de0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00538960();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00538960();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005b3ed0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_005b3330(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00538960();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005b3e00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005b3eb0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_005b3330(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_005b4600(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005b4630(param_3,local_2c + param_4 * -4,local_2c);
        FUN_005b4600(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b3de0  FUN_005b3de0  size=22 ===== */

void __fastcall FUN_005b3de0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5b3e00  FUN_005b3e00  size=36 ===== */

void __thiscall FUN_005b3e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b4590(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5b3e30  FUN_005b3e30  size=84 ===== */

void FUN_005b3e30(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5999;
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



/* ===== 5b3eb0  FUN_005b3eb0  size=25 ===== */

void FUN_005b3eb0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5b3ed0  FUN_005b3ed0  size=27 ===== */

void __thiscall FUN_005b3ed0(undefined4 param_1,undefined4 param_2)

{
  FUN_005b46a0(param_2,0,param_1);
  return;
}



/* ===== 5b3ef0  FUN_005b3ef0  size=57 ===== */

undefined4 * FUN_005b3ef0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005b40c0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5b3f30  FUN_005b3f30  size=72 ===== */

int __thiscall FUN_005b3f30(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 5b3f80  _Vector_iterator<>  size=32 ===== */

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
  FUN_005b4100(param_2,param_3);
  return param_1;
}



/* ===== 5b3fa0  FUN_005b3fa0  size=57 ===== */

undefined4 * FUN_005b3fa0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005b40e0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5b3fe0  FUN_005b3fe0  size=77 ===== */

int __thiscall FUN_005b3fe0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x82;
}



/* ===== 5b4030  FUN_005b4030  size=35 ===== */

bool FUN_005b4030(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005b4160(param_1);
  return cVar1 == '\0';
}



/* ===== 5b4060  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005b407e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1f81f81;
}



/* ===== 5b4090  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005b40ae) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 5b40c0  FUN_005b40c0  size=28 ===== */

undefined4 __thiscall FUN_005b40c0(undefined4 param_1,undefined4 param_2)

{
  FUN_005b41f0(param_2);
  return param_1;
}



/* ===== 5b40e0  FUN_005b40e0  size=28 ===== */

undefined4 __thiscall FUN_005b40e0(undefined4 param_1,undefined4 param_2)

{
  FUN_005b4270(param_2);
  return param_1;
}



/* ===== 5b4100  FUN_005b4100  size=83 ===== */

int __thiscall FUN_005b4100(int param_1,uint param_2,int param_3)

{
  FUN_005b41b0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5b4160  FUN_005b4160  size=76 ===== */

undefined4 __thiscall FUN_005b4160(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5b41b0  FUN_005b41b0  size=22 ===== */

undefined4 __fastcall FUN_005b41b0(undefined4 param_1)

{
  FUN_005b41d0();
  return param_1;
}



/* ===== 5b41d0  FUN_005b41d0  size=22 ===== */

undefined4 __fastcall FUN_005b41d0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5b41f0  FUN_005b41f0  size=121 ===== */

int __thiscall FUN_005b41f0(int param_1,int param_2)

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



/* ===== 5b4270  FUN_005b4270  size=130 ===== */

int __thiscall FUN_005b4270(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x82 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x82 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x82 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 5b4300  FUN_005b4300  size=104 ===== */

void __thiscall FUN_005b4300(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005b4720(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005b4710(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005b46f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005b46f0(&param_2,uVar3);
  FUN_005b4730(uVar3);
  return;
}



/* ===== 5b4370  FUN_005b4370  size=66 ===== */

void __thiscall
FUN_005b4370(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005b4720(&param_2,&param_2,uVar2);
  FUN_005b4790(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5b43c0  FUN_005b43c0  size=66 ===== */

void __thiscall
FUN_005b43c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005b4880(&param_2,&param_2,uVar2);
  FUN_005b4890(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5b4410  FUN_005b4410  size=52 ===== */

void __thiscall
FUN_005b4410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005b4720(&param_2,&param_3,param_1);
  FUN_005b48b0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5b4450  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005b48e0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5b4480  FUN_005b4480  size=43 ===== */

void FUN_005b4480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005b46f0(&param_2,param_3);
  uVar1 = FUN_005b46f0(&param_1,uVar1);
  FUN_005b4930(uVar1);
  return;
}



/* ===== 5b44b0  FUN_005b44b0  size=100 ===== */

void __thiscall FUN_005b44b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005b4960(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005b4710(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005b46f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005b46f0(&param_2,uVar3);
  FUN_005b4970(uVar3);
  return;
}



/* ===== 5b4520  FUN_005b4520  size=16 ===== */

undefined4 __fastcall FUN_005b4520(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b4530  FUN_005b4530  size=82 ===== */

void FUN_005b4530(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x82) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x82);
  return;
}



/* ===== 5b4590  FUN_005b4590  size=52 ===== */

void __thiscall
FUN_005b4590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005b4880(&param_2,&param_3,param_1);
  FUN_005b49c0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5b45d0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005b49d0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5b4600  FUN_005b4600  size=43 ===== */

void FUN_005b4600(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005b4850(&param_2,param_3);
  uVar1 = FUN_005b4850(&param_1,uVar1);
  FUN_005b4a20(uVar1);
  return;
}



/* ===== 5b4630  FUN_005b4630  size=100 ===== */

void __thiscall FUN_005b4630(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005b4a50(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005b4870(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005b4850(&param_3,param_4,*puVar2);
  uVar3 = FUN_005b4850(&param_2,uVar3);
  FUN_005b4a60(uVar3);
  return;
}



/* ===== 5b46a0  FUN_005b46a0  size=77 ===== */

void FUN_005b46a0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 4) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 2);
  return;
}



/* ===== 5b46f0  FUN_005b46f0  size=25 ===== */

void __thiscall FUN_005b46f0(uint param_1,undefined4 param_2)

{
  FUN_005b4af0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5b4710  FUN_005b4710  size=11 ===== */

undefined4 FUN_005b4710(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b4720  FUN_005b4720  size=11 ===== */

undefined1 __fastcall FUN_005b4720(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5b4730  FUN_005b4730  size=93 ===== */

int FUN_005b4730(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x82) * 0x82 + param_3;
  uVar2 = FUN_005b46f0(&param_3,local_b,0,0);
  FUN_005b4b00(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5b4790  FUN_005b4790  size=129 ===== */

void FUN_005b4790(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f59c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005b4ab0(param_1,param_3);
    param_1 = param_1 + 0x82;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b4850  FUN_005b4850  size=25 ===== */

void __thiscall FUN_005b4850(uint param_1,undefined4 param_2)

{
  FUN_005b4b40(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5b4870  FUN_005b4870  size=11 ===== */

undefined4 FUN_005b4870(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b4880  FUN_005b4880  size=11 ===== */

undefined1 __fastcall FUN_005b4880(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5b4890  FUN_005b4890  size=25 ===== */

void FUN_005b4890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b4b50(param_1,param_2,param_3);
  return;
}



/* ===== 5b48b0  FUN_005b48b0  size=40 ===== */

void FUN_005b48b0(_Container_proxy *param_1,_Container_proxy *param_2,
                 allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x82) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 5b48e0  FUN_005b48e0  size=80 ===== */

void __thiscall
FUN_005b48e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005b4960(&param_4,uVar3);
  uVar2 = FUN_005b46f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005b46f0(&param_2,uVar2);
  FUN_005b4b90(uVar2);
  return;
}



/* ===== 5b4930  FUN_005b4930  size=47 ===== */

void FUN_005b4930(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 0x82)) {
    puVar2 = param_3;
    puVar3 = param_1;
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  }
  return;
}



/* ===== 5b4960  FUN_005b4960  size=11 ===== */

undefined1 __fastcall FUN_005b4960(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5b4970  FUN_005b4970  size=67 ===== */

void __thiscall
FUN_005b4970(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005b4720(&param_2,&param_4,uVar2);
  FUN_005b4bb0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5b49c0  FUN_005b49c0  size=5 ===== */

void FUN_005b49c0(void)

{
  return;
}



/* ===== 5b49d0  FUN_005b49d0  size=80 ===== */

void __thiscall
FUN_005b49d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005b4a50(&param_4,uVar3);
  uVar2 = FUN_005b4850(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005b4850(&param_2,uVar2);
  FUN_005b4c10(uVar2);
  return;
}



/* ===== 5b4a20  FUN_005b4a20  size=36 ===== */

void FUN_005b4a20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 5b4a50  FUN_005b4a50  size=11 ===== */

undefined1 __fastcall FUN_005b4a50(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5b4a60  FUN_005b4a60  size=67 ===== */

void __thiscall
FUN_005b4a60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005b4880(&param_2,&param_4,uVar2);
  FUN_005b4c30(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5b4ab0  FUN_005b4ab0  size=29 ===== */

void __thiscall FUN_005b4ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b4c80(param_2,param_3,param_1);
  return;
}



/* ===== 5b4ad0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005b4cd0(param_1,this);
  return;
}



/* ===== 5b4af0  FUN_005b4af0  size=10 ===== */

undefined4 FUN_005b4af0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5b4b00  FUN_005b4b00  size=62 ===== */

undefined4 * FUN_005b4b00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 0x82)) {
    puVar2 = param_1;
    puVar3 = param_3;
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
    param_3 = (undefined4 *)((int)param_3 + 0x82);
  }
  return param_3;
}



/* ===== 5b4b40  FUN_005b4b40  size=10 ===== */

undefined4 FUN_005b4b40(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5b4b50  FUN_005b4b50  size=58 ===== */

void __thiscall FUN_005b4b50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_005b4ce0((int)&uStack_8 + 2,&param_2,0);
  FUN_005b4cf0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 5b4b90  FUN_005b4b90  size=29 ===== */

void FUN_005b4b90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005b4d30(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5b4bb0  FUN_005b4bb0  size=95 ===== */

int FUN_005b4bb0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x82) * -0x82;
  uVar1 = FUN_005b46f0(&param_3,local_b,0,0);
  FUN_005b4d90(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5b4c10  FUN_005b4c10  size=29 ===== */

void FUN_005b4c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005b4dd0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5b4c30  FUN_005b4c30  size=76 ===== */

void * FUN_005b4c30(void *param_1,int param_2,int param_3)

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



/* ===== 5b4c80  FUN_005b4c80  size=76 ===== */

void FUN_005b4c80(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x82,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
    *(undefined2 *)puVar1 = *(undefined2 *)param_2;
  }
  return;
}



/* ===== 5b4cd0  FUN_005b4cd0  size=5 ===== */

void FUN_005b4cd0(void)

{
  return;
}



/* ===== 5b4ce0  FUN_005b4ce0  size=11 ===== */

undefined4 FUN_005b4ce0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b4cf0  FUN_005b4cf0  size=61 ===== */

void FUN_005b4cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005b4850(&param_1,param_2,param_3,0);
  FUN_005b4e30(uVar1);
  return;
}



/* ===== 5b4d30  FUN_005b4d30  size=84 ===== */

void __thiscall
FUN_005b4d30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005b4720(&param_2,&param_4,uVar3);
  uVar2 = FUN_005b46f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005b46f0(&param_2,uVar2);
  FUN_005b4e60(uVar2);
  return;
}



/* ===== 5b4d90  FUN_005b4d90  size=61 ===== */

undefined4 * FUN_005b4d90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_2 = (undefined4 *)((int)param_2 + -0x82);
    param_3 = (undefined4 *)((int)param_3 + -0x82);
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  }
  return param_3;
}



/* ===== 5b4dd0  FUN_005b4dd0  size=84 ===== */

void __thiscall
FUN_005b4dd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005b4880(&param_2,&param_4,uVar3);
  uVar2 = FUN_005b4850(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005b4850(&param_2,uVar2);
  FUN_005b4f30(uVar2);
  return;
}



/* ===== 5b4e30  FUN_005b4e30  size=43 ===== */

void FUN_005b4e30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 5b4e60  FUN_005b4e60  size=137 ===== */

int FUN_005b4e60(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f59e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x82) {
    FUN_005b4ab0(param_3,param_1);
    param_3 = param_3 + 0x82;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5b4f30  FUN_005b4f30  size=74 ===== */

void * FUN_005b4f30(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 5b4f80  FUN_005b4f80  size=172 ===== */

char * FUN_005b4f80(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  for (; (((*param_3 == ' ' || (*param_3 == '\"')) || (*param_3 == '\r')) || (*param_3 == '\n'));
      param_3 = param_3 + 1) {
  }
  *(undefined1 *)(param_1 + param_2 + -1) = 0;
  while( true ) {
    if (param_2 + -1 <= local_8) {
      return param_3;
    }
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    if ((cVar1 == '\0') || (cVar1 == '\"')) break;
    *(char *)(param_1 + local_8) = cVar1;
    local_8 = local_8 + 1;
  }
  *(undefined1 *)(param_1 + local_8) = 0;
  return param_3;
}



/* ===== 5b5030  FUN_005b5030  size=162 ===== */

undefined4 * __fastcall FUN_005b5030(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5a13;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005b5190(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721064;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_005b5190();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b50e0  FUN_005b50e0  size=44 ===== */

void * __thiscall FUN_005b50e0(void *param_1,uint param_2)

{
  FUN_005b5110();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b5110  FUN_005b5110  size=118 ===== */

void __fastcall FUN_005b5110(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f5a43;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721064;
  local_8 = 1;
  FUN_005b5260(uVar1);
  FUN_005b5260();
  local_8 = local_8 & 0xffffff00;
  FUN_005b51f0();
  local_8 = 0xffffffff;
  FUN_005b51f0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b5190  FUN_005b5190  size=90 ===== */

undefined4 * __fastcall FUN_005b5190(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5a6b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072106c;
  FUN_005b53d0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b51f0  FUN_005b51f0  size=98 ===== */

void __fastcall FUN_005b51f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5a9b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072106c;
  local_8 = 0;
  FUN_005b54a0(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b5260  FUN_005b5260  size=169 ===== */

void FUN_005b5260(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_004bb110(local_c);
  while( true ) {
    uVar2 = FUN_004bb140(local_14);
    cVar1 = FUN_004bb1b0(uVar2);
    if (cVar1 == '\0') break;
    piVar3 = (int *)FUN_004bb170();
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_004bb170();
      if (*piVar3 != 0) {
        piVar3 = (int *)FUN_004bb170();
        if (*piVar3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_005b5340(1);
        }
        puVar4 = (undefined4 *)FUN_004bb170(uVar2);
        *puVar4 = 0;
      }
    }
    FUN_004bb190();
  }
  FUN_005b54a0();
  return;
}



/* ===== 5b5310  FUN_005b5310  size=44 ===== */

void * __thiscall FUN_005b5310(void *param_1,uint param_2)

{
  FUN_005b51f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b5340  FUN_005b5340  size=44 ===== */

void * __thiscall FUN_005b5340(void *param_1,uint param_2)

{
  FUN_005b5370();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b5370  FUN_005b5370  size=81 ===== */

void __fastcall FUN_005b5370(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5ace;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005b2b00(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b53d0  FUN_005b53d0  size=101 ===== */

undefined4 FUN_005b53d0(void)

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
  puStack_c = &LAB_006f5af8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005b57b0();
  FUN_005b56e0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005b55f0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5b5440  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f5b28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005b5670(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b54a0  FUN_005b54a0  size=87 ===== */

void FUN_005b54a0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004bb140(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004bb110(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005b5550(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5b5500  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f5b58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005b5750(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b5550  FUN_005b5550  size=145 ===== */

undefined4 * __thiscall
FUN_005b5550(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005b57c0(&local_c,param_3,param_4);
  FUN_005b57c0(local_14,param_5,param_6);
  cVar1 = FUN_004bb1b0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005b58b0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005b3e00(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5b55f0  FUN_005b55f0  size=126 ===== */

undefined4 __thiscall FUN_005b55f0(int param_1,uint param_2)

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
    uVar1 = FUN_005b3de0();
    if (uVar1 < param_2) {
      FUN_005b3e30();
    }
    else {
      uVar2 = FUN_005b3ed0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5b5670  FUN_005b5670  size=106 ===== */

void __fastcall FUN_005b5670(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005b3e00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005b3eb0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5b56e0  FUN_005b56e0  size=112 ===== */

undefined4 FUN_005b56e0(void)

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
  puStack_c = &LAB_006f5b88;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005b58a0(&stack0x00000004);
  FUN_005b57e0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005b58a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5b5750  FUN_005b5750  size=94 ===== */

void __fastcall FUN_005b5750(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5bb8;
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



/* ===== 5b57b0  FUN_005b57b0  size=14 ===== */

undefined4 __fastcall FUN_005b57b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b57c0  FUN_005b57c0  size=32 ===== */

undefined4 __thiscall
FUN_005b57c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5b57e0  FUN_005b57e0  size=182 ===== */

undefined4 * __fastcall FUN_005b57e0(undefined4 *param_1)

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
  puStack_c = &LAB_006f5bf9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005b5920(&stack0x00000004);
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



/* ===== 5b58a0  FUN_005b58a0  size=16 ===== */

undefined4 __fastcall FUN_005b58a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b58b0  FUN_005b58b0  size=104 ===== */

void __thiscall FUN_005b58b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005b4880(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005b4870(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005b4850(&param_3,param_4,*puVar2);
  uVar3 = FUN_005b4850(&param_2,uVar3);
  FUN_005b5930(uVar3);
  return;
}



/* ===== 5b5920  FUN_005b5920  size=16 ===== */

undefined4 __fastcall FUN_005b5920(undefined4 param_1)

{
  return param_1;
}



/* ===== 5b5930  FUN_005b5930  size=74 ===== */

void * FUN_005b5930(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 5b5980  FUN_005b5980  size=108 ===== */

uint FUN_005b5980(ushort *param_1,int param_2)

{
  uint uVar1;
  uint local_8;
  
  local_8 = 0;
  for (; 1 < param_2; param_2 = param_2 + -2) {
    local_8 = *param_1 + local_8;
    param_1 = param_1 + 1;
  }
  if (param_2 != 0) {
    local_8 = (byte)*param_1 + local_8;
  }
  uVar1 = (local_8 >> 0x10) + (local_8 & 0xffff);
  return ~((uVar1 >> 0x10) + uVar1);
}



/* ===== 5b59f0  FUN_005b59f0  size=218 ===== */

undefined2 FUN_005b59f0(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  u_short uVar1;
  undefined2 uVar2;
  undefined4 *_Src;
  void *_Dst;
  
  _Src = operator_new(0xc);
  _Src[1] = param_3;
  *_Src = param_4;
  *(undefined1 *)(_Src + 2) = 0;
  *(undefined1 *)((int)_Src + 9) = 0x11;
  uVar1 = ntohs((u_short)param_2);
  *(u_short *)((int)_Src + 10) = uVar1;
  _Dst = operator_new(param_2 + 0xc);
  memcpy(_Dst,_Src,0xc);
  memcpy((void *)((int)_Dst + 0xc),param_1,param_2);
  uVar2 = FUN_005b5980(_Dst,param_2 + 0xc);
  operator_delete(_Dst);
  operator_delete(_Src);
  return uVar2;
}



/* ===== 5b5ad0  FUN_005b5ad0  size=140 ===== */

undefined4 FUN_005b5ad0(char *param_1,short *param_2)

{
  ulong uVar1;
  hostent *phVar2;
  
  memset(param_2,0,0x10);
  uVar1 = inet_addr(param_1);
  if (uVar1 == 0xffffffff) {
    phVar2 = gethostbyname(param_1);
    if (phVar2 == (hostent *)0x0) {
      return 0xffffffff;
    }
    memcpy(param_2 + 2,*phVar2->h_addr_list,(int)phVar2->h_length);
    *param_2 = phVar2->h_addrtype;
  }
  else {
    *(ulong *)(param_2 + 2) = uVar1;
    *param_2 = 2;
  }
  return 0;
}



/* ===== 5b5b60  FUN_005b5b60  size=71 ===== */

void FUN_005b5b60(SOCKET *param_1)

{
  fd_set local_114;
  timeval local_c;
  
  local_114.fd_count = 1;
  local_114.fd_array[0] = *param_1;
  local_c.tv_sec = 1;
  local_c.tv_usec = 0;
  select(1,&local_114,(fd_set *)0x0,(fd_set *)0x0,&local_c);
  return;
}



/* ===== 5b5bb0  FUN_005b5bb0  size=182 ===== */

void FUN_005b5bb0(byte *param_1,_union_1226 param_2)

{
  char *pcVar1;
  undefined1 local_1c [4];
  _union_1226 local_18;
  uint local_c;
  short local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = (ushort)(*param_1 & 0xf) << 2;
  memset(local_1c,0,0x10);
  local_18 = (_union_1226)*(_union_1226 *)&((_union_1226 *)(param_1 + 0xc))->S_un_b;
  if (((DAT_009e23b8 == 0) || (local_18 == (_union_1226)param_2.S_addr)) && (*DAT_009e23bc < 4)) {
    pcVar1 = inet_ntoa((in_addr)local_18.S_un_b);
    sprintf((char *)(DAT_009e23bc + *DAT_009e23bc * 8 + 1),&DAT_00721070,pcVar1);
    *DAT_009e23bc = *DAT_009e23bc + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 5b5c70  FUN_005b5c70  size=119 ===== */

undefined4 FUN_005b5c70(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + (uint)(*param_1 & 0xf) * 4;
  if (((*pbVar2 != 0xb) && (*pbVar2 != 0)) && (*pbVar2 == 3)) {
    DAT_009e23b8 = 1;
  }
  uVar1 = FUN_005b5bb0(param_1,param_3);
  return uVar1;
}



/* ===== 5b5cf0  FUN_005b5cf0  size=66 ===== */

undefined4 FUN_005b5cf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if (*(char *)(param_1 + 9) == '\x01') {
    local_8 = FUN_005b5c70(param_1,param_2,param_3);
  }
  return local_8;
}



/* ===== 5b5d40  FUN_005b5d40  size=123 ===== */

void FUN_005b5d40(SOCKET *param_1,undefined4 param_2)

{
  char local_5f4 [1508];
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0xffffffff;
  if ((&stack0x00000000 != (undefined1 *)0x5f4) &&
     (local_c = recvfrom(*param_1,local_5f4,0x5dc,0,(sockaddr *)0x0,(int *)0x0), 0 < local_c)) {
    local_8 = FUN_005b5cf0(local_5f4,local_c,param_2);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5b5dc0  FUN_005b5dc0  size=170 ===== */

void FUN_005b5dc0(byte *param_1,u_short param_2,byte param_3,byte param_4,size_t param_5,
                 undefined4 param_6,undefined4 param_7)

{
  u_short uVar1;
  
  memset(param_1,0,param_5);
  *param_1 = *param_1 & 0xf | 0x40;
  *param_1 = *param_1 & 0xf0 | 5;
  param_1[1] = 0;
  uVar1 = ntohs((u_short)param_5);
  *(u_short *)(param_1 + 2) = uVar1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_7;
  *(undefined4 *)(param_1 + 0xc) = param_6;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar1 = ntohs(param_2);
  *(u_short *)(param_1 + 4) = uVar1;
  param_1[8] = param_3;
  return;
}



/* ===== 5b5e70  FUN_005b5e70  size=471 ===== */

undefined4
FUN_005b5e70(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  short sVar1;
  u_short uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_005b5dc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (param_4 == 0x11) {
    if (100 < DAT_009e23c0) {
      DAT_009e23c0 = 0;
    }
    strcpy((char *)(param_1 + 0x1c),s_Hello_there__00721074);
    sVar1 = (short)DAT_009e23c0;
    DAT_009e23c0 = DAT_009e23c0 + 1;
    uVar2 = ntohs(sVar1 + 0x829a);
    *(u_short *)(param_1 + 0x16) = uVar2;
    uVar2 = ntohs(0);
    *(u_short *)(param_1 + 0x14) = uVar2;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    uVar2 = ntohs(0x2c);
    *(u_short *)(param_1 + 0x18) = uVar2;
    uVar4 = 0x40;
    *(undefined2 *)(param_1 + 2) = 0x40;
    uVar3 = FUN_005b59f0((u_short *)(param_1 + 0x14),0x2c,param_7,param_6);
    *(undefined2 *)(param_1 + 0x1a) = uVar3;
  }
  else if (param_4 == 1) {
    *(undefined1 *)(param_1 + 0x15) = 0;
    *(undefined1 *)(param_1 + 0x14) = 8;
    *(undefined2 *)(param_1 + 0x16) = 0;
    *(undefined2 *)(param_1 + 0x18) = (undefined2)DAT_009e23b4;
    *(undefined2 *)(param_1 + 0x1a) = (undefined2)DAT_009e23b4;
    DAT_009e23b4 = DAT_009e23b4 + 1;
    uVar4 = func_0x02d70b27();
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    strcpy((char *)(param_1 + 0x20),s_Hello_there__00721084);
    uVar4 = 0x44;
    *(undefined2 *)(param_1 + 2) = 0x44;
    uVar3 = FUN_005b5980((undefined1 *)(param_1 + 0x14),0x30);
    *(undefined2 *)(param_1 + 0x16) = uVar3;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



/* ===== 5b6050  FUN_005b6050  size=58 ===== */

void FUN_005b6050(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = param_6;
  param_1[5] = param_5;
  param_1[3] = param_7;
  return;
}



/* ===== 5b6090  FUN_005b6090  size=69 ===== */

void FUN_005b6090(void)

{
  DAT_009e23bc = operator_new(0x84);
  *DAT_009e23bc = 0;
  memset(DAT_009e23bc + 1,0,0x80);
  return;
}



/* ===== 5b60e0  FUN_005b60e0  size=23 ===== */

void FUN_005b60e0(SOCKET *param_1)

{
  closesocket(*param_1);
  WSACleanup();
  return;
}



/* ===== 5b6100  FUN_005b6100  size=923 ===== */

/* WARNING: Removing unreachable block (ram,0x005b6470) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b6100(undefined4 param_1)

{
  int iVar1;
  undefined1 local_2b4 [4];
  undefined4 local_2b0;
  char local_2a4 [104];
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  char local_224 [76];
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  char local_1c4 [4];
  int local_1c0;
  sockaddr local_1bc;
  SOCKET local_1ac;
  int local_1a8;
  WSADATA local_1a4;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_009e23b4 = 1;
  FUN_005b6090();
  local_10 = 1;
  iVar1 = WSAStartup(0x102,&local_1a4);
  if ((iVar1 == 0) && (local_1ac = socket(2,3,0), local_1ac != 0xffffffff)) {
    local_1c4[0] = '\x01';
    local_1c4[1] = '\0';
    local_1c4[2] = '\0';
    local_1c4[3] = '\0';
    iVar1 = setsockopt(local_1ac,0,2,local_1c4,4);
    if ((iVar1 != -1) &&
       (((iVar1 = FUN_005b5ad0(param_1,&local_1bc), -1 < iVar1 &&
         (iVar1 = gethostname(local_224,0x46), iVar1 != -1)) &&
        (iVar1 = FUN_005b5ad0(local_224,local_2b4), -1 < iVar1)))) {
      local_1d8 = func_0x02da0a11();
      local_1cc = 0;
      local_1a8 = 0x11;
      local_1c0 = 100;
      local_1c8 = 0;
      local_8 = 0;
      local_c = 0;
      local_1d4 = 0;
      iVar1 = 0;
      local_1d0 = 0;
      while (local_8 == 0) {
        FUN_005b6050(&local_23c,local_1d8 + local_c,local_c + 1,local_1a8,local_1bc.sa_data._2_4_,
                     local_2b0,local_1c0);
        local_1c0 = FUN_005b5e70(local_2a4,local_23c,local_238,local_234,local_230,local_22c,
                                 local_228);
        if (0 < local_1c0) {
          iVar1 = func_0x02d70b27();
          local_1cc = sendto(local_1ac,local_2a4,local_1c0,0,&local_1bc,0x10);
          if (local_1cc == -1) goto LAB_005b648f;
          local_1c8 = FUN_005b5b60(&local_1ac);
          if (local_1c8 == 0) {
            if ((local_1cc < 1) || (local_1a8 != 1)) {
              if (0 < local_1cc) {
                if (local_1a8 != 0x11) {
                  local_c = local_c + 1;
                }
                local_1a8 = 1;
              }
            }
            else {
              local_1d4 = local_1d4 + 1;
              if (DAT_0076c84c <= local_1d4) {
                FUN_005b60e0(&local_1ac);
                goto LAB_005b648f;
              }
              local_c = local_c + 1;
            }
          }
          else {
            local_1d4 = 0;
            local_1d0 = func_0x02d70b27();
            _DAT_009e23b0 = local_1d0 - iVar1;
            local_8 = FUN_005b5d40(&local_1ac,local_1bc.sa_data._2_4_);
            if ((DAT_009e23b8 == 0) || (local_1a8 == 1)) {
              if (DAT_009e23b8 != 0) goto LAB_005b648f;
            }
            else {
              local_1a8 = 1;
              DAT_009e23b8 = 0;
            }
            local_c = local_c + 1;
          }
        }
      }
      FUN_005b60e0(&local_1ac,iVar1);
    }
  }
LAB_005b648f:
  FUN_006ccf30();
  return;
}



/* ===== 5b64a0  FUN_005b64a0  size=132 ===== */

undefined4 * __thiscall FUN_005b64a0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5c33;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721434;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)(param_1 + 0x12));
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005b65d0(uVar1);
  FUN_00577730(s_MapDesc_00721094);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b6530  FUN_005b6530  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_005b6530(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b6560  ~CMFCFilterChunkValueImpl  size=107 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(CMFCFilterChunkValueImpl *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f5c63;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_00721434;
  local_8 = 1;
  FUN_005b85a0(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_00577020();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b65d0  FUN_005b65d0  size=707 ===== */

void __fastcall FUN_005b65d0(int param_1)

{
  uint uVar1;
  void *pvVar2;
  CCmdUI *this;
  int *unaff_FS_OFFSET;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5ce3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  pvVar2 = operator_new(0x34);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    local_60 = FUN_005b68a0(uVar1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = local_60;
  pvVar2 = operator_new(0x34);
  local_8 = 1;
  if (pvVar2 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    local_64 = FUN_005b68a0(uVar1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = local_64;
  pvVar2 = operator_new(0x34);
  local_8 = 2;
  if (pvVar2 == (void *)0x0) {
    local_68 = 0;
  }
  else {
    local_68 = FUN_005b68a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = local_68;
  pvVar2 = operator_new(0x34);
  local_8 = 3;
  if (pvVar2 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_005b68a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = local_6c;
  pvVar2 = operator_new(0xc);
  local_8 = 4;
  if (pvVar2 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    local_70 = FUN_005b6eb0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = local_70;
  this = operator_new(0x28);
  local_8 = 5;
  if (this == (CCmdUI *)0x0) {
    local_74 = 0;
  }
  else {
    local_74 = CCmdUI::CCmdUI(this);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = local_74;
  pvVar2 = operator_new(0x18);
  local_8 = 6;
  if (pvVar2 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    local_78 = FUN_005b6e60();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = local_78;
  pvVar2 = operator_new(0x18);
  local_8 = 7;
  if (pvVar2 == (void *)0x0) {
    local_7c = 0;
  }
  else {
    local_7c = FUN_005b6e60();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = local_7c;
  pvVar2 = operator_new(0x18);
  local_8 = 8;
  if (pvVar2 == (void *)0x0) {
    local_80 = 0;
  }
  else {
    local_80 = FUN_005b6e60();
  }
  *(undefined4 *)(param_1 + 0x74) = local_80;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b68a0  FUN_005b68a0  size=220 ===== */

undefined4 * __fastcall FUN_005b68a0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5d0b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072148c;
  FUN_0040cf40(uVar1);
  FUN_005ca420();
  local_8 = 0;
  uVar2 = FUN_00414220(0,0);
  FUN_0040cf50(local_20,uVar2);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b6980  FUN_005b6980  size=44 ===== */

void * __thiscall FUN_005b6980(void *param_1,uint param_2)

{
  FUN_005b69b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b69b0  FUN_005b69b0  size=587 ===== */

void __fastcall FUN_005b69b0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5d3b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072148c;
  local_8 = 0;
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_005b6c00(1);
    }
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    if (param_1[5] != 0) {
      FUN_005b6c00(1);
    }
    param_1[5] = 0;
  }
  if (param_1[6] != 0) {
    if (param_1[6] != 0) {
      FUN_005b6c00(1);
    }
    param_1[6] = 0;
  }
  if (param_1[7] != 0) {
    if (param_1[7] != 0) {
      FUN_005b6c00(1);
    }
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    if (param_1[8] != 0) {
      FUN_005b6c00(1);
    }
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    if (param_1[9] != 0) {
      FUN_005b6c00(1);
    }
    param_1[9] = 0;
  }
  for (local_14 = 0; local_14 < (int)param_1[10]; local_14 = local_14 + 1) {
    piVar1 = (int *)FUN_005ca480(local_14);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_005ca480(local_14);
      if (*piVar1 != 0) {
        FUN_005b6c70(1);
      }
      puVar2 = (undefined4 *)FUN_005ca480(local_14);
      *puVar2 = 0;
    }
  }
  local_8 = 0xffffffff;
  FUN_005ca440();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b6c00  FUN_005b6c00  size=44 ===== */

void * __thiscall FUN_005b6c00(void *param_1,uint param_2)

{
  FUN_005b6c30();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b6c30  FUN_005b6c30  size=53 ===== */

void __fastcall FUN_005b6c30(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    operator_delete(*(void **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* ===== 5b6c70  FUN_005b6c70  size=44 ===== */

void * __thiscall FUN_005b6c70(void *param_1,uint param_2)

{
  FUN_005b6ca0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b6ca0  FUN_005b6ca0  size=206 ===== */

void __fastcall FUN_005b6ca0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5d6b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
    piVar2 = (int *)FUN_005ca3c0(local_14);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_005ca3c0(local_14);
      if (*piVar2 != 0) {
        FUN_005b6d70(1);
      }
      puVar3 = (undefined4 *)FUN_005ca3c0(local_14);
      *puVar3 = 0;
    }
  }
  local_8 = 0xffffffff;
  FUN_005ca380(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b6d70  FUN_005b6d70  size=44 ===== */

void * __thiscall FUN_005b6d70(void *param_1,uint param_2)

{
  FUN_005b6da0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b6da0  FUN_005b6da0  size=53 ===== */

void __fastcall FUN_005b6da0(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    operator_delete(*(void **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



/* ===== 5b6de0  CCmdUI  size=113 ===== */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

CCmdUI * __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return this;
}



/* ===== 5b6e60  FUN_005b6e60  size=73 ===== */

undefined4 * __fastcall FUN_005b6e60(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}



/* ===== 5b6eb0  FUN_005b6eb0  size=78 ===== */

undefined4 __fastcall FUN_005b6eb0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5d98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005ca2c0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b6f00  FUN_005b6f00  size=31 ===== */

void FUN_005b6f00(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 5b6f20  FUN_005b6f20  size=4811 ===== */

void __thiscall FUN_005b6f20(int param_1,char *param_2,int param_3)

{
  char *_Str1;
  undefined2 uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *unaff_FS_OFFSET;
  double dVar9;
  undefined4 local_ac;
  int *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 *local_4c;
  char *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5dec;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 1) {
    iVar4 = strcmp(param_2,s_Field_Map_0072109c);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else {
      iVar4 = strcmp(param_2,s_World_Map_007210a8);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x2c) = 1;
      }
      else {
        iVar4 = strcmp(param_2,s_Dungern_Map_007210b4);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x60);
          *(undefined4 *)(param_1 + 0x2c) = 3;
        }
        else {
          iVar4 = strcmp(param_2,s_Village_Map_007210c0);
          if (iVar4 == 0) {
            *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x5c);
            *(undefined4 *)(param_1 + 0x2c) = 2;
          }
          else {
            iVar4 = strcmp(param_2,s_Restricted_Map_007210cc);
            if (iVar4 == 0) {
              *(undefined4 *)(param_1 + 0x2c) = 4;
            }
            else {
              iVar4 = strcmp(param_2,s_Common_UI_007210dc);
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x2c) = 5;
              }
              else {
                iVar4 = strcmp(param_2,s_Map_List_UI_007210e8);
                if (iVar4 == 0) {
                  *(undefined4 *)(param_1 + 0x2c) = 6;
                }
                else {
                  iVar4 = strcmp(param_2,s_Sub_List_UI_007210f4);
                  if (iVar4 == 0) {
                    *(undefined4 *)(param_1 + 0x2c) = 7;
                  }
                  else {
                    iVar4 = strcmp(param_2,s_Object_List_UI_00721100);
                    if (iVar4 != 0) {
                      *(undefined4 *)(param_1 + 0x2c) = 9;
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                      goto LAB_005b81e4;
                    }
                    *(undefined4 *)(param_1 + 0x2c) = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar4 == 2) {
    if (*(int *)(param_1 + 0x2c) == 9) {
      *(undefined4 *)(param_1 + 0x30) = 0x17;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      goto LAB_005b81e4;
    }
    iVar4 = strcmp(param_2,s_TITLE_IMG_00721110);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      iVar4 = strcmp(param_2,s_FRAME_IMG_0072111c);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x30) = 1;
      }
      else {
        iVar4 = strcmp(param_2,s_EXIT_IMG_00721128);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x30) = 2;
        }
        else {
          iVar4 = strcmp(param_2,s_ZOOM_IMG_00721134);
          if (iVar4 == 0) {
            *(undefined4 *)(param_1 + 0x30) = 3;
          }
          else {
            iVar4 = strcmp(param_2,s_ZOOM_OUT_IMG_00721140);
            if (iVar4 == 0) {
              *(undefined4 *)(param_1 + 0x30) = 4;
            }
            else {
              iVar4 = strcmp(param_2,s_UP_IMG_00721150);
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x30) = 9;
              }
              else {
                iVar4 = strcmp(param_2,s_DOWN_IMG_00721158);
                if (iVar4 == 0) {
                  *(undefined4 *)(param_1 + 0x30) = 10;
                }
                else {
                  iVar4 = strcmp(param_2,s_LEFT_IMG_00721164);
                  if (iVar4 == 0) {
                    *(undefined4 *)(param_1 + 0x30) = 0xb;
                  }
                  else {
                    iVar4 = strcmp(param_2,s_RIGHT_IMG_00721170);
                    if (iVar4 == 0) {
                      *(undefined4 *)(param_1 + 0x30) = 0xc;
                    }
                    else {
                      iVar4 = strcmp(param_2,s_USER_POINT_IMG_0072117c);
                      if (iVar4 == 0) {
                        *(undefined4 *)(param_1 + 0x30) = 0xd;
                      }
                      else {
                        iVar4 = strcmp(param_2,s_PARTY_POINT_IMG_0072118c);
                        if (iVar4 == 0) {
                          *(undefined4 *)(param_1 + 0x30) = 0xe;
                        }
                        else {
                          iVar4 = strcmp(param_2,s_BASE_IMG_0072119c);
                          if (iVar4 == 0) {
                            *(undefined4 *)(param_1 + 0x30) = 0xf;
                          }
                          else {
                            iVar4 = strcmp(param_2,s_SCROLL_BASE_IMG_007211a8);
                            if (iVar4 == 0) {
                              *(undefined4 *)(param_1 + 0x30) = 0x10;
                            }
                            else {
                              iVar4 = strcmp(param_2,s_SCROLL_KNOB_IMG_007211b8);
                              if (iVar4 == 0) {
                                *(undefined4 *)(param_1 + 0x30) = 0x11;
                              }
                              else {
                                iVar4 = strcmp(param_2,s_TRANS_SCROLL_BASE_IMG_007211c8);
                                if (iVar4 == 0) {
                                  *(undefined4 *)(param_1 + 0x30) = 0x12;
                                }
                                else {
                                  iVar4 = strcmp(param_2,s_TRANS_SCROLL_KNOB_IMG_007211e0);
                                  if (iVar4 == 0) {
                                    *(undefined4 *)(param_1 + 0x30) = 0x13;
                                  }
                                  else {
                                    iVar4 = strcmp(param_2,s_FIELD_TRANS_SCROLL_POS_007211f8);
                                    if (iVar4 == 0) {
                                      *(undefined4 *)(param_1 + 0x30) = 0x14;
                                    }
                                    else {
                                      iVar4 = strcmp(param_2,s_FIELD_TRANS_SCROLL_KNOB_POS_00721210)
                                      ;
                                      if (iVar4 == 0) {
                                        *(undefined4 *)(param_1 + 0x30) = 0x15;
                                      }
                                      else {
                                        iVar4 = strcmp(param_2,s_Map_Range_0072122c);
                                        if (iVar4 == 0) {
                                          *(undefined4 *)(param_1 + 0x30) = 8;
                                        }
                                        else {
                                          iVar4 = strcmp(param_2,(char *)&PTR_LAB_00721238);
                                          if (iVar4 == 0) {
                                            *(undefined4 *)(param_1 + 0x30) = 6;
                                            pvVar3 = operator_new(0x40);
                                            local_8 = 0;
                                            if (pvVar3 == (void *)0x0) {
                                              local_9c = 0;
                                            }
                                            else {
                                              local_9c = FUN_005b8300();
                                            }
                                            local_8 = 0xffffffff;
                                            local_1c = local_9c;
                                            FUN_005ca4a0(local_9c);
                                            *(undefined4 *)(param_1 + 0x40) = local_1c;
                                          }
                                          else {
                                            iVar4 = strcmp(param_2,s_POSITION_IMG_0072123c);
                                            if (iVar4 != 0) {
                                              *(undefined4 *)(param_1 + 0x30) = 0x17;
                                              *(int *)(param_1 + 0x38) =
                                                   *(int *)(param_1 + 0x38) + 1;
                                              goto LAB_005b81e4;
                                            }
                                            *(undefined4 *)(param_1 + 0x30) = 0x16;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar4 == 3) {
    if (*(int *)(param_1 + 0x30) == 0x17) {
      *(undefined4 *)(param_1 + 0x34) = 6;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      goto LAB_005b81e4;
    }
    iVar4 = strcmp(param_2,&DAT_0072124c);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      local_18 = 1;
    }
    else {
      iVar4 = strcmp(param_2,s_Unlink_00721254);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x34) = 1;
        local_18 = 2;
      }
      else {
        iVar4 = strcmp(param_2,&DAT_0072125c);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x34) = 2;
          local_18 = 0;
        }
        else {
          iVar4 = strcmp(param_2,s_Portal_00721260);
          if (iVar4 == 0) {
            *(undefined4 *)(param_1 + 0x34) = 3;
            local_18 = 3;
          }
          else {
            iVar4 = strcmp(param_2,&DAT_00721268);
            if (iVar4 == 0) {
              *(undefined4 *)(param_1 + 0x34) = 4;
              local_18 = 4;
            }
            else {
              iVar4 = strcmp(param_2,&DAT_0072126c);
              if (iVar4 != 0) {
                *(undefined4 *)(param_1 + 0x34) = 6;
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                goto LAB_005b81e4;
              }
              *(undefined4 *)(param_1 + 0x34) = 5;
              local_18 = 5;
            }
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x30) == 6) {
      pvVar3 = operator_new(0x34);
      local_8 = 1;
      if (pvVar3 == (void *)0x0) {
        local_a0 = 0;
      }
      else {
        local_a0 = FUN_005b8240(uVar2);
      }
      local_8 = 0xffffffff;
      local_20 = local_a0;
      FUN_005ca3e0(local_a0);
      *(undefined4 *)(param_1 + 0x44) = local_20;
      **(undefined4 **)(param_1 + 0x44) = local_18;
    }
  }
  pvVar3 = operator_new(0x14);
  local_8 = 2;
  if (pvVar3 == (void *)0x0) {
    local_a4 = (int *)0x0;
  }
  else {
    local_a4 = (int *)FUN_005b8200();
  }
  local_8 = 0xffffffff;
  local_14 = local_a4;
  for (local_24 = 0; *(int *)(param_3 + local_24 * 4) != 0; local_24 = local_24 + 2) {
    _Str1 = *(char **)(param_3 + local_24 * 4);
    local_28 = *(char **)(param_3 + 4 + local_24 * 4);
    if (*(int *)(param_1 + 0x38) == 1) {
      iVar4 = strcmp(_Str1,(char *)&PTR_DAT_00721274);
      if (iVar4 == 0) {
        uVar5 = FUN_004a1a20(&local_28);
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4) = uVar5;
        local_28 = local_28 + 1;
        uVar5 = FUN_004a1a20(&local_28);
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8) = uVar5;
      }
      else {
        iVar4 = strcmp(_Str1,s_transparency_00721278);
        if (iVar4 == 0) {
          iVar4 = atoi(local_28);
          *(short *)(*(int *)(param_1 + 0x3c) + 0xc) = (short)iVar4;
        }
      }
    }
    else if (*(int *)(param_1 + 0x38) == 2) {
      iVar4 = strcmp(_Str1,s_surfNum_00721288);
      if (iVar4 == 0) {
        iVar4 = atoi(local_28);
        *local_14 = iVar4;
      }
      else {
        iVar4 = strcmp(_Str1,(char *)&PTR_DAT_00721290);
        if (iVar4 == 0) {
          iVar4 = FUN_004a1a20(&local_28);
          local_14[1] = iVar4;
          local_28 = local_28 + 1;
          iVar4 = FUN_004a1a20(&local_28);
          local_14[2] = iVar4;
        }
      }
      if (*(int *)(param_1 + 0x30) == 8) {
        iVar4 = strcmp(_Str1,s_mapRange_00721294);
        if (iVar4 == 0) {
          puVar6 = operator_new(8);
          uVar5 = FUN_004a1a20(&local_28);
          *puVar6 = uVar5;
          if (*local_28 == '~') {
            local_28 = local_28 + 1;
            uVar5 = FUN_004a1a20(&local_28);
            puVar6[1] = uVar5;
          }
          else {
            puVar6[1] = *puVar6;
          }
          FUN_005ca320(puVar6);
        }
      }
      else if (*(int *)(param_1 + 0x30) == 6) {
        iVar4 = strcmp(_Str1,&DAT_007212a0);
        if (iVar4 == 0) {
          iVar4 = atoi(local_28);
          **(int **)(param_1 + 0x40) = iVar4;
        }
        else {
          iVar4 = strcmp(_Str1,s_listed_007212a4);
          if (iVar4 == 0) {
            iVar4 = strcmp(local_28,s_false_007212ac);
            if (iVar4 == 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x40) + 4) = 0;
            }
          }
          else {
            iVar4 = strcmp(_Str1,s_mapDesc_007212b4);
            if (iVar4 == 0) {
              iVar4 = atoi(local_28);
              if (iVar4 < *(int *)(param_1 + 0x48)) {
                uVar5 = FUN_004021a0(iVar4);
                *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar5;
              }
              else {
                uVar5 = FUN_004021a0(0x10aa);
                *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar5;
              }
            }
            else {
              iVar4 = strcmp(_Str1,s_mapNum_007212bc);
              if (iVar4 == 0) {
                iVar4 = atoi(local_28);
                *(int *)(*(int *)(param_1 + 0x40) + 0xc) = iVar4;
              }
              else {
                iVar4 = strcmp(_Str1,s_pngNum_007212c4);
                if (iVar4 == 0) {
                  iVar4 = atoi(local_28);
                  *(int *)(*(int *)(param_1 + 0x40) + 0x10) = iVar4;
                }
                else {
                  iVar4 = strcmp(_Str1,s_ratio_007212cc);
                  if (iVar4 == 0) {
                    dVar9 = atof(local_28);
                    *(float *)(*(int *)(param_1 + 0x40) + 0x14) = (float)dVar9;
                  }
                  else {
                    iVar4 = strcmp(_Str1,s_baseLoc_007212d4);
                    if (iVar4 == 0) {
                      uVar5 = FUN_004a1a20(&local_28);
                      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x18) = uVar5;
                      local_28 = local_28 + 1;
                      uVar5 = FUN_004a1a20(&local_28);
                      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1c) = uVar5;
                    }
                    else {
                      iVar4 = strcmp(_Str1,s_basePixel_007212dc);
                      if (iVar4 == 0) {
                        uVar5 = FUN_004a1a20(&local_28);
                        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20) = uVar5;
                        local_28 = local_28 + 1;
                        uVar5 = FUN_004a1a20(&local_28);
                        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x24) = uVar5;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x38) == 3) {
      iVar4 = strcmp(_Str1,&DAT_007212e8);
      if (iVar4 == 0) {
        iVar4 = atoi(local_28);
        if (iVar4 < DAT_007aa918) {
          *(int *)(*(int *)(param_1 + 0x44) + 4) = iVar4;
        }
      }
      else {
        iVar4 = strcmp(_Str1,s_linkedID_007212f0);
        if (iVar4 == 0) {
          iVar4 = atoi(local_28);
          *(int *)(*(int *)(param_1 + 0x44) + 8) = iVar4;
        }
        else {
          iVar4 = strcmp(_Str1,&DAT_007212fc);
          if (iVar4 == 0) {
            uVar5 = FUN_004a1a20(&local_28);
            *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x18) = uVar5;
            local_28 = local_28 + 1;
            uVar5 = FUN_004a1a20(&local_28);
            *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1c) = uVar5;
          }
          else {
            iVar4 = strcmp(_Str1,s_mapDesc_00721300);
            if ((iVar4 == 0) || (iVar4 = strcmp(_Str1,s_mapdesc_00721308), iVar4 == 0)) {
              iVar4 = atoi(local_28);
              uVar5 = FUN_004021a0(iVar4);
              *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x10) = uVar5;
              pvVar3 = operator_new(0x10);
              local_8 = 3;
              if (pvVar3 == (void *)0x0) {
                local_ac = 0;
              }
              else {
                local_ac = FUN_004141e0(0,0,0xd,0xd);
              }
              local_8 = 0xffffffff;
              *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x14) = local_ac;
            }
            else {
              iVar4 = strcmp(_Str1,s_color_00721310);
              if (iVar4 == 0) {
                uVar5 = FUN_004a1a20(&local_28);
                local_28 = local_28 + 1;
                uVar7 = FUN_004a1a20(&local_28);
                local_28 = local_28 + 1;
                uVar8 = FUN_004a1a20(&local_28);
                uVar1 = FUN_0055fc90(uVar5,uVar7,uVar8);
                *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x20) = uVar1;
              }
            }
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x38) == 2) {
    if (*(int *)(param_1 + 0x2c) == 5) {
      if (*(int *)(param_1 + 0x30) == 9) {
        **(undefined4 **)(param_1 + 0x68) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 10) {
        *(int **)(*(int *)(param_1 + 0x68) + 4) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0xb) {
        *(int **)(*(int *)(param_1 + 0x68) + 8) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0xc) {
        *(int **)(*(int *)(param_1 + 0x68) + 0xc) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0xd) {
        *(int **)(*(int *)(param_1 + 0x68) + 0x10) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0xe) {
        *(int **)(*(int *)(param_1 + 0x68) + 0x14) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0x12) {
        *(int **)(*(int *)(param_1 + 0x68) + 0x18) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0x13) {
        *(int **)(*(int *)(param_1 + 0x68) + 0x1c) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0x14) {
        *(int **)(*(int *)(param_1 + 0x68) + 0x20) = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0x15) {
        *(int **)(*(int *)(param_1 + 0x68) + 0x24) = local_14;
      }
      else if ((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) {
        FUN_005b6c00(1);
      }
    }
    else if (((*(int *)(param_1 + 0x2c) == 6) || (*(int *)(param_1 + 0x2c) == 7)) ||
            (*(int *)(param_1 + 0x2c) == 8)) {
      iVar4 = *(int *)(param_1 + 0x2c);
      if (iVar4 == 6) {
        local_4c = *(undefined4 **)(param_1 + 0x6c);
      }
      else if (iVar4 == 7) {
        local_4c = *(undefined4 **)(param_1 + 0x70);
      }
      else if (iVar4 == 8) {
        local_4c = *(undefined4 **)(param_1 + 0x74);
      }
      if (*(int *)(param_1 + 0x30) == 0) {
        *local_4c = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0xf) {
        local_4c[1] = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0x10) {
        local_4c[2] = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 0x11) {
        local_4c[3] = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 9) {
        local_4c[4] = local_14;
      }
      else if (*(int *)(param_1 + 0x30) == 10) {
        local_4c[5] = local_14;
      }
      else if ((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) {
        FUN_005b6c00(1);
      }
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      *(int **)(*(int *)(param_1 + 0x3c) + 0x10) = local_14;
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      *(int **)(*(int *)(param_1 + 0x3c) + 0x14) = local_14;
    }
    else if (*(int *)(param_1 + 0x30) == 2) {
      *(int **)(*(int *)(param_1 + 0x3c) + 0x18) = local_14;
    }
    else if (*(int *)(param_1 + 0x30) == 3) {
      *(int **)(*(int *)(param_1 + 0x3c) + 0x1c) = local_14;
    }
    else if (*(int *)(param_1 + 0x30) == 4) {
      *(int **)(*(int *)(param_1 + 0x3c) + 0x20) = local_14;
    }
    else if (*(int *)(param_1 + 0x30) == 0x16) {
      *(int **)(*(int *)(param_1 + 0x3c) + 0x24) = local_14;
    }
    else if ((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) {
      FUN_005b6c00(1);
    }
  }
  else if ((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) {
    FUN_005b6c00(1);
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
LAB_005b81e4:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b8200  FUN_005b8200  size=63 ===== */

undefined4 * __fastcall FUN_005b8200(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}



/* ===== 5b8240  FUN_005b8240  size=189 ===== */

undefined4 * __fastcall FUN_005b8240(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 local_14 [16];
  
  FUN_0040cf40();
  uVar1 = FUN_004021a0(0x10aa);
  param_1[4] = uVar1;
  *param_1 = 2;
  param_1[1] = 0xeec;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  uVar1 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_14,uVar1);
  *(undefined2 *)(param_1 + 8) = (undefined2)DAT_00762a60;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}



/* ===== 5b8300  FUN_005b8300  size=275 ===== */

undefined4 * __fastcall FUN_005b8300(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5e1b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0040cf40(uVar1);
  FUN_0040cf40();
  FUN_005ca360();
  local_8 = 0;
  FUN_0040cf40();
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 1) = 1;
  uVar2 = FUN_004021a0(0x10aa);
  param_1[2] = uVar2;
  param_1[3] = 0xffffffff;
  param_1[4] = 10000;
  param_1[5] = 0x3f800000;
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_20,uVar2);
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_30,uVar2);
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_40,uVar2);
  param_1[10] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b8420  FUN_005b8420  size=45 ===== */

void __fastcall FUN_005b8420(int param_1)

{
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_005b8450();
  }
  return;
}



/* ===== 5b8450  FUN_005b8450  size=335 ===== */

void __fastcall FUN_005b8450(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 local_30 [8];
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  do {
    if (1 < local_8) {
      return;
    }
    if (local_8 == 0) {
      local_14 = *(int *)(param_1 + 0x58);
    }
    else {
      local_14 = *(int *)(param_1 + 0x5c);
    }
    for (local_c = 0; local_c < *(int *)(local_14 + 0x28); local_c = local_c + 1) {
      piVar1 = (int *)FUN_005ca480(local_c);
      local_1c = *piVar1;
      for (local_18 = 0; local_18 < *(int *)(local_1c + 0x2c); local_18 = local_18 + 1) {
        local_20 = (int *)FUN_005ca3c0(local_18);
        local_20 = (int *)*local_20;
        if (*local_20 == 1) {
          if (local_20[2] < 100) {
            local_24 = *(int *)(param_1 + 0x58);
          }
          else {
            local_24 = *(int *)(param_1 + 0x5c);
          }
          for (local_10 = 0; local_10 < *(int *)(local_24 + 0x28); local_10 = local_10 + 1) {
            puVar2 = (undefined4 *)FUN_005ca480(local_10);
            local_28 = (int *)*puVar2;
            if (local_20[2] == *local_28) {
              local_20[3] = (int)local_28;
              local_28[10] = local_1c;
              FUN_0040cf50(local_30,local_20 + 6);
              break;
            }
          }
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 5b85a0  FUN_005b85a0  size=587 ===== */

void __fastcall FUN_005b85a0(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
    if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x54))(1);
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x58))(1);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x5c))(1);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x60))(1);
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  if (*(int *)(param_1 + 100) != 0) {
    if (*(int *)(param_1 + 100) != 0) {
      FUN_005b87f0(1);
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_005b88d0(1);
    }
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    if (*(int *)(param_1 + 0x6c) != 0) {
      FUN_005b8b80(1);
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_005b8b80(1);
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_005b8b80(1);
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return;
}



/* ===== 5b87f0  FUN_005b87f0  size=44 ===== */

void * __thiscall FUN_005b87f0(void *param_1,uint param_2)

{
  FUN_005b8820();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b8820  FUN_005b8820  size=171 ===== */

void __fastcall FUN_005b8820(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5e48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (local_14 = 0; local_14 < *param_1; local_14 = local_14 + 1) {
    piVar2 = (int *)FUN_004f6e70(local_14);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_004f6e70(local_14);
      operator_delete((void *)*puVar3);
      puVar3 = (undefined4 *)FUN_004f6e70(local_14);
      *puVar3 = 0;
    }
  }
  local_8 = 0xffffffff;
  FUN_005ca2e0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b88d0  FUN_005b88d0  size=44 ===== */

void * __thiscall FUN_005b88d0(void *param_1,uint param_2)

{
  FUN_005b8900();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b8900  FUN_005b8900  size=630 ===== */

void __fastcall FUN_005b8900(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != 0) {
      FUN_005b6c00(1);
    }
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    if (param_1[1] != 0) {
      FUN_005b6c00(1);
    }
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_005b6c00(1);
    }
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    if (param_1[3] != 0) {
      FUN_005b6c00(1);
    }
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_005b6c00(1);
    }
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    if (param_1[5] != 0) {
      FUN_005b6c00(1);
    }
    param_1[5] = 0;
  }
  if (param_1[6] != 0) {
    if (param_1[6] != 0) {
      FUN_005b6c00(1);
    }
    param_1[6] = 0;
  }
  if (param_1[7] != 0) {
    if (param_1[7] != 0) {
      FUN_005b6c00(1);
    }
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    if (param_1[8] != 0) {
      FUN_005b6c00(1);
    }
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    if (param_1[9] != 0) {
      FUN_005b6c00(1);
    }
    param_1[9] = 0;
  }
  return;
}



/* ===== 5b8b80  FUN_005b8b80  size=44 ===== */

void * __thiscall FUN_005b8b80(void *param_1,uint param_2)

{
  FUN_005b8bb0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b8bb0  FUN_005b8bb0  size=382 ===== */

void __fastcall FUN_005b8bb0(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != 0) {
      FUN_005b6c00(1);
    }
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    if (param_1[1] != 0) {
      FUN_005b6c00(1);
    }
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_005b6c00(1);
    }
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    if (param_1[3] != 0) {
      FUN_005b6c00(1);
    }
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_005b6c00(1);
    }
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    if (param_1[5] != 0) {
      FUN_005b6c00(1);
    }
    param_1[5] = 0;
  }
  return;
}



/* ===== 5b8d30  FUN_005b8d30  size=505 ===== */

undefined4 * __thiscall FUN_005b8d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_50;
  undefined4 local_4c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5e8e;
  local_10 = *unaff_FS_OFFSET;
  uVar4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721494;
  param_1[0x1a] = param_2;
  if ((*(int *)param_1[0x1a] < 100) && (0 < *(int *)(param_1[0x1a] + 0x2c))) {
    pvVar5 = operator_new(0x58);
    local_8._0_1_ = 1;
    if (pvVar5 == (void *)0x0) {
      local_4c = 0;
    }
    else {
      uVar12 = 0;
      uVar11 = 3;
      pcVar9 = FUN_005b9030;
      puVar10 = param_1;
      uVar13 = param_3;
      puVar6 = (undefined4 *)FUN_00414220(0,0);
      local_4c = FUN_004ff3b0(0xb41,0xb43,*puVar6,puVar6[1],pcVar9,puVar10,uVar11,uVar12,uVar13);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    param_1[0x1b] = local_4c;
    FUN_00443420(uVar4);
  }
  else {
    param_1[0x1b] = 0;
  }
  if (DAT_009e23f0 == 0) {
    iVar1 = *(int *)(DAT_009e2eb4 + 0x70);
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + 4);
    iVar3 = *(int *)(*(int *)(iVar1 + 4) + 8);
    FUN_0041c3b0(**(undefined4 **)(iVar1 + 4));
    iVar7 = FUN_004249a0();
    iVar7 = iVar3 + -9 + iVar7;
    FUN_0041c3b0(**(undefined4 **)(iVar1 + 4));
    iVar8 = FUN_00424970(iVar7);
    FUN_004141e0(iVar2 + 3,iVar3 + 5,iVar2 + -3 + iVar8,iVar7);
    pvVar5 = operator_new(0x84);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (pvVar5 == (void *)0x0) {
      local_50 = 0;
    }
    else {
      local_50 = FUN_005ba080(iVar1,local_28,local_24,local_20,local_1c,FUN_005b9010,param_3);
    }
    DAT_009e23f0 = local_50;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b8f30  FUN_005b8f30  size=44 ===== */

void * __thiscall FUN_005b8f30(void *param_1,uint param_2)

{
  FUN_005b8f60();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b8f60  FUN_005b8f60  size=162 ===== */

void __fastcall FUN_005b8f60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5eb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721494;
  local_8 = 0;
  param_1[0x1a] = 0;
  if (param_1[0x1b] != 0) {
    if ((undefined4 *)param_1[0x1b] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1b])(1,uVar1);
    }
    param_1[0x1b] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041b850();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b9010  FUN_005b9010  size=26 ===== */

void FUN_005b9010(undefined4 param_1)

{
  *(undefined4 *)(DAT_009e23f0 + 0x28) = param_1;
  return;
}



/* ===== 5b9030  FUN_005b9030  size=374 ===== */

void FUN_005b9030(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_1c;
  undefined4 local_10;
  
  if (*(char *)(DAT_009e23f0 + 0x14) == '\0') {
    *(int *)(DAT_009e23f0 + 0x80) = param_1;
    FUN_004ff700(1);
    iVar1 = *(int *)(param_1 + 0x68);
    for (local_1c = 0; local_1c < *(int *)(iVar1 + 0x2c); local_1c = local_1c + 1) {
      piVar2 = (int *)FUN_005ca3c0(local_1c);
      if (*(int *)(*piVar2 + 0xc) != 0) {
        FUN_005b9700(*(int *)(*piVar2 + 0xc));
      }
    }
    FUN_005b9590();
  }
  else if (param_1 == *(int *)(DAT_009e23f0 + 0x80)) {
    FUN_005b97d0();
    FUN_00443420();
    *(undefined4 *)(DAT_009e23f0 + 0x80) = 0;
    FUN_004ff700(0);
  }
  else {
    FUN_004ff700(0);
    FUN_005b97d0();
    *(int *)(DAT_009e23f0 + 0x80) = param_1;
    FUN_004ff700(1);
    iVar1 = *(int *)(param_1 + 0x68);
    for (local_10 = 0; local_10 < *(int *)(iVar1 + 0x2c); local_10 = local_10 + 1) {
      piVar2 = (int *)FUN_005ca3c0(local_10);
      if (*(int *)(*piVar2 + 0xc) != 0) {
        FUN_005b9700(*(int *)(*piVar2 + 0xc));
      }
    }
  }
  return;
}



/* ===== 5b91b0  FUN_005b91b0  size=13 ===== */

void FUN_005b91b0(void)

{
  return;
}



/* ===== 5b91c0  FUN_005b91c0  size=13 ===== */

void FUN_005b91c0(void)

{
  return;
}



/* ===== 5b91d0  FUN_005b91d0  size=13 ===== */

void FUN_005b91d0(void)

{
  return;
}



/* ===== 5b91e0  FUN_005b91e0  size=66 ===== */

void __thiscall FUN_005b91e0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x68) + 8),0xc,param_2 + 7,param_3,
               DAT_00762a98,DAT_00762b9c,0);
  return;
}



/* ===== 5b9230  FUN_005b9230  size=83 ===== */

void __thiscall FUN_005b9230(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  param_2 = param_2 + 7;
  uVar2 = DAT_00762a98;
  uVar3 = DAT_00762b9c;
  sVar1 = strlen(*(char **)(*(int *)(param_1 + 0x68) + 8));
  FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x68) + 8),sVar1,param_2,param_3,
               uVar2,uVar3,uVar4);
  return;
}



/* ===== 5b9290  FUN_005b9290  size=20 ===== */

undefined4 __fastcall FUN_005b9290(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x68) + 8);
}



/* ===== 5b92b0  FUN_005b92b0  size=528 ===== */

undefined4 * __thiscall
FUN_005b92b0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_44;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5ef3;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_3,param_4,param_5,param_6,0xc,0xc,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_007214bc;
  param_1[0x1e] = *(undefined4 *)(param_2 + 4);
  param_1[0x1c] = param_8;
  pvVar3 = operator_new(0x78);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_44 = 0;
  }
  else {
    uVar17 = param_1[0x1c];
    uVar16 = 3;
    uVar15 = 0;
    iVar1 = *(int *)(param_2 + 0x10);
    FUN_0041c3b0(**(undefined4 **)(param_2 + 0x10));
    iVar4 = FUN_004249a0(uVar15,param_7,uVar16,uVar17,uVar2);
    puVar5 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_2 + 0xc) + 4),iVar4 + *(int *)(iVar1 + 8));
    uVar14 = puVar5[1];
    uVar13 = *puVar5;
    uVar12 = **(undefined4 **)(param_2 + 0xc);
    puVar5 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_2 + 0x14) + 4),
                          *(undefined4 *)(*(int *)(param_2 + 0x14) + 8));
    uVar11 = puVar5[1];
    uVar10 = *puVar5;
    uVar9 = **(undefined4 **)(param_2 + 0x14);
    puVar5 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_2 + 0x10) + 4),
                          *(undefined4 *)(*(int *)(param_2 + 0x10) + 8));
    uVar8 = puVar5[1];
    uVar7 = *puVar5;
    uVar6 = **(undefined4 **)(param_2 + 0x10);
    puVar5 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_2 + 8) + 4),
                          *(undefined4 *)(*(int *)(param_2 + 8) + 8));
    local_44 = FUN_005009b0(**(undefined4 **)(param_2 + 8),*puVar5,puVar5[1],uVar6,uVar7,uVar8,uVar9
                            ,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,param_7,uVar16,uVar17);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x1f] = local_44;
  *(undefined4 *)(param_1[0x1f] + 0x50) = 0;
  *(undefined4 *)(param_1[0x1f] + 0x4c) = 1;
  *(undefined4 *)(param_1[0x1f] + 0x54) = 1;
  *(undefined4 *)(*(int *)(param_1[0x1f] + 0x5c) + 0x68) = 1;
  *(undefined2 *)(param_1 + 0x1d) = 0x14;
  FUN_004fe6b0(*(undefined2 *)(param_1 + 0x1d));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5b94c0  FUN_005b94c0  size=44 ===== */

void * __thiscall FUN_005b94c0(void *param_1,uint param_2)

{
  FUN_005b94f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5b94f0  FUN_005b94f0  size=152 ===== */

void __fastcall FUN_005b94f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5f18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007214bc;
  local_8 = 0;
  if (param_1[0x1f] != 0) {
    if ((undefined4 *)param_1[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1f])(1,uVar1);
    }
    param_1[0x1f] = 0;
  }
  local_8 = 0xffffffff;
  FUN_004be3a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b9590  FUN_005b9590  size=109 ===== */

void __fastcall FUN_005b9590(int param_1)

{
  char cVar1;
  int local_8;
  
  FUN_00443400();
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return;
    }
    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x6c) != 0) &&
       (cVar1 = FUN_004ff720(), cVar1 != '\0')) break;
    local_8 = local_8 + 1;
  }
  FUN_004ff700(0);
  return;
}



/* ===== 5b9600  FUN_005b9600  size=116 ===== */

void __thiscall FUN_005b9600(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  (**(code **)(**(int **)(param_1 + 0x7c) + 4))(param_2);
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(int *)(iVar1 + 0x6c) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x6c) + 4))(param_2);
    }
  }
  return;
}



/* ===== 5b9680  FUN_005b9680  size=127 ===== */

void __thiscall FUN_005b9680(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x70) = param_2;
  (**(code **)(**(int **)(param_1 + 0x7c) + 0x54))(param_2);
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(int *)(iVar1 + 0x6c) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x6c) + 0x54))(param_2);
    }
  }
  return;
}



/* ===== 5b9700  FUN_005b9700  size=202 ===== */

void __thiscall FUN_005b9700(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5f4b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x74);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_005b8d30(param_2,*(undefined4 *)(param_1 + 0x70));
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_24);
  if (10 < *(int *)(param_1 + 0x2c)) {
    *(int *)(*(int *)(param_1 + 0x7c) + 0x54) = *(int *)(*(int *)(param_1 + 0x7c) + 0x54) + 1;
    *(int *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x5c) + 0x68) =
         *(int *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x5c) + 0x68) + 1;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5b97d0  FUN_005b97d0  size=48 ===== */

void __fastcall FUN_005b97d0(int param_1)

{
  FUN_004be4c0();
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x54) = 1;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x5c) + 0x68) = 1;
  return;
}



/* ===== 5b9800  FUN_005b9800  size=285 ===== */

void __fastcall FUN_005b9800(int param_1)

{
  int iVar1;
  char cVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(char *)(iVar1 + 8) == '\0') {
      if (*(int *)(iVar1 + 0x6c) != 0) {
        FUN_004ff700(0);
      }
    }
    else {
      FUN_005ca270(DAT_009e23ec);
      if (**(int **)(iVar1 + 0x68) < 100) {
        (**(code **)(*DAT_009e23e0 + 0x3c))(*(undefined4 *)(iVar1 + 0x68),0xffffffff,0xffffffff);
        FUN_005ca270(DAT_009e23e0);
      }
      else {
        (**(code **)(*DAT_009e23dc + 0x3c))(*(undefined4 *)(iVar1 + 0x68),0xffffffff,0xffffffff);
        FUN_005ca270(DAT_009e23dc);
      }
      if (*(char *)(DAT_009e23f0 + 0x14) != '\0') {
        if (*(int *)(iVar1 + 0x6c) == 0) {
          FUN_00443420();
        }
        else {
          cVar2 = FUN_004ff720();
          if (cVar2 == '\0') {
            FUN_00443420();
          }
        }
      }
    }
  }
  return;
}



/* ===== 5b9920  FUN_005b9920  size=291 ===== */

void __fastcall FUN_005b9920(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int local_18;
  int local_c;
  
  iVar2 = DAT_009e23f0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (*(int *)(iVar1 + 0x6c) != 0) {
      if (*(char *)(iVar1 + 8) == '\0') {
        FUN_004ff700(0);
      }
      else {
        cVar3 = FUN_004ff720();
        if (cVar3 == '\0') {
          FUN_005b97d0();
          *(int *)(iVar2 + 0x80) = iVar1;
          FUN_004ff700(1);
          iVar1 = *(int *)(iVar1 + 0x68);
          for (local_18 = 0; local_18 < *(int *)(iVar1 + 0x2c); local_18 = local_18 + 1) {
            piVar4 = (int *)FUN_005ca3c0(local_18);
            if (*(int *)(*piVar4 + 0xc) != 0) {
              FUN_005b9700(*(int *)(*piVar4 + 0xc));
            }
          }
          FUN_005b9590();
        }
        else {
          FUN_00443420();
          *(undefined4 *)(iVar2 + 0x80) = 0;
          FUN_004ff700(0);
        }
      }
    }
  }
  return;
}



/* ===== 5b9a50  FUN_005b9a50  size=627 ===== */

undefined4 __thiscall FUN_005b9a50(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_4c;
  undefined4 *local_48;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined4 *local_20;
  int local_10;
  int local_c;
  int local_8;
  
  if ((char)param_1[5] == '\0') {
    uVar2 = 0;
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1[0x1f] + 0x24))(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      if (param_1[0x1c] == 0) {
        local_48 = &param_4;
      }
      else {
        local_48 = (undefined4 *)FUN_00428930(local_28,param_1[0x1c] + 0x14);
      }
      local_20 = local_48;
      FUN_0040cf50(local_30,local_48);
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        uVar2 = 0;
      }
      else {
        if (param_1[0xb] < param_1[10] + 10) {
          local_4c = param_1[0xb];
        }
        else {
          local_4c = param_1[10] + 10;
        }
        local_8 = local_4c;
        for (local_c = param_1[10]; local_c < local_8; local_c = local_c + 1) {
          local_10 = *(int *)(param_1[0x16] + local_c * 4);
          if (*(int *)(local_10 + 0x6c) != 0) {
            puVar3 = (undefined4 *)FUN_00428720(local_38,param_1[0x1c] + 0x14);
            cVar1 = (**(code **)(**(int **)(local_10 + 0x6c) + 0x24))
                              (param_2,param_3,*puVar3,puVar3[1]);
            if (cVar1 != '\0') break;
          }
        }
        param_1[0x12] = 0;
        if (param_2 == 0x200) {
          if (((((param_3 & 1) == 0) && (FUN_004f3770(3), param_1[0x15] == 1)) &&
              (iVar4 = (int)((param_4 - param_1[1]) + (param_4 - param_1[1] >> 0x1f & 0x1fU)) >> 5,
              iVar4 < 5)) &&
             ((iVar4 = param_1[10] +
                       ((int)((param_5 - param_1[2]) + (param_5 - param_1[2] >> 0x1f & 0x1fU)) >> 5)
                       * 5 + iVar4, iVar4 < param_1[0xb] && (param_1[0x13] != iVar4)))) {
            param_1[0x13] = iVar4;
          }
        }
        else if (param_2 == 0x201) {
          FUN_004bf090(param_3 & 4,param_4,param_5);
          FUN_005b9800();
          FUN_0040cf50(local_40,&param_4);
          *(undefined1 *)(param_1 + 0x11) = 0;
        }
        else if (param_2 == 0x203) {
          if ((param_3 & 8) != 0) {
            *(undefined1 *)(param_1 + 0xc) = 1;
          }
          (**(code **)(*param_1 + 0x5c))();
          *(undefined1 *)(param_1 + 0xc) = 0;
        }
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 5b9cd0  FUN_005b9cd0  size=723 ===== */

void __fastcall FUN_005b9cd0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_88;
  int *local_84;
  int *local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [16];
  int *local_50;
  undefined1 local_44 [16];
  int *local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_00414220(DAT_008bf908,DAT_008bf90c);
    if (*(int *)(param_1 + 0x70) == 0) {
      local_80 = (int *)FUN_00414220(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                                     *(undefined4 *)(*(int *)(param_1 + 0x78) + 8));
    }
    else {
      uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                           *(undefined4 *)(*(int *)(param_1 + 0x78) + 8));
      local_80 = (int *)FUN_00428720(local_44,uVar1);
    }
    local_34 = local_80;
    local_c = *local_80;
    local_8 = local_80[1];
    uVar2 = (uint)*(ushort *)(param_1 + 0x74);
    iVar5 = local_8 + local_10;
    iVar6 = local_c + local_14;
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(param_1 + 0x78));
    FUN_00428750(uVar1,iVar6,iVar5,uVar2);
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x28))();
    if (*(int *)(param_1 + 0x70) == 0) {
      local_84 = (int *)(param_1 + 4);
    }
    else {
      local_84 = (int *)FUN_004295a0(local_60,*(int *)(param_1 + 0x70) + 0x14);
    }
    local_50 = local_84;
    local_24 = *local_84;
    local_20 = local_84[1];
    local_1c = local_84[2];
    local_18 = local_84[3];
    FUN_0040cf50(local_68,&local_24);
    local_28 = *(int *)(param_1 + 0x28);
    for (; (local_28 < *(int *)(param_1 + 0x2c) &&
           (local_8 + *(int *)(param_1 + 0x24) <= local_18 + 0xf));
        local_8 = local_8 + *(int *)(param_1 + 0x24)) {
      local_2c = *(int **)(*(int *)(param_1 + 0x58) + local_28 * 4);
      if (local_2c[0x1b] != 0) {
        (**(code **)(*(int *)local_2c[0x1b] + 0x5c))
                  (local_c - *(int *)(*(int *)(param_1 + 0x70) + 0x14),
                   (local_8 - *(int *)(*(int *)(param_1 + 0x70) + 0x18)) + 1);
        (**(code **)(*(int *)local_2c[0x1b] + 0x28))();
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_28 * 4) + 8) == '\0') {
        puVar4 = (undefined4 *)FUN_00428720(local_78,&local_14);
        (**(code **)(*local_2c + 4))(*puVar4,puVar4[1]);
      }
      else {
        sVar3 = strlen(*(char **)(local_2c[0x1a] + 8));
        local_88 = sVar3 * 6;
        if (local_88 <= (local_1c - local_24) + -5) {
          local_88 = (local_1c - local_24) + -5;
        }
        local_30 = local_88;
        FUN_00547870(DAT_007a83f0,local_c + 7 + DAT_008bf908,local_8 + DAT_008bf90c,local_88,
                     *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
        puVar4 = (undefined4 *)FUN_00428720(local_70,&local_14);
        FUN_005b9230(*puVar4,puVar4[1]);
      }
      local_28 = local_28 + 1;
    }
  }
  return;
}



/* ===== 5b9fb0  FUN_005b9fb0  size=22 ===== */

void __fastcall FUN_005b9fb0(undefined4 param_1)

{
  FUN_005013c0(param_1);
  return;
}



/* ===== 5b9fd0  FUN_005b9fd0  size=22 ===== */

void __fastcall FUN_005b9fd0(undefined4 param_1)

{
  FUN_00501410(param_1);
  return;
}



/* ===== 5b9ff0  FUN_005b9ff0  size=63 ===== */

void __thiscall FUN_005b9ff0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x68) + 8),0xc,param_2,param_3,
               DAT_00762a98,DAT_00762b9c,0);
  return;
}



/* ===== 5ba030  FUN_005ba030  size=80 ===== */

void __thiscall FUN_005ba030(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar2 = DAT_00762a98;
  uVar3 = DAT_00762b9c;
  sVar1 = strlen(*(char **)(*(int *)(param_1 + 0x68) + 8));
  FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x68) + 8),sVar1,param_2,param_3,
               uVar2,uVar3,uVar4);
  return;
}



/* ===== 5ba080  FUN_005ba080  size=142 ===== */

undefined4 * __thiscall
FUN_005ba080(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5f78;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005b92b0(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = &PTR_FUN_00721524;
  param_1[0x20] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5ba110  FUN_005ba110  size=44 ===== */

void * __thiscall FUN_005ba110(void *param_1,uint param_2)

{
  FUN_005ba140();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5ba140  FUN_005ba140  size=152 ===== */

void __fastcall FUN_005ba140(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5fa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721524;
  local_8 = 0;
  if (param_1[0x1f] != 0) {
    if ((undefined4 *)param_1[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1f])(1,uVar1);
    }
    param_1[0x1f] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005b94f0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ba1e0  FUN_005ba1e0  size=47 ===== */

void __thiscall FUN_005ba1e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  (**(code **)(**(int **)(param_1 + 0x7c) + 0x54))(param_2);
  return;
}



/* ===== 5ba210  FUN_005ba210  size=11 ===== */

void FUN_005ba210(void)

{
  return;
}



/* ===== 5ba220  FUN_005ba220  size=227 ===== */

void __fastcall FUN_005ba220(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(char *)(iVar1 + 8) != '\0') {
      FUN_005ca270(DAT_009e23ec);
      if (**(int **)(iVar1 + 0x68) < 100) {
        (**(code **)(*DAT_009e23e0 + 0x3c))
                  (*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(DAT_009dfec8 + 0x34),
                   *(undefined4 *)(DAT_009dfec8 + 0x38));
        FUN_005ca270(DAT_009e23e0);
      }
      else {
        (**(code **)(*DAT_009e23dc + 0x3c))
                  (*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(DAT_009dfec8 + 0x34),
                   *(undefined4 *)(DAT_009dfec8 + 0x38));
        FUN_005ca270(DAT_009e23dc);
      }
    }
  }
  return;
}



/* ===== 5ba310  FUN_005ba310  size=445 ===== */

undefined4 __thiscall FUN_005ba310(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_34;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined4 *local_14;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar2 = 0;
  }
  else {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      if (*(int *)(param_1 + 0x70) == 0) {
        local_34 = &param_4;
      }
      else {
        local_34 = (undefined4 *)FUN_00428930(local_1c,*(int *)(param_1 + 0x70) + 0x14);
      }
      local_14 = local_34;
      FUN_0040cf50(local_24,local_34);
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        uVar2 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0;
        if (param_2 == 0x200) {
          if (((((param_3 & 1) == 0) && (FUN_004f3770(3), *(int *)(param_1 + 0x54) == 1)) &&
              (param_4 = param_4 - *(int *)(param_1 + 4),
              iVar3 = (int)(param_4 + (param_4 >> 0x1f & 0x1fU)) >> 5, iVar3 < 5)) &&
             ((param_5 = param_5 - *(int *)(param_1 + 8),
              iVar3 = *(int *)(param_1 + 0x28) +
                      ((int)(param_5 + (param_5 >> 0x1f & 0x1fU)) >> 5) * 5 + iVar3,
              iVar3 < *(int *)(param_1 + 0x2c) && (*(int *)(param_1 + 0x4c) != iVar3)))) {
            *(int *)(param_1 + 0x4c) = iVar3;
          }
        }
        else if (param_2 == 0x201) {
          FUN_004bf090(param_3 & 4,param_4,param_5);
          FUN_0040cf50(local_2c,&param_4);
          *(undefined1 *)(param_1 + 0x44) = 0;
          FUN_005ba220();
        }
        else if (param_2 == 0x203) {
          if ((param_3 & 8) != 0) {
            *(undefined1 *)(param_1 + 0x30) = 1;
          }
          *(undefined1 *)(param_1 + 0x30) = 0;
        }
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 5ba4d0  FUN_005ba4d0  size=636 ===== */

void __fastcall FUN_005ba4d0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_88;
  int *local_84;
  int *local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [16];
  int *local_50;
  undefined1 local_44 [16];
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_00414220(DAT_008bf908,DAT_008bf90c);
    if (*(int *)(param_1 + 0x70) == 0) {
      local_80 = (int *)FUN_00414220(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                                     *(undefined4 *)(*(int *)(param_1 + 0x78) + 8));
    }
    else {
      uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                           *(undefined4 *)(*(int *)(param_1 + 0x78) + 8));
      local_80 = (int *)FUN_00428720(local_44,uVar1);
    }
    local_34 = local_80;
    local_c = *local_80;
    local_8 = local_80[1];
    uVar2 = (uint)*(ushort *)(param_1 + 0x74);
    iVar5 = local_8 + local_10;
    iVar6 = local_c + local_14;
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(param_1 + 0x78));
    FUN_00428750(uVar1,iVar6,iVar5,uVar2);
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x28))();
    if (*(int *)(param_1 + 0x70) == 0) {
      local_84 = (int *)(param_1 + 4);
    }
    else {
      local_84 = (int *)FUN_004295a0(local_60,*(int *)(param_1 + 0x70) + 0x14);
    }
    local_50 = local_84;
    local_24 = *local_84;
    local_20 = local_84[1];
    local_1c = local_84[2];
    local_18 = local_84[3];
    FUN_0040cf50(local_68,&local_24);
    local_28 = *(int *)(param_1 + 0x28);
    for (; (local_28 < *(int *)(param_1 + 0x2c) &&
           (local_8 + *(int *)(param_1 + 0x24) <= local_18 + 0xf));
        local_8 = local_8 + *(int *)(param_1 + 0x24)) {
      local_2c = *(int *)(*(int *)(param_1 + 0x58) + local_28 * 4);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_28 * 4) + 8) == '\0') {
        puVar4 = (undefined4 *)FUN_00428720(local_78,&local_14);
        FUN_005b9ff0(*puVar4,puVar4[1]);
      }
      else {
        sVar3 = strlen(*(char **)(*(int *)(local_2c + 0x68) + 8));
        local_88 = sVar3 * 6;
        if (local_88 <= (local_1c - local_24) + -5) {
          local_88 = (local_1c - local_24) + -5;
        }
        local_30 = local_88;
        FUN_00547870(DAT_007a83f0,local_c + DAT_008bf908,local_8 + DAT_008bf90c,local_88,
                     *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
        puVar4 = (undefined4 *)FUN_00428720(local_70,&local_14);
        FUN_005ba030(*puVar4,puVar4[1]);
      }
      local_28 = local_28 + 1;
    }
  }
  return;
}



/* ===== 5ba750  FUN_005ba750  size=106 ===== */

void __thiscall FUN_005ba750(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_24 [32];
  
  (**(code **)(**(int **)(param_1 + 0x7c) + 0x5c))(param_2,param_3);
  uVar1 = FUN_004141e0(param_2,param_3,(param_2 + *(int *)(param_1 + 0xc)) - *(int *)(param_1 + 4),
                       (param_3 + *(int *)(param_1 + 0x10)) - *(int *)(param_1 + 8));
  FUN_00429320(local_24,uVar1);
  return;
}



/* ===== 5ba7c0  FUN_005ba7c0  size=102 ===== */

undefined4 * __thiscall FUN_005ba7c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5fd8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(param_3);
  *param_1 = &PTR_FUN_00721588;
  param_1[0x1a] = param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5ba830  FUN_005ba830  size=44 ===== */

void * __thiscall FUN_005ba830(void *param_1,uint param_2)

{
  FUN_005ba860();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5ba860  FUN_005ba860  size=94 ===== */

void __fastcall FUN_005ba860(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6008;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721588;
  param_1[0x1a] = 0;
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ba8c0  FUN_005ba8c0  size=13 ===== */

void FUN_005ba8c0(void)

{
  return;
}



/* ===== 5ba8d0  FUN_005ba8d0  size=13 ===== */

void FUN_005ba8d0(void)

{
  return;
}



/* ===== 5ba8e0  FUN_005ba8e0  size=13 ===== */

void FUN_005ba8e0(void)

{
  return;
}



/* ===== 5ba8f0  FUN_005ba8f0  size=107 ===== */

void __thiscall FUN_005ba8f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = &DAT_009e12b0;
  iVar3 = param_2;
  uVar4 = param_3;
  uVar1 = FUN_00458cf0(*(undefined4 *)(*(int *)(param_1 + 0x68) + 4));
  FUN_00547330(DAT_007a83f0,uVar1,puVar2,iVar3,uVar4);
  FUN_0046bf40(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x68) + 0x10),0xc,param_2 + 0xd,
               param_3,DAT_00762a98,1);
  return;
}



/* ===== 5ba960  FUN_005ba960  size=127 ===== */

void __thiscall FUN_005ba960(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = DAT_00762b98;
  iVar4 = param_2;
  uVar5 = param_3;
  uVar1 = FUN_00458cf0(*(undefined4 *)(*(int *)(param_1 + 0x68) + 4));
  FUN_005474f0(DAT_007a83f0,uVar1,uVar3,iVar4,uVar5);
  uVar5 = 1;
  param_2 = param_2 + 0xd;
  uVar3 = DAT_00762a98;
  sVar2 = strlen(*(char **)(*(int *)(param_1 + 0x68) + 0x10));
  FUN_0046bf40(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x68) + 0x10),sVar2,param_2,param_3,
               uVar3,uVar5);
  return;
}



/* ===== 5ba9e0  FUN_005ba9e0  size=20 ===== */

undefined4 __fastcall FUN_005ba9e0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x10);
}



/* ===== 5baa00  FUN_005baa00  size=139 ===== */

undefined4 * __thiscall
FUN_005baa00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6038;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005b92b0(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = &PTR_FUN_007215ac;
  param_1[0x14] = FUN_005baac0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5baa90  FUN_005baa90  size=44 ===== */

void * __thiscall FUN_005baa90(void *param_1,uint param_2)

{
  FUN_005baad0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5baac0  FUN_005baac0  size=5 ===== */

void FUN_005baac0(void)

{
  return;
}



/* ===== 5baad0  FUN_005baad0  size=152 ===== */

void __fastcall FUN_005baad0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6068;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007215ac;
  local_8 = 0;
  if (param_1[0x1f] != 0) {
    if ((undefined4 *)param_1[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1f])(1,uVar1);
    }
    param_1[0x1f] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005b94f0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5bab70  FUN_005bab70  size=190 ===== */

void __thiscall FUN_005bab70(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f609b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x6c);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_005ba7c0(param_2,param_3);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_24);
  *(int *)(*(int *)(param_1 + 0x7c) + 0x54) = *(int *)(*(int *)(param_1 + 0x7c) + 0x54) + 1;
  *(int *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x5c) + 0x68) =
       *(int *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x5c) + 0x68) + 1;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5bac30  FUN_005bac30  size=48 ===== */

void __fastcall FUN_005bac30(int param_1)

{
  FUN_004be4c0();
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x54) = 1;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x5c) + 0x68) = 1;
  return;
}



/* ===== 5bac60  FUN_005bac60  size=11 ===== */

void FUN_005bac60(void)

{
  return;
}



/* ===== 5bac70  FUN_005bac70  size=220 ===== */

undefined4 __thiscall
FUN_005bac70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 *local_8;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x70) == 0) {
      local_28 = &param_4;
    }
    else {
      local_28 = (undefined4 *)FUN_00428930(local_10,*(int *)(param_1 + 0x70) + 0x14);
    }
    local_8 = local_28;
    FUN_0040cf50(local_18,local_28);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      if (param_2 == 0x201) {
        FUN_004bf090(0,param_4,param_5);
        FUN_0040cf50(local_20,&param_4);
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5bad50  FUN_005bad50  size=682 ===== */

void __fastcall FUN_005bad50(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_90;
  int *local_8c;
  int *local_88;
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [16];
  int *local_58;
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_00414220(DAT_008bf908,DAT_008bf90c);
    if (*(int *)(param_1 + 0x70) == 0) {
      local_88 = (int *)FUN_00414220(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                                     *(undefined4 *)(*(int *)(param_1 + 0x78) + 8));
    }
    else {
      uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                           *(undefined4 *)(*(int *)(param_1 + 0x78) + 8));
      local_88 = (int *)FUN_00428720(local_44,uVar1);
    }
    local_34 = local_88;
    local_c = *local_88;
    local_8 = local_88[1];
    puVar2 = (undefined4 *)FUN_00428720(local_54,local_14);
    uVar1 = puVar2[1];
    uVar5 = *puVar2;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(param_1 + 0x78));
    FUN_004f09d0(uVar4,uVar5,uVar1);
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x28))();
    if (*(int *)(param_1 + 0x70) == 0) {
      local_8c = (int *)(param_1 + 4);
    }
    else {
      local_8c = (int *)FUN_004295a0(local_68,*(int *)(param_1 + 0x70) + 0x14);
    }
    local_58 = local_8c;
    local_24 = *local_8c;
    local_20 = local_8c[1];
    local_1c = local_8c[2];
    local_18 = local_8c[3];
    FUN_0040cf50(local_70,&local_24);
    local_28 = *(int *)(param_1 + 0x28);
    for (; (local_28 < *(int *)(param_1 + 0x2c) &&
           (local_8 + *(int *)(param_1 + 0x24) <= local_18 + 0xf));
        local_8 = local_8 + *(int *)(param_1 + 0x24)) {
      local_2c = *(int *)(*(int *)(param_1 + 0x58) + local_28 * 4);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_28 * 4) + 8) == '\0') {
        puVar2 = (undefined4 *)FUN_00428720(local_80,local_14);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_28 * 4) + 4))(*puVar2,puVar2[1]);
      }
      else {
        sVar3 = strlen(*(char **)(*(int *)(local_2c + 0x68) + 0x10));
        local_90 = sVar3 * 6;
        if (local_90 <= (local_1c - local_24) + -5) {
          local_90 = (local_1c - local_24) + -5;
        }
        local_30 = local_90;
        FUN_00547870(DAT_007a83f0,local_c + 7 + DAT_008bf908,local_8 + DAT_008bf90c,local_90,
                     *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
        puVar2 = (undefined4 *)FUN_00428720(local_78,local_14);
        FUN_005ba960(*puVar2,puVar2[1]);
      }
      local_28 = local_28 + 1;
    }
  }
  return;
}



/* ===== 5bb000  FUN_005bb000  size=940 ===== */

undefined4 * __thiscall FUN_005bb000(undefined4 *param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_94;
  undefined1 local_8c [16];
  void *local_7c;
  undefined4 local_78;
  undefined1 local_74 [16];
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6124;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005bb3f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721614;
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  _eh_vector_constructor_iterator_(param_1 + 0x4800f,0xc,9,FUN_004eefe0,FUN_004ef000);
  local_8._0_1_ = 1;
  FUN_005ca500();
  local_8._0_1_ = 2;
  FUN_005ca760();
  local_8._0_1_ = 3;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)(param_1 + 0x48036));
  local_8._0_1_ = 4;
  FUN_0040cf40();
  FUN_0040cf40();
  param_1[4] = 0xffffffff;
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_24,uVar2);
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_34,uVar2);
  uVar2 = FUN_00414220(0,0);
  FUN_0040cf50(local_44,uVar2);
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_54,uVar2);
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_64,uVar2);
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_74,uVar2);
  if (param_2 == '\0') {
    for (local_14 = 0; local_14 < 0x12000; local_14 = local_14 + 1) {
      *(undefined2 *)(param_1 + local_14 * 4 + 0xf) = 0;
      param_1[local_14 * 4 + 0x10] = 0;
      *(undefined1 *)(param_1 + local_14 * 4 + 0x11) = 0;
      param_1[local_14 * 4 + 0x12] = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x48056) = 1;
  param_1[0x48044] = 0;
  FUN_005bca30(*(undefined4 *)(&DAT_0076c854 + param_1[0x48044] * 4));
  param_1[0x48057] = &DAT_0076c8e8;
  if (param_2 == '\0') {
    local_7c = operator_new(0xc);
    local_8._0_1_ = 5;
    if (local_7c == (void *)0x0) {
      local_94 = 0;
    }
    else {
      local_94 = FUN_00578b90(param_1[0x4804e] + 0x19,param_1[0x4804f] + 0xd);
    }
    local_78 = local_94;
    local_8 = CONCAT31(local_8._1_3_,4);
    param_1[0x48052] = local_94;
    *(undefined2 *)(*(int *)(param_1[0x48052] + 4) + 4) = 1;
    *(undefined2 *)(*(int *)(param_1[0x48052] + 4) + 6) = 0;
    uVar2 = FUN_00414220(0,0);
    FUN_0040cf50(local_8c,uVar2);
    *(undefined1 *)(param_1 + 0x48058) = 0;
    *(undefined1 *)((int)param_1 + 0x120159) = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5bb3b0  FUN_005bb3b0  size=13 ===== */

void FUN_005bb3b0(void)

{
  return;
}



/* ===== 5bb3c0  FUN_005bb3c0  size=44 ===== */

void * __thiscall FUN_005bb3c0(void *param_1,uint param_2)

{
  FUN_005bb4d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5bb3f0  FUN_005bb3f0  size=87 ===== */

undefined4 * __fastcall FUN_005bb3f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6158;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  *param_1 = &PTR_FUN_0072165c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5bb450  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6188;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5bb4a0  FUN_005bb4a0  size=44 ===== */

void * __thiscall FUN_005bb4a0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5bb4d0  FUN_005bb4d0  size=456 ===== */

void __fastcall FUN_005bb4d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006f61fa;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721614;
  local_8 = 4;
  if (param_1[0x48052] != 0) {
    if ((undefined4 *)param_1[0x48052] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x48052])(1,uVar1);
    }
    param_1[0x48052] = 0;
  }
  if (param_1[0x48042] != 0) {
    operator_delete((void *)param_1[0x48042]);
    param_1[0x48042] = 0;
  }
  for (local_14 = 0; local_14 < 0x12000; local_14 = local_14 + 1) {
    if (param_1[local_14 * 4 + 0x12] != 0) {
      operator_delete((void *)param_1[local_14 * 4 + 0x12]);
      param_1[local_14 * 4 + 0x12] = 0;
    }
  }
  FUN_005ca700();
  FUN_005ca960();
  for (local_14 = 0; local_14 < 9; local_14 = local_14 + 1) {
    FUN_004ec390();
  }
  local_8._0_1_ = 3;
  FUN_00577020();
  local_8._0_1_ = 2;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_(param_1 + 0x4800f,0xc,9,FUN_004ef000);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5bb6a0  FUN_005bb6a0  size=240 ===== */

undefined4 __thiscall FUN_005bb6a0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  
  iVar2 = (param_3 / 2 + param_4 + *(int *)(param_1 + 0x120124)) / *(int *)(param_1 + 0x120120);
  iVar1 = ((int)(((param_3 + param_4 * -2 + *(int *)(param_1 + 0x12011c) & 0xfffffffeU) - 2) +
                 *(int *)(param_1 + 0x120118) + *(int *)(param_1 + 0x120118) * 100) /
          *(int *)(param_1 + 0x120118)) * 2;
  local_14 = iVar1 + -200;
  if (*(int *)(param_1 + 0x120124) * local_14 + *(int *)(param_1 + 0x12011c) * iVar2 <= param_3) {
    local_14 = iVar1 + -199;
  }
  FUN_00414220(*(int *)(param_1 + 0x12014c) + -2 + local_14,
               *(int *)(param_1 + 0x120150) + -1 + iVar2);
  return param_2;
}



/* ===== 5bb790  FUN_005bb790  size=511 ===== */

uint __thiscall FUN_005bb790(uint param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined1 local_38 [8];
  uint local_30;
  uint local_2c;
  uint local_28 [2];
  uint local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [16];
  
  uVar2 = param_1;
  if (*(char *)(param_1 + 0x120158) != '\0') {
    FUN_004141e0(*(undefined4 *)(param_1 + 0x120140),*(undefined4 *)(param_1 + 0x120144),
                 *(int *)(param_1 + 0x120140) + *(int *)(param_1 + 0x120138),
                 *(int *)(param_1 + 0x120144) + *(int *)(param_1 + 0x12013c));
    uVar2 = FUN_0041c7f0(&stack0x0000000c);
    if ((uVar2 & 0xff) != 0) {
      if (param_2 == 0x200) {
        uVar2 = param_3 & 1;
        if (uVar2 == 0) {
          puVar3 = (undefined4 *)FUN_00428930(local_38,local_14);
          FUN_005bb6a0(local_28,*puVar3,puVar3[1]);
          FUN_00428930(&local_20,param_1 + 0x34);
          local_28[0] = local_28[0] & 0xfffffffe;
          local_20 = local_20 & 0xfffffffe;
          local_18 = local_1c * 0x180 + local_20;
          if ((*(int *)(param_1 + 0x40 + local_18 * 0x10) == 0) &&
             (cVar1 = FUN_0040cc80(param_1 + 0x14), cVar1 == '\0')) {
            *(undefined1 *)(param_1 + 0x44 + DAT_009e23fc * 0x10) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0x44 + DAT_009e23fc * 0x10) = 0;
            *(undefined1 *)(param_1 + 0x44 + local_18 * 0x10) = 1;
            DAT_009e23fc = local_18;
          }
          uVar2 = 0x8000 - ((int)(0x8000 - local_28[0]) >> 1);
          if (DAT_008ccc6c != 0) {
            local_28[0] = uVar2;
            for (local_2c = 0; uVar2 = local_2c, (int)local_2c < *(int *)(DAT_008ccc6c + 4);
                local_2c = local_2c + 1) {
              puVar4 = (uint *)FUN_004d8820(local_2c);
              local_30 = *puVar4;
              *(undefined1 *)(local_30 + 0x34) = 0;
              uVar5 = FUN_00414220(*(undefined2 *)(local_30 + 8),*(undefined2 *)(local_30 + 10));
              cVar1 = FUN_0040cc80(uVar5);
              if (cVar1 != '\0') {
                *(undefined1 *)(local_30 + 0x34) = 1;
                uVar2 = local_30;
                break;
              }
            }
          }
        }
      }
      else if (param_2 == 0x206) {
        uVar2 = FUN_005ca270(param_1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}



/* ===== 5bb990  FUN_005bb990  size=130 ===== */

undefined4 __thiscall FUN_005bb990(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x120158) == '\0') {
    return 0;
  }
  if ((param_3 & 0x4000) == 0) {
    switch(param_2) {
    case 0x1025:
      FUN_005bbe40(2);
      *(undefined1 *)(param_1 + 0x120159) = 0;
      uVar1 = 1;
      break;
    case 0x1026:
      FUN_005bbe40(0);
      *(undefined1 *)(param_1 + 0x120159) = 0;
      uVar1 = 1;
      break;
    case 0x1027:
      FUN_005bbe40(3);
      *(undefined1 *)(param_1 + 0x120159) = 0;
      uVar1 = 1;
      break;
    case 0x1028:
      FUN_005bbe40(1);
      *(undefined1 *)(param_1 + 0x120159) = 0;
      uVar1 = 1;
      break;
    default:
      goto LAB_005bbb3c;
    }
  }
  else {
    switch(param_2) {
    case 0x1025:
      if (0 < *(int *)(param_1 + 0x120154)) {
        *(int *)(param_1 + 0x120154) = *(int *)(param_1 + 0x120154) + -1;
      }
      uVar1 = 1;
      break;
    case 0x1026:
      if (*(int *)(param_1 + 0x120110) < 3) {
        *(int *)(param_1 + 0x120110) = *(int *)(param_1 + 0x120110) + 1;
      }
      FUN_005bca30(*(undefined4 *)(&DAT_0076c854 + *(int *)(param_1 + 0x120110) * 4));
      uVar1 = 1;
      break;
    case 0x1027:
      if (*(int *)(param_1 + 0x120154) < 0x1f) {
        *(int *)(param_1 + 0x120154) = *(int *)(param_1 + 0x120154) + 1;
      }
      uVar1 = 1;
      break;
    case 0x1028:
      if (0 < *(int *)(param_1 + 0x120110)) {
        *(int *)(param_1 + 0x120110) = *(int *)(param_1 + 0x120110) + -1;
      }
      FUN_005bca30(*(undefined4 *)(&DAT_0076c854 + *(int *)(param_1 + 0x120110) * 4));
      uVar1 = 1;
      break;
    default:
LAB_005bbb3c:
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ===== 5bbb70  FUN_005bbb70  size=5 ===== */

void FUN_005bbb70(void)

{
  return;
}



/* ===== 5bbb80  FUN_005bbb80  size=66 ===== */

void FUN_005bbb80(void)

{
  if (DAT_009e23d8 != 0) {
    FUN_005bbc00(*(undefined4 *)(DAT_009e23d8 + 0x10),*(undefined4 *)(DAT_009e23d8 + 0x14),
                 *(undefined4 *)(DAT_009e23d8 + 0x18));
    *(undefined1 *)(DAT_009e23d8 + 0x120159) = 1;
  }
  return;
}



/* ===== 5bbbd0  FUN_005bbbd0  size=5 ===== */

void FUN_005bbbd0(void)

{
  return;
}



/* ===== 5bbbe0  FUN_005bbbe0  size=11 ===== */

void FUN_005bbbe0(void)

{
  return;
}



/* ===== 5bbbf0  FUN_005bbbf0  size=11 ===== */

void FUN_005bbbf0(void)

{
  return;
}



/* ===== 5bbc00  FUN_005bbc00  size=401 ===== */

void __thiscall FUN_005bbc00(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_50 [8];
  undefined1 local_48 [16];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [16];
  int local_8;
  
  FUN_005bbe40(4);
  uVar2 = FUN_00414220(param_3,param_4);
  FUN_0040cf50(local_18,uVar2);
  uVar2 = FUN_00428720(local_20,param_1 + 2);
  FUN_0040cf50(local_28,uVar2);
  uVar2 = FUN_005bbda0(local_30,param_1[7],param_1[8]);
  FUN_0040cf50(local_38,uVar2);
  uVar2 = FUN_00414220(param_1[7] + param_1[0x4804b] * -2 + param_1[0x4804d] * 2,
                       (param_1[8] - param_1[0x4804b]) - param_1[0x4804d]);
  FUN_0040cf50(local_48,uVar2);
  if ((param_1[4] == param_2) && (cVar1 = FUN_0040e5f0(param_1 + 9), cVar1 == '\0')) {
    return;
  }
  param_1[4] = param_2;
  FUN_0040cf50(local_50,param_1 + 0xb);
  param_1[0xd] = ((int)(param_3 + (param_3 >> 0x1f & 0x7fU)) >> 7) * 0x80 + -0x80;
  param_1[0xe] = ((int)(param_4 + (param_4 >> 0x1f & 0x3fU)) >> 6) * 0x40 + -0x40;
  for (local_8 = 8; -1 < local_8; local_8 = local_8 + -1) {
    (**(code **)(*param_1 + 0x3c))(local_8,1);
    (**(code **)(*param_1 + 0x40))(local_8);
  }
  return;
}



/* ===== 5bbda0  FUN_005bbda0  size=80 ===== */

int * __thiscall FUN_005bbda0(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  FUN_0040cf40(param_1);
  *param_2 = ((int)(param_3 + (param_3 >> 0x1f & 0x7fU)) >> 7) + 0x7f00;
  param_2[1] = ((int)(param_4 + (param_4 >> 0x1f & 0x3fU)) >> 6) + 0x7e00;
  return param_2;
}



/* ===== 5bbdf0  FUN_005bbdf0  size=72 ===== */

void __fastcall FUN_005bbdf0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,&stack0x00000004);
  uVar1 = FUN_00428720(local_14,param_1 + 8);
  FUN_0040cf50(local_1c,uVar1);
  return;
}



/* ===== 5bbe40  FUN_005bbe40  size=289 ===== */

void __thiscall FUN_005bbe40(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    break;
  case 1:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    break;
  case 2:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    break;
  case 3:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    break;
  case 4:
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar1 = FUN_00428720(local_c,param_1 + 8);
    FUN_0040cf50(local_14,uVar1);
    return;
  }
  uVar1 = FUN_00428720(local_1c,param_1 + 8);
  FUN_0040cf50(local_24,uVar1);
  FUN_005bda40(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  return;
}



/* ===== 5bbf80  FUN_005bbf80  size=2526 ===== */

void __thiscall FUN_005bbf80(int *param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  char cVar3;
  ushort *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  char *local_16c;
  int local_168;
  uint local_164;
  undefined4 local_160;
  undefined4 local_15c;
  char local_156;
  char local_155;
  int local_154;
  uint local_150;
  int local_14c;
  uint *local_148;
  int local_144;
  uint *local_140;
  uint local_13c;
  uint local_138;
  char local_134 [128];
  ushort *local_b4;
  int local_b0;
  undefined4 local_ac;
  void *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  ushort *local_98;
  char local_94 [128];
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005bc9c0(&local_a4,param_2);
  local_b0 = *(int *)(&DAT_0076d308 + param_2 * 4);
  local_b4 = (ushort *)(param_1 + local_b0 * 4 + 0xf);
  local_98 = local_b4;
  local_ac = FUN_004db430(param_1[4]);
  sprintf_s(local_134,0x80,s_map__d__04x_04x_seg_00721318,local_ac,local_a4,local_a0);
  sprintf_s(local_94,0x80,s_map__d__04x_04x_s32_0072132c,local_ac,local_a4,local_a0);
  local_a8 = (void *)FUN_004a0550(local_94,&local_9c,0);
  if (local_a8 == (void *)0x0) {
    (**(code **)(*param_1 + 0x3c))(param_2,1);
  }
  else {
    local_148 = (uint *)((int)local_a8 + local_9c);
    local_13c = (uint)*(ushort *)((int)local_a8 + 0x8000);
    local_140 = (uint *)((int)local_a8 + local_13c * 6 + 0x8002);
    local_b4 = local_98;
    for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
      for (local_c = 0; local_c < 0x80; local_c = local_c + 1) {
        *local_b4 = (ushort)*local_140;
        local_140 = (uint *)((int)local_140 + 2);
        local_b4 = local_b4 + 8;
      }
      local_b4 = local_b4 + 0x800;
    }
    local_144 = *local_140;
    local_140 = (uint *)((int)local_140 + 4);
    if (0 < local_144) {
      for (local_14c = 0; local_14c < local_144; local_14c = local_14c + 1) {
        local_150 = (uint)*(ushort *)((int)local_140 + 2);
        local_140 = (uint *)((int)local_140 + 4);
        for (local_154 = 0; local_154 < (int)local_150; local_154 = local_154 + 1) {
          local_156 = (char)*local_140;
          local_155 = *(char *)((int)local_140 + 1);
          if ((local_156 == -0x33) && (local_155 == -0x33)) {
            local_154 = local_154 + -1;
          }
          local_140 = (uint *)((int)local_140 + 7);
        }
      }
    }
    local_140 = (uint *)((int)local_140 + *local_140 * 5 + 4);
    local_138 = *local_140;
    local_140 = local_140 + local_138 + 1;
    FUN_004ec390();
    if (local_140 < local_148) {
      uVar5 = *local_140;
      local_140 = (uint *)((int)local_140 + 2);
      for (local_138 = (uint)(ushort)uVar5; 0 < (int)local_138; local_138 = local_138 - 1) {
        local_164 = (uint)(byte)*local_140;
        puVar4 = (ushort *)((int)local_140 + local_164 + 1);
        uVar1 = *puVar4;
        uVar2 = *(undefined4 *)puVar4;
        local_15c = *(undefined4 *)(puVar4 + 2);
        local_140 = (uint *)(puVar4 + 4);
        local_160._0_1_ = (byte)uVar1;
        local_160._1_1_ = (byte)(uVar1 >> 8);
        local_98[((uint)(byte)local_160 + (uint)local_160._1_1_ * 0x180) * 8] =
             local_98[((uVar1 & 0xff) + (uint)local_160._1_1_ * 0x180) * 8] | 2;
        local_160 = uVar2;
        FUN_004ec3b0(uVar2,local_15c);
      }
    }
    operator_delete(local_a8);
    local_10 = 0;
    while (uVar5 = FUN_005ca630(), local_10 < uVar5) {
      piVar6 = (int *)FUN_005ca650(local_10);
      if (*piVar6 == param_1[4]) {
        puVar10 = &local_a4;
        FUN_005ca650(local_10);
        cVar3 = FUN_0040cc80(puVar10);
        if (cVar3 != '\0') goto LAB_005bc55f;
      }
      local_10 = local_10 + 1;
    }
LAB_005bc6ab:
    local_10 = 0;
    while (uVar5 = FUN_005ca890(), local_10 < uVar5) {
      while ((iVar7 = FUN_005ca8b0(local_10), *(int *)(iVar7 + 4) == param_1[4] &&
             (uVar5 = FUN_005ca890(), local_10 < uVar5))) {
        FUN_005bc960(local_a4,local_a0,&local_18c);
        piVar6 = (int *)FUN_005ca8b0(local_10);
        if (*piVar6 == 0) {
          local_17c = local_18c;
          local_178 = local_188;
          local_174 = local_184;
          local_170 = local_180;
          local_190 = 1;
        }
        else {
          piVar6 = &local_18c;
          iVar7 = FUN_005ca8b0(local_10);
          local_190 = func_0x02e60000(&local_17c,iVar7 + 8,piVar6);
        }
        if (local_190 != 0) {
          iVar8 = local_17c + ((int)(local_17c + (local_17c >> 0x1f & 0x7fU)) >> 7) * -0x80;
          iVar7 = local_174 + ((int)(local_174 + (local_174 >> 0x1f & 0x7fU)) >> 7) * -0x80;
          iVar9 = local_178 + ((int)(local_178 + (local_178 >> 0x1f & 0x3fU)) >> 6) * -0x40;
          local_b4 = local_98 + (iVar9 * 0x180 + iVar8) * 8;
          for (local_8 = 0;
              local_8 <=
              (local_170 + ((int)(local_170 + (local_170 >> 0x1f & 0x3fU)) >> 6) * -0x40) - iVar9;
              local_8 = local_8 + 1) {
            for (local_c = 0; local_c <= iVar7 - iVar8; local_c = local_c + 1) {
              *local_b4 = *local_b4 | 0x8000;
              local_b4 = local_b4 + 8;
            }
            local_b4 = local_b4 + (0x180 - ((iVar7 - iVar8) + 1)) * 8;
          }
        }
        local_10 = local_10 + 1;
      }
      local_10 = local_10 + 1;
    }
  }
  FUN_006ccf30();
  return;
LAB_005bc55f:
  piVar6 = (int *)FUN_005ca650(local_10);
  if (*piVar6 != param_1[4]) goto LAB_005bc6ab;
  puVar10 = &local_a4;
  FUN_005ca650(local_10);
  cVar3 = FUN_0040cc80(puVar10);
  if ((cVar3 == '\0') || (uVar5 = FUN_005ca630(), uVar5 <= local_10)) goto LAB_005bc6ab;
  iVar7 = FUN_005ca650(local_10);
  iVar8 = FUN_005ca650(local_10);
  local_168 = *(int *)(iVar8 + 8) * 0x180 + *(int *)(iVar7 + 4);
  iVar7 = FUN_005ca650(local_10);
  *(undefined4 *)(local_98 + local_168 * 8 + 2) = *(undefined4 *)(iVar7 + 0x14);
  local_16c = operator_new__(0x14);
  iVar7 = FUN_005ca650(local_10);
  strcpy(local_16c,(char *)(iVar7 + 0x18));
  *(char **)(local_98 + local_168 * 8 + 6) = local_16c;
  local_10 = local_10 + 1;
  goto LAB_005bc55f;
}



/* ===== 5bc960  FUN_005bc960  size=87 ===== */

void FUN_005bc960(int param_1,int param_2,int *param_3)

{
  *param_3 = (param_1 + -0x8000) * 0x80 + 0x8000;
  param_3[1] = (param_2 + -0x8000) * 0x40 + 0x8000;
  param_3[2] = *param_3 + 0x7f;
  param_3[3] = param_3[1] + 0x3f;
  return;
}



/* ===== 5bc9c0  FUN_005bc9c0  size=110 ===== */

int * __thiscall FUN_005bc9c0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_0040cf40();
  iVar1 = *(int *)(param_1 + 0x38);
  iVar2 = *(int *)(&DAT_0076c888 + param_3 * 4);
  *param_2 = ((int)(*(int *)(param_1 + 0x34) + (*(int *)(param_1 + 0x34) >> 0x1f & 0x7fU)) >> 7) +
             0x7f00 + *(int *)(&DAT_0076c864 + param_3 * 4);
  param_2[1] = ((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6) + 0x7e00 + iVar2;
  return param_2;
}



/* ===== 5bca30  FUN_005bca30  size=359 ===== */

void __thiscall FUN_005bca30(int param_1,int param_2)

{
  *(int *)(param_1 + 0x120114) = param_2;
  *(int *)(param_1 + 0x120118) = (int)(0x30 / (longlong)param_2);
  *(int *)(param_1 + 0x12011c) = *(int *)(param_1 + 0x120118) >> 1;
  *(int *)(param_1 + 0x120120) = (int)(0x18 / (longlong)param_2);
  *(int *)(param_1 + 0x120124) = *(int *)(param_1 + 0x120120) >> 1;
  *(int *)(param_1 + 0x120128) = param_2 * 9;
  *(int *)(param_1 + 0x12012c) = *(int *)(param_1 + 0x120128) >> 1;
  *(int *)(param_1 + 0x120130) = param_2 * 0xb;
  *(int *)(param_1 + 0x120134) = *(int *)(param_1 + 0x120130) >> 1;
  *(int *)(param_1 + 0x120138) = *(int *)(param_1 + 0x120118) * *(int *)(param_1 + 0x120128);
  *(int *)(param_1 + 0x12013c) = *(int *)(param_1 + 0x120120) * *(int *)(param_1 + 0x120130);
  *(undefined4 *)(param_1 + 0x120140) = 0x5d;
  *(undefined4 *)(param_1 + 0x120144) = 0x36;
  switch(param_2) {
  case 2:
    *(undefined **)(param_1 + 0x12015c) = &DAT_0076cdc0;
    break;
  case 3:
    *(undefined **)(param_1 + 0x12015c) = &DAT_0076cb38;
    break;
  case 4:
    *(undefined **)(param_1 + 0x12015c) = &DAT_0076c9b0;
    break;
  default:
    *(undefined **)(param_1 + 0x12015c) = &DAT_0076c8e8;
    break;
  case 6:
    *(undefined **)(param_1 + 0x12015c) = &DAT_0076c8e8;
  }
  return;
}



/* ===== 5bcbb0  FUN_005bcbb0  size=256 ===== */

void FUN_005bcbb0(short *param_1,int param_2,int param_3,int param_4,short param_5,int param_6)

{
  int local_14;
  int local_10;
  char local_9;
  short *local_8;
  
  local_8 = param_1 + *param_1 * param_3 + param_2 + 4;
  local_9 = '\x01';
  if (param_6 == 0) {
    for (local_10 = 0; local_10 < param_4; local_10 = local_10 + 1) {
      if (*local_8 == param_1[3]) {
        *local_8 = param_5;
      }
      if (local_9 != '\0') {
        local_8 = local_8 + -(int)*param_1;
      }
      local_9 = '\x01' - (local_9 != '\0');
      local_8 = local_8 + 1;
    }
  }
  else {
    for (local_14 = 0; local_14 < param_4; local_14 = local_14 + 1) {
      if (*local_8 == param_1[3]) {
        *local_8 = param_5;
      }
      if (local_9 != '\0') {
        local_8 = local_8 + *param_1;
      }
      local_9 = '\x01' - (local_9 != '\0');
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 5bccb0  FUN_005bccb0  size=271 ===== */

void FUN_005bccb0(short *param_1,int param_2,int param_3,int param_4,int param_5,ushort param_6,
                 int *param_7)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  int local_18;
  int local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1 + *param_1 * param_3 + param_2 + 4);
  for (local_18 = 0; puVar3 = local_8, piVar2 = param_7, local_18 < param_5; local_18 = local_18 + 1
      ) {
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      iVar1 = *param_7;
      if (iVar1 != 0) {
        *local_8 = *(ushort *)(&DAT_00975d38 + iVar1 * 2 + ((int)(uint)param_6 >> 0xb) * 0x40) |
                   *(ushort *)
                    ((int)&PTR_IMAGE_DOS_HEADER_00975538 +
                    iVar1 * 2 + ((int)(param_6 & 0x7c0) >> 6) * 0x40) |
                   *(ushort *)(&DAT_00974d38 + iVar1 * 2 + (param_6 & 0x1f) * 0x40);
      }
      param_7 = param_7 + 1;
      local_8 = local_8 + 1;
    }
    param_7 = piVar2 + param_4;
    local_8 = puVar3 + *param_1;
  }
  return;
}



/* ===== 5bcdc0  FUN_005bcdc0  size=2662 ===== */

void __fastcall FUN_005bcdc0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_9c [32];
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  ushort *local_68;
  ushort *local_64;
  uint local_60;
  int local_5c;
  short *local_58;
  int local_54;
  int local_50;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  int local_38;
  int local_34;
  short *local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [16];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6228;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar2;
  if (*(char *)(param_1 + 0x120158) != '\0') {
    local_58 = *(short **)(*(int *)(param_1 + 0x120148) + 4);
    local_30 = local_58 + 4;
    FUN_005cb000(1);
    local_8 = 0;
    puVar10 = local_24;
    FUN_00402830(puVar10,uVar2);
    FUN_00403a50(puVar10);
    for (local_28 = 0; local_28 < local_58[1]; local_28 = local_28 + 1) {
      for (local_2c = 0; local_2c < *local_58; local_2c = local_2c + 1) {
        *local_30 = 0;
        local_30 = local_30 + 1;
      }
    }
    local_38 = *(int *)(param_1 + 0x120140) + DAT_008bf908;
    local_48 = *(int *)(param_1 + 0x120144) + DAT_008bf90c;
    uVar3 = FUN_00414220(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x12012c) * -2 +
                         *(int *)(param_1 + 0x120134) * 2,
                         (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x12012c)) -
                         *(int *)(param_1 + 0x120134));
    FUN_0040cf50(local_9c,uVar3);
    local_60 = *(uint *)(param_1 + 0x12014c);
    local_5c = *(int *)(param_1 + 0x120150);
    iVar4 = FUN_005bd830(*(undefined4 *)(param_1 + 0x12014c),*(undefined4 *)(param_1 + 0x120150));
    local_64 = (ushort *)(param_1 + 0x3c + iVar4 * 0x10);
    for (local_28 = 0; local_28 < *(int *)(param_1 + 0x12013c);
        local_28 = local_28 + *(int *)(param_1 + 0x120124)) {
      local_70 = local_60;
      local_6c = local_5c;
      local_68 = local_64;
      for (local_2c = 1; local_2c < *(int *)(param_1 + 0x120138) + 1;
          local_2c = local_2c + *(int *)(param_1 + 0x12011c)) {
        cVar1 = FUN_0040cc80(param_1 + 0x14);
        if (cVar1 == '\0') {
          if ((local_64 == (ushort *)0x0) || ((local_60 & 1) != 0)) {
            if ((local_64 != (ushort *)0x0) && ((*local_64 & 0x8000) == 0)) {
              if ((*local_64 & 1) != 0) {
                FUN_005bcbb0(local_58,local_2c,local_28,*(undefined4 *)(param_1 + 0x12011c),
                             *(undefined2 *)(param_1 + 0x1200e4),1);
              }
              if ((*local_64 & 8) != 0) {
                FUN_005bcbb0(local_58,local_2c,local_28,*(undefined4 *)(param_1 + 0x12011c),
                             *(undefined2 *)(param_1 + 0x1200ec),1);
              }
              if ((*local_64 & 4) != 0) {
                FUN_005bcbb0(local_58,local_2c,local_28,*(undefined4 *)(param_1 + 0x12011c),
                             *(undefined2 *)(param_1 + 0x1200f0),1);
              }
              if ((*local_64 & 0x40) != 0) {
                FUN_005bcbb0(local_58,local_2c,local_28,*(undefined4 *)(param_1 + 0x12011c),
                             *(undefined2 *)(param_1 + 0x1200e8),1);
              }
            }
          }
          else if ((*local_64 & 0x8000) == 0) {
            if ((*local_64 & 1) != 0) {
              FUN_005bcbb0(local_58,local_2c,local_28 + *(int *)(param_1 + 0x120124),
                           *(undefined4 *)(param_1 + 0x12011c),*(undefined2 *)(param_1 + 0x1200e4),0
                          );
            }
            if ((*local_64 & 8) != 0) {
              FUN_005bcbb0(local_58,local_2c,local_28 + *(int *)(param_1 + 0x120124),
                           *(undefined4 *)(param_1 + 0x12011c),*(undefined2 *)(param_1 + 0x1200ec),0
                          );
            }
            if ((*local_64 & 4) != 0) {
              FUN_005bcbb0(local_58,local_2c,local_28 + *(int *)(param_1 + 0x120124),
                           *(undefined4 *)(param_1 + 0x12011c),*(undefined2 *)(param_1 + 0x1200f0),0
                          );
            }
            if ((*local_64 & 0x40) != 0) {
              FUN_005bcbb0(local_58,local_2c,local_28 + *(int *)(param_1 + 0x120124),
                           *(undefined4 *)(param_1 + 0x12011c),*(undefined2 *)(param_1 + 0x1200e8),0
                          );
            }
            if ((*local_64 & 2) != 0) {
              FUN_005bccb0(local_58,local_2c + -1,local_28,*(int *)(param_1 + 0x120118) + 2,
                           *(int *)(param_1 + 0x120120) + 1,*(undefined2 *)(param_1 + 0x1200f8),
                           *(undefined4 *)(param_1 + 0x12015c));
            }
            if (*(int *)(local_64 + 2) != 0) {
              if ((char)local_64[4] == '\0') {
                FUN_005bccb0(local_58,local_2c + -1,local_28,*(int *)(param_1 + 0x120118) + 2,
                             *(int *)(param_1 + 0x120120) + 1,
                             *(undefined2 *)
                              (*(int *)(param_1 + 0x120108) + -4 + *(int *)(local_64 + 2) * 4),
                             *(undefined4 *)(param_1 + 0x12015c));
              }
              if ((*(int *)(local_64 + 2) != 0) &&
                 ((*(char *)(param_1 + 0x120160) != '\0' || ((char)local_64[4] != '\0')))) {
                local_54 = local_38 + local_2c + 3 + *(int *)(param_1 + 0x120118);
                local_50 = ((local_48 + local_28) - *(int *)(param_1 + 0x120124)) + -5;
                local_4c = *(undefined1 **)(local_64 + 6);
                FUN_005cb080(local_54,local_50,local_4c);
                FUN_005bccb0(local_58,local_2c + -1,local_28,*(int *)(param_1 + 0x120118) + 2,
                             *(int *)(param_1 + 0x120120) + 1,*(undefined2 *)(param_1 + 0x1200fc),
                             *(undefined4 *)(param_1 + 0x12015c));
              }
            }
          }
        }
        else {
          FUN_005bccb0(local_58,local_2c + -1,local_28,*(int *)(param_1 + 0x120118) + 2,
                       *(int *)(param_1 + 0x120120) + 1,*(undefined2 *)(param_1 + 0x1200f4),
                       *(undefined4 *)(param_1 + 0x12015c));
          if ((char)local_64[4] != '\0') {
            local_54 = local_38 + local_2c + 3 + *(int *)(param_1 + 0x120118);
            local_50 = ((local_48 + local_28) - *(int *)(param_1 + 0x120124)) + -5;
            local_4c = local_24;
            FUN_005cb080(local_54,local_50,local_4c);
            FUN_005bccb0(local_58,local_2c + -1,local_28,*(int *)(param_1 + 0x120118) + 2,
                         *(int *)(param_1 + 0x120120) + 1,*(undefined2 *)(param_1 + 0x1200fc),
                         *(undefined4 *)(param_1 + 0x12015c));
          }
        }
        if ((local_60 & 1) != 0) {
          local_64 = local_64 + 0xc00;
          local_5c = local_5c + 1;
        }
        local_60 = local_60 + 1;
        local_64 = local_64 + 8;
      }
      local_60 = local_70 - 1;
      local_5c = local_6c;
      if ((local_70 & 1) == 0) {
        local_64 = local_68 + -8;
      }
      else {
        local_5c = local_6c + 1;
        local_64 = local_68 + 0xbf8;
      }
    }
    FUN_00428750(DAT_007a83f0,local_38,local_48,*(undefined2 *)(param_1 + 0x120154));
    if (DAT_008ccc6c != 0) {
      local_60 = (*(int *)(param_1 + 0x12014c) + -0x8000 >> 1) + 0x8000;
      local_5c = *(int *)(param_1 + 0x120150);
      for (local_34 = 0; local_34 < *(int *)(DAT_008ccc6c + 4); local_34 = local_34 + 1) {
        piVar5 = (int *)FUN_004d8820(local_34);
        local_7c = *piVar5;
        uVar3 = FUN_00414220(*(undefined2 *)(local_7c + 8),*(undefined2 *)(local_7c + 10));
        FUN_005bd860(&local_78,&local_60,uVar3);
        FUN_004141e0(0,0,*(undefined4 *)(param_1 + 0x120138),*(undefined4 *)(param_1 + 0x12013c));
        cVar1 = FUN_0041c7f0(&local_78);
        if (cVar1 != '\0') {
          iVar4 = local_74 + local_48;
          iVar8 = local_78 + local_38;
          uVar3 = DAT_007a83f0;
          FUN_0041c3b0(**(undefined4 **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x14));
          FUN_00424d40(uVar3,iVar8,iVar4);
          if (*(char *)(local_7c + 0x34) != '\0') {
            uVar11 = 0;
            iVar4 = local_74 + -0xc + local_48;
            iVar8 = local_78 + local_38;
            uVar3 = DAT_00762a98;
            uVar9 = DAT_00762a6c;
            sVar6 = strlen((char *)(local_7c + 0xc));
            FUN_0046c9e0(DAT_007a83f0,local_7c + 0xc,sVar6,iVar8,iVar4,uVar3,uVar9,uVar11);
          }
        }
      }
    }
    for (local_34 = 0; local_34 < local_44; local_34 = local_34 + 1) {
      iVar4 = FUN_005cb060(local_34);
      if (*(int *)(iVar4 + 8) != 0) {
        iVar4 = FUN_005cb060(local_34);
        uVar3 = *(undefined4 *)(iVar4 + 4);
        puVar7 = (undefined4 *)FUN_005cb060(local_34);
        uVar9 = *puVar7;
        iVar4 = FUN_005cb060(local_34);
        sVar6 = strlen(*(char **)(iVar4 + 8));
        iVar4 = FUN_005cb060(local_34);
        FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(iVar4 + 8),sVar6,uVar9,uVar3);
      }
    }
    memset(local_24,0,0xd);
    local_8 = 0xffffffff;
    FUN_005cb020();
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5bd830  FUN_005bd830  size=39 ===== */

int __thiscall FUN_005bd830(int param_1,int param_2,int param_3)

{
  return (param_2 - *(int *)(param_1 + 0x34)) + (param_3 - *(int *)(param_1 + 0x38)) * 0x180;
}



/* ===== 5bd860  FUN_005bd860  size=108 ===== */

undefined4 __thiscall FUN_005bd860(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  FUN_00428930(&local_14,param_3);
  local_c = (float)*(int *)(param_1 + 0x120120) * (float)(local_14 + local_10);
  local_8 = (float)*(int *)(param_1 + 0x120124) * (float)(local_10 - local_14);
  uVar1 = FUN_006cd580();
  uVar2 = FUN_006cd580(uVar1);
  FUN_00414220(uVar2,uVar1);
  return param_2;
}



/* ===== 5bd8d0  FUN_005bd8d0  size=188 ===== */

void __thiscall FUN_005bd8d0(int param_1,int param_2,int param_3)

{
  int local_10;
  int local_c;
  undefined2 *local_8;
  
  local_8 = (undefined2 *)(param_1 + 0x3c + *(int *)(&DAT_0076d308 + param_2 * 4) * 0x10);
  for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 0x80; local_10 = local_10 + 1) {
      *local_8 = 0;
      *(undefined4 *)(local_8 + 2) = 0;
      *(undefined1 *)(local_8 + 4) = 0;
      if (*(int *)(local_8 + 6) != 0) {
        if (param_3 == 0) {
          operator_delete(*(void **)(local_8 + 6));
        }
        *(undefined4 *)(local_8 + 6) = 0;
      }
      local_8 = local_8 + 8;
    }
    local_8 = local_8 + 0x800;
  }
  return;
}



/* ===== 5bd990  FUN_005bd990  size=169 ===== */

void __thiscall FUN_005bd990(int param_1,int param_2,int param_3)

{
  void *local_10;
  void *local_c;
  int local_8;
  
  local_10 = (void *)(param_1 + 0x3c + *(int *)(&DAT_0076d308 + param_2 * 4) * 0x10);
  local_c = (void *)(param_1 + 0x3c + *(int *)(&DAT_0076d308 + param_3 * 4) * 0x10);
  for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
    memcpy(local_c,local_10,0x800);
    local_10 = (void *)((int)local_10 + 0x1800);
    local_c = (void *)((int)local_c + 0x1800);
  }
  FUN_004ec3f0(param_1 + 0x12003c + param_2 * 0xc);
  return;
}



/* ===== 5bda40  FUN_005bda40  size=363 ===== */

undefined4 __thiscall FUN_005bda40(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = *(int *)(param_1 + 0x34) + 0x80;
  local_10 = *(int *)(param_1 + 0x34) + 0xfe;
  local_8 = *(int *)(param_1 + 0x38) + 0x40;
  local_18 = *(int *)(param_1 + 0x38) + 0x7f;
  if ((((param_2 < local_c) || (local_10 < param_2)) || (param_3 < local_8)) || (local_18 < param_3)
     ) {
    if (param_3 < local_8) {
      if (local_10 < param_2) {
        local_14 = 0;
      }
      else if (param_2 < local_c) {
        local_14 = 6;
      }
      else {
        local_14 = 7;
      }
    }
    else if (local_18 < param_3) {
      if (local_10 < param_2) {
        local_14 = 2;
      }
      else if (param_2 < local_c) {
        local_14 = 4;
      }
      else {
        local_14 = 3;
      }
    }
    else if (local_10 < param_2) {
      local_14 = 1;
    }
    else if (param_2 < local_c) {
      local_14 = 5;
    }
    uVar1 = FUN_005bbda0(local_20,param_2,param_3);
    FUN_0040cf50(local_28,uVar1);
    FUN_0040cf50(local_30,param_1 + 0x2c);
    *(int *)(param_1 + 0x34) = ((int)(param_2 + (param_2 >> 0x1f & 0x7fU)) >> 7) * 0x80 + -0x80;
    *(int *)(param_1 + 0x38) = ((int)(param_3 + (param_3 >> 0x1f & 0x3fU)) >> 6) * 0x40 + -0x40;
    FUN_005bdbb0(local_14);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 5bdbb0  FUN_005bdbb0  size=2260 ===== */

void __thiscall FUN_005bdbb0(int *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    (**(code **)(*param_1 + 0x3c))(6,0);
    FUN_005bd990(4,6);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(3,0);
    FUN_005bd990(1,3);
    (**(code **)(*param_1 + 0x3c))(1,1);
    (**(code **)(*param_1 + 0x3c))(7,0);
    FUN_005bd990(5,7);
    (**(code **)(*param_1 + 0x3c))(5,1);
    FUN_005bd990(2,4);
    (**(code **)(*param_1 + 0x3c))(2,1);
    (**(code **)(*param_1 + 0x3c))(0,0);
    (**(code **)(*param_1 + 0x3c))(8,0);
    (**(code **)(*param_1 + 0x40))(0);
    (**(code **)(*param_1 + 0x40))(1);
    (**(code **)(*param_1 + 0x40))(2);
    (**(code **)(*param_1 + 0x40))(5);
    (**(code **)(*param_1 + 0x40))(8);
    break;
  case 1:
    (**(code **)(*param_1 + 0x3c))(0,0);
    (**(code **)(*param_1 + 0x3c))(3,0);
    (**(code **)(*param_1 + 0x3c))(6,0);
    FUN_005bd990(1,0);
    FUN_005bd990(4,3);
    FUN_005bd990(7,6);
    (**(code **)(*param_1 + 0x3c))(1,1);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(7,1);
    FUN_005bd990(2,1);
    FUN_005bd990(5,4);
    FUN_005bd990(8,7);
    (**(code **)(*param_1 + 0x3c))(2,1);
    (**(code **)(*param_1 + 0x3c))(5,1);
    (**(code **)(*param_1 + 0x3c))(8,1);
    (**(code **)(*param_1 + 0x40))(2);
    (**(code **)(*param_1 + 0x40))(5);
    (**(code **)(*param_1 + 0x40))(8);
    break;
  case 2:
    (**(code **)(*param_1 + 0x3c))(0,0);
    FUN_005bd990(4,0);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(1,0);
    FUN_005bd990(5,1);
    (**(code **)(*param_1 + 0x3c))(5,1);
    (**(code **)(*param_1 + 0x3c))(3,0);
    FUN_005bd990(7,3);
    (**(code **)(*param_1 + 0x3c))(7,1);
    FUN_005bd990(8,4);
    (**(code **)(*param_1 + 0x3c))(8,1);
    (**(code **)(*param_1 + 0x3c))(2,0);
    (**(code **)(*param_1 + 0x3c))(6,0);
    (**(code **)(*param_1 + 0x40))(2);
    (**(code **)(*param_1 + 0x40))(5);
    (**(code **)(*param_1 + 0x40))(8);
    (**(code **)(*param_1 + 0x40))(6);
    (**(code **)(*param_1 + 0x40))(7);
    break;
  case 3:
    (**(code **)(*param_1 + 0x3c))(0,0);
    (**(code **)(*param_1 + 0x3c))(1,0);
    (**(code **)(*param_1 + 0x3c))(2,0);
    FUN_005bd990(3,0);
    FUN_005bd990(4,1);
    FUN_005bd990(5,2);
    (**(code **)(*param_1 + 0x3c))(3,1);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(5,1);
    FUN_005bd990(6,3);
    FUN_005bd990(7,4);
    FUN_005bd990(8,5);
    (**(code **)(*param_1 + 0x3c))(6,1);
    (**(code **)(*param_1 + 0x3c))(7,1);
    (**(code **)(*param_1 + 0x3c))(8,1);
    (**(code **)(*param_1 + 0x40))(6);
    (**(code **)(*param_1 + 0x40))(7);
    (**(code **)(*param_1 + 0x40))(8);
    break;
  case 4:
    (**(code **)(*param_1 + 0x3c))(2,0);
    FUN_005bd990(4,2);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(1,0);
    FUN_005bd990(3,1);
    (**(code **)(*param_1 + 0x3c))(3,1);
    (**(code **)(*param_1 + 0x3c))(5,0);
    FUN_005bd990(7,5);
    (**(code **)(*param_1 + 0x3c))(7,1);
    FUN_005bd990(6,4);
    (**(code **)(*param_1 + 0x3c))(6,1);
    (**(code **)(*param_1 + 0x3c))(0,0);
    (**(code **)(*param_1 + 0x3c))(8,0);
    (**(code **)(*param_1 + 0x40))(0);
    (**(code **)(*param_1 + 0x40))(3);
    (**(code **)(*param_1 + 0x40))(6);
    (**(code **)(*param_1 + 0x40))(7);
    (**(code **)(*param_1 + 0x40))(8);
    break;
  case 5:
    (**(code **)(*param_1 + 0x3c))(2,0);
    (**(code **)(*param_1 + 0x3c))(5,0);
    (**(code **)(*param_1 + 0x3c))(8,0);
    FUN_005bd990(1,2);
    FUN_005bd990(4,5);
    FUN_005bd990(7,8);
    (**(code **)(*param_1 + 0x3c))(1,1);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(7,1);
    FUN_005bd990(0,1);
    FUN_005bd990(3,4);
    FUN_005bd990(6,7);
    (**(code **)(*param_1 + 0x3c))(0,1);
    (**(code **)(*param_1 + 0x3c))(3,1);
    (**(code **)(*param_1 + 0x3c))(6,1);
    (**(code **)(*param_1 + 0x40))(0);
    (**(code **)(*param_1 + 0x40))(3);
    (**(code **)(*param_1 + 0x40))(6);
    break;
  case 6:
    (**(code **)(*param_1 + 0x3c))(8,0);
    FUN_005bd990(4,8);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(5,0);
    FUN_005bd990(1,5);
    (**(code **)(*param_1 + 0x3c))(1,1);
    (**(code **)(*param_1 + 0x3c))(7,0);
    FUN_005bd990(3,7);
    (**(code **)(*param_1 + 0x3c))(3,1);
    FUN_005bd990(0,4);
    (**(code **)(*param_1 + 0x3c))(0,1);
    (**(code **)(*param_1 + 0x3c))(2,0);
    (**(code **)(*param_1 + 0x3c))(6,0);
    (**(code **)(*param_1 + 0x40))(0);
    (**(code **)(*param_1 + 0x40))(1);
    (**(code **)(*param_1 + 0x40))(2);
    (**(code **)(*param_1 + 0x40))(3);
    (**(code **)(*param_1 + 0x40))(6);
    break;
  case 7:
    (**(code **)(*param_1 + 0x3c))(6,0);
    (**(code **)(*param_1 + 0x3c))(7,0);
    (**(code **)(*param_1 + 0x3c))(8,0);
    FUN_005bd990(3,6);
    FUN_005bd990(4,7);
    FUN_005bd990(5,8);
    (**(code **)(*param_1 + 0x3c))(3,1);
    (**(code **)(*param_1 + 0x3c))(4,1);
    (**(code **)(*param_1 + 0x3c))(5,1);
    FUN_005bd990(0,3);
    FUN_005bd990(1,4);
    FUN_005bd990(2,5);
    (**(code **)(*param_1 + 0x3c))(0,1);
    (**(code **)(*param_1 + 0x3c))(1,1);
    (**(code **)(*param_1 + 0x3c))(2,1);
    (**(code **)(*param_1 + 0x40))(0);
    (**(code **)(*param_1 + 0x40))(1);
    (**(code **)(*param_1 + 0x40))(2);
  }
  return;
}



/* ===== 5be4b0  FUN_005be4b0  size=1177 ===== */

void __fastcall FUN_005be4b0(int param_1)

{
  char *_Format;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  code *pcVar8;
  undefined1 local_488 [8];
  undefined1 local_480 [8];
  undefined1 local_478 [8];
  undefined1 local_470 [16];
  char *local_460;
  char *local_45c;
  uint local_458;
  int local_454;
  int local_450;
  int local_44c;
  char *local_448;
  void *local_444;
  int local_440;
  int local_43c;
  undefined4 local_438;
  int local_434;
  int local_430;
  int local_424;
  char local_420 [20];
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_448 = s_durgernMap_tbl_00721340;
  local_444 = (void *)FUN_004a0550(s_durgernMap_tbl_00721340,&local_43c,1);
  if (local_444 == (void *)0x0) {
    pcVar7 = local_448;
    _Format = (char *)FUN_004021a0(0x33);
    sprintf_s(&DAT_007aaff0,0x100,_Format,pcVar7);
  }
  else {
    FUN_005be9b0();
    local_440 = 0;
LAB_005be53d:
    if (local_440 < local_43c) {
      for (local_458 = 0; uVar5 = local_458, (int)local_458 < 0x400; local_458 = local_458 + 1) {
        if (((*(char *)((int)local_444 + local_440 + local_458) == '\n') ||
            (*(char *)((int)local_444 + local_440 + local_458) == '\r')) ||
           (local_43c <= (int)(local_440 + local_458))) {
          local_40c[local_458] = '\0';
          uVar5 = local_458 + 1;
          if ((*(char *)((int)local_444 + local_440 + uVar5 + 1) == '\n') ||
             (*(char *)((int)local_444 + local_440 + uVar5 + 1) == '\r')) {
            uVar5 = local_458 + 2;
          }
          break;
        }
        local_40c[local_458] = *(char *)((int)local_444 + local_440 + local_458);
      }
      local_458 = uVar5;
      local_440 = local_440 + local_458;
      FUN_00576a90(local_40c);
      if ((local_40c[0] != ';') && (local_40c[0] != '\0')) {
        local_45c = local_40c;
        uVar1 = FUN_004a1a20(&local_45c);
        local_438 = FUN_004db430(uVar1);
        iVar2 = FUN_004a1a20(&local_45c);
        local_454 = iVar2 * 2 + -0x8000;
        local_450 = FUN_004a1a20(&local_45c);
        local_434 = local_454 + ((int)(local_454 + (local_454 >> 0x1f & 0x7fU)) >> 7) * -0x80;
        local_430 = local_450 + ((int)(local_450 + (local_450 >> 0x1f & 0x3fU)) >> 6) * -0x40;
        puVar3 = (undefined4 *)FUN_00414220(local_454,local_450);
        uVar1 = FUN_005bbda0(local_470,*puVar3,puVar3[1]);
        FUN_0040cf50(local_478,uVar1);
        local_424 = FUN_004a1a20(&local_45c);
        if (local_424 < 1) {
          local_424 = 1;
        }
        if (*(int *)(param_1 + 0x12010c) < local_424) {
          local_424 = *(int *)(param_1 + 0x12010c);
        }
        local_44c = -1;
        local_458 = 0;
        while (sVar4 = strlen(local_45c), local_458 < sVar4) {
          if ((local_44c < 0) && (local_45c[local_458] == '[')) {
            local_460 = local_45c + local_458 + 1;
            local_44c = local_44c + 1;
          }
          else {
            if (-1 < local_44c) {
              local_44c = local_44c + 1;
            }
            if ((local_45c[local_458] == ';') || (0x13 < local_44c)) break;
            if ((-1 < local_44c) && (local_45c[local_458] == ']')) {
              local_460[local_44c + -1] = '\0';
              strcpy(local_420,local_460);
              FUN_005ca680(&local_438);
              break;
            }
          }
          local_458 = local_458 + 1;
        }
      }
      goto LAB_005be53d;
    }
    free(local_444);
    pcVar8 = FUN_005be950;
    puVar3 = (undefined4 *)FUN_005ca600(local_480);
    uVar1 = puVar3[1];
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)FUN_005ca5d0(local_488);
    FUN_005ce9c0(*puVar3,puVar3[1],uVar6,uVar1,pcVar8);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5be950  FUN_005be950  size=84 ===== */

bool FUN_005be950(int *param_1,int *param_2)

{
  bool bVar1;
  
  if (*param_1 == *param_2) {
    if (param_1[3] == param_2[3]) {
      bVar1 = param_1[4] < param_2[4];
    }
    else {
      bVar1 = param_1[3] < param_2[3];
    }
  }
  else {
    bVar1 = *param_1 < *param_2;
  }
  return bVar1;
}



/* ===== 5be9b0  FUN_005be9b0  size=36 ===== */

undefined4 __fastcall FUN_005be9b0(undefined4 param_1)

{
  FUN_0040cf40();
  FUN_0040cf40();
  return param_1;
}



/* ===== 5be9e0  FUN_005be9e0  size=1073 ===== */

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_005be9e0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 local_464 [8];
  undefined1 local_45c [8];
  char *local_454;
  char *local_450;
  char *local_44c;
  char *local_448;
  int local_444;
  int local_440;
  char *local_43c;
  int local_438;
  char *local_434;
  char *local_430;
  int local_42c [3];
  int local_420;
  undefined4 local_41c;
  int local_418;
  undefined4 local_414;
  int local_410;
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_42c[0] = 0;
  local_43c = s_districtMap_inf_00721350;
  local_434 = (char *)FUN_004684a0(s_districtMap_inf_00721350,local_42c,1);
  if (local_434 == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x120158) = 0;
  }
  else if (*local_434 == 'F') {
    FUN_00614810(local_434 + 4,local_42c[0] + -4);
    local_430 = local_434 + 4;
    if (local_430 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x120158) = 0;
    }
    else {
      local_438 = 0;
      while (local_438 < local_42c[0]) {
        for (local_444 = 0; iVar3 = local_444, local_444 < 0x400; local_444 = local_444 + 1) {
          if (((local_430[local_438 + local_444] == '\n') ||
              (local_430[local_438 + local_444] == '\r')) || (local_42c[0] <= local_438 + local_444)
             ) {
            local_40c[local_444] = '\0';
            iVar3 = local_444 + 1;
            if ((local_430[local_438 + iVar3 + 1] == '\n') ||
               (local_430[local_438 + iVar3 + 1] == '\r')) {
              iVar3 = local_444 + 2;
            }
            break;
          }
          local_40c[local_444] = local_430[local_438 + local_444];
        }
        local_444 = iVar3;
        local_438 = local_438 + local_444;
        FUN_00576a90(local_40c);
        if ((local_40c[0] != ';') && (local_40c[0] != '\0')) {
          local_448 = local_40c;
          uVar1 = FUN_004a1a20(&local_448);
          local_42c[2] = FUN_004db430(uVar1);
          local_440 = FUN_004a1a20(&local_448);
          if (local_440 < 0) {
            local_42c[1] = 0;
            FUN_005ca8e0(local_42c + 1);
          }
          else {
            local_42c[1] = 1;
            local_420 = local_440 * 2 + -0x8000;
            local_41c = FUN_004a1a20(&local_448);
            iVar3 = FUN_004a1a20(&local_448);
            local_418 = iVar3 * 2 + -0x8000;
            local_414 = FUN_004a1a20(&local_448);
            FUN_005ca8e0(local_42c + 1);
          }
        }
      }
      local_450 = local_434;
      operator_delete__(local_434);
      local_410 = FUN_005ca890();
      iVar3 = FUN_005ca8b0(local_410 + -1);
      if ((*(int *)(iVar3 + 0xc) == 0x9fbf1) ||
         (iVar3 = FUN_005ca8b0(local_410 + -1), *(int *)(iVar3 + 0x14) == 0x511b3)) {
        pcVar5 = FUN_005bee20;
        puVar2 = (undefined4 *)FUN_005ca860(local_45c);
        uVar1 = puVar2[1];
        uVar4 = *puVar2;
        puVar2 = (undefined4 *)FUN_005ca830(local_464);
        FUN_005cea00(*puVar2,puVar2[1],uVar4,uVar1,pcVar5);
      }
      else {
        *(undefined1 *)(param_1 + 0x120158) = 0;
        local_454 = local_434;
        operator_delete__(local_434);
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x120158) = 0;
    local_44c = local_434;
    operator_delete__(local_434);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5bee20  FUN_005bee20  size=22 ===== */

bool FUN_005bee20(int param_1,int param_2)

{
  return *(int *)(param_1 + 4) < *(int *)(param_2 + 4);
}



/* ===== 5bee40  FUN_005bee40  size=847 ===== */

undefined4 __fastcall FUN_005bee40(int param_1)

{
  longlong lVar1;
  char cVar2;
  void *pvVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_c;
  int local_8;
  
  cVar2 = FUN_005770e0(s_mapcolor_tbl_00721360,0);
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x120154) = 0x14;
    *(undefined4 *)(param_1 + 0x1200e4) = DAT_00762a84;
    *(undefined4 *)(param_1 + 0x1200e8) = DAT_00762a7c;
    *(undefined4 *)(param_1 + 0x1200ec) = DAT_00762ae0;
    *(undefined4 *)(param_1 + 0x1200f0) = DAT_00762a88;
    *(undefined4 *)(param_1 + 0x1200f4) = DAT_00762a68;
    *(undefined4 *)(param_1 + 0x1200f8) = DAT_00762a70;
    *(undefined4 *)(param_1 + 0x1200fc) = DAT_00762aa8;
    *(undefined4 *)(param_1 + 0x120100) = DAT_00762a60;
    *(undefined4 *)(param_1 + 0x120104) = DAT_00762a88;
    *(undefined4 *)(param_1 + 0x12010c) = 3;
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x12010c) * 4;
    pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(void **)(param_1 + 0x120108) = pvVar3;
    **(undefined4 **)(param_1 + 0x120108) = DAT_00762a94;
    *(undefined4 *)(*(int *)(param_1 + 0x120108) + 4) = DAT_00762adc;
    *(undefined4 *)(*(int *)(param_1 + 0x120108) + 8) = DAT_00762ad8;
    uVar4 = 0;
  }
  else {
    if (0 < *(int *)(param_1 + 0x1200d8)) {
      pcVar5 = (char *)FUN_004021a0(0);
      iVar6 = atoi(pcVar5);
      *(int *)(param_1 + 0x120154) = iVar6;
      local_c = 0;
      for (local_8 = 0; local_8 < 9; local_8 = local_8 + 1) {
        local_c = FUN_004021a0(local_8 + 1);
        iVar6 = FUN_004a1a20(&local_c);
        iVar7 = FUN_004a1a20(&local_c);
        iVar8 = FUN_004a1a20(&local_c);
        *(int *)(param_1 + 0x1200e4 + local_8 * 4) =
             (iVar6 >> 3) << 10 | (iVar7 >> 3) << 5 | iVar8 >> 3;
        *(uint *)(param_1 + 0x1200e4 + local_8 * 4) =
             (*(uint *)(param_1 + 0x1200e4 + local_8 * 4) & 0xffe0) +
             *(int *)(param_1 + 0x1200e4 + local_8 * 4);
      }
      pcVar5 = (char *)FUN_004021a0(10);
      iVar6 = atoi(pcVar5);
      *(int *)(param_1 + 0x12010c) = iVar6;
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x12010c) * 4;
      pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      *(void **)(param_1 + 0x120108) = pvVar3;
      for (local_8 = 0; local_8 < *(int *)(param_1 + 0x12010c); local_8 = local_8 + 1) {
        local_c = FUN_004021a0(local_8 + 0xb);
        iVar6 = FUN_004a1a20(&local_c);
        iVar7 = FUN_004a1a20(&local_c);
        iVar8 = FUN_004a1a20(&local_c);
        *(int *)(*(int *)(param_1 + 0x120108) + local_8 * 4) =
             (iVar6 >> 3) << 10 | (iVar7 >> 3) << 5 | iVar8 >> 3;
        *(uint *)(*(int *)(param_1 + 0x120108) + local_8 * 4) =
             (*(uint *)(*(int *)(param_1 + 0x120108) + local_8 * 4) & 0xffe0) +
             *(int *)(*(int *)(param_1 + 0x120108) + local_8 * 4);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 5bf190  FUN_005bf190  size=1706 ===== */

undefined4 * __fastcall FUN_005bf190(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_94 [16];
  undefined1 local_84 [32];
  void *local_64;
  undefined4 local_60;
  void *local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  void *local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined2 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f62a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005bb000(1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072169c;
  param_1[0x48042] = 0;
  for (local_30 = 0; local_30 < 0x12000; local_30 = local_30 + 1) {
    *(undefined2 *)(param_1 + local_30 * 4 + 0xf) = (undefined2)DAT_00762a60;
    param_1[local_30 * 4 + 0x10] = 0;
    *(undefined1 *)(param_1 + local_30 * 4 + 0x11) = 0;
    param_1[local_30 * 4 + 0x12] = 0;
  }
  local_3c = operator_new(0xc);
  local_8._0_1_ = 1;
  if (local_3c == (void *)0x0) {
    local_c4 = 0;
  }
  else {
    local_c4 = FUN_00578b90(0xd8,0x84);
  }
  local_38 = local_c4;
  local_8._0_1_ = 0;
  param_1[0x48052] = local_c4;
  *(undefined2 *)(*(int *)(param_1[0x48052] + 4) + 4) = 1;
  *(undefined2 *)(*(int *)(param_1[0x48052] + 4) + 6) = (undefined2)DAT_00762a98;
  local_44 = operator_new(0xc);
  local_8._0_1_ = 2;
  if (local_44 == (void *)0x0) {
    local_c8 = 0;
  }
  else {
    local_c8 = FUN_00578b90(0xa0,0x78);
  }
  local_40 = local_c8;
  local_8._0_1_ = 0;
  param_1[0x4805e] = local_c8;
  *(undefined2 *)(*(int *)(param_1[0x4805e] + 4) + 4) = 0;
  local_28 = FUN_0055fc90(0x72,0xa7,0xb5);
  for (local_34 = 0;
      local_34 <
      (int)**(short **)(param_1[0x4805e] + 4) * (int)*(short *)(*(int *)(param_1[0x4805e] + 4) + 2);
      local_34 = local_34 + 1) {
    *(undefined2 *)(*(int *)(param_1[0x4805e] + 4) + 8 + local_34 * 2) = local_28;
  }
  param_1[0x4805b] = *(undefined4 *)(DAT_009e2eb4 + 0x60);
  *(undefined2 *)(param_1 + 0x4805d) = *(undefined2 *)(param_1[0x4805b] + 0xc);
  local_14 = *(int *)(*(int *)(param_1[0x4805b] + 0x10) + 4);
  local_2c = *(int *)(*(int *)(param_1[0x4805b] + 0x10) + 8);
  FUN_0041c3b0(**(undefined4 **)(param_1[0x4805b] + 0x10));
  local_1c = FUN_00424970();
  FUN_0041c3b0(**(undefined4 **)(param_1[0x4805b] + 0x10));
  local_24 = FUN_004249a0();
  *(undefined1 *)(param_1 + 0x4805c) = 0;
  local_4c = operator_new(0x1c);
  local_8._0_1_ = 3;
  if (local_4c == (void *)0x0) {
    local_cc = 0;
  }
  else {
    local_cc = FUN_00443980(3,0x2d,0xffffffff);
  }
  local_48 = local_cc;
  local_8._0_1_ = 0;
  param_1[0x4805a] = local_cc;
  local_54 = operator_new(0x4c);
  local_8._0_1_ = 4;
  if (local_54 == (void *)0x0) {
    local_d0 = 0;
  }
  else {
    uVar2 = param_1[0x4805a];
    uVar13 = 0;
    uVar12 = 3;
    uVar10 = 0;
    pcVar9 = FUN_005c0490;
    puVar1 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[0x4805b] + 0x18) + 4),
                          *(undefined4 *)(*(int *)(param_1[0x4805b] + 0x18) + 8));
    local_d0 = FUN_004fe430(**(undefined4 **)(param_1[0x4805b] + 0x18),*puVar1,puVar1[1],pcVar9,
                            uVar10,uVar12,uVar13,uVar2);
  }
  local_50 = local_d0;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_d0);
  local_64 = operator_new(0x88);
  local_8._0_1_ = 5;
  if (local_64 == (void *)0x0) {
    local_d4 = 0;
  }
  else {
    uVar2 = param_1[0x4805a];
    uVar14 = 0x78;
    uVar13 = 0xa0;
    uVar12 = 3;
    uVar10 = 0;
    pcVar9 = FUN_005c04b0;
    puVar1 = (undefined4 *)FUN_004141e0(local_14,local_2c,local_14 + local_1c,local_2c + local_24);
    local_d4 = FUN_004fda70(*puVar1,puVar1[1],puVar1[2],puVar1[3],pcVar9,uVar10,uVar12,uVar13,uVar14
                            ,uVar2);
  }
  local_60 = local_d4;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_d4);
  uVar2 = FUN_00414220(*(undefined4 *)(param_1[0x4805b] + 4),*(undefined4 *)(param_1[0x4805b] + 8));
  FUN_0040cf50(local_84,uVar2);
  uVar2 = FUN_00414220(*(undefined4 *)(param_1[0x4805b] + 4),*(undefined4 *)(param_1[0x4805b] + 8));
  puVar15 = local_94;
  FUN_00443b20(1);
  FUN_0040cf50(puVar15,uVar2);
  local_18 = *(int *)(DAT_009e2eb4 + 0x68);
  pvVar3 = operator_new(0x78);
  local_8._0_1_ = 6;
  if (pvVar3 == (void *)0x0) {
    local_d8 = 0;
  }
  else {
    uVar2 = param_1[0x4805a];
    uVar16 = 3;
    pcVar9 = FUN_005c0470;
    uVar11 = 1;
    puVar1 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(local_18 + 0x20) + 4),
                          *(undefined4 *)(*(int *)(local_18 + 0x24) + 8));
    uVar10 = puVar1[1];
    uVar12 = *puVar1;
    uVar13 = **(undefined4 **)(local_18 + 0x1c);
    puVar1 = (undefined4 *)FUN_00414220(0,0);
    uVar14 = puVar1[1];
    uVar8 = *puVar1;
    uVar7 = 0xffffffff;
    puVar1 = (undefined4 *)FUN_00414220(0,0);
    uVar6 = puVar1[1];
    uVar5 = *puVar1;
    uVar4 = 0xffffffff;
    puVar1 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(local_18 + 0x20) + 4),
                          *(undefined4 *)(*(int *)(local_18 + 0x20) + 8));
    local_d8 = FUN_005009b0(**(undefined4 **)(local_18 + 0x18),*puVar1,puVar1[1],uVar4,uVar5,uVar6,
                            uVar7,uVar8,uVar14,uVar13,uVar12,uVar10,uVar11,pcVar9,uVar16,uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  local_20 = local_d8;
  *(undefined4 *)(local_d8 + 0x50) = 0;
  *(undefined4 *)(local_d8 + 0x54) = 0xf;
  *(undefined4 *)(local_d8 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_d8 + 0x5c) + 0x68) = 0xf;
  FUN_005016f0(*(undefined2 *)(param_1 + 0x4805d));
  FUN_00443b00(2,local_20);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5bf840  FUN_005bf840  size=44 ===== */

void * __thiscall FUN_005bf840(void *param_1,uint param_2)

{
  FUN_005bf870();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5bf870  FUN_005bf870  size=354 ===== */

void __fastcall FUN_005bf870(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f62c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072169c;
  local_8 = 0;
  if (param_1[0x4805a] != 0) {
    if (param_1[0x4805a] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[0x4805a] = 0;
  }
  if (param_1[0x48052] != 0) {
    if ((undefined4 *)param_1[0x48052] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x48052])(1,uVar1);
    }
    param_1[0x48052] = 0;
  }
  if (param_1[0x4805e] != 0) {
    if ((undefined4 *)param_1[0x4805e] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x4805e])(1);
    }
    param_1[0x4805e] = 0;
  }
  for (local_14 = 0; local_14 < 9; local_14 = local_14 + 1) {
    FUN_004ec390();
  }
  local_8 = 0xffffffff;
  FUN_005bb4d0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5bf9e0  FUN_005bf9e0  size=2448 ===== */

void __thiscall FUN_005bf9e0(int *param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int *piVar4;
  void *pvVar5;
  byte *pbVar6;
  int local_188;
  int local_180;
  ushort *local_174;
  uint local_16c;
  int local_154;
  int local_14c;
  ushort *local_140;
  uint local_138;
  char local_134 [128];
  int *local_b4;
  int local_b0;
  undefined4 local_ac;
  void *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  int *local_98;
  char local_94 [132];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005bc9c0(&local_a4,param_2);
  local_b0 = *(int *)(&DAT_0076d308 + param_2 * 4);
  local_b4 = param_1 + local_b0 * 4 + 0xf;
  local_98 = local_b4;
  local_ac = FUN_004db430(param_1[4]);
  sprintf_s(local_134,0x80,s_map__d__04x_04x_seg_00721370,local_ac,local_a4,local_a0);
  sprintf_s(local_94,0x80,s_map__d__04x_04x_s32_00721384,local_ac,local_a4,local_a0);
  local_a8 = (void *)FUN_004a0550(local_94,&local_9c,0);
  if (local_a8 == (void *)0x0) {
    pvVar5 = (void *)FUN_004a0550(local_134,&local_9c,0);
    if (pvVar5 == (void *)0x0) {
      (**(code **)(*param_1 + 0x3c))(param_2,1);
    }
    else {
      local_174 = (ushort *)((int)pvVar5 + (uint)*(ushort *)((int)pvVar5 + 0x4000) * 4 + 0x4002);
      local_b4 = local_98;
      for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
        for (local_c = 0; local_c < 0x80; local_c = local_c + 1) {
          if ((*local_174 & 1) == 0) {
            *(undefined2 *)local_b4 = (undefined2)DAT_00762a98;
          }
          local_174 = (ushort *)((int)local_174 + 1);
          local_b4 = local_b4 + 4;
        }
        local_b4 = local_b4 + 0x400;
      }
      iVar1 = *(int *)local_174;
      local_174 = local_174 + 2;
      if (0 < iVar1) {
        for (local_180 = 0; local_180 < iVar1; local_180 = local_180 + 1) {
          puVar2 = local_174 + 1;
          local_174 = local_174 + 2;
          for (local_188 = 0; local_188 < (int)(uint)*puVar2; local_188 = local_188 + 1) {
            if (((char)*local_174 == -0x33) && (*(char *)((int)local_174 + 1) == -0x33)) {
              local_188 = local_188 + -1;
            }
            local_174 = (ushort *)((int)local_174 + 5);
          }
        }
      }
      pbVar6 = (byte *)((int)local_174 + *(int *)local_174 * 5 + 4);
      puVar2 = (ushort *)(pbVar6 + *pbVar6 + 1);
      FUN_004ec390();
      if (puVar2 < (ushort *)((int)pvVar5 + local_9c)) {
        local_174 = puVar2 + 1;
        for (local_16c = (uint)*puVar2; 0 < (int)local_16c; local_16c = local_16c - 1) {
          pbVar6 = (byte *)((int)local_174 + (byte)*local_174 + 1);
          local_174 = (ushort *)(pbVar6 + 8);
          FUN_004ec3b0(*(undefined4 *)pbVar6,*(undefined4 *)(pbVar6 + 4));
        }
      }
      operator_delete(pvVar5);
    }
  }
  else {
    puVar2 = (ushort *)((int)local_a8 + local_9c);
    local_140 = (ushort *)((int)local_a8 + (uint)*(ushort *)((int)local_a8 + 0x8000) * 6 + 0x8002);
    local_b4 = local_98;
    for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
      for (local_c = 0; local_c < 0x80; local_c = local_c + 1) {
        if ((*local_140 & 1) == 0) {
          *(undefined2 *)local_b4 = (undefined2)DAT_00762a98;
        }
        local_140 = local_140 + 1;
        local_b4 = local_b4 + 4;
      }
      local_b4 = local_b4 + 0x400;
    }
    iVar1 = *(int *)local_140;
    local_140 = local_140 + 2;
    if (0 < iVar1) {
      for (local_14c = 0; local_14c < iVar1; local_14c = local_14c + 1) {
        puVar3 = local_140 + 1;
        local_140 = local_140 + 2;
        for (local_154 = 0; local_154 < (int)(uint)*puVar3; local_154 = local_154 + 1) {
          if (((char)*local_140 == -0x33) && (*(char *)((int)local_140 + 1) == -0x33)) {
            local_154 = local_154 + -1;
          }
          local_140 = (ushort *)((int)local_140 + 7);
        }
      }
    }
    piVar4 = (int *)((int)local_140 + *(int *)local_140 * 5 + 4);
    puVar3 = (ushort *)(piVar4 + *piVar4 + 1);
    FUN_004ec390();
    if (puVar3 < puVar2) {
      local_140 = puVar3 + 1;
      for (local_138 = (uint)*puVar3; 0 < (int)local_138; local_138 = local_138 - 1) {
        pbVar6 = (byte *)((int)local_140 + (byte)*local_140 + 1);
        local_140 = (ushort *)(pbVar6 + 8);
        FUN_004ec3b0(*(undefined4 *)pbVar6,*(undefined4 *)(pbVar6 + 4));
      }
    }
    operator_delete(local_a8);
  }
  FUN_006ccf30();
  return;
}



