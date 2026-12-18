/* ===== 65460095  FUN_65460095  size=1016 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_65460095(void *this,int param_1)

{
  void *this_00;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_134 [3];
  undefined4 uStack_128;
  undefined4 uStack_124;
  float fStack_120;
  
  if (*(int *)(*(int *)((int)this + 8) + 0x1c) != 0) {
    func_0x654990be();
  }
  if (*(char *)(*(int *)((int)this + 8) + 0x20) != '\0') {
    FUN_6546be67(*(void **)((int)this + 4),*(int **)(param_1 + 0x1c));
    if (*(int *)(*(int *)((int)this + 4) + 0xd044) != 0) {
      iVar2 = FUN_6546bf5a(*(int *)((int)this + 4));
      if ((char)iVar2 != '\0') {
        cVar1 = func_0x6549dcb0();
        if (cVar1 != '\0') {
          iVar2 = **(int **)(*(int *)(*(int *)((int)this + 4) + 0x14) * 0x18 + 0x520 +
                            *(int *)(*(int *)((int)this + 4) + 0xcf00));
          func_0x65497a7b();
          (**(code **)(iVar2 + 0x60))();
          func_0x6549e7aa();
          func_0x6549ede5();
          func_0x6549e7d4();
          func_0x6549e7d4();
          *(undefined4 *)((int)_DAT_00000004 + 0xcf44) = 1;
          fStack_120 = 5.8442613e+22;
          uVar3 = FUN_6545ea5b((void *)(*(int *)((int)_DAT_00000004 + 0xcf04) + 0x1600),
                               (undefined4 *)&DAT_6540b138);
          *(undefined4 *)((int)_DAT_00000004 + 0xcf28) = uVar3;
          fStack_120 = 5.8442767e+22;
          uVar3 = FUN_6545eb0a((void *)(*(int *)((int)_DAT_00000004 + 0xcf04) + 0x15f0),
                               (undefined4 *)&DAT_65403040);
          *(undefined4 *)((int)_DAT_00000004 + 0xcf34) = uVar3;
          fStack_120 = 5.844292e+22;
          uVar3 = FUN_6545e949((void *)(*(int *)((int)_DAT_00000004 + 0xcf04) + 0x1620),
                               (uint *)&DAT_65403074);
          *(undefined4 *)((int)_DAT_00000004 + 0xcf30) = uVar3;
          *(undefined4 *)((int)_DAT_00000004 + 0xcf38) =
               *(undefined4 *)((int)_DAT_00000004 + 0xd028);
          *(undefined4 *)((int)_DAT_00000004 + 0xcf48) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)((int)_DAT_00000004 + 0xcf4c) = 0;
          fStack_120 = 1.4013e-45;
          uStack_124 = *(undefined4 *)(*(int *)((int)_DAT_00000004 + 0xcf04) + 0x1304);
          uStack_128 = 0x65460372;
          func_0x6549ed69();
          aiStack_134[1] = 6;
          aiStack_134[0] = *(int *)(*(int *)((int)_DAT_00000004 + 0xcf04) + 0x1304);
          func_0x6549efd4();
          func_0x6549f512(*(undefined4 *)(*(int *)((int)_DAT_00000004 + 0xcf04) + 0x1304),1,
                          param_1 + 4,0,0);
          this_00 = _DAT_00000004;
          FUN_6546bf16(_DAT_00000004,aiStack_134,*(int *)(param_1 + 0x1c));
          fStack_120 = (float)aiStack_134[0];
          FUN_6545ba22(this_00,&fStack_120,*(undefined4 *)((int)this_00 + 0xcffc));
        }
      }
    }
  }
  return;
}



/* ===== 6546048d  FUN_6546048d  size=79 ===== */

int * __thiscall FUN_6546048d(void *this,int param_1,int param_2)

{
  *(int *)((int)this + 4) = param_2;
  *(int *)this = param_1;
  *(int *)((int)this + 8) = param_2 * 0x16c0 + param_1 + 0x6c0;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return this;
}



/* ===== 654604dc  FUN_654604dc  size=69 ===== */

bool __thiscall FUN_654604dc(void *this,int param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  
  lVar1 = (ulonglong)(uint)(param_1 * param_2) * 0x20;
  uVar2 = (int)lVar1;
  if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
    uVar2 = 0xffffffff;
  }
  iVar3 = func_0x654ac7fe(uVar2);
  *(int *)((int)this + 0x14) = iVar3;
  if (iVar3 != 0) {
    func_0x654ac945(iVar3,0,param_1 * param_2 * 0x20);
  }
  return *(int *)((int)this + 0x14) != 0;
}



/* ===== 65460521  FUN_65460521  size=671 ===== */

uint __thiscall
FUN_65460521(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
            int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = local_8 & 0xffffff00;
  local_c = (int)this + 8;
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = func_0x654977bf((param_2 != 0) + '\x01');
  }
  iVar7 = param_5 * param_6;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = func_0x654977bf(iVar7);
  }
  *(undefined4 *)((int)this + 0x1c) = uVar2;
  if (param_4 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = func_0x654977bf(iVar7);
  }
  *(int *)((int)this + 0x20) = iVar3;
  if (((param_3 == 0) || (*(int *)((int)this + 0x1c) != -1)) && ((param_4 == 0 || (iVar3 != -1)))) {
    piVar1 = (int *)((int)this + 0x10);
    if (param_1 != 0) {
      func_0x65497a7b(&local_8,*(undefined4 *)((int)this + 0x18),0);
      iVar7 = *piVar1;
      if ((iVar7 == 0) || ((char)param_7 == '\0')) {
        iVar7 = *(int *)((int)this + 0xc);
      }
      iVar3 = func_0x654971a4(*(undefined4 *)((int)this + 4),iVar7,param_1,local_8);
    }
    local_8 = 1;
    if (param_2 != 0) {
      func_0x65497a7b(&param_1,*(undefined4 *)((int)this + 0x18),1);
      iVar7 = *piVar1;
      if ((iVar7 == 0) || ((char)param_7 == '\0')) {
        iVar7 = *(int *)((int)this + 0xc);
      }
      iVar3 = func_0x654971a4(*(undefined4 *)((int)this + 4),iVar7,param_2,param_1);
    }
    if (((*(int *)((int)this + 0x1c) != -1) || (*(int *)((int)this + 0x20) != -1)) &&
       ((param_3 != 0 || (param_4 != 0)))) {
      iVar3 = *piVar1;
      param_7 = iVar3;
      if (iVar3 == 0) {
        param_7 = *(int *)((int)this + 0xc);
      }
      uVar8 = 0;
      param_2 = iVar3;
      if (param_6 != 0) {
        do {
          uVar6 = 0;
          if (param_5 != 0) {
            iVar7 = uVar8 * param_5;
            do {
              param_1 = iVar7 + uVar6;
              if (param_3 == 0) {
                uVar4 = local_8;
                uVar5 = uVar8;
                if (iVar3 == 0) {
                  *(uint *)(param_4 + 0x14) = local_8;
                  uVar4 = uVar8;
                  uVar5 = uVar6;
                }
                *(uint *)(param_4 + 0xc) = uVar5;
                *(uint *)(param_4 + 0x10) = uVar4;
                func_0x65497a7b(&local_14,*(undefined4 *)((int)this + 0x20),param_1);
                piVar1 = *(int **)(*(int *)this + 0x520 + *(int *)((int)this + 4) * 0x18);
                (**(code **)(*piVar1 + 0x54))(piVar1,param_7,param_4,local_14);
              }
              else {
                uVar4 = local_8;
                uVar5 = uVar8;
                if (iVar3 == 0) {
                  *(uint *)(param_3 + 0x10) = local_8;
                  *(undefined4 *)(param_3 + 0x14) = 0;
                  uVar4 = uVar8;
                  uVar5 = uVar6;
                }
                *(uint *)(param_3 + 8) = uVar5;
                *(uint *)(param_3 + 0xc) = uVar4;
                func_0x65497a7b(&local_10,*(undefined4 *)((int)this + 0x1c),param_1);
                piVar1 = *(int **)(*(int *)this + 0x520 + *(int *)((int)this + 4) * 0x18);
                (**(code **)(*piVar1 + 0x50))(piVar1,param_7,param_3,local_10);
              }
              uVar6 = uVar6 + 1;
              iVar3 = param_2;
            } while (uVar6 < param_5);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_6);
      }
    }
  }
  else {
    func_0x654978b3(*(undefined4 *)((int)this + 0x1c),iVar7,0,0,0);
    iVar3 = func_0x654978b3(*(undefined4 *)((int)this + 0x20),iVar7,0,0,0);
    *(undefined4 *)((int)this + 0x18) = 0xffffffff;
    *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
    *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),(undefined1)local_8);
}



/* ===== 654607c0  FUN_654607c0  size=129 ===== */

int * __thiscall
FUN_654607c0(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)func_0x654a1d44(param_1,0,param_3);
  if (piVar1 != (int *)0x0) goto LAB_65460832;
  piVar1 = (int *)0x0;
  if (param_4 != 0) {
    local_18 = param_4;
    if ((*(byte *)(param_3 + 0x30) & 1) == 0) {
      if ((*(byte *)(param_3 + 0x30) & 2) == 0) goto LAB_65460819;
      local_14 = 0x3f800000;
      local_10 = local_10 & 0xffffff00;
    }
    else {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
    }
    piVar1 = &local_18;
  }
LAB_65460819:
  piVar1 = (int *)func_0x65496a72(*(undefined4 *)((int)this + 4),param_1,0,param_3,param_4,piVar1,
                                  param_4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_65460832:
  (**(code **)(*piVar1 + 4))(piVar1);
  return piVar1;
}



/* ===== 65460841  FUN_65460841  size=44 ===== */

void FUN_65460841(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    func_0x654a7c61(param_1);
  }
  return;
}



/* ===== 6546086d  FUN_6546086d  size=256 ===== */

char __thiscall
FUN_6546086d(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
            int *param_7,uint param_8,uint param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int local_8;
  
  if (param_6 == (int *)0x0) {
    local_8 = 0;
    if (param_7 != (int *)0x0) {
      local_8 = *param_7;
    }
  }
  else {
    local_8 = *param_6;
  }
  if ((*(int *)(param_3 + 0x24) != 1) || (*(int *)(param_3 + 0x28) != 0)) {
    iVar1 = param_1;
    if (param_2 != 0) {
      iVar1 = param_2;
    }
    piVar2 = FUN_654607c0(this,iVar1,param_3,param_3,local_8);
    *(int **)((int)this + 0x10) = piVar2;
    if (piVar2 == (int *)0x0) {
      return '\0';
    }
  }
  *(undefined4 *)(param_3 + 0x24) = 1;
  *(int *)(param_3 + 0x28) = 0;
  piVar2 = FUN_654607c0(this,param_1,param_3,param_3,local_8);
  cVar4 = '\0';
  *(int **)((int)this + 0xc) = piVar2;
  if (piVar2 == (int *)0x0) {
LAB_65460925:
    if (*(int *)((int)this + 0x10) == 0) goto LAB_65460951;
    FUN_65460841(*(int **)((int)this + 0x10));
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  else {
    uVar3 = FUN_65460521(this,param_4,param_5,(int)param_6,(int)param_7,param_8,param_9,param_10);
    cVar4 = (char)uVar3;
    if (cVar4 == '\0') {
      FUN_65460841(*(int **)((int)this + 0xc));
      *(undefined4 *)((int)this + 0xc) = 0;
      goto LAB_65460925;
    }
  }
  if (*(int *)((int)this + 0x10) != 0) {
    *(int *)((int)this + 0x10) =
         *(int *)((int)this + 0x10) + *(int *)(*(int *)((int)this + 4) * 0x28 + 0x30 + *(int *)this)
    ;
    return cVar4;
  }
LAB_65460951:
  if (*(int *)((int)this + 0xc) != 0) {
    *(int *)((int)this + 0xc) =
         *(int *)((int)this + 0xc) + *(int *)(*(int *)((int)this + 4) * 0x28 + 0x30 + *(int *)this);
  }
  return cVar4;
}



/* ===== 6546096d  FUN_6546096d  size=262 ===== */

void __thiscall FUN_6546096d(void *this,int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 == -1) {
    return;
  }
  cVar4 = func_0x654abd00();
  iVar2 = *(int *)((int)this + 8);
  if (cVar4 != '\0') {
    func_0x654978b3(param_2,param_3,*(undefined4 *)(*(int *)(iVar2 + 0x1300) + 0xc),
                    *(undefined4 *)(*(int *)(iVar2 + 0x1304) + 0x938),
                    *(undefined4 *)(*(int *)(iVar2 + 0x1304) + 0x93c));
    return;
  }
  puVar1 = (undefined4 *)(iVar2 + 0x11c0);
  func_0x654ab370();
  if (*(char *)(iVar2 + 0x12ec) != '\0') {
    puVar5 = (undefined4 *)func_0x654ab290(0x10);
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x12e8) = *(int *)(iVar2 + 0x12e8) + 1;
      UNLOCK();
      puVar5[1] = 0x10;
      puVar5[2] = iVar2;
      puVar5[3] = param_1;
      puVar5[4] = param_2;
      puVar5[5] = param_3;
      puVar6 = (undefined4 *)((int)puVar5 + 0x1bU & 0xfffffffc);
      *puVar6 = 0;
      *puVar5 = &DAT_653b4e73;
      puVar1[*(int *)(iVar2 + 0x12e4) * 5 + 0x1a] = puVar6;
      if (*(char *)(iVar2 + 0x12ed) != '\0') {
        *puVar1 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar2 + 0x1220));
        return;
      }
      goto LAB_65460a3d;
    }
    FUN_6545aeb0(puVar1);
  }
  piVar3 = *(int **)(iVar2 + 0x12d0);
  *piVar3 = iVar2;
  piVar3[1] = param_1;
  piVar3[2] = param_2;
  piVar3[3] = param_3;
  FUN_65460a73(piVar3);
LAB_65460a3d:
  *puVar1 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 65460a73  FUN_65460a73  size=61 ===== */

void __cdecl FUN_65460a73(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1304);
  func_0x654978b3(param_1[2],param_1[3],*(undefined4 *)(*(int *)(*param_1 + 0x1300) + 0xc),
                  *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  return;
}



/* ===== 65460ab0  FUN_65460ab0  size=64 ===== */

undefined4 __thiscall FUN_65460ab0(void *this,int param_1)

{
  byte extraout_var;
  int iVar1;
  byte bVar2;
  
  bVar2 = 1;
  iVar1 = *(int *)((int)this + 0x14);
  if (*(char *)(param_1 * 0x20 + 0xc + iVar1) == '\0') {
    (**(code **)(**(int **)((int)this + 0xc) + 0x20))(*(int **)((int)this + 0xc),param_1,0,0);
    iVar1 = 0;
    bVar2 = extraout_var >> 7 ^ 1;
    *(byte *)(param_1 * 0x20 + 0xc + *(int *)((int)this + 0x14)) = bVar2;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),bVar2);
}



/* ===== 65460af0  FUN_65460af0  size=76 ===== */

int __thiscall FUN_65460af0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar2 = param_1 * 0x20;
  local_8 = 0;
  iVar1 = *(int *)((int)this + 0x14);
  local_10 = *(undefined4 *)(iVar2 + iVar1);
  local_c = *(int *)(iVar2 + 4 + iVar1) + *(int *)(iVar2 + iVar1);
  (**(code **)(**(int **)((int)this + 0xc) + 0x20))(*(int **)((int)this + 0xc),0,&local_10,&local_8)
  ;
  return *(int *)(iVar2 + *(int *)((int)this + 0x14)) + local_8;
}



/* ===== 65460b3c  FUN_65460b3c  size=56 ===== */

void __thiscall
FUN_65460b3c(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_654604dc(this,1,1);
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = param_3;
  *(int **)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x34) = param_4;
  (**(code **)(*param_1 + 4))(param_1);
  *(undefined2 *)((int)this + 0x38) = 0x101;
  return;
}



/* ===== 65460b74  FUN_65460b74  size=810 ===== */

void __thiscall
FUN_65460b74(void *this,uint param_1,uint param_2,uint param_3,uint param_4,int param_5,
            undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
            int param_11,int param_12,char param_13,char param_14,byte param_15,int param_16)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 local_e8 [2];
  undefined8 local_e0;
  uint local_d8;
  undefined4 local_d4;
  uint local_d0;
  undefined2 local_cc;
  undefined2 local_ca;
  undefined4 local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  int local_b0 [4];
  int local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(char *)((int)this + 0x39) = param_14;
  if (((*(char *)(*(int *)((int)this + 4) * 0x18 + 0x530 + *(int *)this) == '\0') ||
      (param_13 != '\0')) && (param_14 != '\0')) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  local_7c = 0;
  local_88 = 1;
  if (bVar5 != 0) {
    local_88 = 4;
  }
  local_78 = 0;
  local_84 = 0;
  if (bVar5 != 0) {
    local_84 = 3;
  }
  local_80 = (uint)bVar5;
  bVar1 = FUN_654604dc(this,param_3,param_4);
  if (!bVar1) {
    return;
  }
  if (param_14 == '\0') {
    local_d8 = FUN_654610f0(param_1,param_2,param_6,param_4,param_3,(int)this);
    local_c8 = 0;
    local_e8[0] = 1;
    local_d0 = 1;
    local_cc = 1;
    param_16 = 0;
    piVar2 = (int *)0x0;
    piVar3 = (int *)0x0;
    piVar4 = (int *)0x0;
    piVar8 = (int *)0x0;
    local_ca = 1;
    local_c4 = 1;
    local_bc = 1;
    local_b8 = 0;
    puVar7 = (undefined4 *)0x0;
    goto LAB_65460e86;
  }
  local_d8 = param_1;
  local_d0 = param_2;
  local_c8 = param_6;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_bc = 0;
  local_74 = 1;
  local_e8[0] = 3;
  local_cc = (undefined2)param_4;
  local_b8 = (uint)(param_11 != 0) | -(uint)(param_12 != 0) & 2;
  local_ca = (undefined2)param_3;
  local_c4 = param_5;
  if (((char)param_16 == '\0') || (param_5 == 1)) {
    local_b0[1] = (uint)param_15 * 4 + 5;
  }
  else {
    local_b0[1] = 7;
  }
  local_b0[0] = param_7;
  local_b0[2] = param_9;
  piVar8 = local_a0;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  if (local_b0[1] == 5) {
    local_a0[3] = param_4;
    local_a0[0] = 0;
    local_a0[2] = 0;
    local_90 = 0;
    local_8c = 0;
LAB_65460d01:
    local_a0[1] = 0xffffffff;
    local_a0[0] = local_a0[2];
  }
  else if (local_b0[1] == 7) {
    local_a0[2] = 0;
    local_a0[1] = param_4;
  }
  else {
    iVar6 = local_b0[1] + -9;
    if (iVar6 == 0) {
      local_a0[0] = iVar6;
      local_a0[2] = iVar6;
      goto LAB_65460d01;
    }
  }
  piVar8 = local_b0;
  piVar2 = local_60;
  for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar2 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar2 = piVar2 + 1;
  }
  local_60[0] = param_8;
  local_60[2] = param_10;
  if (local_b0[1] == 5) {
    local_40 = 1;
  }
  else if (local_b0[1] == 9) {
    local_60[1] = 5;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_44 = param_4;
    local_40 = 0;
    local_3c = 0;
  }
  local_1c = 5;
  if (param_5 != 1) {
    local_1c = 7;
  }
  local_20 = param_11;
  local_18 = 0;
  local_38 = param_12;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  local_34 = 4;
  if (param_5 != 1) {
    local_34 = 6;
  }
  *(int *)((int)this + 0x2c) = param_7;
  if (param_11 != 0) {
    *(int *)((int)this + 0x34) = param_11;
  }
  piVar2 = &local_38;
  if (param_12 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    *(int *)((int)this + 0x34) = param_12;
  }
  piVar3 = &local_20;
  if (param_11 == 0) {
    piVar3 = (int *)0x0;
  }
  piVar4 = local_60;
  if (param_8 == 0) {
    piVar4 = (int *)0x0;
  }
  piVar8 = local_b0;
  puVar7 = &local_74;
LAB_65460e86:
  local_c0 = 0;
  local_d4 = 0;
  local_e0 = 0;
  FUN_6546086d(this,(int)&local_88,(int)puVar7,(int)local_e8,(int)piVar8,(int)piVar4,piVar3,piVar2,
               param_3,param_4,param_16);
  return;
}



/* ===== 65460e9e  FUN_65460e9e  size=369 ===== */

uint __thiscall
FUN_65460e9e(void *this,int *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,byte param_7)

{
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  char cStack0000001f;
  undefined1 local_f8 [28];
  ushort local_dc;
  ushort local_da;
  undefined1 local_c0 [28];
  ushort local_a4;
  ushort local_a2;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int local_70 [10];
  uint local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  uint local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  uVar4 = in_EAX & 0xffffff00;
  *(undefined1 *)((int)this + 0x39) = 1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,local_c0);
    bVar1 = FUN_654604dc(this,(uint)local_a2,(uint)local_a4);
    uVar4 = CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      (**(code **)(*param_1 + 0x28))(param_1,local_f8);
      local_30 = param_2;
      local_2c = (uint)param_7 * 4 + 5;
      local_28 = param_4;
      puVar7 = local_20;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_20[0] = 0;
      local_20[1] = 0xffffffff;
      local_20[2] = 0;
      if (param_7 == 0) {
        local_20[3] = (uint)local_dc;
        local_10 = 0;
        local_c = 0;
      }
      local_70[6] = 0;
      local_70[7] = 5;
      local_70[8] = 0x1688;
      puVar7 = local_48;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_48[3] = (uint)local_dc;
      local_88 = 0;
      local_84 = 5;
      local_80 = 0;
      local_48[0] = 0;
      local_48[2] = 0;
      local_38 = 0;
      uStack_7c = 0;
      local_34 = 0;
      local_48[1] = 0xffffffff;
      uStack_78 = 0;
      local_70[0] = param_6;
      local_70[1] = 4;
      *(int *)((int)this + 0x2c) = param_2;
      uStack_74 = 0;
      *(undefined4 *)((int)this + 0x30) = 0;
      local_70[2] = 0;
      local_70[3] = 0;
      local_70[4] = 0;
      local_70[5] = 0;
      if (param_6 != 0) {
        *(int *)((int)this + 0x34) = param_6;
      }
      *(int **)((int)this + 0xc) = param_1;
      piVar2 = local_70;
      if (param_6 == 0) {
        piVar2 = (int *)0x0;
      }
      piVar3 = &local_30;
      if (param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      uVar4 = FUN_65460521(this,(int)piVar3,0,0,(int)piVar2,(uint)local_da,local_48[3],0);
      cStack0000001f = (char)uVar4;
      if (cStack0000001f == '\0') {
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        uVar5 = (**(code **)(**(int **)((int)this + 0xc) + 4))(*(int **)((int)this + 0xc));
        uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),cStack0000001f);
      }
    }
  }
  return uVar4;
}



/* ===== 6546100f  FUN_6546100f  size=225 ===== */

void __thiscall FUN_6546100f(void *this,int param_1,int param_2)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x38) == '\0') {
    FUN_6546096d(this,*(int *)(*(int *)((int)this + 8) + 0x15d8),*(int *)((int)this + 0x18),
                 (*(int *)((int)this + 0x30) != 0) + 1);
    FUN_6546096d(this,*(int *)(*(int *)((int)this + 8) + 0x15dc),*(int *)((int)this + 0x1c),
                 param_1 * param_2);
    FUN_6546096d(this,*(int *)(*(int *)((int)this + 8) + 0x15e0),*(int *)((int)this + 0x20),
                 param_1 * param_2);
  }
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  piVar1 = *(int **)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)this + 0x38) == '\0') {
      FUN_65460841(piVar1);
    }
    else {
      (**(code **)(*piVar1 + 8))();
    }
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)this + 0x38) == '\0') {
      FUN_65460841(piVar1);
    }
    else {
      (**(code **)(*piVar1 + 8))();
    }
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  func_0x654ac807(*(undefined4 *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x14) = 0;
  return;
}



/* ===== 654610f0  FUN_654610f0  size=339 ===== */

int __fastcall
FUN_654610f0(uint param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = func_0x6549700f();
  iVar2 = func_0x654970b8();
  uVar3 = func_0x654970fd();
  uVar11 = func_0x6549713a();
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  local_20 = 0;
  local_8 = 0;
  iVar8 = 0;
  if (param_4 != 0) {
    do {
      local_10 = 0;
      if (param_5 != 0) {
        uVar5 = param_1;
        uVar6 = param_2;
        do {
          if (iVar7 == 0) {
            if (uVar5 < uVar3) {
              uVar4 = 1;
            }
            else {
              uVar4 = uVar5 / uVar3;
            }
            iVar7 = uVar4 * iVar2;
            if (uVar6 < (uint)uVar11) {
              local_c = 1;
            }
            else {
              local_c = uVar6 / (uint)uVar11;
            }
          }
          else {
            iVar7 = uVar5 * iVar7;
            local_c = uVar6;
          }
          uVar4 = local_8 + 0x1ffU & 0xfffffe00;
          iVar8 = local_10 * 0x20 + local_20 * param_5 * 0x20;
          uVar9 = iVar7 + 0xffU & 0xffffff00;
          *(uint *)(iVar8 + *(int *)(param_6 + 0x14)) = uVar4;
          *(uint *)(*(int *)(param_6 + 0x14) + 8 + iVar8) = uVar9;
          iVar7 = uVar9 * local_c;
          local_8 = uVar4 + iVar7;
          *(int *)(*(int *)(param_6 + 0x14) + 4 + iVar8) = iVar7;
          uVar4 = uVar5 >> 1;
          bVar10 = uVar5 != 1;
          uVar5 = 1;
          if (bVar10) {
            uVar5 = uVar4;
          }
          uVar4 = uVar6 >> 1;
          bVar10 = uVar6 != 1;
          uVar6 = 1;
          if (bVar10) {
            uVar6 = uVar4;
          }
          local_10 = local_10 + 1;
          iVar7 = iVar1;
        } while (local_10 < param_5);
      }
      local_20 = local_20 + 1;
      iVar8 = local_8;
    } while (local_20 < param_4);
  }
  return iVar8;
}



/* ===== 65461243  FUN_65461243  size=154 ===== */

undefined4 *
FUN_65461243(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_30 [44];
  
  func_0x654a042b(param_1,param_4,param_5,param_6,param_7,param_8,0,param_10,0);
  if (param_1[1] == 0) {
    func_0x654abca0();
    uVar1 = *(undefined4 *)(param_3 + 0x938);
    uVar2 = *(undefined4 *)(param_3 + 0x93c);
    func_0x6549e596(0);
    func_0x65499827(uVar1,uVar2);
    puVar3 = (undefined4 *)
             func_0x654a042b(local_30,param_4,param_5,param_6,param_7,param_8,0,param_10,0);
    puVar5 = param_1;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return param_1;
}



/* ===== 654612dd  FUN_654612dd  size=150 ===== */

undefined4 * __thiscall
FUN_654612dd(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,int param_6,uint param_7,uint param_8)

{
  FUN_65466de3(this,param_1,*(int *)(param_1 + 0x14),param_2,param_3,param_4,param_5,param_6,param_7
               ,param_8);
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined **)this = &DAT_65403ca0;
  *(undefined **)((int)this + 0xc0) = &DAT_65403d3c;
  *(int *)((int)this + 0xe0) = param_1;
  FUN_6546048d((void *)((int)this + 0xf0),*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
  *(undefined2 *)((int)this + 300) = 0x100;
  *(undefined1 *)((int)this + 0x12e) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xc4) = 1;
  return this;
}



/* ===== 65461373  FUN_65461373  size=37 ===== */

undefined4 * __thiscall FUN_65461373(void *this,byte param_1)

{
  FUN_65461398(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x130);
  }
  return this;
}



/* ===== 65461398  FUN_65461398  size=51 ===== */

void __fastcall FUN_65461398(undefined4 *param_1)

{
  *param_1 = &DAT_65403ca0;
  param_1[0x30] = &DAT_65403d3c;
  FUN_65463a76((int)param_1);
  param_1[0x30] = &DAT_654039d0;
  *param_1 = &DAT_654040e4;
  func_0x654ac807(param_1[3]);
  return;
}



/* ===== 65461460  FUN_65461460  size=26 ===== */

void __cdecl FUN_65461460(int *param_1)

{
  if (*param_1 != 0) {
    (*(code *)**(undefined4 **)(*param_1 + 0xc0))(1);
  }
  return;
}



/* ===== 6546147a  FUN_6546147a  size=33 ===== */

void __thiscall
FUN_6546147a(void *this,longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  FUN_6545de18(*(void **)((int)this + 0xe0),param_1,param_2,param_3,param_4,
               *(uint *)((int)this + 0x1c));
  return;
}



/* ===== 654614ec  FUN_654614ec  size=67 ===== */

void __fastcall FUN_654614ec(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 5;
  if (param_1[0xd] == 0) {
    uVar2 = 7;
  }
  if (((uVar2 < *(uint *)(&DAT_65402820 + param_1[7] * 4)) || (param_1[10] != 0)) &&
     (cVar1 = FUN_65452592(param_1[0xd]), cVar1 == '\0')) {
    FUN_6546366f(param_1);
    return;
  }
  FUN_654635c6(param_1);
  return;
}



/* ===== 65461569  FUN_65461569  size=13 ===== */

int __thiscall FUN_65461569(void *this,int param_1)

{
  return *(int *)((int)this + 100) + param_1;
}



/* ===== 65461576  FUN_65461576  size=13 ===== */

int __thiscall FUN_65461576(void *this,int param_1)

{
  return *(int *)((int)this + 0x68) + param_1;
}



/* ===== 65461583  FUN_65461583  size=486 ===== */

uint __thiscall
FUN_65461583(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,uint *param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_7c [12];
  short sStack_70;
  short sStack_6e;
  byte bStack_5c;
  undefined1 auStack_54 [48];
  byte bStack_24;
  
  uVar2 = (*DAT_654021b0)(param_7);
  if (uVar2 == 0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x28))(*(int **)(param_2 + 0xc),auStack_7c);
    iStack_a0 = *(int *)((int)this + 0x14);
    uStack_9c = *(undefined4 *)((int)this + 0x18);
    uStack_a8 = 0;
    uStack_a4 = 0;
    iVar3 = (*DAT_654021cc)(&uStack_a8,param_7);
    if (((iVar3 == 0) || (sStack_6e != 1)) || (sStack_70 != 1)) {
      cVar11 = '\0';
      cVar10 = '\0';
      cVar1 = FUN_65452592(*(int *)((int)this + 0x34));
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(*(int **)(param_1 + 0xc),auStack_54);
        if (((bStack_5c & 2) != 0) || (cVar10 = '\0', (bStack_24 & 2) != 0)) {
          cVar10 = '\x01';
        }
      }
    }
    else {
      cVar11 = '\x01';
      cVar10 = '\0';
    }
    iVar4 = *(int *)((int)this + 0x2c) * param_6 + param_5;
    iVar3 = 1;
    if ((&DAT_65402900)[*(int *)((int)this + 0x1c)] != '\0') {
      iVar3 = 4;
    }
    uVar2 = *(uint *)((int)this + 0x14) >> ((byte)param_5 & 0x1f);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    uVar8 = ~(iVar3 - 1U);
    uVar5 = (uVar2 - 1) + iVar3 & uVar8;
    uVar2 = *(uint *)((int)this + 0x18) >> ((byte)param_5 & 0x1f);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    uVar6 = uVar2 + iVar3 + -1 & uVar8;
    uVar2 = *param_7;
    uVar9 = param_7[1];
    if ((&DAT_65402900)[*(int *)((int)this + 0x1c)] != '\0') {
      uVar2 = uVar2 & uVar8;
      uVar9 = uVar9 & uVar8;
    }
    FUN_6546ddf0(this,&iStack_a0);
    if ((iStack_a0 == 0x2c) || (iVar3 = iStack_a0, iStack_a0 == 0x2d)) {
      iVar3 = 0x27;
    }
    FUN_6545e43a(*(void **)((int)this + 0xe0),param_2,param_1,*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_1 + 0xc),uVar5,uVar6,iVar4,uVar5,uVar6,iVar4,iVar3,iVar3,0,
                 uVar2,uVar9,(int *)&stack0xffffff30,1,1,cVar11,cVar10);
    uVar7 = (*DAT_654022e0)(param_7);
    uVar2 = CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}



/* ===== 65461769  FUN_65461769  size=90 ===== */

void __thiscall FUN_65461769(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x90) != 0) {
    uVar1 = FUN_65461583(this,(int)this + 0x84,(int)this + 0x48,this,this,param_1,param_2,
                         (uint *)(*(int *)((int)this + 0x5c) + 0x10 +
                                 (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x20));
    if ((char)uVar1 != '\0') {
      *(undefined4 *)((int)this + 0xe8) = 0;
      *(undefined4 *)((int)this + 0xec) = 0;
    }
  }
  return;
}



/* ===== 654617c3  FUN_654617c3  size=403 ===== */

uint __thiscall FUN_654617c3(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined3 extraout_var;
  uint uVar6;
  uint uVar7;
  void *this_00;
  undefined4 unaff_EBX;
  byte bVar9;
  uint uVar8;
  undefined4 uStack_34;
  int iStack_30;
  void *pvStack_2c;
  void *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  
  bVar9 = (byte)((uint)unaff_EBX >> 0x18);
  if (*(int *)((int)this + 0x98) == 0) {
    uVar8 = 0;
  }
  else {
    uStack_34 = CONCAT13(1,(undefined3)uStack_34);
    uVar8 = (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x20;
    local_28 = this;
    iVar5 = (*DAT_654021b0)(*(int *)((int)this + 0x98) + 0x10 + uVar8);
    if (iVar5 == 0) {
      cVar3 = FUN_65461b1f((int)this);
      if (cVar3 == '\0') {
        uVar8 = FUN_65461583(this_00,(int)this + 0x48,(int)this + 0x84,this_00,this_00,param_1,
                             param_2,(uint *)((uVar8 | 0x10) + *(int *)((int)this + 0x98)));
        return uVar8;
      }
      iStack_30 = 0;
      uStack_34 = 0;
      bVar4 = FUN_65461bf4(this_00,param_1,param_2,&iStack_30,&uStack_34,(uint *)&local_28);
      iVar5 = CONCAT31(extraout_var,bVar4);
      if (bVar4) {
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
        iVar5 = *(int *)(*(int *)((int)this + 0x44) + 0x1304);
        if (uStack_18 == 0) {
          uStack_18 = 1;
        }
        uStack_14 = *(uint *)((int)this + 0x18) >> ((byte)param_1 & 0x1f);
        uStack_10 = 1;
        if (uStack_14 == 0) {
          uStack_14 = 1;
        }
        iVar1 = *(int *)((int)this + 0x2c);
        iVar2 = *(int *)((int)this + 0x24);
        uVar6 = FUN_65461d65(pvStack_2c,iVar5,*(int *)((int)pvStack_2c + 0x54),
                             iVar1 * param_2 + param_1,*(int *)((int)this + 0x44) + 0x1430,
                             &uStack_24,iStack_30,uStack_34,iVar1,0);
        uVar7 = FUN_65461d65(pvStack_2c,iVar5,*(int *)((int)pvStack_2c + 0x54),
                             (iVar2 + param_2) * iVar1 + param_1,
                             *(int *)((int)pvStack_2c + 0x44) + 0x1430,&uStack_24,iStack_30,
                             uStack_34,1,1);
        bVar9 = (byte)uVar6 & (byte)uVar7;
        FUN_65461d16(pvStack_2c,param_1,param_2);
        iVar5 = (*DAT_654022e0)((uVar8 | 0x10) + *(int *)((int)pvStack_2c + 0x98));
      }
    }
    uVar8 = CONCAT31((int3)((uint)iVar5 >> 8),bVar9);
  }
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654022e0) is written */
  return uVar8;
}



/* ===== 65461956  FUN_65461956  size=64 ===== */

void __thiscall FUN_65461956(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (param_1 * 0x20 | 0x10U) + *(int *)((int)this + 0x5c);
  (*DAT_654021c8)(iVar1,iVar1,param_2);
  if (*(int *)((int)this + 0x104) != 0) {
    iVar1 = *(int *)((int)this + 0x104) + 0x10 + param_1 * 0x20;
    (*DAT_654021c8)(iVar1,iVar1,param_2);
  }
  return;
}



/* ===== 65461996  FUN_65461996  size=90 ===== */

void __fastcall FUN_65461996(void *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)((int)param_1 + 0x24) != 0) {
    do {
      uVar3 = 0;
      if (*(int *)((int)param_1 + 0x20) != 0) {
        do {
          uVar1 = FUN_6546ddbb(param_1,*(uint *)((int)param_1 + 0x18),(byte)uVar3);
          uVar2 = FUN_6546dd86(param_1,*(uint *)((int)param_1 + 0x14),(byte)uVar3);
          (*DAT_654022e8)(((*(int *)((int)param_1 + 0x2c) * uVar4 + uVar3) * 0x20 | 0x10) +
                          *(int *)((int)param_1 + 0x104),0,0,uVar2,uVar1);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)param_1 + 0x20));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)param_1 + 0x24));
  }
  return;
}



/* ===== 654619f0  FUN_654619f0  size=87 ===== */

void __fastcall FUN_654619f0(void *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)((int)param_1 + 0x24) != 0) {
    do {
      uVar3 = 0;
      if (*(int *)((int)param_1 + 0x20) != 0) {
        do {
          uVar1 = FUN_6546ddbb(param_1,*(uint *)((int)param_1 + 0x18),(byte)uVar3);
          uVar2 = FUN_6546dd86(param_1,*(uint *)((int)param_1 + 0x14),(byte)uVar3);
          (*DAT_654022e8)(((*(int *)((int)param_1 + 0x2c) * uVar4 + uVar3) * 0x20 | 0x10) +
                          *(int *)((int)param_1 + 0x5c),0,0,uVar2,uVar1);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)param_1 + 0x20));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)param_1 + 0x24));
  }
  return;
}



/* ===== 65461a4e  FUN_65461a4e  size=30 ===== */

undefined4 __thiscall FUN_65461a4e(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          ((*(int *)((int)this + -0x94) * param_2 + param_1) * 0x20 + 8 +
          *(int *)((int)this + -0x28));
}



/* ===== 65461a6c  FUN_65461a6c  size=24 ===== */

int __thiscall FUN_65461a6c(void *this,char param_1)

{
  FUN_654633a6(this,'\0',param_1);
  return (int)this + 0x48;
}



/* ===== 65461a84  FUN_65461a84  size=155 ===== */

undefined4 __fastcall FUN_65461a84(void *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar2;
  void *this;
  bool bVar3;
  undefined4 local_18;
  int local_14;
  int local_c;
  int local_8;
  
  cVar1 = FUN_65461b1f((int)param_1);
  uVar2 = extraout_var;
  if (cVar1 == '\0') {
    bVar3 = false;
    if (*(int *)((int)param_1 + 0x90) == 0) {
      FUN_6546ddf0(this,&local_18);
      FUN_65460b74((void *)((int)param_1 + 0x84),*(uint *)((int)param_1 + 0x14),
                   *(uint *)((int)param_1 + 0x18),*(uint *)((int)param_1 + 0x20),
                   *(uint *)((int)param_1 + 0x24),1,local_18,local_14,0,0x1688,0x1688,local_c,
                   local_8,'\0','\0',0,0);
      FUN_654619f0(param_1);
      bVar3 = *(int *)((int)param_1 + 0x90) == 0;
      uVar2 = extraout_var_01;
    }
  }
  else {
    bVar3 = false;
    if (*(int *)((int)param_1 + 0x98) == 0) {
      *(undefined1 *)((int)param_1 + 0xbc) = 1;
      FUN_654604dc((void *)((int)param_1 + 0x84),*(int *)((int)param_1 + 0x20),
                   *(int *)((int)param_1 + 0x24));
      FUN_654619f0(param_1);
      bVar3 = *(int *)((int)param_1 + 0x98) == 0;
      uVar2 = extraout_var_00;
    }
  }
  return CONCAT31(uVar2,!bVar3);
}



/* ===== 65461b1f  FUN_65461b1f  size=18 ===== */

undefined1 __fastcall FUN_65461b1f(int param_1)

{
  if ((*(int *)(param_1 + 0x1c) != 0x19) && (*(int *)(param_1 + 0x1c) != 0x1a)) {
    return 0;
  }
  return 1;
}



/* ===== 65461b31  FUN_65461b31  size=130 ===== */

int * __thiscall FUN_65461b31(void *this,int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = *(int *)((int)this + 0x1c);
  uVar6 = *(uint *)(&DAT_65402820 + iVar3 * 4);
  uVar5 = *(uint *)(&DAT_65402920 + iVar3 * 4);
  *param_1 = *(int *)((int)this + 0x2c) * param_3 + param_2;
  if (uVar6 == 0x18) {
    uVar6 = 0x20;
  }
  uVar4 = *(uint *)((int)this + 0x14);
  *(bool *)(param_1 + 5) = uVar6 < 8;
  if (7 < uVar6) {
    uVar5 = uVar6 >> 3;
  }
  bVar1 = (&DAT_65402990)[iVar3];
  param_1[2] = (uint)bVar1;
  bVar2 = (&DAT_654029ac)[iVar3];
  param_1[1] = uVar5;
  param_1[3] = (uint)bVar2;
  uVar5 = FUN_6546dd86(this,uVar4,(byte)param_2);
  if (uVar6 < 8) {
    uVar5 = uVar5 / bVar1;
  }
  param_1[4] = uVar5;
  return param_1;
}



/* ===== 65461bb3  FUN_65461bb3  size=65 ===== */

int * FUN_65461bb3(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  param_1[2] = 0;
  param_1[5] = 1;
  param_1[1] = param_3 * param_7;
  *param_1 = param_2 * param_6;
  param_1[3] = param_4 * param_6;
  param_1[4] = param_5 * param_7;
  return param_1;
}



/* ===== 65461bf4  FUN_65461bf4  size=290 ===== */

bool __thiscall
FUN_65461bf4(void *this,int param_1,int param_2,int *param_3,undefined4 *param_4,uint *param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_EDX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *local_c;
  void *local_8;
  
  if (*(int *)((int)this + 0x98) != 0) {
    iVar7 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    local_c = this;
    local_8 = this;
    cVar1 = FUN_65461b1f((int)this);
    if (cVar1 == '\0') {
      iVar7 = iVar7 * 0x20;
      local_c = *(void **)(extraout_EDX + iVar7);
      local_8 = (void *)(*(int *)(extraout_EDX + 4 + iVar7) + *(int *)(extraout_EDX + iVar7));
      param_1 = 0;
      iVar4 = (**(code **)(**(int **)((int)this + 0x90) + 0x20))
                        (*(int **)((int)this + 0x90),0,&local_c,&param_1);
      if (-1 < iVar4) {
        *param_3 = *(int *)(*(int *)((int)this + 0x98) + iVar7) + param_1;
        *param_4 = *(undefined4 *)(*(int *)((int)this + 0x98) + 8 + iVar7);
      }
    }
    else {
      uVar6 = *(uint *)(&DAT_65402820 + *(int *)((int)this + 0x1c) * 4);
      if (*(uint *)(&DAT_65402820 + *(int *)((int)this + 0x1c) * 4) == 0x18) {
        uVar6 = 0x20;
      }
      iVar7 = iVar7 * 0x20;
      if (*(int *)(extraout_EDX + iVar7) == 0) {
        uVar2 = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
        uVar5 = *(uint *)((int)this + 0x18) >> ((byte)param_1 & 0x1f);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        *(uint *)(*(int *)((int)this + 0x98) + 4 + iVar7) = uVar2 * uVar6 >> 3;
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        uVar3 = func_0x654ac7fe(uVar5 * *(int *)(*(int *)((int)this + 0x98) + 4 + iVar7));
        *(undefined4 *)(iVar7 + *(int *)((int)this + 0x98)) = uVar3;
      }
      *param_3 = *(int *)(iVar7 + *(int *)((int)this + 0x98));
      *param_4 = *(undefined4 *)(*(int *)((int)this + 0x98) + 4 + iVar7);
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar6 >> 3;
      }
    }
  }
  return *param_3 != 0;
}



/* ===== 65461d16  FUN_65461d16  size=79 ===== */

void __thiscall FUN_65461d16(void *this,int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int extraout_EDX;
  void *local_c;
  void *local_8;
  
  iVar1 = *(int *)((int)this + 0x98);
  if (iVar1 != 0) {
    local_c = this;
    local_8 = this;
    cVar2 = FUN_65461b1f((int)this);
    if (cVar2 == '\0') {
      iVar3 = (*(int *)(extraout_EDX + 0x2c) * param_2 + param_1) * 0x20;
      local_c = *(void **)(iVar1 + iVar3);
      local_8 = (void *)(*(int *)(iVar1 + 4 + iVar3) + *(int *)(iVar1 + iVar3));
      (**(code **)(**(int **)(extraout_EDX + 0x90) + 0x24))
                (*(int **)(extraout_EDX + 0x90),0,&local_c);
    }
  }
  return;
}



/* ===== 65461d65  FUN_65461d65  size=283 ===== */

uint __thiscall
FUN_65461d65(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  undefined4 local_64;
  int local_60;
  undefined4 local_3c;
  int local_38;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  puVar2 = param_5;
  iVar1 = param_2;
  param_5 = (undefined4 *)CONCAT13(1,param_5._0_3_);
  local_8 = this;
  FUN_65461243(&local_3c,*(undefined4 *)((int)this + 0x44),param_1,param_2,param_4,puVar2,param_6,
               param_7,this,param_9);
  param_2 = (int)local_8;
  if (local_38 == 0) {
    local_10 = func_0x654a0ffd(extraout_ECX,puVar2,iVar1);
    local_14 = puVar2[1];
    local_1c = puVar2[4];
    if (local_14 < local_1c) {
      iVar3 = local_10 * param_7;
      local_c = local_10;
      do {
        local_10 = iVar3;
        local_2c = *puVar2;
        uVar4 = local_14 + local_c;
        local_24 = puVar2[2];
        if (uVar4 < local_1c) {
          local_1c = uVar4;
        }
        local_20 = puVar2[3];
        local_18 = puVar2[5];
        local_28 = local_14;
        local_14 = uVar4;
        FUN_65461243(&local_64,*(undefined4 *)((int)local_8 + 0x44),param_1,iVar1,param_4,&local_2c,
                     param_6,param_7,local_1c,param_9);
        if (local_60 == 0) {
          FUN_6548293a(&DAT_65406400);
          uVar4 = (*DAT_6540214c)();
          return uVar4 & 0xffffff00;
        }
        FUN_65461e80(&param_2,param_1,iVar1,param_3,param_4,&local_64,puVar2);
        param_6 = param_6 + local_10;
        local_1c = puVar2[4];
        iVar3 = local_10;
      } while (local_14 < local_1c);
    }
  }
  else {
    local_10 = FUN_65461e80(&param_2,param_1,iVar1,param_3,param_4,&local_3c,puVar2);
  }
                    /* WARNING: Read-only address (ram,0x6540214c) is written */
  return CONCAT31((int3)((uint)local_10 >> 8),param_5._3_1_);
}



/* ===== 65461e80  FUN_65461e80  size=268 ===== */

void __thiscall
FUN_65461e80(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_44 [10];
  undefined4 local_1c [6];
  
  iVar4 = *(int *)(*(int *)this + 0x44);
  puVar5 = (undefined4 *)(iVar4 + 0x11c0);
  puVar1 = local_1c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_6;
    param_6 = param_6 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar1 = local_44;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_5;
    param_5 = param_5 + 1;
    puVar1 = puVar1 + 1;
  }
  func_0x654ab370();
  if (*(char *)(iVar4 + 0x12ec) != '\0') {
    puVar1 = (undefined4 *)func_0x654ab290(0x50);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x12e8) = *(int *)(iVar4 + 0x12e8) + 1;
      UNLOCK();
      puVar1[1] = 0x50;
      puVar1[2] = param_1;
      puVar1[3] = param_2;
      puVar1[4] = param_3;
      puVar1[5] = param_4;
      puVar3 = local_44;
      puVar6 = puVar1 + 6;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar3 = local_1c;
      puVar6 = puVar1 + 0x10;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x5bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = &DAT_653b638c;
      puVar5[*(int *)(iVar4 + 0x12e4) * 5 + 0x1a] = puVar3;
      if (*(char *)(iVar4 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar4 + 0x1220));
        return;
      }
      goto LAB_65461f7f;
    }
    FUN_6545aeb0(puVar5);
  }
  puVar1 = *(undefined4 **)(iVar4 + 0x12d0);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar3 = local_44;
  puVar6 = puVar1 + 4;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar3 = local_1c;
  puVar6 = puVar1 + 0xe;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_65461f8c((int)puVar1);
LAB_65461f7f:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 65461f8c  FUN_65461f8c  size=45 ===== */

void __cdecl FUN_65461f8c(int param_1)

{
  func_0x654a0711(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                  *(undefined4 *)(param_1 + 0xc),param_1 + 0x10,param_1 + 0x38);
  return;
}



/* ===== 65461fb9  FUN_65461fb9  size=887 ===== */

void __thiscall
FUN_65461fb9(void *this,int param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  void *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float *unaff_EBX;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uStack_b4;
  char cStack_a8;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float afStack_80 [3];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((1 < *(uint *)((int)this + 0x28)) && (param_2 != 0)) {
    (**(code **)(*(int *)this + 0x20))(0);
    uVar5 = (**(code **)(*(int *)this + 0x24))(0);
    uVar13 = 0;
    if (*(int *)((int)this + 0x24) != 0) {
      do {
        if (((param_2 & 1 << ((byte)uVar13 & 0x1f)) != 0) &&
           (uVar12 = 1, 1 < *(uint *)((int)this + 0x28))) {
          do {
            bVar4 = (byte)uVar12;
            uVar6 = uStack_b4 >> (bVar4 - 1 & 0x1f);
            uVar10 = 1;
            if (uVar6 != 0) {
              uVar10 = uVar6;
            }
            uVar7 = uVar5 >> (bVar4 - 1 & 0x1f);
            uVar6 = 1;
            if (uVar7 != 0) {
              uVar6 = uVar7;
            }
            uVar8 = uStack_b4 >> (bVar4 & 0x1f);
            uVar7 = 1;
            if (uVar8 != 0) {
              uVar7 = uVar8;
            }
            uVar9 = uVar5 >> (bVar4 & 0x1f);
            uVar8 = 1;
            if (uVar9 != 0) {
              uVar8 = uVar9;
            }
            fVar14 = DAT_65406f28;
            if (*(char *)((int)this + 0x3c) != '\0') {
              fVar14 = DAT_65406f30;
            }
            iVar11 = param_5;
            if (param_5 == 0) {
              iVar11 = *(int *)((int)this + 0x2c);
            }
            iStack_90 = iVar11 * uVar13 + uVar12;
            iStack_8c = iStack_90 + -1;
            func_0x65497a7b(&uStack_88,*(undefined4 *)(param_1 + 0x1c),iStack_90);
            iVar11 = param_3;
            if (param_3 == -1) {
              iVar11 = *(int *)(param_1 + 0x18);
            }
            func_0x65497a7b(&iStack_90,iVar11,param_4);
            cVar1 = *(char *)((int)this + 0x3c);
            iVar11 = 0;
            unaff_EBX = (float *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar1);
            if (cVar1 != '\0') {
              iVar11 = 0x100;
            }
            uVar9 = iVar11 << 8 | 0x80000016;
            iVar11 = *(int *)((int)this + 0x1c);
            this_00 = *(void **)((int)this + 0xe0);
            fVar16 = (float)((double)(int)uVar10 + (double)(&DAT_65406fd0)[-((int)uVar10 >> 0x1f)]);
            fVar17 = fVar14 / fVar16;
            uVar2 = *(undefined4 *)(param_1 + 0xc);
            uVar3 = *(undefined4 *)(param_1 + 0x34);
            cStack_a8 = '\0';
            fVar15 = (float)((double)(int)uVar6 + (double)(&DAT_65406fd0)[-((int)uVar6 >> 0x1f)]);
            fVar16 = (fVar16 + fVar14) / fVar16;
            fVar18 = fVar14 / fVar15;
            fVar15 = (fVar15 + fVar14) / fVar15;
            if ((((uVar9 == 0x24) || (uVar9 == 0x25)) || (uVar9 == 0x26)) || (uVar9 == 0x27)) {
              cStack_a8 = '\x01';
            }
            FUN_6546c280(this_00,iVar11,0,0,0,0,cVar1,cVar1,0);
            uStack_44 = 0;
            uStack_34 = 0;
            uStack_28 = 0;
            uStack_1c = 0;
            uStack_18 = 0;
            uStack_3c = 0;
            uStack_2c = 0;
            uStack_24 = 0;
            afStack_80[0] = 0.495;
            afStack_80[1] = 0.495;
            afStack_80[2] =
                 (float)((double)(int)uVar7 + (double)(&DAT_65406fd0)[-((int)uVar7 >> 0x1f)]) +
                 DAT_65406f24;
            uStack_5c = 0xffffffff;
            iStack_58 = iStack_90;
            iStack_54 = uVar12 - 1;
            iStack_4c = iStack_8c;
            uStack_40 = uStack_88;
            uStack_30 = uStack_84;
            fStack_74 = (float)((double)(int)uVar8 + (double)(&DAT_65406fd0)[-((int)uVar8 >> 0x1f)])
                        + DAT_65406f24;
            fStack_70 = fVar17;
            fStack_6c = fVar18;
            fStack_68 = fVar16;
            fStack_64 = fVar15;
            uStack_60 = uVar12;
            uStack_50 = uVar13;
            uStack_48 = uVar2;
            uStack_38 = uVar2;
            uStack_20 = uVar3;
            FUN_6545bf8c(this_00,afStack_80,iVar11,iVar11,uVar9,cStack_a8,unaff_EBX,1.4013e-45);
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)((int)this + 0x28));
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)((int)this + 0x24));
    }
  }
  return;
}



/* ===== 65462330  FUN_65462330  size=107 ===== */

int __thiscall FUN_65462330(void *this,int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_18 [5];
  
  iVar3 = -0x7fffbffb;
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1,local_18,0);
  if (-1 < iVar2) {
    iVar2 = *(int *)((int)this + 0x2c) * param_3 + param_2;
    if ((((local_18[0] == 4) && (cVar1 = FUN_65452592(*(int *)((int)this + 0x34)), cVar1 == '\0'))
        && (*(int *)(*(int *)((int)this + 0x44) + 0x12e8) == 0)) &&
       (cVar1 = func_0x6549c1b2(param_1,iVar2), cVar1 != '\0')) {
      return iVar2;
    }
    iVar3 = -1;
  }
  return iVar3;
}



/* ===== 6546239b  FUN_6546239b  size=131 ===== */

void __thiscall FUN_6546239b(void *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined8 uVar4;
  
  iVar2 = FUN_65462330(this,*(int **)(param_1 + 0xc),param_2,param_3);
  if ((iVar2 != -0x7fffbffb) && (iVar2 < 0)) {
    uVar3 = FUN_65461a84(this);
    if ((char)uVar3 != '\0') {
      (*(code *)**(undefined4 **)this)(param_2,param_3);
      cVar1 = func_0x6549c14c(*(undefined4 *)((int)this + 0x90),extraout_ECX);
      if (cVar1 == '\0') {
        uVar4 = func_0x6549ea8d();
      }
      else {
        uVar4 = 0;
      }
      *(undefined8 *)((int)this + 0xe8) = uVar4;
    }
  }
  return;
}



/* ===== 6546241e  FUN_6546241e  size=630 ===== */

byte __thiscall
FUN_6546241e(void *this,void *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte extraout_var;
  uint uVar5;
  byte extraout_var_00;
  byte extraout_var_01;
  byte bVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  int unaff_ESI;
  int iVar8;
  bool bVar9;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_28 [9];
  
  bVar6 = 1;
  iVar2 = FUN_65462330(this,*(int **)((int)param_1 + 0xc),param_2,param_3);
  if (iVar2 != -0x7fffbffb) {
    FUN_65461b31(this,&local_38,param_2,param_3);
    if (iVar2 < 0) {
      local_40 = 0;
      local_3c = 0;
      iVar2 = FUN_654630ed(this,param_2,param_3,extraout_ECX,extraout_ECX,&local_40,&local_3c);
      if (iVar2 == 0) {
        uVar7 = param_6[1];
        iVar2 = *param_6;
        if (uVar7 <= (uint)param_6[3]) {
          bVar9 = uVar7 == param_6[3];
          iVar8 = local_28[0];
          do {
            if (bVar9) {
              iVar8 = param_6[2];
            }
            func_0x654ac980(uVar7 * param_5 + iVar2 * local_34 + param_4,
                            uVar7 * local_3c + iVar2 * local_34 + local_40,
                            (iVar8 - iVar2) * local_34);
            iVar2 = 0;
            uVar7 = uVar7 + 1;
            bVar9 = uVar7 == param_6[3];
          } while (uVar7 <= (uint)param_6[3]);
        }
        bVar6 = 1;
        FUN_65463313(this,param_2,param_3);
      }
    }
    else {
      (*(code *)**(undefined4 **)this)(param_2,param_3);
      uVar3 = FUN_65460ab0(param_1,unaff_ESI);
      if ((char)uVar3 != '\0') {
        FUN_6545b971(*(void **)((int)this + 0xe0),*(undefined4 *)((int)param_1 + 0xc),unaff_ESI);
        iVar2 = param_6[2];
        iVar8 = *param_6;
        uVar1 = param_6[3];
        uVar5 = param_6[1];
        bVar6 = 1;
        uVar7 = uVar5;
        if (iVar8 != 0) {
          uVar7 = uVar5 + 1;
          iVar4 = iVar2;
          if (uVar1 != uVar5) {
            iVar4 = iStack_30;
          }
          FUN_65461bb3(local_28,iVar8,uVar5,iVar4,uVar7,local_38,local_34);
          (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))
                    (*(int **)((int)param_1 + 0xc),uVar5 * param_5 + local_3c * iVar8 + param_4,
                     param_5,0,unaff_ESI,local_28);
          bVar6 = extraout_var >> 7 ^ 1;
        }
        if (uVar7 < uVar1) {
          uVar5 = uVar1;
          if (iVar2 == iStack_30) {
            uVar5 = uVar1 + 1;
          }
          FUN_65461bb3(local_28,0,uVar7,iStack_30,uVar5,local_38,local_34);
          (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))
                    (*(int **)((int)param_1 + 0xc),uVar7 * param_5 + param_4,param_5,0,unaff_ESI,
                     local_28);
          bVar6 = bVar6 & (extraout_var_00 >> 7 ^ 1);
          uVar7 = uVar1;
          if (iVar2 == iStack_30) {
            uVar7 = uVar1 + 1;
          }
        }
        if (uVar1 == uVar7) {
          FUN_65461bb3(local_28,0,uVar7,iVar2,uVar1 + 1,local_38,local_34);
          bVar6 = (byte)local_28;
          (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))
                    (*(int **)((int)param_1 + 0xc),uVar7 * param_5 + param_4,param_5,0,unaff_ESI);
          bVar6 = (extraout_var_01 >> 7 ^ 1) & bVar6;
        }
      }
    }
  }
  return bVar6;
}



/* ===== 65462694  FUN_65462694  size=2649 ===== */

undefined1 __thiscall
FUN_65462694(void *this,void *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
            undefined4 param_7,byte *param_8)

{
  undefined3 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  byte extraout_var;
  byte extraout_var_00;
  uint uVar9;
  int iVar10;
  undefined4 extraout_ECX;
  void *this_00;
  undefined4 extraout_ECX_00;
  void *this_01;
  undefined4 extraout_ECX_01;
  void *this_02;
  int extraout_EDX;
  byte bVar11;
  undefined4 unaff_EBX;
  int iVar12;
  int iVar13;
  void *pvVar14;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_90;
  void *pvStack_8c;
  uint uStack_88;
  uint uStack_84;
  void *local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_70;
  uint uStack_6c;
  int iStack_60;
  undefined1 local_54 [8];
  undefined1 auStack_4c [48];
  uint uStack_1c;
  
  uVar1 = (undefined3)((uint)unaff_EBX >> 8);
  uVar5 = 0;
  local_80 = this;
  iVar3 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x38))
                    (*(int **)((int)param_1 + 0xc),local_54,0);
  if (iVar3 < 0) {
    return 0;
  }
  iStack_90 = *(int *)((int)this + 0x2c) * param_3 + param_2;
  FUN_65461b31(this,&iStack_a8,param_2,param_3);
  iVar3 = *param_6;
  local_80 = (void *)param_6[3];
  pvVar14 = (void *)param_6[1];
  iStack_ac = param_6[2];
  iVar12 = *(int *)((int)this + 0x34);
  *param_8 = 1;
  cVar2 = FUN_65452592(iVar12);
  if (((cVar2 != '\0') &&
      (*(char *)(*(int *)((int)this + 0x10) * 0x18 + 0x532 + *(int *)((int)this + 0x40)) == '\0'))
     && ((iVar3 != 0 || pvVar14 != (void *)0x0 ||
         ((iStack_ac != iStack_98 || (extraout_EDX != uStack_9c - 1)))))) {
    (**(code **)(**(int **)((int)param_1 + 0xc) + 0x28))(*(int **)((int)param_1 + 0xc),auStack_4c);
    *param_8 = ~(byte)(uStack_1c >> 1) & 1;
  }
  if ((((*(int *)(*(int *)((int)this + 0x44) + 0x12e8) == 0) && (iStack_60 == 4)) &&
      (cVar2 = FUN_65452592(*(int *)((int)this + 0x34)), cVar2 == '\0')) &&
     (cVar2 = func_0x6549c1b2(*(undefined4 *)((int)param_1 + 0xc),iStack_90), cVar2 != '\0')) {
    uVar4 = FUN_65460ab0(param_1,iStack_90);
    if ((char)uVar4 == '\0') goto LAB_654630b0;
    iStack_b4 = 0;
    iStack_c0 = 0;
    FUN_65461bf4(this,param_2,param_3,&iStack_b4,&iStack_c0,(uint *)0x0);
    uVar5 = CONCAT31(uVar1,1);
    if (iVar3 != 0) {
      iVar12 = (int)pvVar14 * param_5 + iStack_a4 * iVar3 + param_4;
      uStack_88 = (int)pvVar14 + 1;
      iVar13 = iStack_ac;
      if (local_80 != pvVar14) {
        iVar13 = iStack_98;
      }
      FUN_65461bb3((int *)&uStack_7c,iVar3,(int)pvVar14,iVar13,uStack_88,uStack_a0,uStack_9c);
      uVar5 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                        (*(int **)((int)param_1 + 0xc),iStack_90,&uStack_7c,iVar12,param_5,0);
      iVar3 = iStack_c0;
      uStack_b8 = uStack_7c / uStack_a0;
      uVar5 = uVar5 >> 0x1f ^ 1;
      uVar6 = uStack_78 / uStack_9c;
      uVar7 = uStack_6c / uStack_9c;
      pvVar14 = (void *)uStack_88;
      uStack_b0 = uVar5;
      if (iStack_b4 != 0) {
        iVar13 = iStack_a4 * uStack_b8 + iStack_c0 * uVar6 + iStack_b4;
        iVar10 = (uStack_70 / uStack_a0 - uStack_b8) * iStack_a4;
        if ((param_5 == iStack_c0) && (iVar10 - param_5 == 0)) {
          func_0x654ac980(iVar13,iVar12,(uVar7 - uVar6) * param_5);
          pvVar14 = (void *)uStack_88;
        }
        else {
          for (; uStack_b0 = uVar5, uStack_88 = (uint)pvVar14, (int)uVar6 < (int)uVar7;
              uVar6 = uVar6 + 1) {
            func_0x654ac980(iVar13,iVar12,iVar10);
            iVar12 = iVar12 + param_5;
            iVar13 = iVar13 + iVar3;
            uVar5 = uStack_b0;
            this = pvStack_8c;
            pvVar14 = (void *)uStack_88;
          }
        }
      }
    }
    if (pvVar14 < local_80) {
      iVar3 = (int)pvVar14 * param_5 + param_4;
      pvVar8 = local_80;
      if (iStack_ac == iStack_98) {
        pvVar8 = (void *)((int)local_80 + 1);
      }
      FUN_65461bb3((int *)&uStack_7c,0,(int)pvVar14,iStack_98,(int)pvVar8,uStack_a0,uStack_9c);
      (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                (*(int **)((int)param_1 + 0xc),iStack_90,&uStack_7c,iVar3,param_5,0);
      uVar5 = CONCAT31((int3)(uVar5 >> 8),(byte)uVar5 & (extraout_var >> 7 ^ 1));
      uStack_b8 = uStack_7c / uStack_a0;
      uVar6 = uStack_78 / uStack_9c;
      uVar7 = uStack_6c / uStack_9c;
      uStack_b0 = uVar5;
      if (iStack_b4 != 0) {
        iVar12 = iStack_a4 * uStack_b8 + iStack_c0 * uVar6 + iStack_b4;
        iVar13 = (uStack_70 / uStack_a0 - uStack_b8) * iStack_a4;
        if ((param_5 == iStack_c0) && (iVar13 - param_5 == 0)) {
          func_0x654ac980(iVar12,iVar3,(uVar7 - uVar6) * param_5);
        }
        else {
          for (; uStack_b0 = uVar5, (int)uVar6 < (int)uVar7; uVar6 = uVar6 + 1) {
            func_0x654ac980(iVar12,iVar3,iVar13);
            iVar3 = iVar3 + param_5;
            iVar12 = iVar12 + iStack_c0;
            uVar5 = uStack_b0;
            this = pvStack_8c;
          }
        }
      }
      pvVar14 = local_80;
      if (iStack_ac == iStack_98) {
        pvVar14 = (void *)((int)local_80 + 1);
        goto LAB_65462a79;
      }
LAB_65462a81:
      iVar3 = (int)pvVar14 * param_5 + param_4;
      FUN_65461bb3((int *)&uStack_7c,0,(int)pvVar14,iStack_ac,(int)local_80 + 1,uStack_a0,uStack_9c)
      ;
      (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                (*(int **)((int)param_1 + 0xc),iStack_90,&uStack_7c,iVar3,param_5,0);
      uVar5 = CONCAT31((int3)(uVar5 >> 8),(byte)uVar5 & (extraout_var_00 >> 7 ^ 1));
      uStack_b8 = uStack_7c / uStack_a0;
      uStack_78 = uStack_78 / uStack_9c;
      uStack_6c = uStack_6c / uStack_9c;
      uStack_b0 = uVar5;
      if (iStack_b4 != 0) {
        iVar12 = iStack_a4 * uStack_b8 + iStack_c0 * uStack_78 + iStack_b4;
        iVar13 = (uStack_70 / uStack_a0 - uStack_b8) * iStack_a4;
        if ((param_5 == iStack_c0) && (iVar13 - param_5 == 0)) {
          func_0x654ac980(iVar12,iVar3,(uStack_6c - uStack_78) * param_5);
        }
        else {
          for (; uStack_b0 = uVar5, (int)uStack_78 < (int)uStack_6c; uStack_78 = uStack_78 + 1) {
            func_0x654ac980(iVar12,iVar3,iVar13);
            iVar3 = iVar3 + param_5;
            iVar12 = iVar12 + iStack_c0;
            uVar5 = uStack_b0;
            this = pvStack_8c;
          }
        }
      }
    }
    else {
LAB_65462a79:
      if (local_80 == pvVar14) goto LAB_65462a81;
    }
  }
  else {
    uVar5 = CONCAT31(uVar1,1);
    if (*param_8 == 0) {
      uStack_b0 = uVar5;
      uVar4 = FUN_65461a84(this);
      uVar5 = CONCAT31(uVar1,(char)uVar4);
      uStack_b0 = uVar5;
      if ((char)uVar4 == '\0') goto LAB_654630b0;
    }
    uStack_b8 = (*(int *)((int)this + 0x24) + param_3) * *(int *)((int)this + 0x2c) + param_2;
    iVar12 = *(int *)(*(int *)((int)this + 0x44) + 0x1304);
    iStack_b4 = 0;
    iStack_c0 = 0;
    uStack_b0 = uVar5;
    FUN_65461bf4(this,param_2,param_3,&iStack_b4,&iStack_c0,(uint *)0x0);
    if (iVar3 != 0) {
      iVar13 = (int)pvVar14 * param_5 + iStack_a4 * iVar3 + param_4;
      uStack_84 = (int)pvVar14 + 1;
      iVar10 = iStack_ac;
      if (local_80 != pvVar14) {
        iVar10 = iStack_98;
      }
      FUN_65461bb3((int *)&uStack_7c,iVar3,(int)pvVar14,iVar10,uStack_84,uStack_a0,uStack_9c);
      if (*param_8 != 0) {
        uVar6 = FUN_65461d65(this,iVar12,*(int *)((int)param_1 + 0xc),iStack_90,
                             *(int *)((int)this + 0x44) + 0x1430,&uStack_7c,iVar13,param_5,
                             extraout_ECX,0);
        bVar11 = (byte)uVar5 & (byte)uVar6;
        cVar2 = FUN_65461b1f((int)this);
        if (cVar2 != '\0') {
          uVar6 = FUN_65461d65(this_00,iVar12,*(int *)((int)param_1 + 0xc),uStack_b8,
                               *(int *)((int)this + 0x44) + 0x1430,&uStack_7c,iVar13,param_5,this_00
                               ,1);
          bVar11 = bVar11 & (byte)uVar6;
        }
        uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar11);
        uStack_b0 = uVar5;
      }
      uStack_bc = uStack_7c / uStack_a0;
      uVar6 = uStack_78 / uStack_9c;
      uVar7 = uStack_6c / uStack_9c;
      pvVar14 = (void *)uStack_84;
      if (iStack_b4 != 0) {
        iVar3 = iStack_a4 * uStack_bc + iStack_c0 * uVar6 + iStack_b4;
        iVar10 = (uStack_70 / uStack_a0 - uStack_bc) * iStack_a4;
        if ((param_5 == iStack_c0) && (iVar10 == param_5)) {
          func_0x654ac980(iVar3,iVar13,(uVar7 - uVar6) * param_5);
          pvVar14 = (void *)uStack_84;
        }
        else {
          for (; uStack_84 = (uint)pvVar14, (int)uVar6 < (int)uVar7; uVar6 = uVar6 + 1) {
            func_0x654ac980(iVar3,iVar13,iVar10);
            iVar13 = iVar13 + param_5;
            iVar3 = iVar3 + iStack_c0;
            this = pvStack_8c;
            uVar5 = uStack_b0;
            pvVar14 = (void *)uStack_84;
          }
        }
      }
    }
    if (pvVar14 < local_80) {
      uStack_bc = (int)pvVar14 * param_5 + param_4;
      pvVar8 = local_80;
      if (iStack_ac == iStack_98) {
        pvVar8 = (void *)((int)local_80 + 1);
      }
      FUN_65461bb3((int *)&uStack_7c,0,(int)pvVar14,iStack_98,(int)pvVar8,uStack_a0,uStack_9c);
      uVar6 = uStack_bc;
      bVar11 = (byte)uVar5;
      if (*param_8 != 0) {
        uVar5 = FUN_65461d65(this,iVar12,*(int *)((int)param_1 + 0xc),iStack_90,
                             *(int *)((int)this + 0x44) + 0x1430,&uStack_7c,uStack_bc,param_5,
                             extraout_ECX_00,0);
        bVar11 = bVar11 & (byte)uVar5;
        cVar2 = FUN_65461b1f((int)this);
        if (cVar2 != '\0') {
          uVar5 = FUN_65461d65(this_01,iVar12,*(int *)((int)param_1 + 0xc),uStack_b8,
                               *(int *)((int)this + 0x44) + 0x1430,&uStack_7c,uVar6,param_5,this_01,
                               1);
          bVar11 = (byte)uVar5 & bVar11;
        }
      }
      uStack_bc = uStack_7c / uStack_a0;
      uVar5 = uStack_78 / uStack_9c;
      uVar7 = uStack_6c / uStack_9c;
      if (iStack_b4 != 0) {
        iVar3 = iStack_c0 * uVar5 + iStack_a4 * uStack_bc + iStack_b4;
        iVar13 = (uStack_70 / uStack_a0 - uStack_bc) * iStack_a4;
        if ((param_5 == iStack_c0) && (iVar13 == param_5)) {
          func_0x654ac980(iVar3,uVar6,(uVar7 - uVar5) * param_5);
        }
        else {
          for (; (int)uVar5 < (int)uVar7; uVar5 = uVar5 + 1) {
            func_0x654ac980(iVar3,uVar6,iVar13);
            uVar6 = uVar6 + param_5;
            iVar3 = iVar3 + iStack_c0;
            this = pvStack_8c;
          }
        }
      }
      uVar5 = (uint)bVar11;
      pvVar14 = local_80;
      if (iStack_ac == iStack_98) {
        pvVar14 = (void *)((int)local_80 + 1);
        goto LAB_65462f1f;
      }
    }
    else {
LAB_65462f1f:
      bVar11 = (byte)uVar5;
      if (local_80 != pvVar14) goto LAB_654630a3;
    }
    uStack_bc = (int)pvVar14 * param_5 + param_4;
    FUN_65461bb3((int *)&uStack_7c,0,(int)pvVar14,iStack_ac,(int)local_80 + 1,uStack_a0,uStack_9c);
    uVar6 = uStack_bc;
    uVar5 = CONCAT31((int3)((uint)extraout_ECX_01 >> 8),bVar11);
    if (*param_8 != 0) {
      uVar5 = FUN_65461d65(this,iVar12,*(int *)((int)param_1 + 0xc),iStack_90,
                           *(int *)((int)this + 0x44) + 0x1430,&uStack_7c,uStack_bc,param_5,uVar5,0)
      ;
      bVar11 = bVar11 & (byte)uVar5;
      cVar2 = FUN_65461b1f((int)this);
      if (cVar2 == '\0') {
        uVar5 = (uint)bVar11;
      }
      else {
        uVar5 = FUN_65461d65(this_02,iVar12,*(int *)((int)param_1 + 0xc),uStack_b8,
                             *(int *)((int)this + 0x44) + 0x1430,&uStack_7c,uVar6,param_5,this_02,1)
        ;
        bVar11 = (byte)uVar5 & bVar11;
        uVar5 = (uint)bVar11;
      }
    }
    uStack_84 = uStack_7c / uStack_a0;
    uVar9 = uStack_78 / uStack_9c;
    uStack_b8 = uStack_70 / uStack_a0;
    uVar7 = uStack_6c / uStack_9c;
    uVar5 = uVar5 & 0xff;
    if (iStack_b4 != 0) {
      iVar3 = iStack_a4 * uStack_84 + iStack_c0 * uVar9 + iStack_b4;
      uStack_b8 = (uStack_b8 - uStack_84) * iStack_a4;
      this = pvStack_8c;
      if ((param_5 == iStack_c0) && (uStack_b8 - param_5 == 0)) {
        func_0x654ac980(iVar3,uVar6,(uVar7 - uVar9) * param_5);
        uVar5 = (uint)bVar11;
      }
      else {
        uVar5 = (uint)bVar11;
        if ((int)uVar9 < (int)uVar7) {
          do {
            func_0x654ac980(iVar3,uVar6,uStack_b8);
            uVar6 = uVar6 + param_5;
            iVar3 = iVar3 + iStack_c0;
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)uVar7);
          uVar5 = (uint)bVar11;
          this = pvStack_8c;
        }
      }
    }
  }
LAB_654630a3:
  FUN_65461d16(this,param_2,param_3);
LAB_654630b0:
  uVar6 = *(uint *)((int)this + 0x14) >> ((byte)param_2 & 0x1f);
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  (*DAT_654022e8)(param_7,0,param_6[1] * uStack_9c,uVar6,(param_6[3] + 1) * uStack_9c);
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return (char)uVar5;
}



/* ===== 654630ed  FUN_654630ed  size=550 ===== */

int __thiscall
FUN_654630ed(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  undefined4 extraout_ECX;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int iStack_34;
  undefined8 local_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_30._0_4_ = 2;
  if (*(char *)((int)this + 0x3d) == '\x01') {
    func_0x654abca0();
  }
  iStack_28 = (**(code **)(*(int *)this + 0x60))(1);
  iVar5 = iStack_34;
  if ((iStack_28 != 0) && (uVar3 = FUN_65461a84(this), (char)uVar3 != '\0')) {
    iVar6 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    local_30._4_4_ = iVar6;
    cVar1 = FUN_65461b1f((int)this);
    if (cVar1 == '\0') {
      (*(code *)**(undefined4 **)this)(param_1,param_2);
      cVar1 = func_0x6549c14c(*(undefined4 *)((int)this + 0x90),extraout_ECX);
      if (cVar1 == '\0') {
        local_30._0_4_ = *(uint *)((int)this + 0xe8);
        local_30._4_4_ = *(int *)((int)this + 0xec);
        uVar8 = *(undefined8 *)((int)this + 0xe8);
        if ((uint)local_30 == 0 && local_30._4_4_ == 0) {
          uVar8 = func_0x6549ea8d();
        }
        local_30 = uVar8;
        cVar1 = func_0x6549e596(0);
        if ((cVar1 == '\0') || (((uint)local_30 == 0 && (iStack_34 == 0)))) {
          func_0x6549c10b(*(undefined4 *)((int)this + 0x90),0);
        }
        else {
          func_0x6549eacc(iStack_34,(uint)local_30);
        }
      }
      iVar4 = FUN_65460af0((void *)((int)this + 0x84),iVar6);
      *param_5 = iVar4;
      *param_6 = *(int *)(iVar6 * 0x20 + 8 + *(int *)((int)this + 0x98));
    }
    else {
      local_30._0_4_ = 0;
      bVar2 = FUN_65461bf4(this_00,param_1,param_2,param_5,param_6,(uint *)&local_30);
      if (bVar2) {
        puVar7 = (undefined4 *)(*(int *)((int)this + 0x5c) + 0x10 + iVar6 * 0x20);
        iVar6 = (*DAT_654021b0)(puVar7);
        iStack_28 = *puVar7;
        uStack_24 = puVar7[1];
        uStack_20 = 0;
        uStack_1c = puVar7[2];
        uStack_18 = puVar7[3];
        uStack_14 = 1;
        (*(code *)**(undefined4 **)this)(param_1,param_2);
        iVar5 = 0;
        if ((iVar6 == 0) &&
           (cVar1 = func_0x654a099b(*(undefined4 *)(iStack_34 + 0xc),unaff_EBX,
                                    (*(int *)((int)this + 0x24) + param_2) *
                                    *(int *)((int)this + 0x2c) + param_1,
                                    *(int *)((int)this + 0x44) + 0x1490,&local_30,
                                    *param_6 * local_30._4_4_ + (uint)local_30 * unaff_ESI +
                                    *param_5,*param_6,0), iVar5 = iStack_34, cVar1 == '\0')) {
          iVar5 = 2;
        }
      }
    }
  }
  return iVar5;
}



/* ===== 65463313  FUN_65463313  size=77 ===== */

undefined4 __thiscall FUN_65463313(void *this,int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  void *local_c;
  void *local_8;
  
  local_c = this;
  local_8 = this;
  cVar2 = FUN_65461b1f((int)this);
  if (cVar2 == '\0') {
    iVar1 = *(int *)((int)this + 0x98);
    iVar3 = (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x20;
    local_c = *(void **)(iVar1 + iVar3);
    local_8 = (void *)(*(int *)(iVar1 + 4 + iVar3) + *(int *)(iVar1 + iVar3));
    (**(code **)(**(int **)((int)this + 0x90) + 0x24))(*(int **)((int)this + 0x90),0,&local_c);
  }
  return 0;
}



/* ===== 65463360  FUN_65463360  size=70 ===== */

void __thiscall FUN_65463360(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x654ac945(*(undefined4 *)((int)this + 8),0,0x400);
  }
  else {
    puVar2 = *(undefined4 **)((int)this + 8);
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  *(undefined1 *)((int)this + 0x12d) = 1;
  FUN_654633a6(this,'\0','\0');
  return;
}



/* ===== 654633a6  FUN_654633a6  size=544 ===== */

char __thiscall FUN_654633a6(void *this,char param_1,char param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uStack_4c;
  uint local_48;
  uint uStack_40;
  undefined4 local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  
  local_48 = 1;
  cVar3 = '\x01';
  if (*(int *)((int)this + 0x54) == 0) {
    if (param_2 != '\0') {
      func_0x654abca0();
    }
    FUN_6546ddf0(this,&local_34);
    uVar5 = 5;
    if (*(int *)((int)this + 0x34) == 0) {
      uVar5 = 7;
    }
    if (((uVar5 < *(uint *)(&DAT_65402820 + *(int *)((int)this + 0x1c) * 4)) ||
        (*(int *)((int)this + 0x28) != 0)) || (*(int *)((int)this + 0x24) == 1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    puVar8 = (uint *)((int)this + 0x24);
    uVar1 = *(undefined4 *)(&DAT_65402738 + *(int *)((int)this + 0x1c) * 4);
    cVar3 = FUN_65460b74((void *)((int)this + 0x48),*(uint *)((int)this + 0x14),
                         *(uint *)((int)this + 0x18),*(uint *)((int)this + 0x2c),*puVar8,1,local_34,
                         iStack_30,iStack_2c,uVar1,0,iStack_28,0,
                         (byte)(*(uint *)((int)this + 0x30) >> 1) & 1,'\x01',0,0);
    if (cVar3 != '\0') {
      uVar5 = extraout_ECX;
      if (*(int *)((int)this + 0xc) != 0) {
        uVar5 = *(uint *)(*(int *)((int)this + 0x44) + 0x1304);
        if (param_2 != '\0') {
          cVar4 = func_0x6549c09e(*(undefined4 *)((int)this + 0x54),uVar5);
          uVar5 = *(uint *)((int)this + 0x44);
          if (cVar4 == '\0') {
            func_0x654abca0();
            uVar5 = extraout_ECX_00;
          }
        }
        uStack_4c = 0;
        if (*puVar8 != 0) {
          do {
            uVar6 = *(uint *)((int)this + 0x20);
            uVar5 = 0;
            uStack_40 = 0;
            if (uVar6 != 0) {
              do {
                uStack_c = 1;
                uStack_20 = 0;
                uStack_1c = 0;
                uStack_18 = 0;
                uStack_14 = *(uint *)((int)this + 0x14) >> ((byte)uStack_40 & 0x1f);
                if (uStack_14 == 0) {
                  uStack_14 = local_48;
                }
                uStack_10 = *(uint *)((int)this + 0x18) >> ((byte)uStack_40 & 0x1f);
                if (uStack_10 == 0) {
                  uStack_10 = local_48;
                }
                iVar7 = uVar6 * uStack_4c + uStack_40;
                func_0x654a08cb(*(undefined4 *)((int)this + 0x54),
                                *(int *)((int)this + 0x2c) * uStack_4c + uStack_40,
                                *(int *)((int)this + 0x44) + 0x1430,&uStack_20,
                                *(undefined4 *)(*(int *)((int)this + 0xc) + iVar7 * 8),
                                *(undefined4 *)(*(int *)((int)this + 0xc) + 4 + iVar7 * 8),0,
                                uStack_40);
                uVar6 = *(uint *)((int)this + 0x20);
                uVar5 = uStack_40 + 1;
                uStack_40 = uVar5;
              } while (uVar5 < uVar6);
            }
            uStack_4c = uStack_4c + 1;
          } while (uStack_4c < *puVar8);
        }
      }
      if ((param_1 != '\0') && (bVar2)) {
        uVar5 = FUN_65460e9e((void *)((int)this + 0xf0),*(int **)((int)this + 0x54),iStack_30,uVar5,
                             uVar1,uVar5,0,1);
        cVar3 = (char)uVar5;
        FUN_65461996(this);
        if (cVar3 == '\0') {
          FUN_6546100f((void *)((int)this + 0x48),1,1);
        }
      }
    }
  }
  return cVar3;
}



/* ===== 654635c6  FUN_654635c6  size=169 ===== */

int __fastcall FUN_654635c6(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  uVar3 = 0;
  uVar4 = 0;
  if (param_1[9] != 0) {
    do {
      iVar2 = param_1[0x41];
      if (((iVar2 != 0) || (iVar2 = param_1[0x17], iVar2 != 0)) &&
         (iVar2 = (*DAT_654021b0)(iVar2 + 0x10 + param_1[0xb] * uVar3 * 0x20), iVar2 == 0)) {
        uVar4 = uVar4 | 1 << (uVar3 & 0x1f);
      }
      local_8 = 0;
      if (param_1[8] != 0) {
        do {
          cVar1 = (**(code **)(*param_1 + 4))(local_8,uVar3,1);
          if (cVar1 != '\0') {
            uVar4 = uVar4 | 1 << (uVar3 & 0x1f);
          }
          local_8 = local_8 + 1;
        } while (local_8 < (uint)param_1[8]);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[9]);
  }
  iVar2 = param_1[0x42];
  if (iVar2 == -1) {
    iVar2 = param_1[0x18];
  }
  if (uVar4 != 0) {
    FUN_65461fb9(param_1,(int)(param_1 + 0x12),uVar4,param_1[0x18],0,0);
  }
  return iVar2;
}



/* ===== 6546366f  FUN_6546366f  size=769 ===== */

int __fastcall FUN_6546366f(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  uint local_5c;
  void *local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int *local_30;
  uint local_2c;
  int local_28;
  undefined4 *local_24;
  uint *local_20;
  uint *local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = 0;
  local_5c = param_1[9];
  puVar9 = (uint *)(param_1 + 8);
  local_28 = CONCAT31(local_28._1_3_,local_5c != 1);
  local_2c = 1;
  puVar10 = (uint *)(param_1 + 10);
  local_20 = puVar9;
  local_1c = puVar10;
  local_18 = param_1;
  if (param_1[0x3f] == 0) {
    local_24 = (undefined4 *)param_1[7];
    uVar4 = 0x1c;
    if (*(char *)(local_24 + 0x19500a73) != '\0') {
      uVar4 = 0x1f;
    }
    if (((local_5c == 1) || (*puVar10 == 0)) || (local_10 = uVar4, *puVar10 <= *puVar9)) {
      local_10 = 0;
    }
    uVar8 = *puVar10;
    if (uVar8 == 0) {
      uVar8 = *puVar9;
    }
    FUN_65460b74(param_1 + 0x3c,param_1[5],param_1[6],uVar8,local_5c,1,0x1b,uVar4,local_10,
                 *(undefined4 *)(&DAT_65402738 + (int)local_24 * 4),
                 *(undefined4 *)(&DAT_65402738 + (int)local_24 * 4),0x1c,0,'\x01','\x01',
                 local_5c != 1,0);
    FUN_65461996(param_1);
  }
  local_28 = param_1[0x42];
  if (param_1[0x3f] != 0) {
    local_8 = 0;
    uVar4 = 0;
    if (param_1[9] != 0) {
      do {
        local_10 = 0;
        if (*puVar9 != 0) {
          do {
            cVar3 = (**(code **)(*param_1 + 4))(local_10,local_8,1);
            if (cVar3 != '\0') {
              local_14 = local_14 | 1 << (local_8 & 0x1f);
            }
            uVar4 = *puVar10;
            if (uVar4 == 0) {
              uVar4 = *puVar9;
            }
            local_24 = (undefined4 *)(uVar4 * local_8 + local_10);
            if (*(char *)((int)param_1 + 0x12d) == '\0') {
              local_c = (int)local_24 * 0x20;
            }
            else {
              uVar4 = (uint)param_1[6] >> ((byte)local_10 & 0x1f);
              uVar8 = (uint)param_1[5] >> ((byte)local_10 & 0x1f);
              local_c = (int)local_24 * 0x20;
              if (uVar4 == 0) {
                uVar4 = local_2c;
              }
              if (uVar8 == 0) {
                uVar8 = 1;
              }
              (*DAT_654022e8)(param_1[0x41] + local_c + 0x10,0,0,uVar8,uVar4);
            }
            iVar5 = (*DAT_654021b0)((local_c | 0x10) + param_1[0x41]);
            if (iVar5 == 0) {
              iVar5 = param_1[0x15];
              iVar14 = param_1[0x49];
              local_50 = param_1[0xb] * local_8 + local_10;
              local_30 = (int *)param_1[0x43];
              local_34 = *(undefined4 *)(local_18[0x11] + 0x15dc);
              local_38 = local_18[0x3f];
              iVar1 = local_18[0x41];
              local_3c = *(int *)(local_c + 0x1c + iVar1);
              local_40 = *(int *)(local_c + 0x18 + iVar1);
              local_44 = *(int *)(local_c + 0x14 + iVar1);
              local_48 = *(int *)(local_c + 0x10 + iVar1);
              local_4c = local_18[2];
              local_54 = local_18[7];
              local_58 = (void *)local_18[0x38];
              uVar6 = func_0x65497a7b(local_60,local_18[0x18],0);
              puVar2 = local_24;
              puVar11 = local_64;
              piVar12 = local_30;
              puVar13 = local_24;
              puVar7 = (undefined4 *)func_0x65497a7b();
              FUN_6545df62(local_58,local_54,local_10,local_8,local_50,puVar2,local_4c,local_48,
                           local_44,local_40,local_3c,local_38,puVar7,puVar11,piVar12,puVar13);
              param_1 = local_18;
              (*DAT_654022e0)((local_c | 0x10) + local_18[0x41],iVar14,iVar5,uVar6);
              local_14 = local_14 | 1 << (local_8 & 0x1f);
              puVar9 = local_20;
              puVar10 = local_1c;
            }
            local_10 = local_10 + 1;
          } while (local_10 < *puVar9);
        }
        uVar4 = param_1[9];
        local_8 = local_8 + 1;
      } while (local_8 < uVar4);
    }
    *(undefined1 *)((int)param_1 + 0x12d) = 0;
    if (*(char *)((int)param_1 + 0x3d) == '\x01') {
      FUN_6546100f(param_1 + 0x12,*puVar9,uVar4);
      *(undefined1 *)((int)param_1 + 0x3d) = 2;
    }
    if (local_14 != 0) {
      uVar4 = *puVar10;
      if (uVar4 == 0) {
        uVar4 = *puVar9;
      }
      FUN_65461fb9(param_1,(int)(param_1 + 0x3c),local_14,param_1[0x42],(uint)(local_5c != 1),uVar4)
      ;
    }
  }
  return local_28;
}



/* ===== 65463970  FUN_65463970  size=262 ===== */

undefined4 __fastcall FUN_65463970(void *param_1)

{
  undefined4 uVar1;
  char cVar2;
  char extraout_AL;
  undefined3 extraout_var;
  uint uVar3;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar4;
  undefined3 extraout_var_02;
  undefined3 uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_c;
  
  *(undefined1 *)((int)param_1 + 300) = 0;
  cVar2 = FUN_65452592(*(int *)((int)param_1 + 0x34));
  if (cVar2 == '\0') {
    if (*(int *)((int)param_1 + 0x1c) == 0) {
      iVar4 = func_0x654ac7fe(0x400);
      *(int *)((int)param_1 + 8) = iVar4;
      uVar5 = 0;
      if (iVar4 == 0) goto LAB_65463a69;
    }
    cVar2 = FUN_654633a6(param_1,'\x01','\0');
    *(char *)((int)param_1 + 300) = cVar2;
    uVar5 = extraout_var_02;
  }
  else {
    FUN_6546ddf0(param_1,&local_1c);
    iVar4 = *(int *)((int)param_1 + 0x1c);
    uVar6 = 0x1688;
    uVar1 = *(undefined4 *)(&DAT_65402738 + iVar4 * 4);
    if ((iVar4 == 0x19) || (iVar4 == 0x1a)) {
      uVar6 = 0x1249;
    }
    FUN_65460b74((void *)((int)param_1 + 0x48),*(uint *)((int)param_1 + 0x14),
                 *(uint *)((int)param_1 + 0x18),*(uint *)((int)param_1 + 0x20),
                 *(uint *)((int)param_1 + 0x24),1,local_1c,local_18,local_14,uVar1,uVar6,0,local_c,
                 '\x01','\x01',0,0);
    *(char *)((int)param_1 + 300) = extraout_AL;
    uVar5 = extraout_var;
    if ((extraout_AL != '\0') && (*(int *)((int)param_1 + 0x24) != 1)) {
      uVar3 = FUN_65460e9e((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),local_18,
                           extraout_ECX,uVar1,extraout_ECX,0,1);
      *(char *)((int)param_1 + 300) = (char)uVar3;
      FUN_65461996(param_1);
      uVar5 = extraout_var_00;
      if (*(char *)((int)param_1 + 300) == '\0') {
        FUN_6546100f((void *)((int)param_1 + 0x48),*(int *)((int)param_1 + 0x20),
                     *(int *)((int)param_1 + 0x24));
        uVar5 = extraout_var_01;
      }
    }
  }
LAB_65463a69:
  return CONCAT31(uVar5,*(undefined1 *)((int)param_1 + 300));
}



/* ===== 65463a76  FUN_65463a76  size=85 ===== */

void __fastcall FUN_65463a76(int param_1)

{
  if (*(char *)(param_1 + 300) != '\0') {
    FUN_6546100f((void *)(param_1 + 0xf0),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_6546100f((void *)(param_1 + 0x48),*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x24));
    FUN_6546100f((void *)(param_1 + 0x84),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    func_0x654ac807(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
  }
  return;
}



/* ===== 65463acb  FUN_65463acb  size=50 ===== */

void __thiscall
FUN_65463acb(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6)

{
  undefined4 extraout_ECX;
  
  func_0x654abca0();
  FUN_654630ed((void *)((int)this + -0xc0),param_1,param_2,extraout_ECX,extraout_ECX,param_5,param_6
              );
  return;
}



/* ===== 65463afd  FUN_65463afd  size=164 ===== */

undefined4 __thiscall FUN_65463afd(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  
  uVar1 = FUN_65463313((void *)((int)this + -0xc0),param_1,param_2);
  local_18 = 0;
  local_14 = 0;
  local_10 = FUN_6546dd86((void *)((int)this + -0xc0),*(uint *)((int)this + -0xac),(byte)param_1);
  local_c = FUN_6546ddbb((void *)((int)this + -0xc0),*(uint *)((int)this + -0xa8),(byte)param_1);
  (**(code **)(*(int *)((int)this + -0xc0) + 0xc))
            (*(int *)((int)this + -0x94) * param_2 + param_1,&local_18);
  FUN_65461583((void *)((int)this + -0xc0),(int)this + -0x78,(int)this + -0x3c,extraout_ECX,
               extraout_ECX,param_1,param_2,(uint *)&stack0xffffffe0);
  return uVar1;
}



/* ===== 65463ba1  FUN_65463ba1  size=200 ===== */

void __thiscall FUN_65463ba1(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar1 = (int)this + -0xc0;
  cVar4 = FUN_65461b1f(iVar1);
  if (cVar4 != '\0') {
    return;
  }
  iVar2 = *(int *)((int)this + -0x7c);
  puVar7 = (undefined4 *)(iVar2 + 0x11c0);
  func_0x654ab370();
  if (*(char *)(iVar2 + 0x12ec) != '\0') {
    puVar5 = (undefined4 *)func_0x654ab290(0xc);
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x12e8) = *(int *)(iVar2 + 0x12e8) + 1;
      UNLOCK();
      puVar5[1] = 0xc;
      puVar5[2] = iVar1;
      puVar5[3] = param_1;
      puVar5[4] = param_2;
      puVar6 = (undefined4 *)((int)puVar5 + 0x17U & 0xfffffffc);
      *puVar6 = 0;
      *puVar5 = &DAT_653b8069;
      puVar7[*(int *)(iVar2 + 0x12e4) * 5 + 0x1a] = puVar6;
      if (*(char *)(iVar2 + 0x12ed) != '\0') {
        *puVar7 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar2 + 0x1220));
        return;
      }
      goto LAB_65463c5d;
    }
    FUN_6545aeb0(puVar7);
  }
  piVar3 = *(int **)(iVar2 + 0x12d0);
  *piVar3 = iVar1;
  piVar3[1] = param_1;
  piVar3[2] = param_2;
  FUN_65463c69(piVar3);
LAB_65463c5d:
  *puVar7 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 65463c69  FUN_65463c69  size=45 ===== */

void __cdecl FUN_65463c69(undefined4 *param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)*param_1;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  iVar3 = (**(code **)(*this + 0x60))(0);
  if (iVar3 != 0) {
    FUN_6546239b(this,iVar3,iVar1,iVar2);
  }
  return;
}



/* ===== 65463c96  FUN_65463c96  size=81 ===== */

undefined4 __thiscall
FUN_65463c96(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined3 uVar1;
  byte bVar2;
  void *pvVar3;
  undefined3 extraout_var;
  
  func_0x654abca0();
  bVar2 = 0;
  pvVar3 = (void *)(**(code **)(*(int *)((int)this + -0xc0) + 0x60))(1);
  uVar1 = 0;
  if (pvVar3 != (void *)0x0) {
    bVar2 = FUN_6546241e((void *)((int)this + -0xc0),pvVar3,param_1,param_2,param_3,param_4,param_5)
    ;
    uVar1 = extraout_var;
  }
  return CONCAT31(uVar1,bVar2);
}



/* ===== 65463ce7  FUN_65463ce7  size=343 ===== */

char __thiscall
FUN_65463ce7(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  byte local_6;
  char local_5;
  
  local_5 = '\0';
  local_c = this;
  if (*(char *)((int)this + -0x83) == '\x01') {
    func_0x654abca0();
  }
  pvVar5 = (void *)(**(code **)(*(int *)((int)this + -0xc0) + 0x60))(1);
  if (pvVar5 == (void *)0x0) {
    return local_5;
  }
  local_6 = 0;
  local_5 = FUN_65462694((int *)((int)this + -0xc0),pvVar5,param_1,param_2,param_3,param_4,param_5,
                         &local_2c,&local_6);
  bVar4 = local_6;
  pvVar5 = local_c;
  if (local_5 == '\0') {
    return '\0';
  }
  local_1c = local_2c;
  iVar1 = param_1 + *(int *)((int)this + -0x94) * param_2;
  iStack_18 = iStack_28;
  iStack_14 = iStack_24;
  iStack_10 = iStack_20;
  iVar2 = *(int *)((int)local_c + -0x7c);
  puVar8 = (undefined4 *)(iVar2 + 0x11c0);
  func_0x654ab370();
  if (*(char *)(iVar2 + 0x12ec) != '\0') {
    puVar6 = (undefined4 *)func_0x654ab290(0x1c);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x12e8) = *(int *)(iVar2 + 0x12e8) + 1;
      UNLOCK();
      puVar6[1] = 0x1c;
      puVar6[2] = (int)pvVar5 + -0xc0;
      puVar6[3] = iVar1;
      puVar6[4] = local_1c;
      puVar6[5] = iStack_18;
      puVar6[6] = iStack_14;
      puVar6[7] = iStack_10;
      *(byte *)(puVar6 + 8) = bVar4;
      puVar7 = (undefined4 *)((int)puVar6 + 0x27U & 0xfffffffc);
      *puVar7 = 0;
      *puVar6 = &DAT_653b823e;
      puVar8[*(int *)(iVar2 + 0x12e4) * 5 + 0x1a] = puVar7;
      if (*(char *)(iVar2 + 0x12ed) != '\0') {
        *puVar8 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar2 + 0x1220));
        return local_5;
      }
      goto LAB_65463e2e;
    }
    FUN_6545aeb0(puVar8);
  }
  piVar3 = *(int **)(iVar2 + 0x12d0);
  *piVar3 = (int)pvVar5 + -0xc0;
  piVar3[1] = iVar1;
  piVar3[2] = local_1c;
  piVar3[3] = iStack_18;
  piVar3[4] = iStack_14;
  piVar3[5] = iStack_10;
  *(byte *)(piVar3 + 6) = bVar4;
  FUN_65463e3e(piVar3);
LAB_65463e2e:
  *puVar8 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return local_5;
}



/* ===== 65463e3e  FUN_65463e3e  size=67 ===== */

void __cdecl FUN_65463e3e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  iVar3 = param_1[1];
  iVar2 = param_1[6];
  (**(code **)(*piVar1 + 0xc))(iVar3,param_1 + 2);
  if ((char)iVar2 == '\0') {
    iVar3 = piVar1[0x26] + 0x10 + iVar3 * 0x20;
    (*DAT_654021c8)(iVar3,iVar3,param_1 + 2);
  }
  return;
}



/* ===== 65463e81  FUN_65463e81  size=197 ===== */

void __thiscall FUN_65463e81(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(int *)((int)this + -0xb8) == 0) {
    return;
  }
  iVar1 = *(int *)((int)this + -0x7c);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x654ab370();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x654ab290(0x408);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0x408;
      puVar2[3] = (int)this + -0xc0;
      puVar4 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      puVar2[2] = puVar4;
      puVar6 = puVar4;
      for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *param_1;
        param_1 = param_1 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar4[0x100] = 0;
      *puVar2 = &DAT_653b8346;
      puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4 + 0x100;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_65463f39;
    }
    FUN_6545aeb0(puVar5);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = param_1;
  puVar2[1] = (int)this + -0xc0;
  FUN_65463f46(puVar2);
LAB_65463f39:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 65463f46  FUN_65463f46  size=18 ===== */

void __cdecl FUN_65463f46(undefined4 *param_1)

{
  FUN_65463360((void *)param_1[1],(undefined4 *)*param_1);
  return;
}



/* ===== 65463f58  FUN_65463f58  size=120 ===== */

void __thiscall FUN_65463f58(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  func_0x654abca0();
  if (*(int *)((int)this + -0x30) != 0) {
    uVar2 = 0;
    if (*(int *)((int)this + -0x9c) != 0) {
      do {
        uVar1 = 0;
        if (*(int *)((int)this + -0xa0) != 0) {
          do {
            (**(code **)(*(int *)((int)this + -0xc0) + 4))(uVar1,uVar2,1);
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(uint *)((int)this + -0xa0));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + -0x9c));
    }
    FUN_6546100f((void *)((int)this + -0x3c),1,1);
  }
  FUN_6546dba0((void *)((int)this + -0xc0),param_1);
  return;
}



/* ===== 65463fd0  FUN_65463fd0  size=171 ===== */

void __thiscall FUN_65463fd0(void *this,undefined1 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + -0x7c);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x654ab370();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar3 = (undefined4 *)func_0x654ab290(8);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar3[1] = 8;
      puVar3[2] = (int)this + -0xc0;
      *(undefined1 *)(puVar3 + 3) = param_1;
      puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      *puVar4 = 0;
      *puVar3 = &DAT_653b847b;
      puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_6546406f;
    }
    FUN_6545aeb0(puVar5);
  }
  piVar2 = *(int **)(iVar1 + 0x12d0);
  *piVar2 = (int)this + -0xc0;
  *(undefined1 *)(piVar2 + 1) = param_1;
  FUN_6546407b(piVar2);
LAB_6546406f:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 6546407b  FUN_6546407b  size=102 ===== */

void __cdecl FUN_6546407b(undefined4 *param_1)

{
  int *this;
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  this = (int *)*param_1;
  if ((this[10] != 0) && ((char)this[0xf] != *(char *)(param_1 + 1))) {
    uVar1 = 0;
    *(char *)(this + 0xf) = *(char *)(param_1 + 1);
    if (this[9] != 0) {
      do {
        local_14 = 0;
        local_10 = 0;
        local_c = FUN_6546dd86(this,this[5],0);
        local_8 = FUN_6546ddbb(this,this[6],0);
        (**(code **)(*this + 0xc))(this[0xb] * uVar1,&local_14);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)this[9]);
    }
  }
  return;
}



/* ===== 65464176  FUN_65464176  size=27 ===== */

void __cdecl FUN_65464176(int *param_1)

{
  if (((int *)*param_1)[10] != 0) {
    (**(code **)(*(int *)*param_1 + 0x8c))(0,0);
  }
  return;
}



/* ===== 65464191  FUN_65464191  size=17 ===== */

void __thiscall FUN_65464191(void *this,undefined4 param_1,undefined4 param_2,char param_3)

{
  FUN_654633a6(this,'\0',param_3);
  return;
}



/* ===== 654641d0  FUN_654641d0  size=327 ===== */

undefined4 * __thiscall
FUN_654641d0(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,int param_9,uint param_10,uint param_11)

{
  double dVar1;
  double dVar2;
  
  FUN_654612dd(this,param_1,param_2,param_3,param_4,param_5,param_9,param_10,param_11);
  *(undefined **)this = &DAT_65403d90;
  *(undefined **)((int)this + 0xc0) = &DAT_65403e2c;
  *(int *)((int)this + 0x130) = param_6;
  *(int *)((int)this + 0x134) = param_7;
  *(undefined4 *)((int)this + 0x138) = param_8;
  FUN_6546048d((void *)((int)this + 0x13c),*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
  FUN_6546048d((void *)((int)this + 0x178),*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
  *(undefined2 *)((int)this + 0x1bd) = 0;
  *(float *)((int)this + 0x1b4) =
       (float)((double)param_6 + (double)(&DAT_65406fd0)[-(param_6 >> 0x1f)]) /
       (float)((double)param_2 + (double)(&DAT_65406fd0)[-(param_2 >> 0x1f)]);
  dVar1 = (double)(&DAT_65406fd0)[-(param_7 >> 0x1f)];
  dVar2 = (double)(&DAT_65406fd0)[-(param_3 >> 0x1f)];
  *(bool *)((int)this + 0x1bc) = *(uint *)((int)this + 0x1c) < 0xe;
  *(float *)((int)this + 0x1b8) =
       (float)((double)param_7 + dVar1) / (float)((double)param_3 + dVar2);
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0xc4) = 2;
  return this;
}



/* ===== 65464317  FUN_65464317  size=32 ===== */

void __fastcall FUN_65464317(undefined4 *param_1)

{
  *param_1 = &DAT_65403d90;
  param_1[0x30] = &DAT_65403e2c;
  FUN_65466946((int)param_1);
  FUN_65461398(param_1);
  return;
}



/* ===== 654643cc  FUN_654643cc  size=36 ===== */

void __cdecl FUN_654643cc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_65464317(puVar1);
    func_0x654ac7e1(puVar1,0x1f0);
  }
  return;
}



/* ===== 654643f0  FUN_654643f0  size=26 ===== */

uint __thiscall FUN_654643f0(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x130) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 6546440a  FUN_6546440a  size=26 ===== */

uint __thiscall FUN_6546440a(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x134) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 65464438  FUN_65464438  size=40 ===== */

float10 __fastcall FUN_65464438(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x1b4);
  }
  return (float10)local_8;
}



/* ===== 65464460  FUN_65464460  size=40 ===== */

float10 __fastcall FUN_65464460(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x1b8);
  }
  return (float10)local_8;
}



/* ===== 654644b4  FUN_654644b4  size=24 ===== */

undefined1 __fastcall FUN_654644b4(int param_1)

{
  if ((*(char *)(param_1 + 0x1bd) != '\0') && (*(char *)(param_1 + 0x1be) != '\0')) {
    return 1;
  }
  return 0;
}



/* ===== 654644cc  FUN_654644cc  size=51 ===== */

int __fastcall FUN_654644cc(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xe0) + 0xcef4);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(uint *)(&DAT_65402820 + iVar2 * 4) < uVar1) {
    if (uVar1 == 0x10) {
      iVar2 = 0x17;
    }
    else {
      if (uVar1 == 0x18) {
        return 0x18;
      }
      if (uVar1 == 0x20) {
        return 0x1b;
      }
    }
  }
  return iVar2;
}



/* ===== 654644ff  FUN_654644ff  size=1331 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_654644ff(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  void *extraout_ECX;
  void *pvVar9;
  int iVar10;
  void *extraout_EDX;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  void *pvVar17;
  void *pvVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float *pfVar29;
  byte bVar30;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  void *local_40;
  void *local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  undefined4 *local_1c;
  void *local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  char local_5;
  
  local_24 = 0;
  local_c = this;
  if (*(int *)((int)this + 0x24) != 0) {
    do {
      local_20 = 0;
      uVar11 = local_24;
      if (*(int *)((int)this + 0x20) != 0) {
        do {
          uVar4 = local_20;
          uVar3 = *(uint *)((int)this + 0x14) >> ((byte)local_20 & 0x1f);
          local_14 = 1;
          if (uVar3 != 0) {
            local_14 = uVar3;
          }
          uVar3 = *(uint *)((int)this + 0x18) >> ((byte)local_20 & 0x1f);
          local_10 = 1;
          if (uVar3 != 0) {
            local_10 = uVar3;
          }
          local_18 = *(void **)((int)this + 0x2c);
          local_1c = (undefined4 *)((int)local_18 * uVar11 + local_20);
          cVar2 = FUN_65452592(*(int *)((int)this + 0x34));
          if (cVar2 == '\0') {
            iVar19 = *(int *)((int)extraout_EDX + 0x1c);
            pvVar9 = extraout_EDX;
            if (iVar19 == 0) {
              FUN_6545debc(*(void **)((int)extraout_EDX + 0xe0),1,*(int *)((int)extraout_EDX + 8));
              local_18 = *(void **)((int)local_c + 0x2c);
              iVar19 = *(int *)((int)local_c + 0x1c);
              pvVar9 = local_c;
            }
            local_5 = *(char *)(*(int *)(*(int *)((int)pvVar9 + 0xe0) + 4) + 0x84);
            if (*(char *)((int)pvVar9 + 0x1bc) == '\0') {
              uVar4 = *(uint *)(&DAT_654029e8 + iVar19 * 4);
            }
            else {
              uVar4 = 1;
            }
            uVar3 = 0;
            if (local_5 != '\0') {
              uVar3 = 0x1000;
            }
            fVar8 = (float)((uVar3 | uVar4 & 7 | 0xf8000000) << 4 |
                           *(uint *)(&DAT_65402890 + iVar19 * 4) & 0xf);
            local_28 = *(int *)(param_2 + 0x10);
            if (local_28 == 0) {
              local_28 = *(int *)(param_2 + 0xc);
            }
            local_30 = *(float *)((int)pvVar9 + 0x1b8);
            local_18 = (void *)((int)local_18 * uVar11);
            bVar30 = 1;
            uVar28 = *(undefined4 *)(param_2 + 0x1c);
            uVar20 = *(undefined4 *)(param_1 + 0xc);
            local_34 = *(float *)((int)pvVar9 + 0x1b4);
            local_38 = *(float *)((int)pvVar9 + 0x1c);
            local_3c = *(void **)((int)pvVar9 + 0xe0);
            pfVar29 = (float *)0x0;
            uVar27 = 0;
            uVar26 = 0;
            uVar25 = *(undefined4 *)(param_2 + 0x34);
            puVar24 = (undefined4 *)&DAT_65402730;
            puVar23 = (undefined4 *)&DAT_65402730;
            puVar22 = (undefined4 *)0x0;
            puVar21 = *(undefined4 **)(param_1 + 0x18);
            local_2c = fVar8;
            uVar5 = func_0x65497a7b(local_44);
            puVar6 = (undefined4 *)func_0x65497a7b(local_48,uVar28,local_1c,&DAT_65402730,uVar5);
            fVar12 = (float)(int)local_10;
            fVar13 = (float)(int)local_14;
            fVar7 = local_38;
            pvVar9 = local_3c;
            fVar14 = (float)((int)local_18 + local_20);
            fVar15 = local_34 * 0.0;
            fVar16 = local_30 * 0.0;
            pvVar17 = (void *)(local_34 * fVar13);
            pvVar18 = (void *)(local_30 * fVar12);
            iVar19 = local_28;
            iVar10 = 0;
LAB_654649e8:
            uVar4 = local_20;
            uVar11 = local_24;
            FUN_6545e288(pvVar9,(int)fVar7,(uint)fVar7,local_20,fVar14,local_20,local_24,fVar14,
                         fVar15,fVar16,pvVar17,pvVar18,0,0,fVar13,fVar12,iVar19,0,uVar20,0,iVar10,
                         puVar6,puVar21,puVar22,puVar23,puVar24,uVar25,uVar26,uVar27,pfVar29,
                         (uint)fVar8,bVar30);
            this = local_c;
          }
          else {
            bVar30 = 1;
            uVar3 = 0xf;
            local_28 = *(int *)(param_2 + 0x10);
            if (local_28 == 0) {
              local_28 = *(int *)(param_2 + 0xc);
            }
            local_34 = *(float *)((int)extraout_EDX + 0x1b8) * _DAT_65406f1c;
            local_2c = (float)(*(int *)((int)extraout_EDX + 0x2c) * uVar11 + uVar4);
            uVar20 = *(undefined4 *)(param_1 + 0x18);
            uVar25 = *(undefined4 *)(param_1 + 0xc);
            local_18 = *(void **)((int)extraout_EDX + 0x1c);
            local_3c = (void *)(*(float *)((int)extraout_EDX + 0x1b8) * (float)(int)local_10);
            local_40 = *(void **)((int)extraout_EDX + 0xe0);
            pfVar29 = (float *)0x0;
            uVar28 = *(undefined4 *)(param_2 + 0x34);
            local_30 = *(float *)((int)extraout_EDX + 0x1b4) * _DAT_65406f1c;
            uVar26 = 0;
            uVar5 = 0;
            local_38 = *(float *)((int)extraout_EDX + 0x1b4) * (float)(int)local_14;
            puVar21 = *(undefined4 **)(param_2 + 0x20);
            puVar23 = local_1c;
            uVar27 = func_0x65497a7b(local_4c);
            puVar24 = (undefined4 *)func_0x65497a7b(local_50,uVar20,0,&DAT_65402730,uVar27);
            uVar4 = local_20;
            uVar11 = local_24;
            FUN_6545e288(local_40,(int)local_18,(uint)local_18,local_20,local_2c,local_20,local_24,
                         local_2c,local_30,local_34,local_38,local_3c,0,0,(float)(int)local_14,
                         (float)(int)local_10,0,0,uVar25,0,local_28,(undefined4 *)&DAT_65402730,
                         (undefined4 *)&DAT_65402730,puVar24,puVar21,puVar23,uVar5,uVar26,uVar28,
                         pfVar29,uVar3,bVar30);
            local_40 = *(void **)((int)local_c + 0x40);
            iVar19 = *(int *)((int)local_c + 0x10);
            this = local_c;
            if ((&DAT_65402a58)[*(int *)((int)local_c + 0x1c)] != '\0') {
              iVar10 = FUN_654644cc((int)local_c);
              this = extraout_ECX;
              if (((&DAT_65402a58)[iVar10] != '\0') &&
                 (*(char *)((int)local_40 + 0x531 + iVar19 * 0x18) != '\0')) {
                local_30 = (float)((*(int *)((int)extraout_ECX + 0x24) + uVar11) *
                                   *(int *)((int)extraout_ECX + 0x2c) + uVar4);
                local_28 = *(int *)(param_2 + 0x10);
                if (local_28 == 0) {
                  local_28 = *(int *)(param_2 + 0xc);
                }
                bVar30 = 1;
                fVar8 = 4.76441e-44;
                uVar28 = *(undefined4 *)(param_1 + 0x18);
                uVar20 = *(undefined4 *)(param_1 + 0xc);
                local_2c = *(float *)((int)extraout_ECX + 0x1c);
                local_40 = (void *)(*(float *)((int)extraout_ECX + 0x1b8) * (float)(int)local_10);
                local_18 = *(void **)((int)extraout_ECX + 0xe0);
                pfVar29 = (float *)0x0;
                uVar27 = *(undefined4 *)(param_2 + 0x34);
                local_3c = (void *)(*(float *)((int)extraout_ECX + 0x1b4) * (float)(int)local_14);
                uVar26 = 0;
                uVar25 = 0;
                puVar23 = *(undefined4 **)(param_2 + 0x20);
                local_38 = *(float *)((int)extraout_ECX + 0x1b8) * 0.0;
                local_34 = *(float *)((int)extraout_ECX + 0x1b4) * 0.0;
                puVar24 = local_1c;
                uVar5 = func_0x65497a7b(local_54);
                puVar22 = (undefined4 *)func_0x65497a7b(local_58,uVar28,1,&DAT_65402730,uVar5);
                puVar21 = (undefined4 *)&DAT_65402730;
                puVar6 = (undefined4 *)&DAT_65402730;
                fVar12 = (float)(int)local_10;
                iVar19 = 0;
                fVar13 = (float)(int)local_14;
                fVar7 = local_2c;
                pvVar9 = local_18;
                fVar14 = local_30;
                fVar15 = local_34;
                fVar16 = local_38;
                pvVar17 = local_3c;
                pvVar18 = local_40;
                iVar10 = local_28;
                goto LAB_654649e8;
              }
            }
          }
          iVar10 = ((uint)local_1c >> 5) * 4;
          iVar19 = (int)((uint)local_1c & 0x1f) >> 3;
          pbVar1 = (byte *)((int)this + iVar19 + iVar10 + 0x1c0);
          *pbVar1 = *pbVar1 & ~('\x01' << ((uint)local_1c & 7));
          pbVar1 = (byte *)((int)this + iVar19 + iVar10 + 0x1e4);
          *pbVar1 = *pbVar1 & ~('\x01' << ((uint)local_1c & 7));
          local_20 = uVar4 + 1;
        } while (local_20 < *(uint *)((int)this + 0x20));
      }
      local_24 = uVar11 + 1;
    } while (local_24 < *(uint *)((int)this + 0x24));
  }
  return;
}



/* ===== 65464a32  FUN_65464a32  size=656 ===== */

byte __fastcall FUN_65464a32(void *param_1)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  int local_74 [4];
  int local_64;
  undefined4 local_60 [7];
  undefined4 local_44 [16];
  
  cVar2 = FUN_65452592(*(int *)((int)param_1 + 0x34));
  if ((((cVar2 == '\0') ||
       (*(uint *)(&DAT_65402820 + *(int *)((int)param_1 + 0x1c) * 4) <
        *(uint *)(*(int *)((int)param_1 + 0xe0) + 0xcef4))) ||
      (*(float *)((int)param_1 + 0x1b4) != DAT_65406f30)) ||
     ((*(float *)((int)param_1 + 0x1b8) != DAT_65406f30 || (*(int *)((int)param_1 + 0x138) != 1))))
  {
    bVar3 = 1;
  }
  else {
    bVar3 = 0;
  }
  *(byte *)((int)param_1 + 0x1be) = bVar3;
  bVar3 = bVar3 ^ 1;
  if (bVar3 == 0) {
    FUN_6546100f((void *)((int)param_1 + 0xf0),*(int *)((int)param_1 + 0x20),
                 *(int *)((int)param_1 + 0x24));
    FUN_6546048d(local_44,*(int *)((int)param_1 + 0x40),*(int *)((int)param_1 + 0x10));
    cVar2 = FUN_65452592(*(int *)((int)param_1 + 0x34));
    if (cVar2 == '\0') {
      FUN_6546ddf0(param_1,local_74);
      if (*(char *)((int)param_1 + 0x1bc) != '\0') {
        bVar13 = *(int *)((int)param_1 + 0x1c) != 0x15;
        iVar8 = 0x2c;
        if (bVar13) {
          iVar8 = 0x1c;
        }
        local_74[0] = *(int *)(iVar8 + *(int *)((int)param_1 + 0xe0));
        iVar8 = 0x30;
        if (bVar13) {
          iVar8 = 0x20;
        }
        local_74[1] = *(int *)(iVar8 + *(int *)((int)param_1 + 0xe0));
        iVar8 = 0x34;
        if (bVar13) {
          iVar8 = 0x24;
        }
        local_74[3] = *(int *)(iVar8 + *(int *)((int)param_1 + 0xe0));
      }
      uVar5 = *(uint *)((int)param_1 + 0x28);
      if (uVar5 == 0) {
        uVar5 = *(uint *)((int)param_1 + 0x20);
      }
      if ((1 < uVar5) || (1 < *(uint *)((int)param_1 + 0x24))) {
        *(undefined4 *)((int)param_1 + 0x138) = 1;
      }
      cVar2 = FUN_65460b74(local_44,*(uint *)((int)param_1 + 0x130),*(uint *)((int)param_1 + 0x134),
                           uVar5,*(uint *)((int)param_1 + 0x24),*(int *)((int)param_1 + 0x138),
                           local_74[0],local_74[1],0,
                           *(undefined4 *)(&DAT_65402738 + *(int *)((int)param_1 + 0x1c) * 4),0,
                           local_74[3],0,'\x01','\x01',0,0);
      if (cVar2 == '\0') {
        return 0;
      }
      puVar12 = (undefined4 *)((int)param_1 + 0x48);
      FUN_654644ff(param_1,(int)puVar12,(int)local_44);
      if (*(int *)((int)param_1 + 0x1c) == 0) {
        puVar9 = (undefined4 *)((int)param_1 + 0x48);
        puVar11 = (undefined4 *)((int)param_1 + 0x13c);
        for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        FUN_65464cc2(param_1);
      }
      else {
        FUN_6546100f(puVar12,*(uint *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x24));
      }
      puVar9 = local_44;
      for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      *(uint *)((int)param_1 + 0x2c) = uVar5;
    }
    else {
      this = (void *)FUN_654644cc((int)param_1);
      piVar4 = FUN_6546d9b4(this,local_60);
      iVar8 = *(int *)((int)param_1 + 0x1c);
      uVar1 = *(undefined4 *)(&DAT_65402738 + iVar8 * 4);
      piVar10 = local_74;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar10 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar10 = piVar10 + 1;
      }
      uVar7 = 0x1688;
      if ((iVar8 == 0x19) || (iVar8 == 0x1a)) {
        uVar7 = 0x1249;
      }
      cVar2 = FUN_65460b74(local_44,*(uint *)((int)param_1 + 0x130),*(uint *)((int)param_1 + 0x134),
                           *(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),
                           *(int *)((int)param_1 + 0x138),local_74[0],local_74[1],local_74[2],uVar1,
                           uVar7,0,local_64,'\x01','\x01',0,1);
      if (cVar2 == '\0') {
        return 0;
      }
      puVar12 = (undefined4 *)((int)param_1 + 0x48);
      FUN_654644ff(param_1,(int)puVar12,(int)local_44);
      FUN_6546100f(puVar12,*(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x24));
      puVar9 = local_44;
      for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    bVar3 = 1;
  }
                    /* WARNING: Read-only address (ram,0x65406f30) is written */
  return bVar3;
}



/* ===== 65464cc2  FUN_65464cc2  size=395 ===== */

bool __fastcall FUN_65464cc2(void *param_1)

{
  char cVar1;
  uint *extraout_EDX;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_6546ddf0(param_1,&local_1c);
  cVar1 = FUN_65452592(*(int *)((int)param_1 + 0x34));
  if (cVar1 == '\0') {
    puVar2 = extraout_EDX;
    if (*(int *)((int)param_1 + 0x148) == 0) {
      FUN_65460b74((void *)((int)param_1 + 0x13c),*(uint *)((int)param_1 + 0x14),
                   *(uint *)((int)param_1 + 0x18),*(uint *)((int)param_1 + 0x20),*extraout_EDX,1,
                   local_1c,local_18,0,0x1688,0x1688,local_10,0,'\0','\x01',0,0);
      puVar2 = (uint *)((int)param_1 + 0x24);
    }
    local_20 = (uint *)((int)param_1 + 0x14);
    local_24 = (uint *)((int)param_1 + 0x18);
    local_28 = (uint *)((int)param_1 + 0x20);
    if (*(int *)((int)param_1 + 0x184) != 0) goto LAB_65464e15;
    local_c = 0;
    local_14 = 0;
    uVar6 = *puVar2;
    uVar5 = *local_28;
    uVar4 = *local_24;
    uVar3 = *local_20;
  }
  else {
    FUN_65460b74((void *)((int)param_1 + 0x13c),*(uint *)((int)param_1 + 0x14),
                 *(uint *)((int)param_1 + 0x18),*(uint *)((int)param_1 + 0x20),*extraout_EDX,1,
                 local_1c,local_18,local_14,0x1688,0x1688,0,0,'\0','\x01',0,0);
    local_10 = 0;
    uVar6 = *(uint *)((int)param_1 + 0x24);
    uVar5 = *(uint *)((int)param_1 + 0x20);
    uVar4 = *(uint *)((int)param_1 + 0x18);
    uVar3 = *(uint *)((int)param_1 + 0x14);
  }
  FUN_65460b74((void *)((int)param_1 + 0x178),uVar3,uVar4,uVar5,uVar6,1,local_1c,local_18,local_14,
               0x1688,0x1688,local_10,local_c,'\x01','\x01',0,0);
LAB_65464e15:
  local_2c = (void *)((int)param_1 + 0x178);
  if ((*(int *)((int)param_1 + 0x148) == 0) || (*(int *)((int)param_1 + 0x184) == 0)) {
    FUN_6546100f((void *)((int)param_1 + 0x13c),1,1);
    FUN_6546100f(local_2c,1,1);
  }
  return *(int *)((int)param_1 + 0x148) != 0;
}



/* ===== 65464e4d  FUN_65464e4d  size=97 ===== */

void __fastcall FUN_65464e4d(void *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  
  FUN_6546ddf0(param_1,&local_18);
  if (*(char *)((int)param_1 + 0x1bc) != '\0') {
    iVar1 = 0x34;
    if (*(int *)((int)param_1 + 0x1c) != 0x15) {
      iVar1 = 0x24;
    }
    local_14 = *(int *)(iVar1 + *(int *)((int)param_1 + 0xe0));
  }
  FUN_65460e9e((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),local_14,local_14,
               *(undefined4 *)(&DAT_65402738 + *(int *)((int)param_1 + 0x1c) * 4),local_14,0,
               *(int *)((int)param_1 + 0x24) != 1);
  return;
}



/* ===== 65464eae  FUN_65464eae  size=1673 ===== */

void __thiscall FUN_65464eae(void *this,uint param_1,int param_2,int param_3)

{
  double dVar1;
  void *pvVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *unaff_ESI;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined *puVar14;
  float *pfVar15;
  byte bVar16;
  undefined4 uVar17;
  float *pfVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  int iVar22;
  undefined4 *local_ac;
  undefined4 local_a4;
  float fStack_a0;
  int local_9c;
  float local_94;
  float fStack_90;
  int local_8c;
  float fStack_88;
  void *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float fStack_78;
  float fStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uVar11 = 0xffffffff;
  local_a4 = 0xffffffff;
  iVar22 = *(int *)((int)this + 0x138);
  iVar10 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  if (iVar22 == 1) {
    uVar11 = 0xf;
    local_a4 = 0x22;
  }
  else if (iVar22 == 2) {
    uVar11 = 0x10;
    local_a4 = 0x23;
  }
  else if (iVar22 == 4) {
    uVar11 = 0x11;
    local_a4 = 0x24;
  }
  else if (iVar22 == 8) {
    uVar11 = 0x12;
    local_a4 = 0x25;
  }
  else if (iVar22 == 0x10) {
    uVar11 = 0x13;
    local_a4 = 0x26;
  }
  local_8c = iVar10;
  local_84 = this;
  if (param_3 != 2) {
    if (param_3 != 1) {
      return;
    }
    local_ac = *(undefined4 **)((int)this + 0x58);
    if (local_ac == (undefined4 *)0x0) {
      local_ac = *(undefined4 **)((int)this + 0x54);
    }
    local_94 = *(float *)((int)this + 0x124);
    puVar5 = &local_7c;
    func_0x65497a7b(puVar5,*(undefined4 *)((int)this + 0x110),iVar10);
    puVar9 = (undefined4 *)func_0x65497a7b(&local_8c,*(undefined4 *)((int)this + 0x60),0);
    local_9c = *(int *)((int)this + 0x1c);
    uStack_38 = *(undefined4 *)((int)this + 0xfc);
    cVar21 = '\0';
    pvVar2 = *(void **)((int)this + 0xe0);
    fStack_74 = (float)((double)*(int *)((int)this + 0x134) +
                       (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x134) >> 0x1f)]);
    fStack_88 = (float)((double)*(int *)((int)this + 0x130) +
                       (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x130) >> 0x1f)]);
    if (uVar11 < 0x24) {
      if (((uVar11 == 4) || (uVar11 == 5)) || ((uVar11 == 6 || (uVar11 == 7)))) goto LAB_6546542f;
      cVar21 = '\0';
      if (uVar11 == 0x22) goto LAB_65465419;
    }
    else if ((((uVar11 == 0x24) || (uVar11 == 0x25)) || (uVar11 == 0x26)) ||
            (cVar21 = '\0', uVar11 == 0x27)) {
LAB_65465419:
      cVar21 = '\x01';
    }
    FUN_6546c280(pvVar2,local_9c,0,0,0,0,'\0','\0',0);
LAB_6546542f:
    uStack_70 = param_1;
    uStack_64 = param_1;
    iStack_60 = param_2;
    iStack_28 = (int)local_ac;
    fStack_90 = 0.0;
    local_8c = 0;
    local_80 = 0;
    local_7c = 0;
    uStack_6c = 0xffffffff;
    uStack_68 = local_a4;
    uStack_5c = local_a4;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_44 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    if (puVar9 == (undefined4 *)0x0) {
      uStack_40 = 0;
    }
    else {
      uStack_40 = *puVar9;
    }
    uStack_3c = 0;
    if (unaff_ESI == (undefined4 *)0x0) {
      uStack_34 = 0;
    }
    else {
      uStack_34 = *unaff_ESI;
    }
    local_84 = (void *)fStack_74;
    fStack_78 = fStack_88;
    puStack_48 = puVar5;
    FUN_6545bf8c(pvVar2,&fStack_90,local_9c,local_9c,uVar11,cVar21,(float *)0x0,0.0);
    pbVar4 = (byte *)((int)this + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4 + 0x1c0);
    *pbVar4 = *pbVar4 | '\x01' << (param_1 & 7);
    return;
  }
  local_9c = *(int *)((int)this + 0x1ac);
  uVar13 = *(undefined4 *)((int)this + 0x198);
  fStack_a0 = (float)func_0x65497a7b(&local_80,uVar13);
  uVar20 = 0;
  uVar19 = *(undefined4 *)((int)this + 0x60);
  pfVar18 = &fStack_88;
  puVar5 = (undefined4 *)func_0x65497a7b();
  uStack_38 = *(undefined4 *)((int)this + 0x184);
  fStack_a0 = *(float *)((int)this + 0x1c);
  cVar21 = '\0';
  pvVar2 = *(void **)((int)this + 0xe0);
  fStack_74 = (float)((double)*(int *)((int)this + 0x134) +
                     (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x134) >> 0x1f)]);
  fStack_78 = (float)((double)*(int *)((int)this + 0x130) +
                     (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x130) >> 0x1f)]);
  fVar12 = (float)((double)*(int *)((int)this + 0x18) +
                  (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x18) >> 0x1f)]);
  fStack_88 = (float)((double)*(int *)((int)this + 0x14) +
                     (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x14) >> 0x1f)]);
  if (uVar11 < 0x24) {
    if ((((uVar11 == 4) || (uVar11 == 5)) || (uVar11 == 6)) || (uVar11 == 7)) goto LAB_65465071;
    cVar21 = '\0';
    if (uVar11 == 0x22) goto LAB_6546505b;
  }
  else if (((uVar11 == 0x24) || (uVar11 == 0x25)) ||
          ((uVar11 == 0x26 || (cVar21 = '\0', uVar11 == 0x27)))) {
LAB_6546505b:
    cVar21 = '\x01';
  }
  FUN_6546c280(pvVar2,(int)fStack_a0,0,0,0,0,'\0','\0',0);
LAB_65465071:
  uStack_70 = param_1;
  uStack_64 = param_1;
  iStack_60 = param_2;
  fStack_90 = 0.0;
  local_8c = 0;
  local_80 = 0;
  local_7c = 0;
  uStack_6c = 0xffffffff;
  uStack_68 = local_a4;
  uStack_5c = local_a4;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_44 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  if (puVar5 == (undefined4 *)0x0) {
    uStack_40 = 0;
  }
  else {
    uStack_40 = *puVar5;
  }
  uStack_3c = 0;
  if (local_ac == (undefined4 *)0x0) {
    uStack_34 = 0;
  }
  else {
    uStack_34 = *local_ac;
  }
  local_84 = (void *)fVar12;
  puStack_48 = (undefined4 *)uVar13;
  FUN_6545bf8c(pvVar2,&fStack_90,(int)fStack_a0,(uint)fStack_a0,uVar11,cVar21,(float *)0x0,0.0);
  iVar22 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x40);
  if ((((&DAT_65402a58)[*(int *)((int)this + 0x1c)] != '\0') &&
      (iVar6 = FUN_654644cc((int)this), (&DAT_65402a58)[iVar6] != '\0')) &&
     (*(char *)(iVar22 * 0x18 + 0x531 + iVar3) != '\0')) {
    iVar22 = *(int *)((int)this + 0x58);
    if (iVar22 == 0) {
      iVar22 = *(int *)((int)this + 0x54);
    }
    puVar9 = *(undefined4 **)((int)this + 0x60);
    iVar3 = *(int *)((int)this + 0x1c);
    iVar6 = *(int *)((int)this + 0x18);
    dVar1 = (double)(&DAT_65406fd0)[-(iVar6 >> 0x1f)];
    pvVar2 = *(void **)((int)this + 0xe0);
    uVar17 = 0;
    fStack_a0 = (float)((double)*(int *)((int)this + 0x14) +
                       (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x14) >> 0x1f)]);
    pfVar15 = &local_94;
    uVar11 = *(uint *)(local_9c + 0x198);
    uVar13 = local_a4;
    uVar7 = func_0x65497a7b();
    bVar16 = (byte)uVar13;
    puVar14 = &DAT_65402730;
    uVar13 = 1;
    puVar5 = &local_a4;
    puVar8 = (undefined4 *)func_0x65497a7b();
    FUN_6545e288(pvVar2,iVar3,iVar3,param_1,iVar10,param_1,param_2,iVar10,0.0,0,
                 (float)((double)iVar6 + dVar1),pfVar18,0,0,uVar19,uVar20,0,0,uVar17,0,iVar22,
                 (undefined4 *)&DAT_65402730,(undefined4 *)&DAT_65402730,puVar8,puVar5,puVar9,uVar13
                 ,puVar14,uVar7,pfVar15,uVar11,bVar16);
  }
  return;
}



/* ===== 65465537  FUN_65465537  size=301 ===== */

void __thiscall FUN_65465537(void *this,undefined4 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bStack_24;
  uint local_20;
  int local_1c;
  undefined1 auStack_18 [20];
  
  uVar5 = 0;
  iVar3 = 0;
  do {
    if (param_1[iVar3] != *(int *)(*(int *)((int)this + 8) + iVar3 * 4)) {
      if ((*(int *)((int)this + 0x1c) == 0) && (*(char *)((int)this + 0x1bd) != '\0')) {
        if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
          FUN_65464cc2(this);
        }
        if (*(int *)((int)this + 0x24) != 0) {
          do {
            local_20 = 0;
            if (*(int *)((int)this + 0x20) != 0) {
              do {
                uVar6 = *(int *)((int)this + 0x2c) * uVar5 + local_20;
                local_1c = uVar6 * 0x20;
                iVar3 = (*DAT_654021b0)(*(int *)((int)this + 0x5c) + 0x10 + local_1c);
                if (iVar3 == 0) {
                  FUN_65465a3b(this,local_20,uVar5);
                  (*DAT_654022e0)(*(int *)((int)this + 0x5c) + local_1c + 0x10);
                  uVar2 = *(uint *)((int)this + 0x18) >> (bStack_24 & 0x1f);
                  uVar4 = *(uint *)((int)this + 0x14) >> (bStack_24 & 0x1f);
                  if (uVar2 == 0) {
                    uVar2 = 1;
                  }
                  if (uVar4 == 0) {
                    uVar4 = 1;
                  }
                  (*DAT_654022e8)(&local_1c,0,0,uVar4,uVar2);
                  FUN_6546647e(this,uVar6,auStack_18);
                }
                pbVar1 = (byte *)((int)this + ((int)(uVar6 & 0x1f) >> 3) + (uVar6 >> 5) * 4 + 0x1d8)
                ;
                *pbVar1 = *pbVar1 | '\x01' << (uVar6 & 7);
                local_20 = local_20 + 1;
              } while (local_20 < *(uint *)((int)this + 0x20));
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)((int)this + 0x24));
        }
      }
      FUN_65463360(this,param_1);
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654022e0) is written */
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
      return;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x100);
  return;
}



/* ===== 65465664  FUN_65465664  size=983 ===== */

void __thiscall
FUN_65465664(void *this,int param_1,int param_2,float param_3,float param_4,float param_5,
            byte param_6)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int unaff_EDI;
  bool bVar14;
  float in_XMM3_Da;
  undefined1 *this_00;
  char cStack_d8;
  int local_d4;
  int local_c8;
  undefined4 local_b8;
  float local_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  float fStack_a8;
  uint uStack_a4;
  float fStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  uint local_90;
  float local_8c;
  float fStack_88;
  float fStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_18 [4];
  undefined1 local_14 [4];
  undefined1 auStack_10 [12];
  
  cVar1 = *(char *)(*(int *)((int)*(void **)((int)this + 0xe0) + 4) + 0x84);
  local_d4 = CONCAT31(local_d4._1_3_,cVar1);
  pfVar6 = (float *)(*(int *)((int)this + 0x2c) * param_2 + param_1);
  uVar12 = (uint)pfVar6 >> 5;
  local_8c = (float)((uint)pfVar6 & 0x1f);
  iVar4 = (int)local_8c >> 3;
  bVar14 = (*(byte *)((int)this + iVar4 + uVar12 * 4 + 0x1cc) >> ((uint)pfVar6 & 7) & 1) != 0;
  iVar11 = *(int *)((int)this + 0x1c);
  local_90 = uVar12;
  if (iVar11 == 0) {
    FUN_6545debc(*(void **)((int)this + 0xe0),1,*(int *)((int)this + 8));
    iVar11 = *(int *)((int)this + 0x1c);
    bVar14 = (bool)(bVar14 & 1U - ((*(byte *)((int)this + iVar4 + uVar12 * 4 + 0x1d8) >>
                                    ((uint)pfVar6 & 7) & 1) != 0));
  }
  bVar10 = (param_6 ^ 1) & bVar14;
  if (*(char *)((int)this + 0x1bc) == '\0') {
    uVar12 = *(uint *)(&DAT_654029e8 + iVar11 * 4);
  }
  else {
    uVar12 = 1;
  }
  uVar13 = 0;
  if (cVar1 != '\0') {
    uVar13 = 0x40;
  }
  uVar7 = 0;
  if ((&DAT_65402804)[iVar11] == '\0') {
    uVar7 = 0x10;
  }
  uVar8 = 0;
  if (cVar1 != '\0') {
    uVar8 = 0x18;
  }
  uVar12 = ((uVar13 | uVar7 | CONCAT11(cVar1,bVar10) & 0xff | 0xffe00000) << 6 | uVar8 | uVar12 & 7)
           << 4 | *(uint *)(&DAT_65402890 + iVar11 * 4) & 0xf;
  local_c8 = *(int *)((int)this + 0x58);
  if (local_c8 == 0) {
    local_c8 = *(int *)((int)this + 0x54);
  }
  if (bVar10 == 0) {
    local_b8 = 0;
    puVar9 = &local_b8;
  }
  else {
    puVar9 = (undefined4 *)func_0x65497a7b(local_14,*(undefined4 *)((int)this + 400),0);
  }
  local_b4 = *(float *)((int)this + 0x1b4) * in_XMM3_Da;
  puVar2 = *(undefined4 **)((int)this + 0xe0);
  puStack_ac = (undefined4 *)(*(float *)((int)this + 0x1b4) * param_4);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  uStack_a4 = *(undefined4 *)((int)this + 0x148);
  puStack_b0 = (undefined4 *)(*(float *)((int)this + 0x1b8) * param_3);
  fStack_a0 = *(float *)((int)this + 0x184);
  fStack_a8 = *(float *)((int)this + 0x1b8) * param_5;
  this_00 = auStack_10;
  uStack_a4 = func_0x65497a7b(this_00,*(undefined4 *)((int)this + 100));
  puStack_ac = (undefined4 *)func_0x65497a7b(auStack_18,*(undefined4 *)((int)this + 0x154),0);
  local_b4 = *(float *)((int)this + 0x7c);
  cStack_d8 = '\0';
  if ((((uVar12 == 0x24) || (uVar12 == 0x25)) || (uVar12 == 0x26)) || (uVar12 == 0x27)) {
    cStack_d8 = '\x01';
  }
  FUN_6546c280(this_00,local_d4,0,0,0,0,(char)pfVar6,(char)pfVar6,0);
  iStack_9c = local_c8;
  local_8c = param_3;
  uStack_54 = local_b8;
  fStack_88 = param_4;
  uStack_40 = local_b4;
  iStack_80 = param_1;
  iStack_74 = param_1;
  fStack_84 = param_5;
  uStack_7c = 0xffffffff;
  iStack_70 = param_2;
  uStack_64 = 0;
  uStack_48 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  if (puStack_b0 == (undefined4 *)0x0) {
    uStack_60 = 0;
  }
  else {
    uStack_60 = *puStack_b0;
  }
  uStack_5c = 0;
  if (puStack_ac == (undefined4 *)0x0) {
    uStack_50 = 0;
  }
  else {
    uStack_50 = *puStack_ac;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uStack_4c = 0;
  }
  else {
    uStack_4c = *puVar2;
  }
  uStack_44 = 0;
  puStack_98 = puVar9;
  uStack_58 = uVar3;
  FUN_6545bf8c(this_00,&fStack_a0,local_d4,local_d4,uVar12,cStack_d8,pfVar6,0.0);
  iVar11 = (int)uStack_a4 >> 3;
  pbVar5 = (byte *)((int)this + iVar11 + (int)fStack_a8 * 4 + 0x1d8);
  *pbVar5 = *pbVar5 & ~('\x01' << (uStack_a4 & 7));
  pbVar5 = (byte *)((int)this + iVar11 + (int)fStack_a8 * 4 + 0x1c0);
  *pbVar5 = *pbVar5 & ~('\x01' << (uStack_a4 & 7));
  pbVar5 = (byte *)((int)this + iVar11 + (int)fStack_a8 * 4 + 200);
  *pbVar5 = *pbVar5 | '\x01' << (uStack_a4 & 7);
  pbVar5 = (byte *)((int)this + iVar11 + (int)fStack_a8 * 4 + 0x1cc);
  *pbVar5 = *pbVar5 & ~('\x01' << (uStack_a4 & 7));
  (*DAT_654022e0)(*(int *)((int)this + 0x150) + unaff_EDI * 0x20 + 0x10);
  return;
}



/* ===== 65465a3b  FUN_65465a3b  size=894 ===== */

void __thiscall FUN_65465a3b(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_ESI;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  char cVar11;
  undefined1 *this_00;
  undefined4 uVar12;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  undefined1 local_14 [16];
  
  iVar2 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  if (*(int *)((int)this + 0x1c) == 0) {
    FUN_6545debc(*(void **)((int)this + 0xe0),2,*(int *)((int)this + 8));
  }
  iVar5 = *(int *)((int)this + 0x1c);
  uVar6 = 0x16;
  if (iVar5 != 0) {
    if (*(char *)((int)this + 0x1bc) == '\0') {
      uVar6 = *(uint *)(&DAT_65402890 + iVar5 * 4);
    }
    else {
      uVar6 = 6;
    }
    uVar6 = (*(uint *)(&DAT_654029e8 + iVar5 * 4) & 7 | 0xf8000020) << 4 | uVar6 & 0xf;
  }
  iVar3 = FUN_654669dd(this);
  iVar5 = 1 << ((byte)param_1 & 0x1f);
  uVar1 = *(undefined4 *)((int)this + 0x1c);
  uVar12 = *(undefined4 *)((int)this + 0x158);
  local_a8 = (float)((double)iVar5 + (double)(&DAT_65406fd0)[-(iVar5 >> 0x1f)]);
  puVar7 = (undefined4 *)
           ((float)((double)*(int *)((int)this + 0x14) +
                   (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x14) >> 0x1f)]) / local_a8);
  puVar8 = (undefined4 *)
           ((float)((double)*(int *)((int)this + 0x18) +
                   (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x18) >> 0x1f)]) / local_a8);
  local_ac = (float)((double)*(int *)((int)this + 0x130) +
                    (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x130) >> 0x1f)]) / local_a8;
  local_a4 = *(undefined4 *)((int)this + 0x148);
  local_a0 = *(undefined4 *)((int)this + 0x184);
  local_9c = *(undefined4 *)((int)this + 0x54);
  this_00 = local_14;
  local_a8 = (float)((double)*(int *)((int)this + 0x134) +
                    (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x134) >> 0x1f)]) / local_a8;
  iVar5 = iVar2;
  local_9c = func_0x65497a7b(this_00,uVar12,iVar2);
  uVar10 = *(undefined4 *)((int)this + 0x194);
  puVar9 = auStack_1c;
  local_a4 = func_0x65497a7b(puVar9,uVar10,unaff_ESI);
  puVar4 = (undefined4 *)func_0x65497a7b(auStack_24,iVar3,0);
  uStack_4c = *(undefined4 *)((int)this + 0x170);
  uStack_48 = *(undefined4 *)((int)this + 0x1ac);
  cVar11 = '\0';
  if (uVar6 < 0x24) {
    if (((uVar6 == 4) || (uVar6 == 5)) || ((uVar6 == 6 || (uVar6 == 7)))) goto LAB_65465c7f;
    cVar11 = '\0';
    if (uVar6 == 0x22) goto LAB_65465c5d;
  }
  else if ((((uVar6 == 0x24) || (uVar6 == 0x25)) || (uVar6 == 0x26)) ||
          (cVar11 = '\0', uVar6 == 0x27)) {
LAB_65465c5d:
    cVar11 = '\x01';
  }
  FUN_6546c280(this_00,(int)puVar9,0,0,0,0,'\0','\0',0);
LAB_65465c7f:
  iStack_8c = param_1;
  iStack_80 = param_1;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_9c = 0;
  uStack_98 = 0;
  uStack_88 = 0xffffffff;
  iStack_7c = param_2;
  uStack_60 = 0;
  uStack_54 = 0;
  uStack_44 = 0;
  if (puVar7 == (undefined4 *)0x0) {
    uStack_6c = 0;
  }
  else {
    uStack_6c = *puVar7;
  }
  if (puVar8 == (undefined4 *)0x0) {
    uStack_68 = 0;
  }
  else {
    uStack_68 = *puVar8;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uStack_5c = 0;
  }
  else {
    uStack_5c = *puVar4;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  local_a4 = uVar12;
  local_a0 = iVar5;
  uStack_84 = uVar10;
  uStack_78 = uVar10;
  uStack_70 = uVar1;
  iStack_64 = iVar2;
  FUN_6545bf8c(this_00,&local_ac,(int)puVar9,(uint)puVar9,uVar6,cVar11,(float *)0x0,0.0);
  return;
}



/* ===== 65465db9  FUN_65465db9  size=1459 ===== */

undefined1 __thiscall FUN_65465db9(void *this,uint param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float *pfVar22;
  byte bVar23;
  undefined4 local_70 [5];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  uint local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  puVar13 = (undefined4 *)(*(int *)((int)this + 0x2c) * (int)param_2 + param_1);
  local_10 = puVar13;
  local_c = this;
  if (*(int *)((int)this + 0x150) != 0) {
    uVar11 = (int)puVar13 * 0x20;
    local_50 = uVar11;
    iVar4 = (*DAT_654021b0)(*(int *)((int)this + 0x150) + 0x10 + uVar11);
    if (iVar4 == 0) {
      iVar4 = *(int *)((int)this + 0x150);
      local_5 = 1;
      fVar15 = (float)*(int *)(iVar4 + 0x10 + uVar11);
      fVar16 = (float)*(int *)(iVar4 + 0x14 + uVar11);
      fVar17 = (float)*(int *)(iVar4 + 0x18 + uVar11);
      fVar14 = (float)*(int *)(iVar4 + 0x1c + uVar11);
      local_20 = fVar15;
      local_1c = fVar16;
      local_18 = fVar17;
      local_14 = fVar14;
      cVar3 = FUN_65452592(*(int *)((int)this + 0x34));
      if (cVar3 == '\0') {
        FUN_65465664(this,param_1,(int)param_2,fVar16,fVar17,fVar14,0);
      }
      else {
        bVar23 = 1;
        uVar11 = 0x17;
        local_24 = *(int *)((int)this + 0x58);
        if (local_24 == 0) {
          local_24 = *(int *)((int)this + 0x54);
        }
        uVar6 = *(undefined4 *)((int)this + 400);
        uVar1 = *(undefined4 *)((int)this + 0x154);
        local_34 = *(float *)((int)local_c + 0x1b8) * fVar14;
        local_28 = *(int *)(*(int *)((int)local_c + 0x44) + 0x15d8);
        local_2c = *(int *)((int)local_c + 0x184);
        local_30 = *(float *)((int)local_c + 0x148);
        local_44 = *(int *)((int)local_c + 0x1c);
        local_48 = *(void **)((int)local_c + 0xe0);
        pfVar22 = (float *)0x0;
        uVar21 = *(undefined4 *)((int)local_c + 0x7c);
        uVar20 = 0;
        uVar19 = 0;
        local_38 = *(float *)((int)local_c + 0x1b4) * fVar17;
        puVar18 = *(undefined4 **)((int)local_c + 0x68);
        local_3c = *(float *)((int)local_c + 0x1b8) * fVar16;
        local_40 = *(float *)((int)local_c + 0x1b4) * fVar15;
        puVar8 = local_10;
        uVar5 = func_0x65497a7b(&local_4c);
        uVar6 = func_0x65497a7b(local_54,uVar6,0,uVar5);
        puVar7 = (undefined4 *)func_0x65497a7b(local_58,uVar1,0,uVar6);
        puVar13 = local_10;
        FUN_6545e288(local_48,local_44,local_44,param_1,local_10,param_1,param_2,local_10,local_40,
                     local_3c,local_38,local_34,local_20,local_1c,local_18,local_14,0,0,local_30,
                     local_2c,local_24,(undefined4 *)&DAT_65402730,(undefined4 *)&DAT_65402730,
                     puVar7,puVar18,puVar8,uVar19,uVar20,uVar21,pfVar22,uVar11,bVar23);
        this = local_c;
        iVar4 = *(int *)((int)local_c + 0x10);
        if ((((&DAT_65402a58)[*(int *)((int)local_c + 0x1c)] != '\0') &&
            (iVar9 = FUN_654644cc((int)local_c), (&DAT_65402a58)[iVar9] != '\0')) &&
           (*(char *)(iVar4 * 0x18 + 0x531 + *(int *)((int)this + 0x40)) != '\0')) {
          local_2c = (*(int *)((int)this + 0x24) + (int)param_2) * *(int *)((int)this + 0x2c) +
                     param_1;
          local_24 = *(int *)((int)this + 0x58);
          if (local_24 == 0) {
            local_24 = *(int *)((int)this + 0x54);
          }
          bVar23 = 1;
          uVar11 = 0x27;
          local_3c = *(float *)((int)local_c + 0x1b8) * local_14;
          local_34 = *(float *)((int)local_c + 0x1b8) * local_1c;
          uVar6 = *(undefined4 *)((int)this + 400);
          uVar1 = *(undefined4 *)((int)this + 0x154);
          local_48 = *(void **)(*(int *)((int)local_c + 0x44) + 0x15d8);
          local_44 = *(int *)((int)local_c + 0x184);
          local_40 = *(float *)((int)local_c + 0x148);
          local_28 = *(int *)((int)local_c + 0x1c);
          local_4c = *(void **)((int)local_c + 0xe0);
          pfVar22 = (float *)0x0;
          uVar21 = *(undefined4 *)((int)local_c + 0x7c);
          local_38 = *(float *)((int)local_c + 0x1b4) * local_18;
          uVar20 = 0;
          local_30 = *(float *)((int)local_c + 0x1b4) * local_20;
          uVar19 = 0;
          puVar13 = *(undefined4 **)((int)local_c + 0x68);
          puVar18 = local_10;
          uVar5 = func_0x65497a7b(local_58);
          uVar6 = func_0x65497a7b(local_54,uVar6,1,uVar5);
          puVar8 = (undefined4 *)func_0x65497a7b(local_5c,uVar1,1,uVar6);
          FUN_6545e288(local_4c,local_28,local_28,param_1,local_2c,param_1,param_2,local_2c,local_30
                       ,local_34,local_38,local_3c,local_20,local_1c,local_18,local_14,0,0,local_40,
                       local_44,local_24,(undefined4 *)&DAT_65402730,(undefined4 *)&DAT_65402730,
                       puVar8,puVar13,puVar18,uVar19,uVar20,uVar21,pfVar22,uVar11,bVar23);
          this = local_c;
          puVar13 = local_10;
        }
        iVar4 = (int)((uint)puVar13 & 0x1f) >> 3;
        pbVar2 = (byte *)((int)this + iVar4 + ((uint)puVar13 >> 5) * 4 + 0x1c0);
        *pbVar2 = *pbVar2 & ~('\x01' << ((uint)puVar13 & 7));
        pbVar2 = (byte *)((int)this + iVar4 + ((uint)puVar13 >> 5) * 4 + 0x1e4);
        *pbVar2 = *pbVar2 | '\x01' << ((uint)puVar13 & 7);
        uVar11 = local_50;
      }
      (*DAT_654022e0)(*(int *)((int)this + 0x150) + 0x10 + uVar11);
      goto LAB_65466236;
    }
  }
  if (((*(int *)((int)this + 0x1c) == 0) &&
      ((*(byte *)((int)this + ((int)((uint)puVar13 & 0x1f) >> 3) + ((uint)puVar13 >> 5) * 4 + 0x1d8)
        >> ((uint)puVar13 & 7) & 1) != 0)) && (*(int *)((int)this + 0x150) != 0)) {
    uVar10 = *(uint *)((int)this + 0x18) >> ((byte)param_1 & 0x1f);
    uVar12 = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
    uVar11 = 1;
    if (uVar10 != 0) {
      uVar11 = uVar10;
    }
    uVar10 = 1;
    if (uVar12 != 0) {
      uVar10 = uVar12;
    }
    FUN_65465664(this,param_1,(int)param_2,0.0,(float)(int)uVar10,(float)(int)uVar11,0);
    local_5 = 1;
  }
LAB_65466236:
  cVar3 = FUN_65452592(*(int *)((int)this + 0x34));
  if (cVar3 == '\0') {
    if ((param_3 == 1) && (iVar4 = *(int *)((int)this + 0x58), iVar4 != 0)) {
      local_50 = (uint)puVar13 & 0x1f;
      if ((*(byte *)((int)this + ((int)local_50 >> 3) + ((uint)puVar13 >> 5) * 4 + 0x1c0) >>
           ((uint)puVar13 & 7) & 1) == 0) {
        if (*(char *)((int)this + 0x1bc) == '\0') {
          iVar9 = FUN_6546ddf0(this,local_70);
          param_1 = *(uint *)(iVar9 + 4);
        }
        else {
          iVar9 = 0x38;
          if (*(int *)((int)this + 0x1c) != 0x15) {
            iVar9 = 0x28;
          }
          param_1 = *(uint *)(iVar9 + *(int *)((int)this + 0xe0));
        }
        param_2 = (undefined4 *)((int)this + 0xe0);
        FUN_6545e43a((void *)*param_2,(int)this + 0x48,(int)this + 0x48,iVar4,
                     *(undefined4 *)((int)this + 0x54),0,0,(int)puVar13,0,0,(int)puVar13,0,0,param_1
                     ,0,0,(int *)(*(int *)((int)this + 0x5c) + (int)puVar13 * 0x20 + 0x10),
                     *(uint *)((int)this + 0x138),1,'\x01','\0');
        pbVar2 = (byte *)((int)this + ((int)local_50 >> 3) + ((uint)puVar13 >> 5) * 4 + 0x1c0);
        *pbVar2 = *pbVar2 | '\x01' << (local_50 & 7);
      }
    }
  }
  else if (*(int *)((int)this + 0x58) != 0) {
    if (param_3 == 2) {
      if (*(int *)((int)this + 0x184) == 0) {
        return local_5;
      }
      if ((*(byte *)((int)this +
                    ((int)((uint)puVar13 & 0x1f) >> 3) + ((uint)puVar13 >> 5) * 4 + 0x1e4) >>
           ((uint)puVar13 & 7) & 1) != 0) {
        return local_5;
      }
      iVar4 = 2;
    }
    else {
      if (param_3 != 1) {
        return local_5;
      }
      if (*(int *)((int)this + 0xfc) == 0) {
        return local_5;
      }
      if ((*(byte *)((int)this +
                    ((int)((uint)puVar13 & 0x1f) >> 3) + ((uint)puVar13 >> 5) * 4 + 0x1c0) >>
           ((uint)puVar13 & 7) & 1) != 0) {
        return local_5;
      }
      iVar4 = 1;
    }
    FUN_65464eae(this,param_1,(int)param_2,iVar4);
  }
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654022e0) is written */
  return local_5;
}



/* ===== 6546636c  FUN_6546636c  size=274 ===== */

void __thiscall FUN_6546636c(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
    FUN_65464cc2(this);
  }
  if (*(int *)((int)this + 0x148) != 0) {
    uVar4 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    iVar5 = uVar4 * 0x20;
    iVar3 = (int)(uVar4 & 0x1f) >> 3;
    pbVar1 = (byte *)((int)this + iVar3 + (uVar4 >> 5) * 4 + 0x1cc);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
    iVar2 = (*DAT_654021b0)(*(int *)((int)this + 0x5c) + 0x10 + iVar5);
    if (iVar2 == 0) {
      FUN_65465a3b(this,param_1,param_2);
      iVar3 = *(int *)((int)this + 0x18c) + 0x10 + iVar5;
      (*DAT_654021c8)(iVar3,iVar3,*(int *)((int)this + 0x5c) + 0x10 + iVar5);
      (*DAT_654022e0)(*(int *)((int)this + 0x5c) + 0x10 + iVar5);
    }
    else {
      iVar2 = (*DAT_654021b0)(*(int *)((int)this + 0x150) + 0x10 + iVar5);
      if ((iVar2 == 0) &&
         ((*(byte *)((int)this + iVar3 + (uVar4 >> 5) * 4 + 0x1cc) >> (uVar4 & 7) & 1) != 0)) {
        iVar3 = *(int *)((int)this + 0x150);
        FUN_65465664(this,param_1,param_2,(float)*(int *)(iVar3 + 0x14 + iVar5),
                     (float)*(int *)(iVar3 + 0x18 + iVar5),(float)*(int *)(iVar3 + 0x1c + iVar5),0);
      }
    }
  }
  return;
}



/* ===== 6546647e  FUN_6546647e  size=103 ===== */

void __thiscall FUN_6546647e(void *this,uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (param_1 << 5 | 0x10) + *(int *)((int)this + 0x150);
  (*DAT_654021c8)(iVar2,iVar2,param_2);
  iVar2 = (param_1 << 5 | 0x10) + *(int *)((int)this + 0x18c);
  (*DAT_654021c8)(iVar2,iVar2,param_2);
  uVar3 = param_1 >> 5;
  iVar2 = (int)(param_1 & 0x1f) >> 3;
  pbVar1 = (byte *)((int)this + iVar2 + uVar3 * 4 + 0x1c0);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  pbVar1 = (byte *)((int)this + iVar2 + uVar3 * 4 + 0x1e4);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  pbVar1 = (byte *)((int)this + iVar2 + uVar3 * 4 + 0x1cc);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  return;
}



/* ===== 654664e5  FUN_654664e5  size=848 ===== */

void __thiscall FUN_654664e5(void *this,uint param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *this_00;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iStack_20;
  int local_1c [6];
  
  cVar2 = FUN_654644b4((int)this);
  if (cVar2 == '\0') {
    FUN_65461769(this_00,param_1,param_2);
  }
  else {
    uVar8 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    if ((*(int *)((int)this + 0x148) != 0) &&
       ((*(byte *)((int)this + ((int)(uVar8 & 0x1f) >> 3) + (uVar8 >> 5) * 4 + 0x1cc) >> (uVar8 & 7)
        & 1) == 0)) {
      iVar7 = uVar8 * 0x20;
      iVar3 = (*DAT_654021b0)(*(int *)((int)this + 0x150) + 0x10 + iVar7);
      if (iVar3 == 0) {
        iVar3 = *(int *)((int)this + 0x150);
        FUN_65465664(this,param_1,param_2,(float)*(int *)(iVar3 + 0x14 + iVar7),
                     (float)*(int *)(iVar3 + 0x18 + iVar7),(float)*(int *)(iVar3 + 0x1c + iVar7),1);
      }
    }
    iVar7 = uVar8 * 0x20;
    local_1c[0] = iVar7;
    iVar3 = (*DAT_654021b0)(*(int *)((int)this + 0x5c) + 0x10 + iVar7);
    if (iVar3 == 0) {
      if (*(int *)((int)this + 0x148) != 0) {
        iVar3 = *(int *)((int)this + 0x18c) + 0x10 + iVar7;
        (*DAT_654021c8)(iVar3,iVar3,*(int *)((int)this + 0x5c) + 0x10 + iVar7);
        cVar2 = FUN_65452592(*(int *)((int)this + 0x34));
        if (cVar2 == '\0') {
          if (*(int *)((int)this + 0x58) != 0) {
            iVar3 = 0x38;
            if (*(int *)((int)this + 0x1c) != 0x15) {
              iVar3 = 0x28;
            }
            FUN_6545e43a(*(void **)((int)this + 0xe0),(int)this + 0x48,(int)this + 0x48,
                         *(undefined4 *)((int)this + 0x58),*(undefined4 *)((int)this + 0x54),0,0,
                         uVar8,0,0,uVar8,0,0,
                         *(undefined4 *)(iVar3 + (int)*(void **)((int)this + 0xe0)),0,0,
                         (int *)(*(int *)((int)this + 0x5c) + 0x10 + iVar7),
                         *(uint *)((int)this + 0x138),1,'\x01','\0');
          }
          pbVar1 = (byte *)((int)this + ((int)(uVar8 & 0x1f) >> 3) + (uVar8 >> 5) * 4 + 0x1c0);
          *pbVar1 = *pbVar1 | '\x01' << (uVar8 & 7);
          FUN_65465a3b(this,param_1,param_2);
        }
        else {
          FUN_65464eae(this,param_1,param_2,2);
          iVar3 = *(int *)((int)this + 0x2c) * param_2 + param_1;
          FUN_6545e76a(*(void **)((int)this + 0xe0),(int)this + 0x178,(int)this + 0x13c,iVar3,iVar3)
          ;
          if ((&DAT_65402a58)[*(int *)((int)this + 0x1c)] != '\0') {
            iVar3 = FUN_654644cc((int)this);
            if (((&DAT_65402a58)[iVar3] != '\0') &&
               (*(char *)(*(int *)((int)this + 0x10) * 0x18 + 0x531 + *(int *)((int)this + 0x40)) !=
                '\0')) {
              iVar3 = (*(int *)((int)this + 0x24) + param_2) * *(int *)((int)this + 0x2c) + param_1;
              FUN_6545e76a(*(void **)((int)this + 0xe0),(int)this + 0x178,(int)this + 0x13c,iVar3,
                           iVar3);
            }
          }
        }
        iVar3 = (int)this + 0x13c;
        if (*(int *)((int)this + 0x90) != 0) {
          FUN_65461583(this,(int)this + 0x84,iVar3,iVar3,iVar3,param_1,param_2,
                       (uint *)(*(int *)((int)this + 0x18c) + 0x10 + iVar7));
          *(undefined4 *)((int)this + 0xe8) = 0;
          *(undefined4 *)((int)this + 0xec) = 0;
        }
      }
      (*DAT_654022e0)(*(int *)((int)this + 0x5c) + 0x10 + iVar7);
    }
    else if ((*(byte *)((int)this + ((int)(uVar8 & 0x1f) >> 3) + (uVar8 >> 5) * 4 + 0x1cc) >>
              (uVar8 & 7) & 1) == 0) {
      if (*(int *)((int)this + 0x148) != 0) {
        uVar4 = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
        uVar6 = 1;
        if (uVar4 != 0) {
          uVar6 = uVar4;
        }
        uVar5 = *(uint *)((int)this + 0x18) >> ((byte)param_1 & 0x1f);
        uVar4 = 1;
        if (uVar5 != 0) {
          uVar4 = uVar5;
        }
        (*DAT_654022e8)(local_1c,0,0,uVar6,uVar4);
        FUN_65461583(this,(int)this + 0x178,(int)this + 0x13c,local_1c,local_1c,param_1,param_2,
                     (uint *)local_1c);
      }
      if (*(int *)((int)this + 0x90) != 0) {
        FUN_65461583(this,(int)this + 0x84,(int)this + 0x13c,iStack_20,iStack_20,param_1,param_2,
                     (uint *)(*(int *)((int)this + 0x18c) + 0x10 + iStack_20));
        *(undefined4 *)((int)this + 0xe8) = 0;
        *(undefined4 *)((int)this + 0xec) = 0;
      }
    }
    pbVar1 = (byte *)((int)this + ((int)(uVar8 & 0x1f) >> 3) + (uVar8 >> 5) * 4 + 0x1cc);
    *pbVar1 = *pbVar1 | '\x01' << (uVar8 & 7);
  }
  return;
}



/* ===== 65466835  FUN_65466835  size=53 ===== */

void __thiscall FUN_65466835(void *this,uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_654644b4((int)this);
  if (cVar1 == '\0') {
    FUN_654617c3(this_00,param_1,(int)param_2);
  }
  else {
    FUN_65465db9(this_00,param_1,param_2,param_3 & 0xff);
  }
  return;
}



/* ===== 6546686a  FUN_6546686a  size=39 ===== */

void __thiscall FUN_6546686a(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x150) != 0) {
    iVar1 = param_1 * 0x20 + *(int *)((int)this + 0x150) + 0x10;
    (*DAT_654021c8)(iVar1,iVar1,param_2);
  }
  return;
}



/* ===== 65466891  FUN_65466891  size=79 ===== */

void __thiscall FUN_65466891(void *this,uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  
  cVar2 = FUN_654644b4((int)this);
  if (cVar2 == '\0') {
    FUN_65461956(this_00,param_1,param_2);
  }
  else {
    iVar3 = (param_1 << 5 | 0x10) + *(int *)((int)this + 0x5c);
    (*DAT_654021c8)(iVar3,iVar3);
    iVar3 = (int)(param_1 & 0x1f) >> 3;
    pbVar1 = (byte *)((int)this + iVar3 + (param_1 >> 5) * 4 + 0x1c0);
    *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
    pbVar1 = (byte *)((int)this + iVar3 + (param_1 >> 5) * 4 + 0x1e4);
    *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  }
  return;
}



/* ===== 654668e0  FUN_654668e0  size=97 ===== */

int __thiscall FUN_654668e0(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  
  cVar1 = FUN_654644b4((int)this);
  if (cVar1 == '\0') {
    FUN_654633a6(this_00,'\0',param_1);
    iVar2 = (int)this + 0x48;
  }
  else {
    if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
      if (param_1 != '\0') {
        func_0x654abca0();
      }
      FUN_65464cc2(this);
    }
    iVar2 = 0;
    if (*(int *)((int)this + 0x148) != 0) {
      iVar2 = (int)this + 0x13c;
    }
  }
  return iVar2;
}



/* ===== 65466946  FUN_65466946  size=54 ===== */

void __fastcall FUN_65466946(int param_1)

{
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    FUN_6546100f((void *)(param_1 + 0x13c),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_6546100f((void *)(param_1 + 0x178),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
  }
  FUN_65463a76(param_1);
  return;
}



/* ===== 6546697c  FUN_6546697c  size=97 ===== */

byte __fastcall FUN_6546697c(void *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)((int)param_1 + 0x1bd) == '\0') {
    func_0x654abca0();
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x24) != 0) {
      do {
        uVar5 = 0;
        if (*(int *)((int)param_1 + 0x20) != 0) {
          do {
            uVar3 = *(int *)((int)param_1 + 0x2c) * uVar4 + uVar5;
            pbVar1 = (byte *)((int)param_1 + ((int)(uVar3 & 0x1f) >> 3) + (uVar3 >> 5) * 4 + 200);
            *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)((int)param_1 + 0x20));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)param_1 + 0x24));
    }
    bVar2 = FUN_65464a32(param_1);
    *(byte *)((int)param_1 + 0x1bd) = bVar2;
  }
  else {
    bVar2 = 1;
  }
  return bVar2;
}



/* ===== 654669dd  FUN_654669dd  size=338 ===== */

int __fastcall FUN_654669dd(void *param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *extraout_ECX;
  int iVar4;
  int extraout_EDX;
  undefined4 *puVar5;
  int *piVar6;
  uint local_3c;
  uint local_38;
  int aiStack_34 [4];
  int iStack_24;
  undefined4 auStack_20 [7];
  
  cVar1 = FUN_654644b4((int)param_1);
  if (cVar1 == '\0') {
    iVar2 = FUN_654614ec(extraout_ECX);
  }
  else {
    puVar5 = (undefined4 *)0x0;
    local_3c = 0;
    if (*(int *)((int)param_1 + 0x24) != 0) {
      do {
        local_38 = 0;
        if (*(int *)((int)param_1 + 0x20) != 0) {
          do {
            if ((*(int *)((int)param_1 + 0x5c) != 0) &&
               (iVar2 = (*DAT_654021b0)(*(int *)((int)param_1 + 0x5c) + 0x10 +
                                        *(int *)((int)param_1 + 0x2c) * (int)puVar5 * 0x20),
               iVar2 == 0)) {
              local_3c = local_3c | 1 << ((uint)puVar5 & 0x1f);
            }
            cVar1 = FUN_65465db9(param_1,local_38,puVar5,1);
            if (cVar1 != '\0') {
              local_3c = local_3c | 1 << ((uint)puVar5 & 0x1f);
            }
            local_38 = local_38 + 1;
          } while (local_38 < *(uint *)((int)param_1 + 0x20));
        }
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (puVar5 < *(undefined4 **)((int)param_1 + 0x24));
    }
    cVar1 = FUN_65452592(*(int *)((int)param_1 + 0x34));
    if (cVar1 == '\0') {
      if (extraout_EDX == 0) {
        FUN_65464e4d(param_1);
      }
      iVar2 = *(int *)((int)param_1 + 0x108);
      if (local_3c != 0) {
        FUN_65461fb9(param_1,(int)param_1 + 0x48,local_3c,iVar2,
                     (uint)(*(int *)((int)param_1 + 0x24) != 1),0);
      }
    }
    else {
      if (extraout_EDX == 0) {
        this = (void *)FUN_654644cc((int)param_1);
        piVar3 = FUN_6546d9b4(this,auStack_20);
        iVar2 = *(int *)((int)param_1 + 0x24);
        piVar6 = aiStack_34;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
        FUN_65460e9e((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),aiStack_34[1],0,
                     *(undefined4 *)(&DAT_65402738 + *(int *)((int)param_1 + 0x1c) * 4),0,iStack_24,
                     iVar2 != 1);
      }
      iVar2 = *(int *)((int)param_1 + 0x108);
    }
  }
  return iVar2;
}



/* ===== 65466b2f  FUN_65466b2f  size=359 ===== */

char __thiscall
FUN_65466b2f(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  void *this_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte bVar5;
  char cVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  void *local_10;
  void *local_c;
  char local_6;
  byte local_5;
  
  local_6 = '\0';
  this_00 = (void *)((int)this + -0xc0);
  local_10 = this;
  local_c = this_00;
  pvVar7 = (void *)FUN_654668e0(this_00,'\x01');
  if (pvVar7 == (void *)0x0) {
    return local_6;
  }
  local_5 = 0;
  local_6 = FUN_65462694(this_00,pvVar7,param_1,param_2,param_3,param_4,param_5,&local_30,&local_5);
  bVar5 = local_5;
  if (local_6 == '\0') {
    return '\0';
  }
  iVar2 = *(int *)((int)this + -0x7c);
  puVar10 = (undefined4 *)(iVar2 + 0x11c0);
  local_20 = local_30;
  uVar1 = param_1 + *(int *)((int)this + -0x94) * param_2;
  iStack_1c = iStack_2c;
  iStack_18 = iStack_28;
  iStack_14 = iStack_24;
  func_0x654ab370();
  if (*(char *)(iVar2 + 0x12ec) == '\0') {
LAB_65466c36:
    piVar3 = *(int **)(iVar2 + 0x12d0);
    *piVar3 = (int)local_c;
    piVar3[1] = uVar1;
    piVar3[2] = local_20;
    piVar3[3] = iStack_1c;
    piVar3[4] = iStack_18;
    piVar3[5] = iStack_14;
    *(byte *)(piVar3 + 6) = bVar5;
    FUN_65466c96(piVar3);
  }
  else {
    puVar8 = (undefined4 *)func_0x654ab290(0x1c);
    if (puVar8 == (undefined4 *)0x0) {
      FUN_6545aeb0(puVar10);
      goto LAB_65466c36;
    }
    LOCK();
    *(int *)(iVar2 + 0x12e8) = *(int *)(iVar2 + 0x12e8) + 1;
    UNLOCK();
    puVar8[1] = 0x1c;
    puVar8[2] = local_c;
    puVar8[3] = uVar1;
    puVar8[4] = local_20;
    puVar8[5] = iStack_1c;
    puVar8[6] = iStack_18;
    puVar8[7] = iStack_14;
    *(byte *)(puVar8 + 8) = bVar5;
    puVar9 = (undefined4 *)((int)puVar8 + 0x27U & 0xfffffffc);
    *puVar9 = 0;
    *puVar8 = &DAT_653bb096;
    puVar10[*(int *)(iVar2 + 0x12e4) * 5 + 0x1a] = puVar9;
    if (*(char *)(iVar2 + 0x12ed) != '\0') {
      *puVar10 = 0;
      (*DAT_654020d4)(*(undefined4 *)(iVar2 + 0x1220));
      goto LAB_65466c64;
    }
  }
  *puVar10 = 0;
LAB_65466c64:
  cVar6 = FUN_654644b4((int)local_c);
  if ((cVar6 != '\0') && (*(int *)((int)local_10 + 0x90) != 0)) {
    pbVar4 = (byte *)((int)local_10 + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4 + 8);
    *pbVar4 = *pbVar4 | '\x01' << (uVar1 & 7);
  }
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return local_6;
}



/* ===== 65466c96  FUN_65466c96  size=67 ===== */

void __cdecl FUN_65466c96(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  iVar3 = param_1[1];
  iVar2 = param_1[6];
  (**(code **)(*piVar1 + 8))(iVar3,param_1 + 2);
  if ((char)iVar2 == '\0') {
    iVar3 = piVar1[0x26] + 0x10 + iVar3 * 0x20;
    (*DAT_654021c8)(iVar3,iVar3,param_1 + 2);
  }
  return;
}



/* ===== 65466cd9  FUN_65466cd9  size=197 ===== */

void __thiscall FUN_65466cd9(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(int *)((int)this + -0xb8) == 0) {
    return;
  }
  iVar1 = *(int *)((int)this + -0x7c);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x654ab370();
  if (*(char *)(iVar1 + 0x12ec) != '\0') {
    puVar2 = (undefined4 *)func_0x654ab290(0x408);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
      UNLOCK();
      puVar2[1] = 0x408;
      puVar2[3] = (int)this + -0xc0;
      puVar4 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      puVar2[2] = puVar4;
      puVar6 = puVar4;
      for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *param_1;
        param_1 = param_1 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar4[0x100] = 0;
      *puVar2 = &DAT_653bb19e;
      puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4 + 0x100;
      if (*(char *)(iVar1 + 0x12ed) != '\0') {
        *puVar5 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar1 + 0x1220));
        return;
      }
      goto LAB_65466d91;
    }
    FUN_6545aeb0(puVar5);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
  *puVar2 = param_1;
  puVar2[1] = (int)this + -0xc0;
  FUN_65466d9e(puVar2);
LAB_65466d91:
  *puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 65466d9e  FUN_65466d9e  size=18 ===== */

void __cdecl FUN_65466d9e(undefined4 *param_1)

{
  FUN_65465537((void *)param_1[1],(undefined4 *)*param_1);
  return;
}



/* ===== 65466de3  FUN_65466de3  size=119 ===== */

undefined4 * __thiscall
FUN_65466de3(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,uint param_8,uint param_9)

{
  FUN_6546dafc(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *(undefined **)this = &DAT_65403e80;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0xcf00);
  FUN_6546048d((void *)((int)this + 0x48),*(int *)(param_1 + 0xcf00),param_2);
  FUN_6546048d((void *)((int)this + 0x84),*(int *)(param_1 + 0xcf00),param_2);
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x40) + param_2 * 0x16c0 + 0x6c0;
  return this;
}



/* ===== 65466e5a  FUN_65466e5a  size=249 ===== */

undefined4 * __fastcall
FUN_65466e5a(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,int param_6
            )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_4 == param_2) && (param_4 == param_6)) {
    func_0x654ac980(param_5,param_3,param_1 * param_2);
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
        func_0x654ac980(param_5,param_3,param_2);
        param_3 = (undefined4 *)((int)param_3 + param_4);
        param_5 = (undefined4 *)((int)param_5 + param_6);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return param_5;
}



/* ===== 65466f53  FUN_65466f53  size=250 ===== */

int __thiscall
FUN_65466f53(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,int param_13,
            int param_14)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_EDX;
  
  if (param_12 < 4) {
    iVar1 = *(int *)(&DAT_654027f4 + param_12 * 4);
  }
  else {
    iVar1 = 0;
  }
  FUN_65466de3(this,param_1,*(int *)(param_1 + 0x14),param_6,param_7,iVar1,0,0,0,0);
  *(undefined4 *)((int)this + 200) = param_2;
  *(undefined4 *)((int)this + 0xd0) = param_3;
  *(undefined4 *)((int)this + 0xd4) = param_4;
  *(undefined4 *)((int)this + 0xd8) = param_8;
  *(undefined4 *)((int)this + 0xdc) = param_9;
  *(undefined4 *)((int)this + 0xe0) = param_5;
  *(int *)((int)this + 0xcc) = param_1;
  *(undefined4 *)((int)this + 0xf4) = param_10;
  *(undefined4 *)((int)this + 0xc4) = 1;
  *(undefined **)this = &DAT_65403f1c;
  *(undefined **)((int)this + 0xc0) = &DAT_65403ee0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = param_6;
  *(undefined4 *)((int)this + 0xf0) = param_7;
  *(undefined4 *)((int)this + 0xf8) = param_11;
  uVar2 = FUN_6546cd54(param_12);
  *(undefined4 *)(extraout_EDX + 0xfc) = uVar2;
  *(undefined4 *)(extraout_EDX + 0xc4) = 0;
  *(uint *)(extraout_EDX + 0x100) = (uint)(param_14 == 1);
  *(uint *)(extraout_EDX + 0x104) = 3 - (uint)(param_13 != 1);
  return extraout_EDX;
}



/* ===== 6546704d  FUN_6546704d  size=37 ===== */

undefined4 * __thiscall FUN_6546704d(void *this,byte param_1)

{
  FUN_65467072(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x108);
  }
  return this;
}



/* ===== 65467072  FUN_65467072  size=51 ===== */

void __fastcall FUN_65467072(undefined4 *param_1)

{
  *param_1 = &DAT_65403f1c;
  param_1[0x30] = &DAT_65403ee0;
  FUN_65467329((int)param_1);
  param_1[0x30] = &DAT_654039d0;
  *param_1 = &DAT_654040e4;
  func_0x654ac807(param_1[3]);
  return;
}



/* ===== 654670a5  FUN_654670a5  size=33 ===== */

void __fastcall FUN_654670a5(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + -0xc0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_65467072(puVar1);
    func_0x654ac7e1(puVar1,0x108);
  }
  return;
}



/* ===== 654670e9  FUN_654670e9  size=164 ===== */

bool __thiscall FUN_654670e9(void *this,int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
LAB_65467184:
    bVar2 = false;
  }
  else {
    iVar3 = *param_1 + -0xc0;
    if (*param_1 == 0) {
      iVar3 = 0;
    }
    *(int *)((int)this + 0xe8) = iVar3;
    if ((((((char)param_1[3] == '\0') && (iVar3 != 0)) &&
         (iVar3 = (**(code **)(*(int *)(iVar3 + 0xc0) + 0x24))(), iVar3 == 1)) &&
        (iVar3 = *(int *)((int)this + 0xe8), *(int *)(iVar3 + 0x24) == 1)) &&
       ((piVar1 = (int *)param_1[1], piVar1 == (int *)0x0 ||
        (((*piVar1 == 0 && (piVar1[1] == 0)) &&
         ((*(int *)(iVar3 + 0x14) == piVar1[2] && (*(int *)(iVar3 + 0x18) == piVar1[3])))))))) {
      piVar1 = (int *)param_1[2];
      if (piVar1 == (int *)0x0) goto LAB_65467184;
      if (((*piVar1 == 0) && (piVar1[1] == 0)) &&
         (*(int *)(*(int *)((int)this + 0xe4) + 0x10) == piVar1[2])) {
        return *(int *)(*(int *)((int)this + 0xe4) + 0x14) != piVar1[3];
      }
    }
    bVar2 = true;
  }
  return bVar2;
}



/* ===== 6546718d  FUN_6546718d  size=159 ===== */

void __fastcall FUN_6546718d(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 local_50 [76];
  
  iVar1 = *(int *)(param_1 + 200);
  FUN_6545a789(local_50,*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xec),
               *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xd8),
               *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xf4),
               *(undefined4 *)(param_1 + 0xf8),
               *(undefined4 *)(&DAT_65402f78 + *(int *)(iVar1 + 0x1c) * 4),param_1,
               *(undefined4 *)(param_1 + 0xfc),
               *(undefined4 *)(&DAT_65402f64 + *(int *)(iVar1 + 0xce) * 4),
               *(undefined4 *)(param_1 + 0x100),*(undefined1 *)(iVar1 + 0x26),
               *(int *)(iVar1 + 0x18) == 1,param_1,*(undefined4 *)(iVar1 + 0xda),
               *(undefined4 *)(iVar1 + 0xde));
  func_0x654949b6(extraout_ECX);
  return;
}



/* ===== 6546722c  FUN_6546722c  size=48 ===== */

void __fastcall FUN_6546722c(int param_1)

{
  undefined4 extraout_ECX;
  undefined1 local_50 [76];
  
  FUN_6545ae5e(local_50,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xe0));
  func_0x654949b6(extraout_ECX);
  return;
}



/* ===== 6546725c  FUN_6546725c  size=205 ===== */

uint __thiscall FUN_6546725c(void *this,int *param_1)

{
  ulonglong uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = func_0x654950b4(*(undefined4 *)((int)this + 0xe0));
  if ((uVar4 == 0) || (uVar4 == *(uint *)((int)this + 0xcc))) {
    iVar5 = FUN_6546718d((int)this);
    *(int *)((int)this + 0xe4) = iVar5;
    uVar4 = 0;
    if (iVar5 != 0) {
      bVar2 = FUN_654670e9(this,param_1);
      if (bVar2) {
        *(undefined4 *)((int)this + 0xe8) = 0;
        cVar3 = func_0x65494f5c(*(undefined4 *)((int)this + 0xe4),1);
        if (cVar3 == '\0') {
          uVar4 = func_0x65494f9f(*(undefined4 *)((int)this + 0xe0),0);
          goto LAB_654672c9;
        }
      }
      iVar5 = *(int *)((int)this + 0xe4);
      if (*(int **)(iVar5 + 0xd7c) != (int *)0x0) {
        FUN_65460b3c((void *)((int)this + 0x48),*(int **)(iVar5 + 0xd7c),
                     *(undefined4 *)(iVar5 + 0xd84),*(undefined4 *)(iVar5 + 0xd88),
                     *(undefined4 *)(&DAT_65402f54 + *(int *)(iVar5 + 0x2c) * 4));
      }
      iVar5 = *(int *)((int)this + 0xe4);
      *(uint *)((int)this + 0x14) = *(uint *)(iVar5 + 0x10) / *(uint *)(iVar5 + 0x18);
      uVar1 = (ulonglong)*(uint *)(iVar5 + 0x14) / (ulonglong)*(uint *)(iVar5 + 0x1c);
      *(int *)((int)this + 0x18) = (int)uVar1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
LAB_654672c9:
  *(undefined4 *)((int)this + 0xe0) = 0;
  return uVar4 & 0xffffff00;
}



/* ===== 65467329  FUN_65467329  size=48 ===== */

void __fastcall FUN_65467329(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    func_0x65494f9f(*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_6546100f((void *)(param_1 + 0x48),1,1);
  return;
}



/* ===== 65467365  FUN_65467365  size=115 ===== */

void __fastcall FUN_65467365(int param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + -0x80) + 0x4a0;
  (*DAT_65402160)(iVar4);
  cVar3 = func_0x654942bb(iVar1);
  if ((*(char *)(iVar1 + 0xd5e) == '\0') && (cVar3 == *(char *)(iVar1 + 0xd5d))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  (*DAT_6540215c)(iVar4);
  if (bVar2) {
    func_0x654abca0();
    func_0x6549554a(*(undefined4 *)(param_1 + 0x24),1);
  }
  return;
}



/* ===== 654673d8  FUN_654673d8  size=51 ===== */

void __fastcall FUN_654673d8(int param_1)

{
  func_0x654abca0();
  FUN_6546d8d7(*(void **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  return;
}



/* ===== 6546742e  FUN_6546742e  size=645 ===== */

void __thiscall FUN_6546742e(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_14;
  int local_10;
  int local_c;
  
  iVar10 = *(int *)(*(int *)((int)this + 0x24) + 8);
  iVar1 = *(int *)((int)this + -0x80);
  iVar9 = FUN_6546722c((int)this + -0xc0);
  local_3c = (undefined4 *)param_1[5];
  iVar13 = param_1[6];
  local_38 = (undefined4 *)param_1[7];
  local_34 = param_1[8];
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_c = 0;
  puVar14 = (undefined4 *)(iVar10 * 0x16c0 + iVar1 + 0x1880);
  func_0x654ab370();
  if (*(char *)(puVar14 + 0x4b) != '\0') {
    iVar10 = param_1[1] * *param_1 * 8;
    if (param_1[7] == 0) {
      iVar10 = param_1[1] * *param_1 * 4;
    }
    cVar8 = func_0x654a2307(iVar10,&local_14);
    if (cVar8 != '\0') {
      puVar11 = FUN_65466e5a(param_1[1],*param_1 << 2,local_3c,iVar13,local_14,*param_1 << 2);
      iVar13 = *param_1 << 2;
      local_3c = local_14;
      if (local_38 != (undefined4 *)0x0) {
        FUN_65466e5a(param_1[1],iVar13,local_38,local_34,puVar11,iVar13);
        local_34 = *param_1 << 2;
        local_38 = puVar11;
      }
    }
  }
  iVar10 = param_1[4];
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  iVar4 = *param_1;
  iVar5 = *(int *)((int)this + 0x20);
  iVar6 = *(int *)((int)this + -0x80);
  if (*(char *)(puVar14 + 0x4b) != '\0') {
    puVar11 = (undefined4 *)func_0x654ab290(0x3c);
    if (puVar11 != (undefined4 *)0x0) {
      LOCK();
      puVar14[0x4a] = puVar14[0x4a] + 1;
      UNLOCK();
      puVar11[1] = 0x3c;
      puVar11[2] = iVar6;
      puVar11[3] = iVar9;
      puVar11[4] = iVar5;
      puVar11[5] = iVar4;
      puVar11[6] = iVar3;
      puVar11[7] = iVar2;
      puVar11[8] = iVar1;
      puVar11[9] = iVar10;
      puVar11[10] = local_3c;
      puVar11[0xb] = iVar13;
      puVar11[0xc] = local_38;
      puVar11[0xd] = local_34;
      puVar11[0xe] = local_14;
      puVar11[0xf] = local_10;
      puVar11[0x10] = local_c;
      puVar12 = (undefined4 *)((int)puVar11 + 0x47U & 0xfffffffc);
      *puVar12 = 0;
      *puVar11 = &DAT_653bbb7e;
      puVar14[puVar14[0x49] * 5 + 0x1a] = puVar12;
      if (*(char *)((int)puVar14 + 0x12d) != '\0') {
        *puVar14 = 0;
        (*DAT_654020d4)(puVar14[0x18]);
        return;
      }
      goto LAB_654676a4;
    }
    FUN_6545aeb0(puVar14);
  }
  piVar7 = (int *)puVar14[0x44];
  *piVar7 = iVar6;
  piVar7[1] = iVar9;
  piVar7[2] = iVar5;
  piVar7[3] = iVar4;
  piVar7[4] = iVar3;
  piVar7[5] = iVar2;
  piVar7[6] = iVar1;
  piVar7[7] = iVar10;
  piVar7[8] = (int)local_3c;
  piVar7[9] = iVar13;
  piVar7[10] = (int)local_38;
  piVar7[0xb] = local_34;
  piVar7[0xc] = (int)local_14;
  piVar7[0xd] = local_10;
  piVar7[0xe] = local_c;
  FUN_6546777e(piVar7);
LAB_654676a4:
  *puVar14 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 654676b3  FUN_654676b3  size=203 ===== */

void FUN_654676b3(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_1;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  (**(code **)(*piVar5 + 0x1c))
            (iVar1,param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],param_1[9],
             param_1[10],param_1[0xb]);
  func_0x65494f9f(iVar2,0);
  iVar2 = param_1[0xc];
  if (iVar2 != 0) {
    iVar3 = param_1[0xd];
    iVar4 = param_1[0xe];
    piVar5 = piVar5 + *(int *)(iVar1 + 8) * 0x5b0 + 0x6ec;
    (*DAT_65402160)(piVar5);
    func_0x654a2244(iVar4,iVar2,iVar3);
    (*DAT_6540215c)(piVar5);
  }
  return;
}



/* ===== 6546777e  FUN_6546777e  size=13 ===== */

void __cdecl FUN_6546777e(int *param_1)

{
  FUN_654676b3(param_1);
  return;
}



/* ===== 6546778b  FUN_6546778b  size=232 ===== */

void __thiscall FUN_6546778b(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = *(int *)(*(int *)((int)this + 0x24) + 8) * 0x16c0 + *(int *)((int)this + -0x80);
  uVar3 = FUN_6546722c((int)this + -0xc0);
  puVar7 = (undefined4 *)(iVar6 + 0x1880);
  uVar1 = *(undefined4 *)((int)this + 0x20);
  uVar2 = *(undefined4 *)((int)this + -0x80);
  func_0x654ab370();
  if (*(char *)(iVar6 + 0x19ac) != '\0') {
    puVar4 = (undefined4 *)func_0x654ab290(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar6 + 0x19a8) = *(int *)(iVar6 + 0x19a8) + 1;
      UNLOCK();
      puVar4[1] = 0x14;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4[4] = uVar1;
      puVar4[5] = param_1;
      puVar4[6] = param_2;
      puVar5 = (undefined4 *)((int)puVar4 + 0x1fU & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = &DAT_653bbc73;
      puVar7[*(int *)(iVar6 + 0x19a4) * 5 + 0x1a] = puVar5;
      if (*(char *)(iVar6 + 0x19ad) != '\0') {
        *puVar7 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar6 + 0x18e0));
        return;
      }
      goto LAB_65467866;
    }
    FUN_6545aeb0(puVar7);
  }
  puVar4 = *(undefined4 **)(iVar6 + 0x1990);
  *puVar4 = uVar2;
  puVar4[1] = uVar3;
  puVar4[2] = uVar1;
  puVar4[3] = param_1;
  puVar4[4] = param_2;
  FUN_65467873((int)puVar4);
LAB_65467866:
  *puVar7 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 65467873  FUN_65467873  size=46 ===== */

void __cdecl FUN_65467873(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0xc38) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0xc3c) = uVar3;
  func_0x65494f9f(uVar2,0);
  return;
}



/* ===== 654678a1  FUN_654678a1  size=220 ===== */

void __thiscall FUN_654678a1(void *this,undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = *(int *)(*(int *)((int)this + 0x24) + 8) * 0x16c0 + *(int *)((int)this + -0x80);
  uVar3 = FUN_6546722c((int)this + -0xc0);
  puVar7 = (undefined4 *)(iVar6 + 0x1880);
  uVar1 = *(undefined4 *)((int)this + 0x20);
  uVar2 = *(undefined4 *)((int)this + -0x80);
  func_0x654ab370();
  if (*(char *)(iVar6 + 0x19ac) != '\0') {
    puVar4 = (undefined4 *)func_0x654ab290(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar6 + 0x19a8) = *(int *)(iVar6 + 0x19a8) + 1;
      UNLOCK();
      puVar4[1] = 0x10;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4[4] = uVar1;
      *(undefined1 *)(puVar4 + 5) = param_1;
      puVar5 = (undefined4 *)((int)puVar4 + 0x1bU & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = &DAT_653bbd7d;
      puVar7[*(int *)(iVar6 + 0x19a4) * 5 + 0x1a] = puVar5;
      if (*(char *)(iVar6 + 0x19ad) != '\0') {
        *puVar7 = 0;
        (*DAT_654020d4)(*(undefined4 *)(iVar6 + 0x18e0));
        return;
      }
      goto LAB_65467970;
    }
    FUN_6545aeb0(puVar7);
  }
  puVar4 = *(undefined4 **)(iVar6 + 0x1990);
  *puVar4 = uVar2;
  puVar4[1] = uVar3;
  puVar4[2] = uVar1;
  *(undefined1 *)(puVar4 + 3) = param_1;
  FUN_6546797d((int)puVar4);
LAB_65467970:
  *puVar7 = 0;
                    /* WARNING: Read-only address (ram,0x654020d4) is written */
  return;
}



/* ===== 6546797d  FUN_6546797d  size=35 ===== */

void __cdecl FUN_6546797d(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0xd5a) = *(undefined1 *)(param_1 + 0xc);
  func_0x65494f9f(uVar1,0);
  return;
}



/* ===== 654679c1  FUN_654679c1  size=168 ===== */

void __fastcall FUN_654679c1(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = FUN_6546b18a(*param_1);
  if ((char)param_1[1] == '\0') {
    bVar2 = bVar1 & 1;
    *(char *)((int)param_1 + 0x61) = (bVar2 != 0) + -1;
    bVar4 = 0xff;
    bVar3 = bVar4;
    if ((bVar1 & 2) != 0) {
      bVar3 = bVar2;
    }
    *(byte *)((int)param_1 + 0x62) = bVar3;
    bVar3 = bVar2 + 1;
    if ((bVar1 & 2) == 0) {
      bVar3 = bVar2;
    }
    bVar2 = bVar4;
    if ((bVar1 & 4) != 0) {
      bVar2 = bVar3;
      bVar3 = bVar3 + 1;
    }
    *(byte *)(param_1 + 0x17) = bVar2;
    bVar2 = bVar4;
    if ((bVar1 & 8) != 0) {
      bVar2 = bVar3;
    }
    *(byte *)((int)param_1 + 0x5d) = bVar2;
    bVar2 = bVar3 + 1;
    if ((bVar1 & 8) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar4;
    if ((bVar1 & 0x10) != 0) {
      bVar3 = bVar2;
      bVar2 = bVar2 + 1;
    }
    *(byte *)((int)param_1 + 0x5e) = bVar3;
    bVar3 = bVar4;
    if ((bVar1 & 0x20) != 0) {
      bVar3 = bVar2;
    }
    *(byte *)((int)param_1 + 0x5f) = bVar3;
    if (((char)bVar1 < '\0') && (bVar4 = bVar2 + 1, (bVar1 & 0x20) == 0)) {
      bVar4 = bVar2;
    }
  }
  else {
    *(undefined2 *)((int)param_1 + 0x61) = 0x605;
    param_1[0x17] = 0x3020100;
    bVar4 = 4;
  }
  *(byte *)(param_1 + 0x18) = bVar4;
  return;
}



/* ===== 65467a69  FUN_65467a69  size=38 ===== */

uint __fastcall FUN_65467a69(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x75 + param_2);
  *pbVar1 = *pbVar1 | (&DAT_654027b8)[param_2 * 8];
  return (uint)(byte)(&DAT_654027bb)[param_2 * 8] << 0x14 | (uint)(byte)(&DAT_654027ba)[param_2 * 8]
         | 0x10200;
}



/* ===== 65467a8f  FUN_65467a8f  size=206 ===== */

void __fastcall FUN_65467a8f(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_2 + 0x61);
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x61) & 0x1f)) != 0) {
    func_0x654a2cf2(uVar2,uVar2,uVar2,uVar2,uVar2,*(undefined4 *)(param_2 + 0x7c + uVar2 * 4));
  }
  uVar2 = (uint)*(byte *)(param_2 + 0x62);
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x62) & 0x1f)) != 0) {
    func_0x654a2cf2(uVar2,uVar2,uVar2,uVar2,uVar2,*(undefined4 *)(param_2 + 0x7c + uVar2 * 4));
  }
  bVar1 = *(byte *)(param_2 + 0x5c);
  if ((*(uint *)(param_2 + 0x18) & 1 << (bVar1 & 0x1f)) != 0) {
    func_0x654a2d40(bVar1,bVar1,bVar1,bVar1,bVar1);
  }
  bVar1 = *(byte *)(param_2 + 0x5d);
  if ((*(uint *)(param_2 + 0x18) & 1 << (bVar1 & 0x1f)) != 0) {
    func_0x654a2d40(bVar1,bVar1,bVar1,bVar1,bVar1);
  }
  bVar1 = *(byte *)(param_2 + 0x5e);
  if ((*(uint *)(param_2 + 0x18) & 1 << (bVar1 & 0x1f)) != 0) {
    func_0x654a2d40(bVar1,bVar1,bVar1,bVar1,bVar1);
  }
  bVar1 = *(byte *)(param_2 + 0x5f);
  if ((*(uint *)(param_2 + 0x18) & 1 << (bVar1 & 0x1f)) != 0) {
    func_0x654a2d40(bVar1,bVar1,bVar1,bVar1,bVar1);
  }
  return;
}



/* ===== 65467b5d  FUN_65467b5d  size=313 ===== */

undefined4 __fastcall FUN_65467b5d(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  int local_7c [16];
  int local_3c [7];
  int local_20;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  local_3c[2] = 0x4e475349;
  local_3c[3] = 0;
  local_3c[4] = 0;
  local_3c[5] = 8;
  local_14 = param_1;
  local_10 = param_2;
  FUN_654525a7(local_3c + 6,0x210);
  func_0x654a3229(local_3c + 2,0x10);
  func_0x654ac945(local_7c,0,0x40);
  local_c = 0;
  do {
    uVar4 = local_c;
    iVar3 = local_10;
    local_3c[2] = 0;
    local_5 = 0xf;
    pbVar8 = (byte *)0x0;
    if (local_c == 0) {
      pbVar8 = &DAT_65403f84;
      local_3c[2] = 1;
    }
    else if (local_c == 1) {
      pbVar8 = &DAT_654037e4;
      local_5 = 3;
    }
    local_3c[0] = 0;
    iVar2 = local_7c[0];
    while (iVar2 != 0) {
      pbVar9 = (byte *)local_7c[local_3c[0]];
      pbVar5 = pbVar8;
      do {
        bVar1 = *pbVar5;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_65467c02:
          uVar6 = -(uint)bVar10 | 1;
          goto LAB_65467c07;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_65467c02;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_65467c07:
      if (uVar6 == 0) break;
      local_3c[0] = local_3c[0] + 1;
      iVar2 = local_7c[local_3c[0]];
    }
    if ((byte *)local_7c[local_3c[0]] != (byte *)0x0) {
      pbVar8 = (byte *)local_7c[local_3c[0]];
    }
    local_7c[local_3c[0]] = (int)pbVar8;
    local_3c[1] = 0;
    local_3c[5] = (int)CONCAT11(*(undefined1 *)(iVar3 + 0x73 + uVar4),local_5);
    local_3c[3] = 3;
    local_3c[4] = uVar4;
    func_0x654a3229(local_3c,0x18);
    local_c = uVar4 + 1;
    if (1 < uVar4 + 1) {
      func_0x654a32ff(local_7c);
      func_0x654a3229(local_3c[6],local_20 - local_3c[6]);
      uVar7 = func_0x654ac807(local_3c[6]);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  } while( true );
}



/* ===== 65467c96  FUN_65467c96  size=283 ===== */

undefined4 __fastcall FUN_65467c96(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_30 = 0x4e47534f;
  local_2c = 0;
  uVar2 = 0;
  local_28 = 0;
  local_24 = 8;
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    if (*(char *)(param_2 + 0x75 + uVar2) == '\0') {
      iVar1 = iVar3;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar1;
  } while (uVar2 < 6);
  local_10 = param_1;
  local_c = iVar1;
  FUN_654525a7(&local_20,0x210);
  func_0x654a3229(&local_30,0x10);
  local_8 = iVar1 * 0x18;
  iVar3 = local_8 + 8;
  uVar2 = 0;
  do {
    if (*(char *)(param_2 + 0x75 + uVar2) != '\0') {
      local_34 = (uint)(byte)(&DAT_654027b9)[uVar2 * 8];
      local_2c = (&DAT_654027b4)[uVar2 * 2];
      local_28 = (uint)(byte)(&DAT_654027ba)[uVar2 * 8];
      local_30 = 0;
      local_24 = (uint)(CONCAT11(~(&DAT_654027b8)[uVar2 * 8],(&DAT_654027b8)[uVar2 * 8]) & 0xfff);
      local_38 = iVar3;
      func_0x654a3229(&local_38,0x18);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  func_0x654a3229(&DAT_6540c0f8,10);
  func_0x654a3229(&DAT_65403f98,-(local_1c - local_20) & 3);
  *(int *)(local_20 + 8) = local_c;
  *(int *)(local_20 + 4) = (local_1c - local_20) + -8;
  func_0x654a3229(local_20,local_1c - local_20);
  func_0x654ac807(local_20);
  return 1;
}



/* ===== 65467db1  FUN_65467db1  size=26 ===== */

uint __fastcall FUN_65467db1(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x65467db9 */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(&DAT_653bc1dd + (uint)(byte)(&DAT_653bc1e9)[param_1] * 4))();
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



/* ===== 65467df1  FUN_65467df1  size=449 ===== */

void __fastcall
FUN_65467df1(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5
            ,int param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_7 == 0) {
    if (param_6 != 1) {
      if (param_6 != 2) {
        return;
      }
      func_0x654a31ba(param_2 + 0xc,param_1,0x56,param_5,param_4,param_5,0x1e4,0);
    }
    uVar5 = 0x3b808081;
    uVar4 = 0x3b808081;
    uVar3 = 0x3b808081;
    uVar2 = 0x3b808081;
    uVar1 = *(undefined4 *)(param_2 + 0x58);
LAB_65467f93:
    func_0x654a31ba(param_2 + 0xc,param_1,0x38,param_3,param_4,param_5,0x1e4,uVar1,0xe4,uVar2,uVar3,
                    uVar4,uVar5,0);
  }
  else {
    if (param_7 == 1) {
      if (param_6 == 0) {
        uVar5 = 0x437f0000;
        uVar4 = 0x437f0000;
        uVar3 = 0x437f0000;
        uVar2 = 0x437f0000;
        uVar1 = *(undefined4 *)(param_2 + 0x58);
        goto LAB_65467f93;
      }
      if (param_6 != 2) {
        return;
      }
      uVar1 = 0x56;
    }
    else {
      if (param_7 != 2) {
        return;
      }
      if (param_6 == 0) {
        func_0x654a31ba(param_2 + 0xc,param_1,0x32,param_5,param_4,param_5,0x1e4,
                        *(undefined4 *)(param_2 + 0x58),0xe4,0x437f0000,0x437f0000,0x437f0000,
                        0x437f0000,*(undefined4 *)(param_2 + 0x58),0xe4,0x38d1b717,0x38d1b717,
                        0x38d1b717,0x38d1b717,0);
      }
      else if (param_6 != 1) {
        return;
      }
      uVar1 = 0x1c;
    }
    func_0x654a31ba(param_2 + 0xc,param_1,uVar1,param_3,param_4,param_5,0x1e4,0);
  }
  return;
}



/* ===== 65467fb2  FUN_65467fb2  size=93 ===== */

void __fastcall
FUN_65467fb2(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5
            ,uint param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  func_0x654a31ba(param_2 + 0xc,param_1,0,param_5,param_4,param_7,0x1e4,param_6 | 0x80000000,0x1e4,0
                 );
  func_0x654a31ba(param_2 + 0xc,param_1,0x32,param_3,param_4,param_5,0x1e4,param_8,param_9,param_6,
                  0x1e4,0);
  return;
}



/* ===== 6546800f  FUN_6546800f  size=53 ===== */

undefined1 __fastcall FUN_6546800f(undefined4 param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    func_0x654a265d();
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    func_0x654a265d();
  }
  return 1;
}



/* ===== 65468044  FUN_65468044  size=126 ===== */

uint __fastcall FUN_65468044(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 == 0) {
    uVar1 = (param_2 & 0xc0000) + 0x40000 | param_2 & 0xff93ffff | 0x100000;
  }
  else if (param_3 == 1) {
    uVar1 = (param_2 & 0xc0000) + 0x80000 | param_2 & 0xffa3ffff | 0x200000;
  }
  else if (param_3 == 2) {
    uVar1 = (param_2 & 0xc0000) + 0x40000 | param_2 & 0xffb3ffff | 0x300000;
  }
  else if (param_3 == 3) {
    uVar1 = func_0x654a25bf(1);
  }
  return uVar1;
}



/* ===== 654680c2  FUN_654680c2  size=199 ===== */

void __fastcall
FUN_654680c2(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  undefined1 uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  uVar1 = (&DAT_65403f90)[param_6];
  uVar2 = *param_2 & 0xf;
  cVar3 = (-((*param_2 & 0x1000) != 0) & 7U) + 0x20;
  uVar4 = 4;
  if ((uVar2 != 3) && (uVar2 != 4)) {
    uVar4 = 0;
  }
  uVar2 = (byte)(&DAT_65403f94)[param_6] | 0x100;
  if (param_5 == 0) {
    func_0x654a31ba(param_2 + 3,param_1,1,param_3,uVar1,param_4,uVar2,param_2[0x14],0,uVar4 | 0x80);
    func_0x654a31ba(param_2 + 3,param_1,cVar3,param_3,uVar1,param_3,uVar2,param_2[0x14],0,
                    uVar4 | 0x78,0);
  }
  else {
    func_0x654a31ba(param_2 + 3,param_1,cVar3,param_3,uVar1,param_4,uVar2,param_5,uVar2,0);
  }
  return;
}



/* ===== 65468189  FUN_65468189  size=533 ===== */

void __fastcall FUN_65468189(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = *param_2 >> 10 & 1;
  bVar3 = 0;
  if (*(char *)((int)param_2 + uVar4 * 2 + 6) != '\0') {
    bVar3 = 2;
  }
  bVar3 = bVar3 | *(char *)((int)param_2 + uVar4 * 2 + 5) != '\0';
  if ((bVar3 == 1) || (bVar3 == 2)) {
    uVar1 = func_0x654a25bf(0);
    if (param_3 != 0) {
      uVar2 = 0x155;
      if (bVar3 == 1) {
        uVar2 = 0x100;
      }
      func_0x654a31ba(param_2 + 3,param_1,0x1d,uVar1,1,param_2[0x16],0xe4,0,0,0,0,param_3,uVar2,0);
      uVar2 = 4;
      if (bVar3 == 1) {
        uVar2 = 2;
      }
      func_0x654a31ba(param_2 + 3,param_1,0x3c,param_4,uVar2,param_4,0x1e4,uVar1,0,0);
    }
    uVar1 = 0x1aa;
    if (bVar3 == 1) {
      uVar1 = 0x155;
    }
    func_0x654a31ba(param_2 + 3,param_1,1,param_4,1,param_4,0,param_4,uVar1,0);
  }
  else if (bVar3 == 3) {
    uVar1 = func_0x654a25bf(0);
    if (param_3 != 0) {
      func_0x654a31ba(param_2 + 3,param_1,0x1d,uVar1,3,param_2[0x16],0xe4,0,0,0,0,param_3,0x154,0);
      func_0x654a31ba(param_2 + 3,param_1,0x3c,param_4,10,param_4,0xe4,uVar1,0,0);
      func_0x654a31ba(param_2 + 3,param_1,0x3c,param_4,0xc,param_4,0xe4,uVar1,0x55,0);
    }
    func_0x654a31ba(param_2 + 3,param_1,1,param_4,3,param_4,0x54,param_4,0xfe,0);
    func_0x654a31ba(param_2 + 3,param_1,1,param_4,1,param_4,0,param_4,0x55,0);
  }
  func_0x654a31ba(param_2 + 3,param_1,~(*param_2 << 6) & 0x40000 | 0xd,0xffffffff,
                  param_4 | 0x10000000,0,0);
  return;
}



/* ===== 6546839e  FUN_6546839e  size=156 ===== */

void __fastcall
FUN_6546839e(undefined4 param_1,uint *param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_2 >> 10 & 1;
  uVar1 = 0;
  if (*(char *)((int)param_2 + uVar2 * 2 + 6) != '\0') {
    uVar1 = 2;
  }
  uVar1 = uVar1 | *(char *)((int)param_2 + uVar2 * 2 + 5) != '\0';
  uVar2 = param_6;
  if (param_6 == 0) {
    uVar2 = FUN_65468044(param_2,param_3,uVar1);
  }
  FUN_654680c2(param_1,param_2,uVar2,param_3,param_4,uVar1);
  FUN_65468189(param_1,param_2,param_5,uVar2);
  if ((param_6 != uVar2) &&
     (((char)uVar2 != (char)param_3 ||
      (((byte)(uVar2 >> 8) & 0x3f) != ((byte)(param_3 >> 8) & 0x3f))))) {
    func_0x654a265d();
  }
  return;
}



/* ===== 6546843a  FUN_6546843a  size=228 ===== */

void __fastcall
FUN_6546843a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  func_0x654a31ba(param_2 + 0xc,param_1,0x2d,param_5,1,param_3,0xe4,param_4,0,0);
  if ((*(char *)(param_2 + 5) != '\0') || (*(char *)(param_2 + 7) != '\0')) {
    func_0x654a31ba(param_2 + 0xc,param_1,0x8000002d,0x201,param_5,2,param_3,0xe4,param_4,0,0);
  }
  if ((*(char *)(param_2 + 6) != '\0') || (*(char *)(param_2 + 8) != '\0')) {
    func_0x654a31ba(param_2 + 0xc,param_1,0x8000002d,0x2001,param_5,4,param_3,0xe4,param_4,0,0);
  }
  if (((*(char *)(param_2 + 5) != '\0') || (*(char *)(param_2 + 7) != '\0')) &&
     ((*(char *)(param_2 + 6) != '\0' || (*(char *)(param_2 + 8) != '\0')))) {
    func_0x654a31ba(param_2 + 0xc,param_1,0x8000002d,0x2201,param_5,8,param_3,0xe4,param_4,0,0);
  }
  return;
}



/* ===== 6546851e  FUN_6546851e  size=100 ===== */

int __fastcall FUN_6546851e(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  if ((*param_2 & 0x8000) != 0) {
    if (param_4 != 2) {
      FUN_65467df1(param_1,(int)param_2,param_3,0xf,param_3,param_4,2);
      param_4 = 2;
    }
    func_0x654a31ba(param_2 + 3,param_1,1,param_3,0xf,param_3,0xe4,param_2[0x11],0xe4,0xa0,0);
  }
  return param_4;
}



/* ===== 65468582  FUN_65468582  size=489 ===== */

int __fastcall FUN_65468582(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = param_3;
  if (param_4 != 2) {
    FUN_65467df1(param_1,param_2,param_3,0xf,param_3,param_4,2);
    param_4 = 2;
  }
  uVar5 = 0xf;
  uVar4 = *(uint *)(param_2 + 0x44);
  puVar1 = (uint *)(param_2 + 0xc);
  uVar3 = 0xe4;
  if (*puVar1 < 0x50) {
    func_0x654a31ba(puVar1,param_1,0x55,param_3,1,param_3,0,uVar4 | 0x10000000,0,0x10,0);
    func_0x654a31ba(puVar1,param_1,0x55,param_3,2,param_3,0x55,
                    *(uint *)(param_2 + 0x44) | 0x10000000,1,0x10,0);
    func_0x654a31ba(puVar1,param_1,0x55,param_3,4,param_3,0xaa,
                    *(uint *)(param_2 + 0x44) | 0x10000000,2,0x10,0);
    param_3 = 0xff;
    uVar5 = 8;
    uVar4 = *(uint *)(param_2 + 0x44) | 0x10000000;
    uVar3 = 3;
  }
  else {
    param_3 = 0xe4;
  }
  func_0x654a31ba(puVar1,param_1,0x55,iVar2,uVar5,iVar2,param_3,uVar4,uVar3,0x10,0);
  uVar4 = *(uint *)(param_2 + 0x44);
  if (*puVar1 < 0x50) {
    func_0x654a31ba(puVar1,param_1,0x29,iVar2,1,iVar2,0,uVar4 | 0x10000000,0,0x20,0);
    func_0x654a31ba(puVar1,param_1,0x29,iVar2,2,iVar2,0x55,*(uint *)(param_2 + 0x44) | 0x10000000,1,
                    0x20,0);
    func_0x654a31ba(puVar1,param_1,0x29,iVar2,4,iVar2,0xaa,*(uint *)(param_2 + 0x44) | 0x10000000,2,
                    0x20,0);
    uVar5 = 0xff;
    param_3 = 3;
    uVar3 = 8;
    uVar4 = *(uint *)(param_2 + 0x44) | 0x10000000;
  }
  else {
    uVar5 = 0xe4;
    param_3 = 0xe4;
    uVar3 = 0xf;
  }
  func_0x654a31ba(puVar1,param_1,0x29,iVar2,uVar3,iVar2,uVar5,uVar4,param_3,0x20,0);
  func_0x654a31ba(puVar1,param_1,0x3c,iVar2,3,iVar2,0x44,iVar2,0xee,0);
  func_0x654a31ba(puVar1,param_1,0x3c,iVar2,1,iVar2,0,iVar2,0x55,0);
  iVar6 = iVar2;
  if (param_5 != 0) {
    iVar6 = param_5;
  }
  func_0x654a31ba(puVar1,param_1,1,iVar6,1,iVar2,0,*(undefined4 *)(param_2 + 0x50),0,0x40,0);
  return param_4;
}



/* ===== 6546876b  FUN_6546876b  size=45 ===== */

undefined4 __fastcall FUN_6546876b(uint *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  bVar1 = true;
  if (((*param_1 & 0x20000) == 0) || ((*param_1 & 0x180) != 0)) {
    bVar1 = false;
  }
  if (((*param_1 & 0xa000) == 0) && (((*param_1 & 0x70) != 0 || (bVar1)))) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 65468798  FUN_65468798  size=26 ===== */

undefined4 __fastcall FUN_65468798(int param_1)

{
  if (param_1 == 0) {
    return 2;
  }
  if ((param_1 != 1) && (param_1 == 2)) {
    return 1;
  }
  return 0;
}



/* ===== 654687b2  FUN_654687b2  size=29 ===== */

undefined4 __fastcall FUN_654687b2(uint *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 & 0xf) < 8) {
                    /* WARNING: Could not emulate address calculation at 0x654687be */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(&DAT_653bcbee + (uint)(byte)(&DAT_653bcbf6)[*param_1 & 0xf] * 4))();
    return uVar1;
  }
  return 0;
}



/* ===== 654687fe  FUN_654687fe  size=347 ===== */

uint __fastcall
FUN_654687fe(undefined4 param_1,uint *param_2,uint param_3,int param_4,uint *param_5)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint local_c;
  
  puVar3 = param_5;
  uVar2 = *param_2;
  if ((((*(char *)((int)param_2 + 5) == '\0') && (*(char *)((int)param_2 + 6) == '\0')) &&
      (*(char *)((int)param_2 + 7) == '\0')) && ((char)param_2[2] == '\0')) {
    if ((param_5 == (uint *)0x0) || (puVar4 = param_5, (uVar2 & 0xc00) != 0)) {
      puVar4 = (uint *)param_3;
    }
  }
  else {
    puVar4 = (uint *)func_0x654a25bf(1);
  }
  param_5 = param_2 + 3;
  bVar1 = *(byte *)((int)param_2 + 0x61);
  local_c = 0;
  param_2[bVar1 + 0x1f] = 4;
  FUN_6546843a(param_1,(int)param_2,param_3,bVar1 | 0x410700,puVar4);
  if ((*param_2 & 0x400) != 0) {
    uVar5 = 0;
    if ((char)param_2[2] != '\0') {
      uVar5 = 2;
    }
    local_c = FUN_65468044(param_2,(uint)puVar4,uVar5 | *(char *)((int)param_2 + 7) != '\0');
    bVar1 = *(byte *)((int)param_2 + 0x62);
    param_2[bVar1 + 0x1f] = 4;
    FUN_6546843a(param_1,(int)param_2,param_3,bVar1 | 0x410700,local_c);
  }
  if ((uint *)param_3 != puVar4) {
    func_0x654a265d();
  }
  if (((uVar2 & 0xc00) != 0) &&
     ((FUN_6546839e(param_1,param_2,(uint)puVar4,local_c,param_4,0), (char)local_c != (char)puVar4
      || (((byte)(local_c >> 8) & 0x3f) != ((byte)((uint)puVar4 >> 8) & 0x3f))))) {
    func_0x654a265d();
  }
  if ((puVar3 != (uint *)0x0) && (puVar4 != puVar3)) {
    func_0x654a31ba(param_5,param_1,0x36,puVar3,1,puVar4,0,0);
    func_0x654a265d();
    puVar4 = puVar3;
  }
  return (uint)puVar4;
}



/* ===== 65468959  FUN_65468959  size=821 ===== */

uint * __fastcall
FUN_65468959(undefined4 param_1,uint *param_2,uint param_3,int param_4,undefined4 param_5,
            int param_6,uint *param_7,byte param_8)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *local_8;
  
  bVar3 = (param_8 ^ 1) << 3;
  bVar4 = bVar3 | 7;
  bVar3 = bVar3 | 7;
  if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
    bVar2 = false;
    bVar1 = false;
    if (param_7 != (uint *)0x0) goto LAB_65468995;
  }
  else {
    bVar1 = true;
LAB_65468995:
    bVar2 = bVar1;
    if ((*param_2 & 0x20000) != 0) {
      bVar1 = true;
      goto LAB_654689a3;
    }
  }
  bVar1 = false;
LAB_654689a3:
  puVar10 = (uint *)0x0;
  if (bVar1) {
    puVar10 = param_7;
  }
  puVar6 = (uint *)FUN_654687fe(param_1,param_2,param_3,param_4,puVar10);
  puVar10 = param_2 + 3;
  local_8 = puVar6;
  if (puVar6 != param_7) {
    bVar5 = 0;
    if (*(char *)((int)param_2 + 6) != '\0') {
      bVar5 = 2;
    }
    bVar5 = bVar5 | *(char *)((int)param_2 + 5) != '\0';
    if (bVar5 != 0) {
      local_8 = (uint *)func_0x654a25bf(1);
    }
    uVar7 = param_2[0x17];
    param_2[(byte)uVar7 + 0x1f] = 5;
    uVar7 = (byte)uVar7 | 0x410700;
    if ((bVar5 != 0) || (puVar12 = param_7, !bVar2)) {
      puVar12 = local_8;
    }
    uVar11 = (uint)puVar6 | 0x10000000;
    func_0x654a31ba(puVar10,param_1,0xa7,puVar12,bVar4,uVar11,0,param_2[0x15],0xe4,0,uVar7,0xe4,0);
    if (bVar5 == 0) {
      if (puVar12 == local_8) {
        puVar10 = local_8;
        if (param_7 != (uint *)0x0) {
          puVar10 = param_7;
        }
        FUN_65467df1(param_1,(int)param_2,puVar10,bVar3,local_8,1,param_6);
      }
    }
    else if (((bVar5 == 1) || (bVar5 == 2)) || (bVar5 == 3)) {
      puVar8 = puVar6;
      if (bVar5 == 3) {
        puVar8 = (uint *)func_0x654a25bf(1);
      }
      func_0x654a31ba(puVar10,param_1,0xa7,puVar8,bVar4,uVar11,(bVar5 == 2) + '\x01',param_2[0x15],
                      0xe4,0,uVar7,0xe4,0);
      if ((bVar5 != 3) || (puVar12 = param_7, !bVar2)) {
        puVar12 = local_8;
      }
      FUN_65467fb2(param_1,(int)param_2,puVar12,bVar3,puVar8,(uint)local_8,puVar8,param_4,0);
      if (bVar5 == 3) {
        uVar9 = func_0x654a25bf(1);
        func_0x654a31ba(puVar10,param_1,0xa7,uVar9,bVar4,uVar11,3,param_2[0x15],0xe4,0,uVar7,0xe4,0)
        ;
        func_0x654a31ba(puVar10,param_1,0xa7,puVar6,bVar4,uVar11,2,param_2[0x15],0xe4,0,uVar7,0xe4,0
                       );
        FUN_65467fb2(param_1,(int)param_2,puVar6,bVar3,uVar9,(uint)puVar6,uVar9,param_4,0);
        puVar12 = local_8;
        if (bVar2) {
          puVar12 = param_7;
        }
        FUN_65467fb2(param_1,(int)param_2,puVar12,bVar3,puVar6,(uint)local_8,puVar6,param_4,0x55);
        if (puVar12 == local_8) {
          puVar10 = local_8;
          if (param_7 != (uint *)0x0) {
            puVar10 = param_7;
          }
          FUN_65467df1(param_1,(int)param_2,puVar10,bVar3,local_8,1,param_6);
        }
        func_0x654a265d();
      }
      else if (puVar12 == local_8) {
        puVar10 = local_8;
        if (param_7 != (uint *)0x0) {
          puVar10 = param_7;
        }
        FUN_65467df1(param_1,(int)param_2,puVar10,bVar3,local_8,1,param_6);
      }
      if (puVar8 != puVar6) {
        func_0x654a265d();
      }
    }
    if (local_8 != puVar6) {
      func_0x654a265d();
    }
    if (puVar12 != local_8) {
      func_0x654a265d();
      local_8 = param_7;
    }
  }
  func_0x654a265d();
  return local_8;
}



/* ===== 65468c8e  FUN_65468c8e  size=519 ===== */

int __fastcall
FUN_65468c8e(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,char param_8,byte param_9)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  bVar7 = *(byte *)(param_2 + 0x5c);
  *(undefined4 *)(param_2 + 0x7c + (uint)bVar7 * 4) = 5;
  bVar1 = *(byte *)(param_2 + 0x5d);
  uVar11 = bVar7 | 0x410700;
  bVar7 = (param_9 ^ 1) << 3;
  bVar8 = bVar7 | 7;
  *(undefined4 *)(param_2 + 0x7c + (uint)bVar1 * 4) = 5;
  uVar3 = bVar1 | 0x410700;
  bVar7 = bVar7 | 7;
  iVar4 = func_0x654a25bf(1);
  uVar5 = func_0x654a25bf(0);
  uVar9 = param_3 | 0x10000000;
  func_0x654a31ba(param_2 + 0xc,param_1,0xa7,iVar4,bVar8,uVar9,0,*(undefined4 *)(param_2 + 0x54),
                  0xe4,0,uVar11,0xe4,0);
  func_0x654a31ba(param_2 + 0xc,param_1,0xa7,uVar5,bVar8,uVar9,(param_8 == '\x01') + '\x01',
                  *(undefined4 *)(param_2 + 0x54),0xe4,0,uVar3,0xe4,0);
  func_0x654a31ba(param_2 + 0xc,param_1,0,uVar5,bVar8,iVar4,0x1e4,uVar5,0x1e4,0);
  func_0x654a31ba(param_2 + 0xc,param_1,0xa7,iVar4,bVar8,uVar9,(param_8 != '\x01') + '\x01',
                  *(undefined4 *)(param_2 + 0x54),0xe4,0,uVar11,0xe4,0);
  func_0x654a31ba(param_2 + 0xc,param_1,0xa7,param_3,bVar8,uVar9,3,*(undefined4 *)(param_2 + 0x54),
                  0xe4,0,uVar3,0xe4,0);
  func_0x654a31ba(param_2 + 0xc,param_1,0,iVar4,bVar8,iVar4,0x1e4,param_3,0x1e4,0);
  if ((param_7 == 0) || (param_6 != 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar10 = iVar4;
  if (bVar2) {
    iVar10 = param_7;
  }
  FUN_65467fb2(param_1,param_2,iVar10,bVar7,iVar4,uVar5,iVar4,param_4,
               (param_8 != '\x02') - 1U & 0x55);
  if ((param_6 != 3) && (iVar10 == iVar4)) {
    iVar6 = iVar4;
    if (param_7 != 0) {
      iVar6 = param_7;
    }
    FUN_65467df1(param_1,param_2,iVar6,bVar7,iVar4,1,param_6);
  }
  func_0x654a265d();
  if (iVar10 == param_7) {
    func_0x654a265d();
    iVar4 = param_7;
  }
  return iVar4;
}



/* ===== 65468e95  FUN_65468e95  size=1330 ===== */

uint * __fastcall
FUN_65468e95(undefined4 param_1,uint *param_2,uint param_3,int param_4,undefined4 param_5,
            int param_6,uint *param_7,byte param_8)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  byte bVar11;
  byte bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  bVar4 = (param_8 ^ 1) << 3;
  bVar12 = bVar4 | 7;
  if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
    bVar3 = false;
    if (param_7 != (uint *)0x0) goto LAB_65468ece;
  }
  else {
    bVar3 = true;
LAB_65468ece:
    if ((*param_2 & 0x20000) != 0) {
      bVar2 = true;
      goto LAB_65468edc;
    }
  }
  bVar2 = false;
LAB_65468edc:
  puVar5 = (uint *)0x0;
  if (bVar2) {
    puVar5 = param_7;
  }
  puVar5 = (uint *)FUN_654687fe(param_1,param_2,param_3,param_4,puVar5);
  if (puVar5 != param_7) {
    uVar6 = param_2[0x17];
    bVar11 = 0;
    if (*(char *)((int)param_2 + 6) != '\0') {
      bVar11 = 2;
    }
    bVar11 = bVar11 | *(char *)((int)param_2 + 5) != '\0';
    param_2[(byte)uVar6 + 0x1f] = 5;
    bVar1 = *(byte *)((int)param_2 + 0x5d);
    param_2[bVar1 + 0x1f] = 5;
    if (bVar11 == 0) {
      puVar9 = param_2 + 3;
      puVar7 = (uint *)func_0x654a25bf(1);
      puVar10 = puVar7;
      if (bVar3) {
        puVar10 = param_7;
      }
      if (*puVar9 < 0x50) {
        func_0x654a31ba(param_2 + 3,param_1,0x55,puVar5,2,puVar5,0,param_2[0x15],0xe4,8,0);
        func_0x654a31ba(param_2 + 3,param_1,1,puVar5,1,puVar5,0,param_2[0x15],0xe4,0xff,0);
      }
      else {
        func_0x654a31ba(param_2 + 3,param_1,0x8a,puVar5,3,param_2[0x16],0xe4,8,8,0,0,param_2[0x16],
                        0xe4,0,8,0,0,puVar5,0,0);
      }
      bVar4 = bVar4 | 7;
      func_0x654a31ba(puVar9,param_1,0xa7,puVar7,bVar4,(uint)puVar5 | 0x10000000,0,param_2[0x15],
                      0xe4,0,(byte)uVar6 | 0x410700,0xe4,0);
      func_0x654a31ba(puVar9,param_1,0xa7,puVar5,bVar4,(uint)puVar5 | 0x10000000,1,param_2[0x15],
                      0xe4,0,bVar1 | 0x410700,0xe4,0);
      func_0x654a31ba(puVar9,param_1,0,puVar10,bVar4,puVar7,0x1e4,puVar5,0x1e4,0);
      if (puVar10 == param_7) {
        func_0x654a265d();
        puVar7 = param_7;
      }
      else {
        puVar5 = puVar7;
        if (param_7 != (uint *)0x0) {
          puVar5 = param_7;
        }
        FUN_65467df1(param_1,(int)param_2,puVar5,bVar12,puVar7,1,param_6);
      }
    }
    else if ((bVar11 == 1) || (bVar11 == 2)) {
      puVar9 = param_2 + 3;
      if (*puVar9 < 0x50) {
        uVar13 = 0x80;
        if (bVar11 == 1) {
          uVar13 = 0x40;
        }
        uVar14 = 10;
        if (bVar11 == 1) {
          uVar14 = 0xc;
        }
        func_0x654a31ba(puVar9,param_1,0x55,puVar5,uVar14,puVar5,uVar13,param_2[0x15],0xe4,8,0);
        uVar13 = 5;
        if (bVar11 == 1) {
          uVar13 = 3;
        }
        func_0x654a31ba(param_2 + 3,param_1,1,puVar5,uVar13,puVar5,0xe4,param_2[0x16],0xe4,0xff,0xff
                        ,0xff,0xff,0);
        uVar13 = extraout_ECX_04;
      }
      else {
        if (bVar11 == 1) {
          uVar15 = 0x44;
          uVar14 = 8;
          uVar13 = 0;
        }
        else {
          uVar15 = 0x88;
          uVar14 = 0;
          uVar13 = 8;
        }
        func_0x654a31ba(puVar9,param_1,0x8a,puVar5,0xf,param_2[0x16],0xe4,8,8,8,8,param_2[0x16],0xe4
                        ,0,uVar13,uVar14,8,puVar5,uVar15,0);
        uVar13 = extraout_ECX_03;
      }
      puVar7 = (uint *)FUN_65468c8e(param_1,(int)param_2,(uint)puVar5,param_4,uVar13,param_6,
                                    (int)param_7,bVar11,param_8);
      func_0x654a265d();
    }
    else {
      puVar7 = (uint *)0x0;
      if (bVar11 == 3) {
        uVar6 = func_0x654a25bf(1);
        if (param_2[3] < 0x50) {
          func_0x654a31ba(param_2 + 3,param_1,0x55,uVar6,0xc,puVar5,0x44,param_2[0x15],0xe4,8,0);
          func_0x654a31ba(param_2 + 3,param_1,1,uVar6,3,puVar5,0x44,param_2[0x16],0xe4,0xff,0xff,
                          0xff,0xff,0);
          uVar13 = extraout_ECX_00;
        }
        else {
          func_0x654a31ba(param_2 + 3,param_1,0x8a,uVar6,0xf,param_2[0x16],0xe4,8,8,8,8,
                          param_2[0x16],0xe4,0,0,8,8,puVar5,0x44,0);
          uVar13 = extraout_ECX;
        }
        puVar7 = (uint *)FUN_65468c8e(param_1,(int)param_2,uVar6,param_4,uVar13,3,0,'\x01',param_8);
        func_0x654a265d();
        puVar9 = param_2 + 3;
        if (*puVar9 < 0x50) {
          func_0x654a31ba(puVar9,param_1,1,puVar5,3,puVar5,0xee,param_2[0x16],0xe4,0xff,0xff,0xff,
                          0xff,0);
          func_0x654a31ba(param_2 + 3,param_1,0x55,puVar5,0xc,puVar5,0xee,param_2[0x15],0xe4,8,0);
          uVar13 = extraout_ECX_02;
        }
        else {
          func_0x654a31ba(puVar9,param_1,0x8a,puVar5,0xf,param_2[0x16],0xe4,8,8,8,8,param_2[0x16],
                          0xe4,0,0,8,8,puVar5,0xee,0);
          uVar13 = extraout_ECX_01;
        }
        iVar8 = FUN_65468c8e(param_1,(int)param_2,(uint)puVar5,param_4,uVar13,3,0,'\x01',param_8);
        if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        puVar5 = puVar7;
        if (bVar3) {
          puVar5 = param_7;
        }
        FUN_65467fb2(param_1,(int)param_2,puVar5,bVar12,iVar8,(uint)puVar7,iVar8,param_4,0x55);
        if (puVar5 == puVar7) {
          puVar9 = puVar7;
          if (param_7 != (uint *)0x0) {
            puVar9 = param_7;
          }
          FUN_65467df1(param_1,(int)param_2,puVar9,bVar12,puVar7,1,param_6);
        }
        func_0x654a265d();
        if (puVar5 == param_7) {
          func_0x654a265d();
          puVar7 = param_7;
        }
      }
    }
    func_0x654a265d();
    puVar5 = puVar7;
  }
  func_0x654a265d();
  return puVar5;
}



/* ===== 654693c7  FUN_654693c7  size=607 ===== */

void __fastcall
FUN_654693c7(undefined4 param_1,uint *param_2,uint param_3,byte param_4,int param_5,uint param_6,
            byte param_7)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint local_40 [4];
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  byte local_5;
  
  local_c = param_1;
  bVar2 = (param_7 ^ 1) << 3;
  param_7 = bVar2 | 7;
  local_30 = CONCAT31(local_30._1_3_,bVar2) | 7;
  uVar6 = param_3;
  if ((param_6 & 0x3f00) != 0x200) {
    uVar6 = param_6;
  }
  if (param_5 == 2) {
    uVar6 = param_6;
  }
  uVar5 = *param_2;
  local_2c = (uVar5 >> 0x1a & 1 ^ 1) + 7;
  bVar4 = (byte)(uVar5 >> 0x18);
  bVar3 = bVar4 >> 2;
  local_28 = 8 - (uint)((bVar3 & 2) != 0);
  local_24 = 8 - (uint)((bVar3 & 4) != 0);
  local_20 = 8 - (uint)((bVar3 & 8) != 0);
  local_14 = uVar5 >> 0x11 & 0x18;
  local_40[0] = uVar5 >> 0xf & 0x18;
  local_40[1] = local_14;
  local_18 = uVar5 >> 0x13 & 0x18;
  local_40[2] = local_18;
  local_1c = uVar5 >> 0x15 & 0x18;
  bVar4 = ~((bVar4 >> 6) << 3);
  local_40[3] = local_1c;
  local_10 = (uint)bVar4;
  if (param_2[3] < 0x50) {
    local_5 = param_4 & 3;
    uVar5 = (uint)(param_4 & 3);
    local_1c = 0;
    local_18 = uVar5;
    do {
      if (uVar5 != local_1c) {
        local_14 = 1 << ((byte)local_1c & 0x1f);
        uVar5 = local_18;
        if (((param_7 & (byte)local_14) != 0) && (((*param_2 & 0x40000000) == 0 || (local_1c != 3)))
           ) {
          func_0x654a31ba(param_2 + 3,local_c,0x55,uVar6,local_14,param_3,param_4,param_2[0x15],0xe4
                          ,local_40[local_1c],0);
          uVar5 = local_18;
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < 4);
    local_2c = 1 << ((byte)uVar5 & 0x1f);
    if ((((bVar2 | 7) & local_2c) != 0) && (((*param_2 & 0x40000000) == 0 || (local_5 != 3)))) {
      func_0x654a31ba(param_2 + 3,local_c,0x55,uVar6,local_2c,param_3,param_4,param_2[0x15],0xe4,
                      local_40[uVar5],0);
    }
    func_0x654a31ba(param_2 + 3,local_c,1,uVar6,local_10 & 0xff & (bVar2 | 7),uVar6,0xe4,
                    param_2[0x16],0xe4,0xff,0xff,0xff,0xff,0);
  }
  else {
    func_0x654a31ba(param_2 + 3,param_1,0x8a,uVar6,bVar4 & (bVar2 | 7),param_2[0x16],0xe4,local_2c,
                    local_28,local_24,local_20,param_2[0x16],0xe4,local_40[0],local_14,local_18,
                    local_1c,param_3,param_4,0);
  }
  uVar1 = local_c;
  if (((*param_2 & 0x40000000) != 0) && ((*param_2 & 0x4000) == 0)) {
    func_0x654a31ba(param_2 + 3,local_c,0x36,uVar6,8,param_2[0x15],0xe4,0xff,0);
  }
  if (param_5 != 2) {
    FUN_65467df1(uVar1,(int)param_2,param_6,(char)local_30,uVar6,2,param_5);
  }
  return;
}



/* ===== 65469626  FUN_65469626  size=757 ===== */

uint * __fastcall
FUN_65469626(undefined4 param_1,uint *param_2,uint param_3,int param_4,undefined4 param_5,
            int param_6,uint *param_7,byte param_8)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  byte bVar7;
  bool bVar8;
  byte bVar9;
  
  bVar9 = (param_8 ^ 1) << 3 | 7;
  if ((param_7 == (uint *)0x0) || ((*param_2 & 0x20000) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  puVar2 = (uint *)0x0;
  if (bVar8) {
    puVar2 = param_7;
  }
  puVar2 = (uint *)FUN_654687fe(param_1,param_2,param_3,param_4,puVar2);
  if (puVar2 != param_7) {
    bVar7 = 0;
    if (*(char *)((int)param_2 + 6) != '\0') {
      bVar7 = 2;
    }
    bVar7 = bVar7 | *(char *)((int)param_2 + 5) != '\0';
    if (bVar7 == 0) {
      puVar6 = puVar2;
      if (param_7 != (uint *)0x0) {
        puVar6 = param_7;
      }
      FUN_654693c7(param_1,param_2,(uint)puVar2,0,param_6,(uint)puVar6,param_8);
    }
    else {
      puVar6 = puVar2;
      if ((bVar7 == 1) || (bVar7 == 2)) {
        uVar3 = func_0x654a25bf(1);
        bVar1 = 0xaa;
        if (bVar7 == 1) {
          bVar1 = 0x55;
        }
        FUN_654693c7(param_1,param_2,(uint)puVar2,bVar1,1,uVar3,param_8);
        FUN_654693c7(param_1,param_2,(uint)puVar2,0,1,(uint)puVar2,param_8);
        if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          puVar6 = param_7;
        }
        FUN_65467fb2(param_1,(int)param_2,puVar6,bVar9,uVar3,(uint)puVar2,uVar3,param_4,
                     (bVar7 == 1) - 1U & 0x55);
        func_0x654a265d();
        if (!bVar8) {
          puVar5 = puVar2;
          if (param_7 != (uint *)0x0) {
            puVar5 = param_7;
          }
          FUN_65467df1(param_1,(int)param_2,puVar5,bVar9,puVar2,1,param_6);
        }
      }
      else {
        if (bVar7 != 3) goto LAB_65469909;
        uVar3 = func_0x654a25bf(1);
        uVar4 = func_0x654a25bf(1);
        FUN_654693c7(param_1,param_2,(uint)puVar2,0x55,1,uVar3,param_8);
        FUN_654693c7(param_1,param_2,(uint)puVar2,0,1,uVar4,param_8);
        FUN_65467fb2(param_1,(int)param_2,uVar3,bVar9,uVar3,uVar4,uVar3,param_4,0);
        FUN_654693c7(param_1,param_2,(uint)puVar2,0xff,1,uVar4,param_8);
        FUN_654693c7(param_1,param_2,(uint)puVar2,0xaa,1,(uint)puVar2,param_8);
        FUN_65467fb2(param_1,(int)param_2,puVar2,bVar9,uVar4,(uint)puVar2,uVar4,param_4,0);
        func_0x654a265d();
        if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          puVar6 = param_7;
        }
        FUN_65467fb2(param_1,(int)param_2,puVar2,bVar9,puVar2,uVar3,puVar2,param_4,0x55);
        func_0x654a265d();
        if (!bVar8) {
          puVar5 = puVar2;
          if (param_7 != (uint *)0x0) {
            puVar5 = param_7;
          }
          FUN_65467df1(param_1,(int)param_2,puVar5,bVar9,puVar2,1,param_6);
        }
      }
      if (puVar6 != param_7) goto LAB_65469909;
      func_0x654a265d();
      puVar6 = param_7;
    }
    bVar8 = puVar6 != puVar2;
    puVar2 = puVar6;
    if (bVar8) {
      func_0x654a265d();
    }
  }
LAB_65469909:
  func_0x654a265d();
  return puVar2;
}



/* ===== 6546991b  FUN_6546991b  size=275 ===== */

void __fastcall
FUN_6546991b(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  if (param_3 == 0) {
    func_0x654a31ba(param_2 + 3,param_1,0x2d);
  }
  else {
    func_0x654a31ba(param_2 + 3,param_1,0x8000002d,*(undefined4 *)(&DAT_654027a4 + param_3 * 4),
                    param_4,param_5,param_6,0xe4,param_7,0xe4,0);
  }
  if (((byte)*param_2 & 0xf) == 4) {
    func_0x654a31ba(param_2 + 3,param_1,0x32,param_4,param_5,param_4,0xe4,param_2[0x16],0xe4,
                    0x437f0000,0x437f0000,0x437f0000,0x437f0000,param_2[0x16],0xe4,0x3a83126f,
                    0x3a83126f,0x3a83126f,0x3a83126f,0);
    func_0x654a31ba(param_2 + 3,param_1,0x40,param_4,param_5,param_4,0xe4,0);
    func_0x654a31ba(param_2 + 3,param_1,0x1c,param_4,param_5,param_4,0xe4,0);
  }
  return;
}



/* ===== 65469a2e  FUN_65469a2e  size=355 ===== */

void __fastcall
FUN_65469a2e(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,
            undefined1 param_6,int param_7)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 local_18;
  
  puVar1 = (uint *)(param_2 + 0xc);
  if (*puVar1 < 0x50) {
    param_7 = func_0x654a25bf(0);
    func_0x654a31ba(puVar1,param_1,0x29,param_7,1,param_3,0,*(undefined4 *)(param_2 + 0x54),0xe4,
                    0x18,0);
    func_0x654a31ba(puVar1,param_1,0x29,param_7,2,param_3,0x55,*(undefined4 *)(param_2 + 0x54),0xe4,
                    0x10,0);
    func_0x654a31ba(puVar1,param_1,0x29,param_4,param_5,param_3,0xaa,*(undefined4 *)(param_2 + 0x54)
                    ,0xe4,8,0);
    func_0x654a31ba(puVar1,param_1,0x3c,param_4,param_5,param_4,param_6,param_3,0xff,0);
    local_18 = 0;
    iVar4 = param_4;
    uVar3 = param_5;
    uVar2 = param_6;
  }
  else {
    if (param_7 == 0) {
      param_7 = func_0x654a25bf(0);
    }
    func_0x654a31ba(puVar1,param_1,0x29,param_7,0xf,param_3,0xe4,*(undefined4 *)(param_2 + 0x58),
                    0xe4,0x18,0x10,8,0,0);
    param_6 = 0x54;
    local_18 = 0xfe;
    iVar4 = param_7;
    uVar3 = 3;
    uVar2 = 0;
  }
  func_0x654a31ba(puVar1,param_1,0x3c,iVar4,uVar3,iVar4,param_6,param_7,local_18,0);
  func_0x654a31ba(puVar1,param_1,0x3c,param_4,param_5,iVar4,uVar2,param_7,0x55,0);
  return;
}



/* ===== 65469b91  FUN_65469b91  size=1204 ===== */

uint __fastcall
FUN_65469b91(undefined4 param_1,uint *param_2,uint param_3,uint param_4,int param_5,uint param_6,
            byte param_7)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int local_2c;
  uint local_18;
  int local_10;
  
  bVar2 = (param_7 ^ 1) << 3;
  local_18 = 0;
  bVar10 = bVar2 | 7;
  bVar5 = *(byte *)((int)param_2 + 0x61);
  local_10 = 0;
  local_2c = 2;
  param_2[bVar5 + 0x1f] = (((byte)*param_2 & 0xf) == 4) + 4;
  uVar7 = bVar5 | 0x410700;
  bVar5 = 0;
  if (*(char *)((int)param_2 + 6) != '\0') {
    bVar5 = 2;
  }
  bVar5 = bVar5 | *(char *)((int)param_2 + 5) != '\0';
  if ((param_6 == 0) || ((*param_2 & 0x800) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (((bVar5 != 0) || (FUN_6546800f(param_2,param_3,param_4), !bVar1)) ||
     (uVar3 = param_6, param_5 != 2)) {
    uVar3 = func_0x654a25bf(1);
  }
  uVar9 = 0;
  if (uVar3 != param_6) {
    uVar9 = uVar3;
  }
  FUN_6546991b(param_1,param_2,0,uVar3,bVar10,param_3,uVar7);
  uVar8 = 0;
  if (bVar5 != 0) {
    uVar8 = param_3;
  }
  uVar6 = 0;
  if (bVar5 != 0) {
    uVar6 = param_4;
  }
  if ((*param_2 & 0x800) != 0) {
    local_18 = func_0x654a25bf(1);
    FUN_65469a2e(param_1,(int)param_2,uVar9,local_18,1,0,local_18);
  }
  if (*(char *)((int)param_2 + 5) != '\0') {
    if (bVar5 == 1) {
      FUN_6546800f(param_2,uVar8,0);
    }
    local_10 = func_0x654a25bf(1);
    FUN_6546991b(param_1,param_2,1,local_10,bVar10,uVar8,uVar7);
    if ((*param_2 & 0x800) != 0) {
      if (local_18 == 0) {
        local_18 = func_0x654a25bf(1);
      }
      FUN_65469a2e(param_1,(int)param_2,local_10,local_18,2,0x55,0);
    }
    func_0x654a31ba(param_2 + 3,param_1,0x56,uVar9,bVar2 | 7,uVar9,0xe4,0);
    func_0x654a31ba(param_2 + 3,param_1,0x56,local_10,bVar2 | 7,local_10,0xe4,0);
    local_2c = 1;
    if (((bVar5 != 1) || (!bVar1)) || (uVar3 = param_6, param_5 != 1)) {
      uVar3 = uVar9;
    }
    FUN_65467fb2(param_1,(int)param_2,uVar3,bVar10,local_10,uVar9,local_10,uVar6,0);
    if (bVar5 == 1) {
      FUN_6546800f(param_2,0,uVar6);
    }
  }
  if (*(char *)((int)param_2 + 6) == '\0') {
LAB_65469ebf:
    if (*(char *)((int)param_2 + 5) == '\0') goto LAB_65469fca;
  }
  else {
    if (bVar5 == 2) {
      FUN_6546800f(param_2,uVar8,0);
    }
    if (local_10 == 0) {
      local_10 = func_0x654a25bf(1);
    }
    FUN_6546991b(param_1,param_2,2,local_10,bVar10,uVar8,uVar7);
    if ((*param_2 & 0x800) != 0) {
      if (local_18 == 0) {
        local_18 = func_0x654a25bf(1);
      }
      FUN_65469a2e(param_1,(int)param_2,local_10,local_18,4,0xaa,0);
    }
    if (*(char *)((int)param_2 + 5) == '\0') {
      func_0x654a31ba(param_2 + 3,param_1,0x56,uVar9,bVar2 | 7,uVar9,0xe4,0);
      func_0x654a31ba(param_2 + 3,param_1,0x56,local_10,bVar2 | 7,local_10,0xe4,0);
      local_2c = 1;
      if ((!bVar1) || (uVar3 = param_6, param_5 != 1)) {
        uVar3 = uVar9;
      }
      FUN_65467fb2(param_1,(int)param_2,uVar9,0xf,local_10,uVar9,local_10,uVar6,0);
      FUN_6546800f(param_2,0,uVar6);
      goto LAB_65469ebf;
    }
  }
  if (*(char *)((int)param_2 + 6) != '\0') {
    FUN_6546800f(param_2,uVar8,0);
    uVar4 = func_0x654a25bf(1);
    FUN_6546991b(param_1,param_2,3,uVar4,bVar10,uVar8,uVar7);
    if ((*param_2 & 0x800) != 0) {
      FUN_65469a2e(param_1,(int)param_2,uVar4,local_18,8,0xff,0);
    }
    func_0x654a31ba(param_2 + 3,param_1,0x56,local_10,0xf,local_10,0xe4,0);
    func_0x654a31ba(param_2 + 3,param_1,0x56,uVar4,0xf,uVar4,0xe4,0);
    local_2c = 1;
    FUN_65467fb2(param_1,(int)param_2,local_10,0xf,uVar4,local_10,uVar4,uVar6,0);
    func_0x654a265d();
    if ((!bVar1) || (uVar3 = param_6, param_5 != 1)) {
      uVar3 = uVar9;
    }
    FUN_65467fb2(param_1,(int)param_2,uVar9,0xf,local_10,uVar9,local_10,uVar6,0x55);
    FUN_6546800f(param_2,0,uVar6);
  }
LAB_65469fca:
  if ((*param_2 & 0x800) != 0) {
    FUN_6546839e(param_1,param_2,local_18,0,uVar6,local_18);
  }
  if ((uVar3 != param_6) && (local_2c != param_5)) {
    uVar3 = uVar9;
    if (param_6 != 0) {
      uVar3 = param_6;
    }
    FUN_65467df1(param_1,(int)param_2,uVar3,bVar10,uVar9,local_2c,param_5);
  }
  if (uVar9 != uVar3) {
    func_0x654a265d();
  }
  func_0x654a265d();
  func_0x654a265d();
  return uVar3;
}



/* ===== 6546a045  FUN_6546a045  size=135 ===== */

void __fastcall
FUN_6546a045(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = param_2 + 3;
  uVar4 = *param_2 >> 0xc & 1;
  uVar2 = 1;
  if (uVar4 != 0) {
    uVar2 = 0x3c;
  }
  uVar3 = 0x20;
  if (uVar4 != 0) {
    uVar3 = 0x27;
  }
  func_0x654a31ba(puVar1,param_1,uVar3,param_4,0xf,param_4,0xe4,param_3,0xe4,0);
  func_0x654a31ba(puVar1,param_1,uVar2,param_4,3,param_4,0x54,param_4,0xfe,0);
  func_0x654a31ba(puVar1,param_1,uVar2,param_5,param_6,param_4,0,param_4,0x55,0);
  return;
}



/* ===== 6546a0cc  FUN_6546a0cc  size=1625 ===== */

uint __fastcall
FUN_6546a0cc(undefined4 param_1,uint *param_2,uint param_3,uint param_4,int param_5,uint param_6,
            char param_7)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  char cStack00000017;
  uint local_2c;
  uint local_28;
  uint local_20;
  int local_18;
  uint local_14;
  uint local_10;
  char local_5;
  
  if ((param_7 == '\0') || (cVar3 = '\a', (*param_2 & 0x400) != 0)) {
    cVar3 = '\x0f';
  }
  bVar1 = *(byte *)((int)param_2 + 0x61);
  param_2[bVar1 + 0x1f] = 5;
  uVar4 = bVar1 | 0x410700;
  if ((*param_2 & 0x400) == 0) {
    local_2c = 0;
  }
  else {
    bVar1 = *(byte *)((int)param_2 + 0x62);
    param_2[bVar1 + 0x1f] = 5;
    local_2c = bVar1 | 0x410700;
  }
  local_28 = 0;
  local_18 = 0;
  if ((*(char *)((int)param_2 + 6) == '\0') && ((char)param_2[2] == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
  }
  bVar2 = false;
  if ((*(char *)((int)param_2 + 5) == '\0') && (*(char *)((int)param_2 + 7) == '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  uVar9 = uVar9 | uVar5;
  if ((param_6 == 0) || ((*param_2 & 0x400) != 0)) {
    cStack00000017 = '\0';
  }
  else {
    bVar2 = true;
    cStack00000017 = '\x01';
  }
  if ((uVar9 == 0) && ((*param_2 & 0x400) == 0)) {
    local_5 = FUN_6546800f(param_2,param_3,param_4);
LAB_6546a186:
    if ((bVar2) && (uVar5 = param_6, param_5 == 1)) goto LAB_6546a1a5;
  }
  else {
    local_5 = '\0';
    if (uVar9 == 0) goto LAB_6546a186;
  }
  uVar5 = func_0x654a25bf(1);
LAB_6546a1a5:
  uVar6 = 0;
  if (uVar5 != param_6) {
    uVar6 = uVar5;
  }
  func_0x654a31ba(param_2 + 3,param_1,0x2d,uVar5,cVar3,param_3,0xe4,uVar4,0xe4,0);
  local_14 = 0;
  if (local_5 == '\0') {
    local_14 = param_3;
  }
  local_10 = 0;
  if (local_5 == '\0') {
    local_10 = param_4;
  }
  if ((*param_2 & 0x400) != 0) {
    if (uVar9 == 0) {
      FUN_6546800f(param_2,local_14,local_10);
      local_14 = 0;
      local_10 = 0;
    }
    local_28 = func_0x654a25bf(1);
    uVar7 = func_0x654a25bf(0);
    func_0x654a31ba(param_2 + 3,param_1,0x2d,uVar7,0xf,local_14,0xe4,local_2c,0xe4,0);
    FUN_6546a045(param_1,param_2,uVar6,uVar7,local_28,1);
  }
  if ((*(char *)((int)param_2 + 5) != '\0') || (*(char *)((int)param_2 + 7) != '\0')) {
    local_20 = local_14;
    if ((uVar9 == 1) && ((*param_2 & 0x400) == 0)) {
      FUN_6546800f(param_2,local_14,0);
      local_20 = 0;
    }
    local_18 = func_0x654a25bf(1);
    func_0x654a31ba(param_2 + 3,param_1,0x8000002d,0x201,local_18,cVar3,local_20,0xe4,uVar4,0xe4,0);
    local_14 = local_20;
    if ((*param_2 & 0x400) != 0) {
      if (uVar9 == 1) {
        FUN_6546800f(param_2,local_20,local_10);
        local_10 = 0;
        local_14 = 0;
      }
      uVar7 = func_0x654a25bf(0);
      func_0x654a31ba(param_2 + 3,param_1,0x8000002d,0x201,uVar7,0xf,local_14,0xe4,local_2c,0xe4,0);
      FUN_6546a045(param_1,param_2,local_18,uVar7,local_28,2);
    }
    if (*(char *)((int)param_2 + 5) != '\0') {
      uVar5 = uVar6;
      if (((uVar9 == 1) && (cStack00000017 != '\0')) && (param_5 == 1)) {
        uVar5 = param_6;
      }
      FUN_65467fb2(param_1,(int)param_2,uVar5,cVar3,local_18,uVar6,local_18,local_10,0);
    }
    if ((uVar9 == 1) && ((*param_2 & 0x400) == 0)) {
      FUN_6546800f(param_2,0,local_10);
      local_10 = 0;
    }
  }
  if ((*(char *)((int)param_2 + 6) != '\0') || ((char)param_2[2] != '\0')) {
    local_20 = local_14;
    if ((uVar9 == 2) && ((*param_2 & 0x400) == 0)) {
      FUN_6546800f(param_2,local_14,0);
      local_20 = 0;
    }
    if (local_18 == 0) {
      local_18 = func_0x654a25bf(1);
    }
    func_0x654a31ba(param_2 + 3,param_1,0x8000002d,0x2001,local_18,cVar3,local_20,0xe4,uVar4,0xe4,0)
    ;
    if ((*param_2 & 0x400) != 0) {
      if (uVar9 == 2) {
        FUN_6546800f(param_2,local_20,local_10);
      }
      uVar7 = func_0x654a25bf(0);
      func_0x654a31ba(param_2 + 3,param_1,0x8000002d,0x2001,uVar7,0xf,local_20,0xe4,local_2c,0xe4,0)
      ;
      FUN_6546a045(param_1,param_2,local_18,uVar7,local_28,4);
    }
    if ((*(char *)((int)param_2 + 5) == '\0') && (*(char *)((int)param_2 + 6) != '\0')) {
      uVar5 = uVar6;
      if ((cStack00000017 != '\0') && (param_5 == 1)) {
        uVar5 = param_6;
      }
      FUN_65467fb2(param_1,(int)param_2,uVar6,cVar3,local_18,uVar6,local_18,local_10,0);
    }
    local_14 = local_20;
    if ((uVar9 == 2) && ((*param_2 & 0x400) == 0)) {
      FUN_6546800f(param_2,0,local_10);
      local_10 = 0;
    }
  }
  if (((*(char *)((int)param_2 + 5) != '\0') && (*(char *)((int)param_2 + 6) != '\0')) ||
     ((*(char *)((int)param_2 + 7) != '\0' && ((char)param_2[2] != '\0')))) {
    if ((*param_2 & 0x400) == 0) {
      FUN_6546800f(param_2,local_14,0);
      local_14 = 0;
    }
    uVar7 = func_0x654a25bf(1);
    func_0x654a31ba(param_2 + 3,param_1,0x8000002d,0x2201,uVar7,cVar3,local_14,0xe4,uVar4,0xe4,0);
    if ((*param_2 & 0x400) != 0) {
      FUN_6546800f(param_2,local_14,0);
      uVar8 = func_0x654a25bf(0);
      func_0x654a31ba(param_2 + 3,param_1,0x8000002d,0x2201,uVar8,0xf,local_14,0xe4,local_2c,0xe4,0)
      ;
      FUN_6546a045(param_1,param_2,local_18,uVar8,local_28,8);
    }
    func_0x654a265d();
    if ((*(char *)((int)param_2 + 5) != '\0') && (*(char *)((int)param_2 + 6) != '\0')) {
      FUN_65467fb2(param_1,(int)param_2,local_18,0xf,uVar7,local_18,uVar7,local_10,0);
      uVar5 = uVar6;
      if ((cStack00000017 != '\0') && (param_5 == 1)) {
        uVar5 = param_6;
      }
      FUN_65467fb2(param_1,(int)param_2,uVar6,0xf,local_18,uVar6,local_18,local_10,0x55);
    }
    if ((*param_2 & 0x400) == 0) {
      FUN_6546800f(param_2,0,local_10);
      local_10 = 0;
    }
  }
  if ((*param_2 & 0x400) != 0) {
    FUN_65468189(param_1,param_2,local_10,local_28);
    FUN_6546800f(param_2,0,local_10);
  }
  if (uVar5 != param_6) {
    if (param_5 == 1) {
      if (param_6 != 0) {
        uVar7 = 0xa4;
        if (cVar3 == '\x0f') {
          uVar7 = 0xe4;
        }
        func_0x654a31ba(param_2 + 3,param_1,0x36,param_6,cVar3,uVar5,uVar7,0);
      }
    }
    else {
      uVar5 = uVar6;
      if (param_6 != 0) {
        uVar5 = param_6;
      }
      FUN_65467df1(param_1,(int)param_2,uVar5,cVar3,uVar6,1,param_5);
    }
  }
  if (uVar6 != uVar5) {
    func_0x654a265d();
  }
  func_0x654a265d();
  func_0x654a265d();
  return uVar5;
}



/* ===== 6546a725  FUN_6546a725  size=415 ===== */

uint * __fastcall
FUN_6546a725(undefined4 param_1,uint *param_2,uint *param_3,int param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar1 = func_0x654a25bf(1);
  if ((((*(char *)((int)param_2 + 5) == '\0') && (*(char *)((int)param_2 + 6) == '\0')) &&
      (*(char *)((int)param_2 + 7) == '\0')) && ((char)param_2[2] == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x654a25bf(1);
  }
  *(byte *)(param_2 + 0x1d) = (byte)param_2[0x1d] | 3;
  func_0x654a31ba(param_2 + 3,param_1,0x33,uVar1,3,0x210101,4,param_2[0x13],0xe4,0x68,0);
  if (uVar2 != 0) {
    if ((*(char *)((int)param_2 + 5) == '\0') && (*(char *)((int)param_2 + 7) == '\0')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    if ((*(char *)((int)param_2 + 6) == '\0') && ((char)param_2[2] == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    func_0x654a31ba(param_2 + 3,param_1,0x1a,uVar2,uVar3 | uVar5,uVar1,4,0);
  }
  func_0x654a31ba(param_2 + 3,param_1,0x1b,uVar1,3,uVar1,4,0);
  func_0x654a31ba(param_2 + 3,param_1,0x36,uVar1,0xc,param_2[0x13],0x10,0x60,0);
  puVar4 = (uint *)0x0;
  uVar5 = *param_2 & 0xf;
  if (uVar5 == 0) {
    puVar4 = FUN_65468959(param_1,param_2,uVar1,uVar2,0,param_4,param_3,param_5);
  }
  else if (uVar5 == 1) {
    puVar4 = FUN_65468e95(param_1,param_2,uVar1,uVar2,0,param_4,param_3,param_5);
  }
  else if (uVar5 == 2) {
    puVar4 = FUN_65469626(param_1,param_2,uVar1,uVar2,0,param_4,param_3,param_5);
  }
  else if ((uVar5 == 3) || (uVar5 == 4)) {
    puVar4 = (uint *)FUN_65469b91(param_1,param_2,uVar1,uVar2,param_4,(uint)param_3,param_5);
  }
  else if (uVar5 == 5) {
    puVar4 = (uint *)FUN_6546a0cc(param_1,param_2,uVar1,uVar2,param_4,(uint)param_3,param_5);
  }
  return puVar4;
}



/* ===== 6546a8c4  FUN_6546a8c4  size=309 ===== */

int __fastcall
FUN_6546a8c4(undefined4 param_1,uint *param_2,int param_3,int param_4,int param_5,byte param_6)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  
  puVar1 = param_2 + 3;
  iVar3 = func_0x654a25bf(1);
  bVar2 = *(byte *)((int)param_2 + 0x61);
  uVar4 = 1;
  if (((byte)*param_2 & 0xf) == 5) {
    uVar4 = 5;
  }
  param_2[bVar2 + 0x1f] = uVar4;
  uVar4 = *param_2;
  if ((param_4 == 0) || (iVar6 = param_4, param_5 != param_3)) {
    iVar6 = iVar3;
  }
  *(byte *)(param_2 + 0x1d) = (byte)param_2[0x1d] | 3;
  bVar5 = (param_6 ^ 1) << 3 | 7;
  func_0x654a31ba(puVar1,param_1,0x36,iVar3,3,0x210101,4,0);
  func_0x654a31ba(puVar1,param_1,0x36,iVar3,4,param_2[0x14],0,0xb4,0);
  func_0x654a31ba(puVar1,param_1,0x48,iVar6,bVar5,iVar3,0xa4,bVar2 | 0x410700,0xe4,
                  uVar4 >> 0x10 & 1 | 0x20010600,0,param_2[0x14] | 0x10000000,0,0xb0,0);
  if (param_5 != param_3) {
    iVar6 = iVar3;
    if (param_4 != 0) {
      iVar6 = param_4;
    }
    FUN_65467df1(param_1,(int)param_2,iVar6,bVar5,iVar3,param_3,param_5);
  }
  if (iVar6 != iVar3) {
    func_0x654a265d();
  }
  return iVar6;
}



/* ===== 6546a9f9  FUN_6546a9f9  size=560 ===== */

int __fastcall FUN_6546a9f9(undefined4 param_1,uint *param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  
  uVar1 = *param_2 & 0xf;
  if (uVar1 == 5) {
    iVar4 = 1;
  }
  else {
    if (uVar1 != 6) {
      if (uVar1 != 7) {
        return 0;
      }
      iVar2 = FUN_6546a8c4(param_1,param_2,0,0,0,param_5);
      local_c = param_3;
      iVar4 = iVar2;
      if (((param_3 != 0) && (param_4 == 0)) && (iVar4 = local_c, param_3 != iVar2)) {
        func_0x654a265d();
        iVar4 = local_c;
      }
      local_c = iVar4;
      uVar3 = func_0x654a25bf(0);
      func_0x654a31ba(param_2 + 3,param_1,0,uVar3,7,iVar2,0x1a1,param_2[0x16],0x1e4,0xbd800000,
                      0xbf000000,0xbf000000,0,0);
      func_0x654a31ba(param_2 + 3,param_1,0x2010,local_c,1,uVar3,0xa4,param_2[0x16],0xe4,0x3f950000,
                      0,0x3fcc8000,0,0);
      func_0x654a31ba(param_2 + 3,param_1,0x2010,local_c,2,uVar3,0xa4,param_2[0x16],0xe4,0x3f950000,
                      0xbec80000,0xbf500000,0,0);
      func_0x654a31ba(param_2 + 3,param_1,0x2010,local_c,4,uVar3,0xa4,param_2[0x16],0xe4,0x3f950000,
                      0x40010000,0,0,0);
      if ((param_4 == 0) ||
         (FUN_65467df1(param_1,(int)param_2,local_c,7,iVar2,0,param_4), param_4 != 2)) {
        uVar3 = 0x3f800000;
      }
      else {
        uVar3 = 0xff;
      }
      func_0x654a31ba(param_2 + 3,param_1,0x36,local_c,8,param_2[0x15],0xe4,uVar3,0);
      return iVar2;
    }
    iVar4 = 0;
  }
  iVar4 = FUN_6546a8c4(param_1,param_2,iVar4,param_3,param_4,param_5);
  return iVar4;
}



/* ===== 6546ac29  FUN_6546ac29  size=731 ===== */

void __fastcall FUN_6546ac29(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *extraout_ECX;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined1 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint *local_18;
  
  iVar2 = FUN_65468798(*param_2 >> 4 & 7);
  uVar9 = 2;
  if (iVar2 == 2) {
    uVar9 = 0;
  }
  uVar3 = FUN_6546876b(param_2);
  if ((uVar3 & 0xff) == 0 && (*param_2 & 0x200) == 0) {
    local_18 = (uint *)FUN_65467a69((int)param_2,uVar9);
  }
  else {
    local_18 = (uint *)0x0;
  }
  uVar4 = FUN_6546876b(param_2);
  if ((char)uVar4 == '\0') {
    iVar5 = FUN_65468798(*param_2 >> 4 & 7);
  }
  else {
    iVar5 = FUN_654687b2(extraout_ECX);
  }
  bVar1 = (byte)(*param_2 >> 0xe) & 1;
  uVar3 = FUN_65467db1(*param_2 & 0xf);
  if ((char)uVar3 == '\0') {
    puVar6 = (uint *)FUN_6546a9f9(param_1,param_2,(int)local_18,iVar5,bVar1);
  }
  else {
    puVar6 = FUN_6546a725(param_1,param_2,local_18,iVar5,bVar1);
  }
  if (puVar6 != (uint *)0x0) {
    if ((*param_2 & 0x2000) != 0) {
      func_0x654a31ba(param_2 + 3,param_1,0x38,puVar6,7,puVar6,0xa4,puVar6,0xff,0);
    }
    uVar4 = 0xff;
    if (((*param_2 & 0x4000) != 0) && ((*param_2 & 0x70) != 0)) {
      if (iVar5 != 2) {
        uVar4 = 0x3f800000;
      }
      func_0x654a31ba(param_2 + 3,param_1,0x36,local_18,8,param_2[0x15],0xe4,uVar4,0);
    }
    iVar5 = FUN_6546851e(param_1,param_2,puVar6,iVar5);
    if ((*param_2 & 0x70) == 0 && ((uint)puVar6 & 0x3f00) == 0) {
      if ((*param_2 & 0x200) == 0) {
        local_18 = (uint *)FUN_65467a69((int)param_2,uVar9);
      }
      else {
        local_18 = (uint *)0x0;
      }
      iVar5 = FUN_65468582(param_1,(int)param_2,(int)puVar6,iVar5,(int)local_18);
    }
    if (local_18 == (uint *)0x0) {
      bVar10 = (*param_2 >> 4 & 7) == 0;
      uVar4 = 0xf;
      if (bVar10) {
        uVar4 = 1;
      }
      bVar1 = bVar10 - 1U & 0xe4;
      if (iVar5 == iVar2) {
        uVar3 = FUN_65467a69((int)param_2,uVar9);
        func_0x654a31ba(param_2 + 3,param_1,0x36,uVar3,uVar4,puVar6,bVar1,0);
        if ((*param_2 & 0x200) != 0) {
          uVar9 = FUN_65467a69((int)param_2,uVar9 | 1);
          func_0x654a31ba(param_2 + 3,param_1,0x36,uVar9,uVar4,puVar6,bVar1,0);
        }
      }
      else {
        uVar11 = 0xf;
        if ((*param_2 & 0x200) == 0) {
          puVar12 = puVar6;
          uVar9 = FUN_65467a69((int)param_2,uVar9);
          FUN_65467df1(param_1,(int)param_2,uVar9,uVar11,puVar12,iVar5,iVar2);
        }
        else {
          FUN_65467df1(param_1,(int)param_2,puVar6,0xf,puVar6,iVar5,iVar2);
          uVar8 = (uint)bVar1;
          uVar13 = 0;
          uVar14 = uVar4;
          puVar12 = puVar6;
          uVar3 = uVar8;
          uVar7 = FUN_65467a69((int)param_2,uVar9);
          func_0x654a31ba(param_2 + 3,param_1,0x36,uVar7,uVar14,puVar12,uVar3,uVar13);
          uVar14 = 0;
          puVar12 = puVar6;
          uVar9 = FUN_65467a69((int)param_2,uVar9 | 1);
          func_0x654a31ba(param_2 + 3,param_1,0x36,uVar9,uVar4,puVar12,uVar8,uVar14);
        }
      }
    }
  }
  if (puVar6 != local_18) {
    func_0x654a265d();
  }
  return;
}



/* ===== 6546af04  FUN_6546af04  size=594 ===== */

undefined4 __fastcall FUN_6546af04(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_1c;
  int local_18;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  FUN_654525a7(&local_1c,0x200);
  uVar5 = param_2[3];
  iVar2 = func_0x654a32ba();
  if ((iVar2 == 0x40) || (local_3c = 0x58454853, iVar2 == 0x41)) {
    local_3c = 0x52444853;
  }
  local_38 = 0;
  local_30 = 0;
  local_34 = uVar5;
  func_0x654a3229(&local_3c,0x10);
  local_8 = local_18 - local_1c;
  FUN_654525a7(&local_2c,0x80);
  FUN_6546ac29(&local_2c,param_2);
  func_0x654a31ba(param_2 + 3,&local_2c,0x3e,0);
  uVar5 = param_2[6];
  if (((((uVar5 & 1 << ((byte)param_2[0x17] & 0x1f)) == 0) &&
       ((uVar5 & 1 << (*(byte *)((int)param_2 + 0x5d) & 0x1f)) == 0)) &&
      ((uVar5 & 1 << (*(byte *)((int)param_2 + 0x5e) & 0x1f)) == 0)) &&
     ((uVar5 & 1 << (*(byte *)((int)param_2 + 0x5f) & 0x1f)) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x4000;
  }
  func_0x654a356f(uVar3);
  if ((param_2[5] & 1) != 0) {
    func_0x654a35eb();
  }
  uVar5 = 0;
LAB_6546affb:
  do {
    bVar1 = *(byte *)((int)param_2 + uVar5 + 0x73);
    if (bVar1 != 0) {
      uVar4 = (uint)bVar1 << 4 | 0x101002;
      if (uVar5 == 0) {
        func_0x654a3263(&local_1c,4,0x4001064,uVar4,0,1);
        uVar5 = 1;
        goto LAB_6546affb;
      }
      func_0x654a3263(&local_1c,3,0x3001062,uVar4,uVar5);
    }
    uVar5 = uVar5 + 1;
    if (1 < uVar5) {
      uVar5 = 0;
      do {
        bVar1 = *(byte *)((int)param_2 + uVar5 + 0x75);
        if (bVar1 != 0) {
          func_0x654a3263(&local_1c,3,0x3000065,(uint)bVar1 << 4 | 0x102002,
                          (&DAT_654027ba)[uVar5 * 8]);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 6);
      uVar5 = 0;
      do {
        if ((1 << ((byte)uVar5 & 0x1f) & (param_2[8] | param_2[7])) != 0) {
          iVar2 = func_0x654a32ba();
          if (((iVar2 == 0x40) || (iVar2 == 0x41)) || (iVar2 == 0x50)) {
            func_0x654a3263(&local_1c,3,0x300005a,0x106000,uVar5);
          }
          else if (iVar2 == 0x51) {
            func_0x654a350f(uVar5,uVar5,extraout_ECX,extraout_ECX);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 2);
      FUN_65467a8f(&local_1c,(int)param_2);
      if (*(char *)((int)param_2 + 0x41) != '\0') {
        func_0x654a3263(&local_1c,2,0x2000068,*(char *)((int)param_2 + 0x41));
      }
      func_0x654a3229(local_2c,local_28 - local_2c);
      local_18 = local_18 - local_1c;
      *(int *)(local_1c + 4) = local_18 + -8;
      *(uint *)(local_1c + 0xc) = ((uint)(local_18 - local_8) >> 2) + 2;
      func_0x654a3229(local_1c,local_18);
      func_0x654ac807(local_2c);
      uVar3 = func_0x654ac807(local_1c);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  } while( true );
}



/* ===== 6546b156  FUN_6546b156  size=52 ===== */

uint __cdecl FUN_6546b156(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_65467db1(param_1 & 0xf);
  return uVar1 ^ 1;
}



/* ===== 6546b18a  FUN_6546b18a  size=48 ===== */

byte __cdecl FUN_6546b18a(uint param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  
  uVar1 = param_1 & 0xf;
  bVar2 = (byte)(param_1 >> 9) & 2;
  bVar3 = bVar2 | 1;
  if (uVar1 != 2) {
    if (uVar1 == 1) {
      bVar3 = bVar2 | 0xd;
    }
    else if (uVar1 == 0) {
      bVar3 = bVar2 | 5;
    }
  }
  return bVar3;
}



/* ===== 6546b1ba  FUN_6546b1ba  size=464 ===== */

undefined1 __fastcall FUN_6546b1ba(undefined4 param_1,undefined1 param_2,uint param_3,int *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint local_e0;
  undefined1 local_dc;
  undefined4 local_db;
  undefined2 uStack_d7;
  undefined1 uStack_d5;
  undefined4 local_d4 [12];
  undefined1 *local_a4;
  undefined2 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_7d [57];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_e0 = param_3;
  local_db = 0;
  uVar4 = 0;
  uStack_d7 = 0;
  uStack_d5 = 0;
  local_dc = param_2;
  func_0x654ac945(local_d4,0,0x8c);
  uVar1 = (undefined1)(local_e0 >> 10);
  local_db._0_2_ = (ushort)((byte)(local_e0 >> 7) & 1);
  local_db = CONCAT13(uVar1,CONCAT12(uVar1,(ushort)local_db)) & 0x101ffff;
  local_db = CONCAT22(local_db._2_2_,CONCAT11((char)(local_e0 >> 8),(undefined1)local_db)) &
             0xffff01ff;
  func_0x654ac945(&local_9c,0,0x54);
  func_0x654ac945(local_d4,0,0x38);
  local_a4 = local_7d;
  local_a0 = 0x10;
  local_90 = 0x110800;
  local_94 = 0x210800;
  local_98 = 0x310800;
  local_9c = 0x410800;
  local_8c = 0x110400;
  local_88 = 0x410400;
  local_d4[0] = param_1;
  FUN_654679c1(&local_e0);
  local_44 = 0x43425844;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 1;
  local_2c = 0;
  local_28 = 3;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  func_0x654a3229(&local_44,0x2c);
  *(int *)(*param_4 + 0x20) = param_4[1] - *param_4;
  FUN_654525a7(&local_18,0x800);
  uVar2 = FUN_6546af04(&local_18,&local_e0);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_65467b5d(param_4,(int)&local_e0);
    if ((char)uVar2 != '\0') {
      *(int *)(*param_4 + 0x24) = param_4[1] - *param_4;
      iVar3 = FUN_65467c96(param_4,(int)&local_e0);
      if (iVar3 != 0) {
        *(int *)(*param_4 + 0x28) = param_4[1] - *param_4;
        func_0x654a3229(local_18,local_14 - local_18);
        *(int *)(*param_4 + 0x18) = param_4[1] - *param_4;
        func_0x654a8743(*param_4 + 4);
        uVar4 = 1;
      }
    }
  }
  func_0x654ac807(local_18);
  return uVar4;
}



/* ===== 6546b38a  FUN_6546b38a  size=35 ===== */

undefined4 * __thiscall FUN_6546b38a(void *this,byte param_1)

{
  *(undefined **)this = &DAT_65404050;
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0xc);
  }
  return this;
}



/* ===== 6546b3ad  FUN_6546b3ad  size=271 ===== */

undefined4 * __thiscall FUN_6546b3ad(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  double dVar5;
  
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x20) = 0x1e;
  *(undefined4 *)((int)this + 0x30) = 0x1e;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined **)this = &DAT_65403f9c;
  *(undefined **)((int)this + 0xc) = &DAT_65403828;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x1b;
  *(undefined4 *)((int)this + 0x24) = 0x1c;
  *(undefined4 *)((int)this + 0x28) = 0x1c;
  *(undefined4 *)((int)this + 0x2c) = 0x1b;
  *(undefined4 *)((int)this + 0x34) = 0x1c;
  *(undefined4 *)((int)this + 0x38) = 0x1c;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xcef0) = 0;
  *(undefined4 *)((int)this + 0xcef4) = 0;
  *(undefined1 *)((int)this + 0xcef8) = 0;
  func_0x654ac945((int)this + 0xce30,0,0xc0);
  func_0x654ac945((int)this + 0x3c,0,0x38);
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  (*DAT_6540212c)((int)this + 0x78);
  uVar3 = 0;
  do {
    dVar5 = (double)(int)uVar3;
    iVar1 = (int)uVar3 >> 0x1f;
    iVar2 = uVar3 * 0xc;
    uVar3 = uVar3 + 1;
    fVar4 = (float)(dVar5 + (double)(&DAT_65406fd0)[-iVar1]) / DAT_65406f38;
    *(float *)((int)this + iVar2 + 0xc228) = fVar4;
    *(float *)((int)this + iVar2 + 0xc22c) = fVar4;
    *(float *)((int)this + iVar2 + 0xc230) = fVar4;
  } while (uVar3 < 0x100);
  return this;
}



/* ===== 6546b4bc  FUN_6546b4bc  size=37 ===== */

undefined4 * __thiscall FUN_6546b4bc(void *this,byte param_1)

{
  FUN_6546b4e1(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0xcf00);
  }
  return this;
}



/* ===== 6546b4e1  FUN_6546b4e1  size=63 ===== */

void __fastcall FUN_6546b4e1(undefined4 *param_1)

{
  *param_1 = &DAT_65403f9c;
  param_1[3] = &DAT_65403828;
  func_0x654ac807(param_1[0x26]);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  func_0x654ac807(0);
  *param_1 = &DAT_65404050;
  return;
}



/* ===== 6546b520  FUN_6546b520  size=215 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_6546b520(void *this,uint param_1,undefined4 param_2,int param_3,int param_4,float param_5,
            float param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)(*(int *)((int)this + -8) + 0xc);
  uVar3 = 0;
  fVar4 = (float)((double)iVar1 + (double)(&DAT_65406fd0)[-(iVar1 >> 0x1f)]) / _DAT_65406f34;
  if (param_1 != 0) {
    do {
      iVar1 = func_0x654ad610();
      iVar1 = iVar1 * 0xc;
      fVar6 = fVar4 * *(float *)(param_4 + iVar1);
      fVar5 = param_6;
      if ((fVar6 <= param_6) && (fVar5 = param_5, param_5 <= fVar6)) {
        fVar5 = fVar6;
      }
      iVar2 = uVar3 * 0xc;
      *(float *)(param_3 + iVar2) = fVar5;
      fVar6 = fVar4 * *(float *)(param_4 + 4 + iVar1);
      fVar5 = param_6;
      if ((fVar6 <= param_6) && (fVar5 = param_5, param_5 <= fVar6)) {
        fVar5 = fVar6;
      }
      *(float *)(param_3 + 4 + iVar2) = fVar5;
      fVar6 = fVar4 * *(float *)(param_4 + 8 + iVar1);
      fVar5 = param_6;
      if ((fVar6 <= param_6) && (fVar5 = param_5, param_5 <= fVar6)) {
        fVar5 = fVar6;
      }
      uVar3 = uVar3 + 1;
      *(float *)(param_3 + 8 + iVar2) = fVar5;
    } while (uVar3 < param_1);
  }
  return;
}



/* ===== 6546b5f7  FUN_6546b5f7  size=155 ===== */

void __thiscall FUN_6546b5f7(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 6) {
LAB_6546b66b:
    uVar1 = 0x1c;
    *(undefined4 *)((int)this + 0x1c) = 0x1b;
    *(undefined4 *)((int)this + 0x2c) = 0x1b;
    *(undefined4 *)((int)this + 0x20) = 0x1e;
    *(undefined4 *)((int)this + 0x30) = 0x1e;
  }
  else {
    if (param_1 != 0x15) {
      if (param_1 == 0x16) {
        *(undefined4 *)((int)this + 0x1c) = 9;
        *(undefined4 *)((int)this + 0x20) = 0xb;
        *(undefined4 *)((int)this + 0x24) = 0xb;
        *(undefined4 *)((int)this + 0x28) = 0xb;
        *(undefined4 *)((int)this + 0x2c) = 9;
        *(undefined4 *)((int)this + 0x30) = 0xb;
        *(undefined4 *)((int)this + 0x34) = 0xb;
        *(undefined4 *)((int)this + 0x38) = 0xb;
        return;
      }
      if (param_1 == 0x1c) {
        *(undefined4 *)((int)this + 0x24) = 0x1c;
        *(undefined4 *)((int)this + 0x28) = 0x1c;
        uVar1 = 0x18;
        *(undefined4 *)((int)this + 0x1c) = 0x1b;
        *(undefined4 *)((int)this + 0x20) = 0x1e;
        *(undefined4 *)((int)this + 0x2c) = 0x17;
        *(undefined4 *)((int)this + 0x30) = 0x18;
        goto LAB_6546b688;
      }
      goto LAB_6546b66b;
    }
    uVar1 = 0x18;
    *(undefined4 *)((int)this + 0x1c) = 0x17;
    *(undefined4 *)((int)this + 0x20) = 0x18;
    *(undefined4 *)((int)this + 0x2c) = 0x17;
    *(undefined4 *)((int)this + 0x30) = 0x18;
  }
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = uVar1;
LAB_6546b688:
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  return;
}



/* ===== 6546b692  FUN_6546b692  size=96 ===== */

int * FUN_6546b692(int *param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float in_XMM2_Da;
  float in_XMM3_Da;
  
  iVar2 = (int)param_2;
  *param_1 = (int)in_XMM2_Da;
  param_1[1] = (int)in_XMM3_Da;
  iVar1 = (int)param_3;
  if (param_2 - (float)iVar2 != 0.0) {
    iVar2 = iVar2 + 1;
  }
  param_1[2] = iVar2;
  if (param_3 - (float)iVar1 != 0.0) {
    iVar1 = iVar1 + 1;
  }
  param_1[3] = iVar1;
  return param_1;
}



/* ===== 6546b6f2  FUN_6546b6f2  size=39 ===== */

int FUN_6546b6f2(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 1U | param_1 - 1U >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  return (uVar1 >> 8 | uVar1) + 1;
}



/* ===== 6546b719  FUN_6546b719  size=399 ===== */

uint FUN_6546b719(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_28;
  uint local_1c;
  uint local_10;
  
  if (param_1 == 0) {
    uVar7 = 0;
    if (param_2 != 0) {
      uVar7 = *(uint *)(param_2 + param_3 * 4);
      uVar7 = uVar7 >> 0x18 | uVar7 << 8;
    }
  }
  else {
    iVar8 = param_1 * 0x2c;
    iVar6 = 0;
    local_1c = 0;
    local_10 = 0;
    uVar7 = 0;
    local_28 = 0;
    do {
      bVar1 = (&DAT_654040e0)[local_28];
      uVar3 = 0xff << (bVar1 & 0x1f) & param_3;
      uVar5 = *(uint *)(&DAT_654093f0 + iVar8) & uVar3;
      uVar9 = *(uint *)(&DAT_654093f8 + iVar8) & uVar3;
      if (param_1 == 8) {
        if (bVar1 == 0) {
          iVar6 = 0xff;
          local_1c = 0xff;
          local_10 = 0xff;
        }
      }
      else {
        bVar2 = (&DAT_65409400)[iVar8];
        if ((char)bVar2 < '\0') {
          uVar4 = uVar5 << (-bVar2 & 0x1f);
        }
        else {
          uVar4 = uVar5 >> (bVar2 & 0x1f);
        }
        iVar6 = iVar6 + (uVar5 >> ((&DAT_65409401)[iVar8] & 0x1f) | uVar4);
        local_1c = local_1c +
                   ((*(uint *)(&DAT_654093f4 + iVar8) & uVar3) >> ((&DAT_65409403)[iVar8] & 0x1f) |
                   (*(uint *)(&DAT_654093f4 + iVar8) & uVar3) >> ((&DAT_65409402)[iVar8] & 0x1f));
        bVar2 = (&DAT_65409404)[iVar8];
        if ((char)bVar2 < '\0') {
          uVar5 = uVar9 << (-bVar2 & 0x1f);
        }
        else {
          uVar5 = uVar9 >> (bVar2 & 0x1f);
        }
        local_10 = local_10 + (uVar9 >> ((&DAT_65409405)[iVar8] & 0x1f) | uVar5);
      }
      uVar7 = ((*(uint *)(&DAT_654093fc + iVar8) & uVar3) >> ((&DAT_65409407)[iVar8] & 0x1f) |
              (*(uint *)(&DAT_654093fc + iVar8) & uVar3) >> ((&DAT_65409406)[iVar8] & 0x1f)) *
              (uint)(byte)(&DAT_65409408)[iVar8] + uVar7;
      if ((bVar1 == 0) && ((&DAT_65409408)[iVar8] == 0)) {
        uVar7 = 0xff;
      }
      local_28 = local_28 + 1;
    } while (local_28 < 4);
    uVar7 = ((iVar6 << 8 | local_1c) << 8 | local_10) << 8 | uVar7;
  }
  return uVar7;
}



/* ===== 6546b8a8  FUN_6546b8a8  size=79 ===== */

void FUN_6546b8a8(void)

{
  return;
}



/* ===== 6546b8f7  FUN_6546b8f7  size=42 ===== */

undefined4 FUN_6546b8f7(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  uVar1 = *(uint *)(&DAT_654093f4 + param_1 * 0x2c);
  if (uVar1 != 0) {
    iVar2 = 0;
    if (uVar1 != 0) {
      for (; (uVar1 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
      }
    }
    uVar3 = (undefined1)((uVar1 & param_2) >> ((byte)iVar2 & 0x1f));
  }
  return CONCAT31((int3)(uVar1 >> 8),uVar3);
}



/* ===== 6546b921  FUN_6546b921  size=97 ===== */

uint FUN_6546b921(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x2c;
  uVar1 = FUN_6546b719(param_1,0,param_2);
  uVar1 = uVar1 & CONCAT31(CONCAT21(CONCAT11((&DAT_65409418)[iVar3],(&DAT_65409419)[iVar3]),
                                    (&DAT_6540941a)[iVar3]),(&DAT_6540941b)[iVar3]);
  uVar2 = uVar1 & 0xff;
  if ((&DAT_65402a88)[param_1] != '\0') {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 & 0xffffff00;
  if ((&DAT_65402804)[param_1] != '\0') {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 6546b982  FUN_6546b982  size=875 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_6546b982(void *this,undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float local_102c [1024];
  int *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined3 uStack_8;
  byte local_5;
  
  iVar6 = param_2 * 0x2c;
  bVar1 = (&DAT_65409406)[iVar6];
  uStack_8 = 0x46b98f;
  local_2c = this;
  if (param_3 == 0) {
    bVar2 = (&DAT_65409407)[iVar6];
    local_1c = (uint)(char)bVar2;
    local_5 = (&DAT_65409408)[iVar6];
    local_18 = (uint)local_5;
    local_10 = 0;
    do {
      uVar7 = *(uint *)(&DAT_654093f0 + iVar6) & local_10;
      uVar4 = *(uint *)(&DAT_654093f8 + iVar6) & local_10;
      uVar9 = *(uint *)(&DAT_654093fc + iVar6) & local_10;
      if (param_2 == 8) {
        local_c = 0xff;
        uVar5 = 0xff;
        uVar7 = 0xff;
      }
      else {
        bVar3 = (&DAT_65409400)[iVar6];
        if ((char)bVar3 < '\0') {
          uVar5 = uVar7 << (-bVar3 & 0x1f);
        }
        else {
          uVar5 = uVar7 >> (bVar3 & 0x1f);
        }
        uVar5 = uVar7 >> ((&DAT_65409401)[iVar6] & 0x1f) | uVar5;
        local_c = (*(uint *)(&DAT_654093f4 + iVar6) & local_10) >> ((&DAT_65409402)[iVar6] & 0x1f) |
                  (*(uint *)(&DAT_654093f4 + iVar6) & local_10) >> ((&DAT_65409403)[iVar6] & 0x1f);
        bVar3 = (&DAT_65409404)[iVar6];
        if ((char)bVar3 < '\0') {
          uVar7 = uVar4 << (-bVar3 & 0x1f);
        }
        else {
          uVar7 = uVar4 >> (bVar3 & 0x1f);
        }
        uVar7 = uVar4 >> ((&DAT_65409405)[iVar6] & 0x1f) | uVar7;
        if (param_2 == 10) {
          uVar7 = 0x7f;
        }
      }
      if ((char)bVar1 < '\0') {
        uVar4 = uVar9 << (-bVar1 & 0x1f);
      }
      else {
        uVar4 = uVar9 >> (bVar1 & 0x1f);
      }
      iVar8 = (uVar9 >> (bVar2 & 0x1f) | uVar4) * local_18;
      if (local_5 == 0) {
        iVar8 = 0xff;
        if ((&DAT_65409409)[iVar6] != '\0') {
          iVar8 = 0x7f;
        }
      }
      local_102c[local_10 * 4] =
           (float)((double)(int)uVar5 + (double)(&DAT_65406fd0)[-((int)uVar5 >> 0x1f)]);
      local_102c[local_10 * 4 + 1] =
           (float)((double)(int)local_c + (double)(&DAT_65406fd0)[-((int)local_c >> 0x1f)]);
      local_102c[local_10 * 4 + 2] =
           (float)((double)(int)uVar7 + (double)(&DAT_65406fd0)[-((int)uVar7 >> 0x1f)]);
      uVar4 = local_10 + 1;
      local_102c[local_10 * 4 + 3] =
           (float)((double)iVar8 + (double)(&DAT_65406fd0)[-(iVar8 >> 0x1f)]);
      local_14 = (int)(char)bVar1;
      local_10 = uVar4;
    } while (uVar4 < 0x100);
  }
  else {
    local_c = (uint)(char)bVar1;
    bVar2 = (&DAT_65409407)[iVar6];
    local_18 = (uint)(char)bVar2;
    local_1c = (uint)(byte)(&DAT_65409408)[iVar6];
    local_14 = 0;
    do {
      uVar9 = 0;
      uVar4 = local_14 << ((byte)param_3 & 0x1f);
      uVar7 = *(uint *)(&DAT_654093f0 + iVar6) & uVar4;
      local_10 = *(uint *)(&DAT_654093f8 + iVar6) & uVar4;
      local_24 = 0;
      local_20 = *(uint *)(&DAT_654093fc + iVar6) & uVar4;
      local_28 = 0;
      if (param_2 != 8) {
        bVar3 = (&DAT_65409400)[iVar6];
        if ((char)bVar3 < '\0') {
          local_24 = uVar7 << (-bVar3 & 0x1f);
        }
        else {
          local_24 = uVar7 >> (bVar3 & 0x1f);
        }
        local_24 = uVar7 >> ((&DAT_65409401)[iVar6] & 0x1f) | local_24;
        local_28 = (*(uint *)(&DAT_654093f4 + iVar6) & uVar4) >> ((&DAT_65409403)[iVar6] & 0x1f) |
                   (*(uint *)(&DAT_654093f4 + iVar6) & uVar4) >> ((&DAT_65409402)[iVar6] & 0x1f);
        bVar3 = (&DAT_65409404)[iVar6];
        if ((char)bVar3 < '\0') {
          uVar9 = local_10 << (-bVar3 & 0x1f);
        }
        else {
          uVar9 = local_10 >> (bVar3 & 0x1f);
        }
        uVar9 = local_10 >> ((&DAT_65409405)[iVar6] & 0x1f) | uVar9;
      }
      if ((char)bVar1 < '\0') {
        uVar4 = local_20 << (-bVar1 & 0x1f);
      }
      else {
        uVar4 = local_20 >> (bVar1 & 0x1f);
      }
      iVar8 = (local_20 >> (bVar2 & 0x1f) | uVar4) * local_1c;
      local_102c[local_14 * 4] =
           (float)((double)(int)local_24 + (double)(&DAT_65406fd0)[-((int)local_24 >> 0x1f)]);
      local_102c[local_14 * 4 + 1] =
           (float)((double)(int)local_28 + (double)(&DAT_65406fd0)[-((int)local_28 >> 0x1f)]);
      local_102c[local_14 * 4 + 2] =
           (float)((double)(int)uVar9 + (double)(&DAT_65406fd0)[-((int)uVar9 >> 0x1f)]);
      uVar4 = local_14 + 1;
      local_102c[local_14 * 4 + 3] =
           (float)((double)iVar8 + (double)(&DAT_65406fd0)[-(iVar8 >> 0x1f)]);
      local_14 = uVar4;
      local_5 = bVar1;
    } while (uVar4 < 0x100);
  }
  (**(code **)(*local_2c + 0x94))(param_1,local_102c,1);
  return;
}



/* ===== 6546bced  FUN_6546bced  size=300 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint __fastcall FUN_6546bced(int *param_1)

{
  char cVar1;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  char extraout_AL_02;
  undefined4 uVar2;
  uint3 uVar3;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_100c [4096];
  int *local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x146bcfa;
  func_0x654ac945(local_100c,0,0x1000);
  uVar5 = 0;
  iVar4 = 3;
  do {
    uVar2 = (**(code **)(*param_1 + 0x94))(uVar5,local_100c,uVar5 == 0);
    uVar3 = (uint3)((uint)uVar2 >> 8);
    if ((char)uVar2 == '\0') {
      uVar5 = (uint)uVar3 << 8;
      uStack_8 = uStack_8 & 0xffffff;
      goto LAB_6546bd4c;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 3);
  uVar5 = CONCAT31(uVar3,uStack_8._3_1_);
LAB_6546bd4c:
  uVar6 = 0;
  do {
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    cVar1 = (&DAT_65409384)[uVar6 * 8];
    uVar3 = (uint3)(uVar5 >> 8);
    local_c = &DAT_65409380 + uVar6 * 2;
    *(char *)(param_1 + uVar6 + 0xf) = cVar1;
    if (cVar1 == -1) {
      FUN_6546b982(param_1,iVar4,*local_c,0);
      uVar3 = extraout_var;
      if (extraout_AL == '\0') goto LAB_6546be12;
      *(char *)(param_1 + uVar6 + 0xf) = (char)iVar4;
      iVar4 = iVar4 + 1;
    }
    cVar1 = (&DAT_65409385)[uVar6 * 8];
    *(char *)((int)param_1 + uVar6 * 4 + 0x3d) = cVar1;
    if (cVar1 == -1) {
      FUN_6546b982(param_1,iVar4,*local_c,8);
      uVar3 = extraout_var_00;
      if (extraout_AL_00 == '\0') goto LAB_6546be12;
      *(char *)((int)param_1 + uVar6 * 4 + 0x3d) = (char)iVar4;
      iVar4 = iVar4 + 1;
    }
    cVar1 = (&DAT_65409386)[uVar6 * 8];
    *(char *)((int)param_1 + uVar6 * 4 + 0x3e) = cVar1;
    if (cVar1 == -1) {
      FUN_6546b982(param_1,iVar4,*local_c,0x10);
      uVar3 = extraout_var_01;
      if (extraout_AL_01 == '\0') goto LAB_6546be12;
      *(char *)((int)param_1 + uVar6 * 4 + 0x3e) = (char)iVar4;
      iVar4 = iVar4 + 1;
    }
    cVar1 = (&DAT_65409387)[uVar6 * 8];
    *(char *)((int)param_1 + uVar6 * 4 + 0x3f) = cVar1;
    if (cVar1 == -1) {
      FUN_6546b982(param_1,iVar4,(&DAT_65409380)[uVar6 * 2],0x18);
      uVar3 = extraout_var_02;
      if (extraout_AL_02 == '\0') {
LAB_6546be12:
        return (uint)uVar3 << 8;
      }
      *(char *)((int)param_1 + uVar6 * 4 + 0x3f) = (char)iVar4;
      iVar4 = iVar4 + 1;
    }
    uVar5 = CONCAT31(uVar3,uStack_8._3_1_);
    uVar6 = uVar6 + 1;
    if (0xd < uVar6) {
      return uVar5;
    }
  } while( true );
}



/* ===== 6546be19  FUN_6546be19  size=78 ===== */

void __fastcall FUN_6546be19(void *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar2 = 0;
  do {
    FUN_6546cc37(param_1,uVar2,0);
    iVar4 = uVar2 * 0xc18;
    uVar2 = uVar2 + 1;
    puVar3 = (undefined4 *)((int)param_1 + 0xc228);
    puVar5 = (undefined4 *)((int)param_1 + iVar4 + 0xa8);
    for (iVar1 = 0x300; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
  } while (uVar2 < 0x10);
  return;
}



/* ===== 6546be67  FUN_6546be67  size=175 ===== */

void __thiscall FUN_6546be67(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar6 = param_1[3] - param_1[1];
  uVar5 = param_1[2] - *param_1;
  if ((uVar5 != *(uint *)((int)this + 0x90)) || (uVar6 != *(uint *)((int)this + 0x94))) {
    *(uint *)((int)this + 0x94) = uVar6;
    *(uint *)((int)this + 0x90) = uVar5;
    param_1 = (int *)0x0;
    local_8 = 0;
    uVar4 = FUN_654522e9(uVar5,uVar6,&local_10,&local_c,&param_1,&local_8);
    iVar2 = local_8;
    if ((char)uVar4 != '\0') {
      piVar1 = (int *)((int)this + 0x8c);
      if ((*(int **)((int)this + 0x88) != param_1) || (*piVar1 != local_8)) {
        cVar3 = (**(code **)(*(int *)this + 0x98))(param_1,local_8,local_10,local_c);
        if (cVar3 == '\0') {
          *piVar1 = 0;
          *(undefined4 *)((int)this + 0x88) = 0;
        }
        else {
          *(int **)((int)this + 0x88) = param_1;
          *piVar1 = iVar2;
        }
      }
    }
  }
  return;
}



/* ===== 6546bf16  FUN_6546bf16  size=68 ===== */

int * __thiscall FUN_6546bf16(void *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)((int)this + 0x8c);
  *param_1 = (iVar1 - *(int *)((int)this + 0x88)) + -10;
  param_1[1] = (iVar2 - iVar3) + -10;
  param_1[2] = iVar1 + -10;
  param_1[3] = iVar2 + -10;
  return param_1;
}



/* ===== 6546bf5a  FUN_6546bf5a  size=261 ===== */

/* WARNING: Removing unreachable block (ram,0x6546bffc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_6546bf5a(int param_1)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_XMM0_Da;
  undefined4 in_XMM0_Db;
  float fVar8;
  longlong lVar9;
  undefined8 local_14;
  int local_c;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xcecc) = 0x3f800000;
  if (*(int *)(uVar2 + 0xd6) != 0) {
    (*DAT_65402064)(&local_14);
    local_8 = *(uint *)(param_1 + 0x80);
    local_c = *(int *)(param_1 + 0x84);
    if (local_8 == 0 && local_c == 0) {
      *(uint *)(param_1 + 0x80) = (uint)local_14;
      *(int *)(param_1 + 0x84) = local_14._4_4_;
      local_8 = (uint)local_14;
      local_c = local_14._4_4_;
    }
    lVar9 = __allmul(*(uint *)(*(int *)(param_1 + 4) + 0xd6),0,*(uint *)(param_1 + 0x78),
                     *(int *)(param_1 + 0x7c));
    uVar2 = (uint)lVar9;
    uVar6 = (uint)local_14 - uVar2;
    iVar4 = (local_14._4_4_ - (int)((ulonglong)lVar9 >> 0x20)) - (uint)((uint)local_14 < uVar2);
    iVar7 = uVar6 - local_8;
    iVar3 = iVar4 - local_c;
    iVar5 = iVar3 - (uint)(uVar6 < local_8);
    if ((-1 < iVar5) &&
       ((iVar5 != 0 && SBORROW4(iVar4,local_c) == SBORROW4(iVar3,(uint)(uVar6 < local_8)) ||
        (uVar6 != local_8)))) {
      lVar9 = __alldiv(*(uint *)(param_1 + 0x78),*(uint *)(param_1 + 0x7c),2,0);
      local_c = (int)((ulonglong)lVar9 >> 0x20);
      uVar2 = (uint)lVar9;
      if (CONCAT44(iVar5,iVar7) < lVar9) {
        local_8 = uVar2;
        func_0x654ad6e5();
        local_14 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
        uVar2 = func_0x654ad6e5();
        fVar8 = DAT_65406f30 - (float)(local_14 / (double)CONCAT44(in_XMM0_Db,in_XMM0_Da));
      }
      else {
        fVar8 = 0.0;
      }
      *(float *)(param_1 + 0xcecc) = fVar8;
    }
  }
  fVar8 = *(float *)(param_1 + 0xcecc);
  uVar1 = CONCAT21((short)(uVar2 >> 0x10),
                   (fVar8 == _DAT_65406f1c) << 6 | (NAN(fVar8) || NAN(_DAT_65406f1c)) << 2 | 2U |
                   fVar8 < _DAT_65406f1c);
  if (fVar8 == _DAT_65406f1c) {
    iVar3 = (uint)uVar1 << 8;
  }
  else {
    iVar3 = CONCAT31(uVar1,1);
  }
  return iVar3;
}



/* ===== 6546c05f  FUN_6546c05f  size=141 ===== */

void FUN_6546c05f(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    func_0x654ac945(param_2,0,0x1000);
  }
  else {
    uVar1 = 0;
    do {
      *(float *)(param_2 + uVar1 * 0x10) = (float)*(byte *)(param_1 + 2 + uVar1 * 4);
      *(float *)(param_2 + 4 + uVar1 * 0x10) = (float)*(byte *)(param_1 + 1 + uVar1 * 4);
      *(float *)(param_2 + 8 + uVar1 * 0x10) =
           (float)((double)*(byte *)(param_1 + uVar1 * 4) + DAT_65406fd0);
      uVar2 = uVar1 + 1;
      *(float *)(param_2 + 0xc + uVar1 * 0x10) = (float)*(byte *)(param_1 + 3 + uVar1 * 4);
      uVar1 = uVar2;
    } while (uVar2 < 0x100);
  }
  return;
}



/* ===== 6546c0ec  FUN_6546c0ec  size=297 ===== */

bool FUN_6546c0ec(int param_1,int param_2,uint param_3,char param_4,float *param_5)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  bool local_5;
  
  if (param_4 == '\0') {
    uVar1 = FUN_6546b719(param_1,param_2,param_3);
    fVar3 = DAT_65406f38;
    iVar2 = param_1 * 0x2c;
    *param_5 = (float)((double)((uint)(byte)(&DAT_65409418)[iVar2] & uVar1 >> 0x18) + DAT_65406fd0)
               / DAT_65406f38;
    param_5[1] = (float)((double)((uint)(byte)(&DAT_65409419)[iVar2] & uVar1 >> 0x10) + DAT_65406fd0
                        ) / fVar3;
    param_5[2] = (float)((double)((uint)(byte)(&DAT_6540941a)[iVar2] & uVar1 >> 8) + DAT_65406fd0) /
                 fVar3;
    local_5 = true;
    fVar3 = (float)((double)((byte)(&DAT_6540941b)[iVar2] & uVar1) + DAT_65406fd0) / fVar3;
  }
  else {
    param_5[2] = 0.0;
    param_5[1] = 0.0;
    *param_5 = (float)((double)(int)param_3 + (&DAT_65406fd0)[-((int)param_3 >> 0x1f)]);
    uVar1 = func_0x654ad610();
    local_5 = param_3 == uVar1;
    fVar3 = 0.0;
  }
  param_5[3] = fVar3;
  return local_5;
}



/* ===== 6546c215  FUN_6546c215  size=107 ===== */

void __thiscall FUN_6546c215(void *this,int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_XMM0_Da;
  
  *(uint *)((int)this + 0xcea0) = param_3;
  uVar1 = FUN_6546b719(param_1,param_2,param_3);
  *(uint *)((int)this + 0xcea4) = uVar1;
  FUN_6546b8a8();
  iVar2 = param_1 * 0x2c;
  *(undefined4 *)((int)this + 0xce7c) = in_XMM0_Da;
  *(uint *)((int)this + 0xced0) = (uint)(byte)(&DAT_65409418)[iVar2];
  *(uint *)((int)this + 0xced4) = (uint)(byte)(&DAT_65409419)[iVar2];
  *(uint *)((int)this + 0xced8) = (uint)(byte)(&DAT_6540941a)[iVar2];
  *(uint *)((int)this + 0xcedc) = (uint)(byte)(&DAT_6540941b)[iVar2];
  return;
}



/* ===== 6546c280  FUN_6546c280  size=207 ===== */

void __thiscall
FUN_6546c280(void *this,int param_1,uint param_2,uint param_3,byte param_4,byte param_5,char param_6
            ,char param_7,byte param_8)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar5 = DAT_65406f30;
  uVar4 = 0;
  uVar6 = DAT_65406f30;
  if (param_6 == '\0') {
    uVar6 = 0;
  }
  *(undefined4 *)((int)this + 0xce38) = uVar6;
  uVar6 = uVar5;
  if (param_7 == '\0') {
    uVar6 = 0;
  }
  *(uint *)((int)this + 0xce74) = (uint)param_4;
  *(uint *)((int)this + 0xceb8) = (uint)param_5;
  *(undefined4 *)((int)this + 0xce3c) = uVar6;
  *(uint *)((int)this + 0xceb0) = param_3;
  *(uint *)((int)this + 0xcea8) = param_2 & param_3;
  uVar2 = FUN_6546b921(param_1,param_3);
  *(uint *)((int)this + 0xceb4) = uVar2;
  uVar3 = FUN_6546b719(param_1,0,param_2);
  *(undefined4 *)((int)this + 0xce88) = 0;
  cVar1 = (&DAT_65402804)[param_1];
  *(uint *)((int)this + 0xceac) = uVar3 & uVar2;
  *(uint *)((int)this + 0xce78) = (uint)param_8;
  *(undefined4 *)((int)this + 0xce84) = 0;
  *(undefined4 *)((int)this + 0xce80) = 0;
  if (cVar1 == '\0') {
    uVar4 = uVar5;
  }
  *(undefined4 *)((int)this + 0xce8c) = uVar4;
  return;
}



/* ===== 6546c34f  FUN_6546c34f  size=353 ===== */

void __thiscall FUN_6546c34f(void *this,int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x2c;
  *(uint *)((int)this + 0xce40) = (uint)(byte)(&DAT_6540940c)[iVar2];
  *(uint *)((int)this + 0xce44) = (uint)(byte)(&DAT_6540940e)[iVar2];
  *(uint *)((int)this + 0xce48) = (uint)(byte)(&DAT_65409410)[iVar2];
  *(uint *)((int)this + 0xce4c) = (uint)(byte)(&DAT_65409412)[iVar2];
  *(uint *)((int)this + 0xce50) = (uint)(byte)(&DAT_6540940d)[iVar2];
  *(uint *)((int)this + 0xce54) = (uint)(byte)(&DAT_6540940f)[iVar2];
  *(uint *)((int)this + 0xce58) = (uint)(byte)(&DAT_65409411)[iVar2];
  *(uint *)((int)this + 0xce5c) = (uint)(byte)(&DAT_65409413)[iVar2];
  *(uint *)((int)this + 0xce60) = 8 - (uint)(byte)(&DAT_6540940c)[iVar2];
  *(uint *)((int)this + 0xce64) = 8 - (uint)(byte)(&DAT_6540940e)[iVar2];
  *(uint *)((int)this + 0xce68) = 8 - (uint)(byte)(&DAT_65409410)[iVar2];
  *(uint *)((int)this + 0xce6c) = 8 - (uint)(byte)(&DAT_65409412)[iVar2];
  *(undefined4 *)((int)this + 0xce70) = *(undefined4 *)(&DAT_65409414 + iVar2);
  *(uint *)((int)this + 0xced0) = (uint)(byte)(&DAT_65409418)[iVar2];
  *(uint *)((int)this + 0xced4) = (uint)(byte)(&DAT_65409419)[iVar2];
  *(uint *)((int)this + 0xced8) = (uint)(byte)(&DAT_6540941a)[iVar2];
  *(uint *)((int)this + 0xcedc) = (uint)(byte)(&DAT_6540941b)[iVar2];
  if (param_2 != 0) {
    *(undefined4 *)((int)this + 0xcebc) = param_3;
    *(undefined4 *)((int)this + 0xcec0) = 0x3d000000;
    if ((param_2 == 0x17) || (param_2 == 0x18)) {
      *(undefined4 *)((int)this + 0xcec4) = 0x447fc000;
      uVar1 = 0x3ff;
      *(undefined4 *)((int)this + 0xcedc) = 3;
    }
    else {
      if ((param_2 != 9) && (param_2 != 0xb)) {
        *(undefined4 *)((int)this + 0xcec4) = 0x437f0000;
        *(undefined4 *)((int)this + 0xcec8) = 0xff;
        return;
      }
      uVar1 = 0xffff;
      *(undefined4 *)((int)this + 0xcec4) = 0x477fff00;
      *(undefined4 *)((int)this + 0xcedc) = 0xffff;
    }
    *(undefined4 *)((int)this + 0xced8) = uVar1;
    *(undefined4 *)((int)this + 0xced4) = uVar1;
    *(undefined4 *)((int)this + 0xced0) = uVar1;
    *(undefined4 *)((int)this + 0xcec8) = uVar1;
  }
  return;
}



/* ===== 6546c4b0  FUN_6546c4b0  size=1290 ===== */

uint * __thiscall
FUN_6546c4b0(void *this,uint *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
            byte param_7,byte param_8,byte param_9,byte param_10)

{
  bool bVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  bVar3 = param_8;
  uVar5 = param_5;
  puVar2 = param_1;
  uVar6 = (uint)CONCAT11(param_7,param_8);
  if (((((param_4 == 0x1b) || (param_4 == 0x1c)) || (param_4 == 0x17)) ||
      ((param_4 == 0x18 || (param_4 == 9)))) || (local_18 = 0, param_4 == 0xb)) {
    local_18 = 2;
  }
  if (((param_4 == 0x46) || (param_4 == 0x47)) ||
     ((param_4 == 0x49 ||
      (((param_4 == 0x4a || (param_4 == 0x4c)) || (local_14 = 0, param_4 == 0x4d)))))) {
    local_14 = 4;
  }
  if ((param_4 == 0x44) || (local_10 = 0, param_4 == 0x45)) {
    local_10 = 8;
  }
  _param_8 = 0x20;
  uVar7 = 10;
  uVar4 = 0x10;
  if (((param_4 == 0x36) || (param_4 == 0x22)) ||
     ((param_4 == 10 || (((param_4 == 0x29 || (param_4 == 0x10)) || (local_c = 0, param_4 == 2))))))
  {
    local_c = 0x20;
  }
  if ((param_4 != 0x38) && (param_4 != 0x21)) {
    _param_8 = 0;
  }
  bVar1 = true;
  if (((param_5 == 0x1b) || (param_5 == 0x1c)) ||
     ((param_5 == 0x17 || (((param_5 == 0x18 || (param_5 == 9)) || (param_5 = 0, uVar5 == 0xb))))))
  {
    param_5 = 1;
  }
  if (((uVar5 == 0x36) || (uVar5 == 0x22)) ||
     (((uVar5 == 10 || ((uVar5 == 0x29 || (uVar5 == 0x10)))) || (param_1 = (uint *)0x0, uVar5 == 2))
     )) {
    param_1 = (uint *)0x10;
  }
  if ((uVar5 != 0x38) && (uVar5 != 0x21)) {
    uVar4 = 0;
  }
  local_18 = uVar4 | (uint)param_1 | _param_8 | local_c | param_5 | local_10 | local_14 | local_18;
  *puVar2 = 0;
  if (5 < local_18) {
    if (local_18 == 8) {
      uVar5 = 0;
      if (*(char *)((int)this + 0xcef8) != '\0') {
        uVar5 = 2;
      }
      uVar7 = (((((uint)param_10 | -(uint)(bVar3 != 0 || param_7 != 0) & 8) << 2 | uVar5 |
                (uint)param_9) << 3 | uVar6 & 0xff) * 2 | (uint)param_7) << 7 | 0x80000007;
LAB_6546c9af:
      *puVar2 = uVar7;
      return puVar2;
    }
    if (local_18 == 9) {
      uVar5 = 0;
      if (*(char *)((int)this + 0xcef8) != '\0') {
        uVar5 = 2;
      }
      uVar5 = (((((uint)param_10 | -(uint)(bVar3 != 0 || param_7 != 0) & 8) << 2 | uVar5 |
                (uint)param_9) << 3 | uVar6 & 0xff) * 2 | (uint)param_7) << 7 | 0x80000017;
    }
    else {
      if (((local_18 != 0x12) && (local_18 != 0x21)) && (local_18 != 0x30)) {
        return puVar2;
      }
      uVar5 = 0;
      if (*(char *)((int)this + 0xcef8) != '\0') {
        uVar5 = 2;
      }
      uVar5 = (((((uint)param_10 | -(uint)(bVar3 != 0 || param_7 != 0) & 8) << 2 | uVar5 |
                (uint)param_9) << 3 | uVar6 & 0xff) * 2 | (uint)param_7) << 7 | 0x80000025;
    }
    goto LAB_6546c85c;
  }
  if (local_18 == 5) {
    uVar5 = 0;
    if (*(char *)((int)this + 0xcef8) != '\0') {
      uVar5 = 2;
    }
    uVar5 = (((((uint)param_10 | -(uint)(bVar3 != 0 || param_7 != 0) & 8) << 2 | uVar5 |
              (uint)param_9) << 3 | uVar6 & 0xff) * 2 | (uint)param_7) << 7 | 0x80000016;
    goto LAB_6546c85c;
  }
  if (local_18 != 0) {
    if (local_18 == 1) {
      if (((&DAT_65402804)[param_3] == '\0') || ((&DAT_65402804)[param_2] == '\0')) {
        uVar5 = 2;
      }
      else {
        uVar5 = 0;
      }
      uVar7 = 0;
      if (*(char *)((int)this + 0xcef8) != '\0') {
        uVar7 = 2;
      }
      uVar6 = (((param_10 | uVar5) << 2 | uVar7 | (uint)param_9) << 3 | uVar6 & 0xff) * 2 |
              (uint)param_7;
      uVar5 = *(uint *)(&DAT_65402890 + param_2 * 4) & 0xf;
    }
    else {
      if (local_18 == 2) {
        if (uVar5 != 0x3c) {
          if ((param_7 == bVar3) && (param_9 == 0)) {
            bVar1 = false;
          }
          uVar5 = 0xfffc0008;
          if (bVar3 == 0 && param_7 == 0) {
            uVar5 = 0xfffc0000;
          }
          uVar4 = 0;
          if (*(char *)((int)this + 0xcef8) != '\0') {
            uVar4 = 2;
          }
          uVar7 = 6;
          if (bVar1) {
            uVar7 = (param_6 != 0) + 3;
          }
          uVar7 = ((((param_10 | uVar5) << 2 | uVar4 | (uint)param_9) << 3 | uVar6 & 0xff) * 2 |
                  (uint)param_7) << 7 | uVar7;
        }
        goto LAB_6546c9af;
      }
      if (local_18 != 3) {
        if (local_18 != 4) {
          return puVar2;
        }
        uVar5 = 0;
        if (*(char *)((int)this + 0xcef8) != '\0') {
          uVar5 = 2;
        }
        uVar5 = (((((uint)param_10 | -(uint)(bVar3 != 0 || param_7 != 0) & 8) << 2 | uVar5 |
                  (uint)param_9) << 3 | (uint)bVar3) * 2 | (uint)param_7) << 7 | 0x80000006;
        goto LAB_6546c85c;
      }
      if ((param_7 == bVar3) && (param_9 == 0)) {
        bVar1 = false;
      }
      uVar5 = 0;
      if (*(char *)((int)this + 0xcef8) != '\0') {
        uVar5 = 2;
      }
      uVar6 = ((((uint)param_10 | -(uint)(bVar3 != 0 || param_7 != 0) & 8) << 2 | uVar5 |
               (uint)param_9) << 3 | uVar6 & 0xff) * 2 | (uint)param_7;
      uVar5 = 6;
      if (bVar1) {
        uVar5 = (param_6 != 0) + 3;
      }
    }
    uVar5 = uVar6 << 7 | uVar5 | 0x80000010;
    goto LAB_6546c85c;
  }
  if (uVar5 == 0x3c) {
    if (param_4 == 0x3c) {
      uVar5 = 0;
      if (*(char *)((int)this + 0xcef8) != '\0') {
        uVar5 = 2;
      }
      uVar5 = (uVar5 | param_9 | 0xfff00000) << 0xb;
      goto LAB_6546c837;
    }
    uVar5 = 3;
  }
  else {
    uVar5 = 0;
    if (*(char *)((int)this + 0xcef8) != '\0') {
      uVar5 = 2;
    }
    uVar5 = ((((param_10 | 0xfffc0000) << 2 | uVar5 | (uint)param_9) << 3 | uVar6 & 0xff) * 2 |
            (uint)param_7) << 7;
LAB_6546c837:
    uVar5 = uVar5 | *(uint *)(&DAT_65402890 + param_2 * 4) & 0xf;
  }
  *puVar2 = uVar5;
  if (param_2 != param_3) {
    return puVar2;
  }
  if (-1 < (int)uVar5) {
    return puVar2;
  }
  uVar5 = uVar5 | 0x20000;
LAB_6546c85c:
  *puVar2 = uVar5;
  return puVar2;
}



/* ===== 6546c9ba  FUN_6546c9ba  size=335 ===== */

int FUN_6546c9ba(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,byte param_6)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = (float10)(**(code **)(*param_3 + 0x2c))();
  fVar5 = (float10)(**(code **)(*param_3 + 0x30))();
  fVar1 = DAT_65406f30;
  uVar3 = 1;
  if (((float)fVar4 == DAT_65406f30) && ((float)fVar5 == DAT_65406f30)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x20) = uVar2;
  fVar6 = (float)fVar5;
  fVar7 = (float)fVar4;
  if ((param_6 & 1) == 0) {
    fVar6 = fVar1;
    fVar7 = fVar1;
  }
  (*DAT_654022e8)(param_1 + 0x10,(int)((float)*param_5 * fVar7),(int)((float)param_5[1] * fVar6),
                  (int)((float)param_5[2] * fVar7),(int)((float)param_5[3] * fVar6));
  fVar4 = (float10)(**(code **)(*param_2 + 0x2c))();
  fVar5 = (float10)(**(code **)(*param_2 + 0x30))();
  fVar1 = DAT_65406f30;
  if (((float)fVar4 == DAT_65406f30) && ((float)fVar5 == DAT_65406f30)) {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x21) = uVar3;
  fVar6 = (float)fVar5;
  fVar7 = (float)fVar4;
  if ((param_6 & 2) == 0) {
    fVar6 = fVar1;
    fVar7 = fVar1;
  }
  (*DAT_654022e8)(param_1,(int)((float)*param_4 * fVar7),(int)((float)param_4[1] * fVar6),
                  (int)((float)param_4[2] * fVar7),(int)((float)param_4[3] * fVar6));
  return param_1;
}



/* ===== 6546cb09  FUN_6546cb09  size=107 ===== */

int * FUN_6546cb09(int *param_1,float param_2,float param_3)

{
  int iVar1;
  float in_XMM2_Da;
  float in_XMM3_Da;
  
  iVar1 = (int)in_XMM2_Da;
  if (param_2 < in_XMM2_Da) {
    iVar1 = (int)param_2;
  }
  *param_1 = iVar1;
  iVar1 = (int)in_XMM3_Da;
  if (param_3 < in_XMM3_Da) {
    iVar1 = (int)param_3;
  }
  param_1[1] = iVar1;
  iVar1 = (int)param_2;
  if (param_2 < in_XMM2_Da) {
    iVar1 = (int)in_XMM2_Da;
  }
  param_1[2] = iVar1;
  iVar1 = (int)param_3;
  if (param_3 < in_XMM3_Da) {
    iVar1 = (int)in_XMM3_Da;
  }
  param_1[3] = iVar1;
  (*DAT_654021d0)(param_1,2,2);
  return param_1;
}



/* ===== 6546cb74  FUN_6546cb74  size=56 ===== */

undefined4 * __thiscall FUN_6546cb74(void *this,int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)((int)this + 0x9c) != 0) {
    do {
      puVar1 = (undefined4 *)(uVar2 * 0x28 + *(int *)((int)this + 0x98));
      if (param_1 == *(int *)*puVar1) {
        return puVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 0x9c));
  }
  return (undefined4 *)0x0;
}



/* ===== 6546cbac  FUN_6546cbac  size=67 ===== */

void __thiscall FUN_6546cbac(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)(param_1 * 0xc18 + 0xa8 + (int)this);
  puVar3 = (undefined4 *)((int)this + 0xc228);
  puVar4 = puVar2;
  for (iVar1 = 0x300; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (param_2 != 0) {
    func_0x654955bf(param_2,puVar2,(int)this + 0xc);
  }
  return;
}



/* ===== 6546cbef  FUN_6546cbef  size=72 ===== */

void __thiscall FUN_6546cbef(void *this,undefined4 *param_1)

{
  func_0x6549514e(*param_1,3 - (uint)(param_1[4] != 1),param_1[6]);
  func_0x654955bf(*param_1,param_1[5] * 0xc18 + 0xa8 + (int)this,(int)this + 0xc);
  return;
}



/* ===== 6546cc37  FUN_6546cc37  size=61 ===== */

void __thiscall FUN_6546cc37(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_1c [24];
  
  puVar1 = (undefined4 *)
           func_0x6549572f(local_1c,param_2,*(undefined4 *)((int)this + 0x14),param_1,this,this);
  puVar3 = (undefined4 *)((int)this + param_1 * 0xc18 + 0xca8);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



/* ===== 6546cc74  FUN_6546cc74  size=224 ===== */

void __thiscall FUN_6546cc74(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  undefined4 unaff_EBX;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined1 auStack_58 [84];
  
  if ((*(char *)(param_1 + 9) != '\0') && (*(char *)((int)param_1 + 0x25) == '\0')) {
    (**(code **)(*(int *)this + 0x90))();
    (**(code **)(*(int *)this + 0x48))(auStack_68,param_1[5]);
    iVar1 = *(int *)((int)this + 4);
    uVar10 = *(undefined4 *)(iVar1 + 0xde);
    uVar5 = *(int *)(iVar1 + 0x18) == 1;
    uVar9 = *(undefined4 *)(iVar1 + 0xda);
    uVar7 = *(undefined1 *)(iVar1 + 0x26);
    uVar2 = (uint)(param_1[3] == 1);
    uVar6 = *(undefined4 *)(&DAT_65402f64 + *(int *)(iVar1 + 0xce) * 4);
    uVar8 = extraout_ECX;
    uVar3 = FUN_6546cd54(param_1[2]);
    FUN_6545a789(auStack_58,this,*(undefined4 *)((int)this + 0x14),*(undefined4 *)*param_1,unaff_EBX
                 ,uStack_6c,param_1[7],param_1[8],uStack_60,1,
                 *(undefined4 *)(&DAT_65402f78 + *(int *)(extraout_EDX + 0x1c) * 4),extraout_ECX_00,
                 uVar3,uVar6,uVar2,uVar7,uVar5,uVar8,uVar9,uVar10);
    puVar4 = (undefined4 *)func_0x654949b6(extraout_ECX_01);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_6546cbef(this,param_1);
      *param_1 = puVar4;
      *(undefined1 *)((int)param_1 + 0x25) = 1;
      func_0x65494f9f(*puVar4,0);
    }
  }
  return;
}



/* ===== 6546cd54  FUN_6546cd54  size=16 ===== */

undefined4 __fastcall FUN_6546cd54(int param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_654027e4 + param_1 * 4);
  }
  return 0;
}



/* ===== 6546cd64  FUN_6546cd64  size=472 ===== */

void __thiscall FUN_6546cd64(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(*(int *)((int)this + 4) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 *)(*(int *)((int)this + 4) + 0x21) = *(undefined1 *)(param_1 + 0x21);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined1 *)(*(int *)((int)this + 4) + 0x20) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)(*(int *)((int)this + 4) + 0x23) = *(undefined1 *)(param_1 + 0x23);
  *(undefined1 *)(*(int *)((int)this + 4) + 0x24) = *(undefined1 *)(param_1 + 0x24);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x9e) = *(undefined4 *)(param_1 + 0x9e);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xae) = *(undefined4 *)(param_1 + 0xae);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xb2) = *(undefined4 *)(param_1 + 0xb2);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xb6) = *(undefined4 *)(param_1 + 0xb6);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xba) = *(undefined4 *)(param_1 + 0xba);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xca) = *(undefined4 *)(param_1 + 0xca);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xda) = *(undefined4 *)(param_1 + 0xda);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xde) = *(undefined4 *)(param_1 + 0xde);
  *(undefined1 *)(*(int *)((int)this + 4) + 0xe6) = *(undefined1 *)(param_1 + 0xe6);
  iVar1 = *(int *)((int)this + 4);
  if (((*(int *)(iVar1 + 8) != *(int *)(param_1 + 8)) ||
      (*(int *)(iVar1 + 0xc2) != *(int *)(param_1 + 0xc2))) ||
     (*(int *)(iVar1 + 0xc6) != *(int *)(param_1 + 0xc6))) {
    *(int *)(iVar1 + 8) = *(int *)(param_1 + 8);
    uVar2 = 0;
    *(undefined4 *)(*(int *)((int)this + 4) + 0xc2) = *(undefined4 *)(param_1 + 0xc2);
    *(undefined4 *)(*(int *)((int)this + 4) + 0xc6) = *(undefined4 *)(param_1 + 0xc6);
    if (*(int *)((int)this + 0x9c) != 0) {
      do {
        iVar1 = uVar2 * 0x28;
        *(undefined4 *)(iVar1 + 0x18 + *(int *)((int)this + 0x98)) = *(undefined4 *)(param_1 + 8);
        *(uint *)(iVar1 + 0x10 + *(int *)((int)this + 0x98)) = *(uint *)(param_1 + 0xc6) & 1;
        uVar2 = uVar2 + 1;
        *(uint *)(iVar1 + 0xc + *(int *)((int)this + 0x98)) = *(uint *)(param_1 + 0xc2) >> 2 & 1;
      } while (uVar2 < *(uint *)((int)this + 0x9c));
    }
  }
  *(undefined1 *)(*(int *)((int)this + 4) + 0x84) = *(undefined1 *)(param_1 + 0x84);
  *(undefined1 *)(*(int *)((int)this + 4) + 0x86) = *(undefined1 *)(param_1 + 0x86);
  *(undefined1 *)(*(int *)((int)this + 4) + 0x83) = *(undefined1 *)(param_1 + 0x83);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1cf) = *(undefined4 *)(param_1 + 0x1cf);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1cb) = *(undefined4 *)(param_1 + 0x1cb);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1d3) = *(undefined4 *)(param_1 + 0x1d3);
  return;
}



/* ===== 6546cf3c  FUN_6546cf3c  size=50 ===== */

void FUN_6546cf3c(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 < 0x1d) {
    iVar1 = param_2 * 0x2c;
    *param_1 = *(undefined4 *)(&DAT_654093f0 + iVar1);
    param_1[1] = *(undefined4 *)(&DAT_654093f4 + iVar1);
    param_1[2] = *(undefined4 *)(&DAT_654093f8 + iVar1);
    param_1[3] = *(undefined4 *)(&DAT_654093fc + iVar1);
  }
  return;
}



/* ===== 6546cf6e  FUN_6546cf6e  size=113 ===== */

uint FUN_6546cf6e(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_6546b719(param_2,param_4,param_1);
  uVar3 = 0;
  iVar2 = param_3 * 0x2c;
  if (param_3 != 0) {
    uVar3 = (uVar1 >> ((&DAT_65409412)[iVar2] + 0x18 & 0x1f)) << ((&DAT_65409413)[iVar2] & 0x1f) |
            (uVar1 >> ((&DAT_6540940c)[iVar2] + 0x18 & 0x1f)) << ((&DAT_6540940d)[iVar2] & 0x1f) |
            (uVar1 >> ((&DAT_6540940e)[iVar2] + 0x10 & 0x1f)) << ((&DAT_6540940f)[iVar2] & 0x1f) |
            (uVar1 >> ((&DAT_65409410)[iVar2] + 8 & 0x1f)) << ((&DAT_65409411)[iVar2] & 0x1f);
  }
  return uVar3;
}



/* ===== 6546cfdf  FUN_6546cfdf  size=20 ===== */

void FUN_6546cfdf(int param_1,uint param_2)

{
  FUN_6546b719(param_1,0,param_2);
  return;
}



/* ===== 6546cff3  FUN_6546cff3  size=9 ===== */

void FUN_6546cff3(int param_1,uint param_2)

{
  FUN_6546b921(param_1,param_2);
  return;
}



/* ===== 6546cffc  FUN_6546cffc  size=52 ===== */

void __thiscall FUN_6546cffc(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  func_0x65495a00(&local_34,param_2,this);
  *param_1 = local_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  param_1[3] = uStack_28;
  param_1[4] = local_24;
  param_1[5] = uStack_20;
  param_1[6] = uStack_1c;
  param_1[7] = uStack_18;
  return;
}



/* ===== 6546d030  FUN_6546d030  size=154 ===== */

int * __thiscall FUN_6546d030(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  int *piStack_e8;
  int *piStack_e4;
  int aiStack_d8 [24];
  undefined1 auStack_78 [80];
  undefined4 uStack_28;
  
  piStack_e4 = param_1;
  piStack_e8 = (int *)0x6546d049;
  (*DAT_654022e0)();
  piStack_e8 = aiStack_d8;
  aiStack_d8[0] = 0;
  iVar1 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0x18) + 0x1c))
                    ((int *)**(undefined4 **)((int)this + 0x18));
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*piStack_e4 + 0x1c))(piStack_e4,auStack_78);
    if (-1 < iVar1) {
      func_0x654ac945(&piStack_e4,0,100);
      piStack_e8 = (int *)0x68;
      iVar1 = (*DAT_654022d4)(uStack_28,&piStack_e8);
      if (iVar1 != 0) {
        *param_1 = (int)piStack_e4;
        param_1[1] = unaff_EDI;
        param_1[2] = unaff_ESI;
        param_1[3] = aiStack_d8[0];
      }
    }
    (**(code **)(*param_2 + 8))(param_2);
  }
  return param_1;
}



/* ===== 6546d0ca  FUN_6546d0ca  size=262 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * __thiscall FUN_6546d0ca(void *this,int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_ESI;
  int *piVar4;
  undefined1 *puVar5;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  undefined1 auStack_bc [72];
  undefined1 auStack_74 [80];
  undefined4 uStack_24;
  
  piVar4 = param_1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  local_d8 = 0;
  iVar3 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0x18) + 0x1c))
                    ((int *)**(undefined4 **)((int)this + 0x18),param_2);
  if (-1 < iVar3) {
    puVar5 = auStack_74;
    iVar3 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,puVar5);
    if (-1 < iVar3) {
      func_0x654ac945(&stack0xffffff20,0,100);
      iVar3 = (*DAT_654022d4)(uStack_24,&stack0xffffff1c);
      if (iVar3 != 0) {
        iVar3 = (*DAT_65402024)(0,auStack_bc,0,0);
        pcVar1 = DAT_65402020;
        if (iVar3 != 0) {
          *param_1 = local_d8 - unaff_EBX;
          param_1[1] = iStack_d4 - iStack_dc;
          iVar3 = (*pcVar1)(iVar3,0xe);
          iVar2 = (*pcVar1)(param_2,0xc);
          param_1[5] = iVar3 * iVar2;
          iVar3 = (*pcVar1)(puVar5,0x74);
          param_1[3] = 1;
          if (iVar3 == 1) {
            iVar3 = 0;
          }
          param_1[2] = iVar3;
          param_1[4] = iVar3;
          (*DAT_65402010)(puVar5);
        }
      }
    }
    (**(code **)(local_d8 + 8))(&local_d8);
  }
  return param_1;
}



/* ===== 6546d1d0  FUN_6546d1d0  size=113 ===== */

void __thiscall
FUN_6546d1d0(void *this,int param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 0xc;
    *(short *)(param_2 + uVar2 * 2) =
         (short)(int)(param_5 * *(float *)((int)this + iVar1 + param_1 * 0xc18 + 0x9c));
    *(short *)(param_3 + uVar2 * 2) =
         (short)(int)(param_5 * *(float *)((int)this + iVar1 + param_1 * 0xc18 + 0xa0));
    *(short *)(param_4 + uVar2 * 2) =
         (short)(int)(param_5 * *(float *)((int)this + iVar1 + param_1 * 0xc18 + 0xa4));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ===== 6546d241  FUN_6546d241  size=218 ===== */

void __thiscall
FUN_6546d241(void *this,int param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 0xc;
    *(float *)((int)this + iVar4 + param_1 * 0xc18 + 0x9c) =
         (float)*(ushort *)(param_2 + uVar3 * 2) / param_5;
    *(float *)((int)this + iVar4 + param_1 * 0xc18 + 0xa0) =
         (float)*(ushort *)(param_3 + uVar3 * 2) / param_5;
    iVar1 = uVar3 * 2;
    uVar3 = uVar3 + 1;
    *(float *)((int)this + iVar4 + param_1 * 0xc18 + 0xa4) =
         (float)*(ushort *)(param_4 + iVar1) / param_5;
  } while (uVar3 < 0x100);
  uVar3 = 0;
  if (*(uint *)((int)this + 0x9c) != 0) {
    do {
      puVar2 = (undefined4 *)(*(int *)((int)this + 0x98) + uVar3 * 0x28);
      if ((param_1 == puVar2[5]) && (*(char *)(puVar2 + 9) != '\0')) {
        FUN_6546cc74(this,puVar2);
        func_0x654955bf(*(undefined4 *)(uVar3 * 0x28 + *(int *)((int)this + 0x98)),
                        param_1 * 0xc18 + 0xa8 + (int)this,(int)this + 0xc);
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 0x9c));
  }
  return;
}



/* ===== 6546d31b  FUN_6546d31b  size=127 ===== */

void __thiscall
FUN_6546d31b(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  void *local_c;
  void *local_8;
  
  local_c = this;
  local_8 = this;
  puVar2 = FUN_6546cb74(this,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_6546cc74(this,puVar2);
    cVar1 = (**(code **)(*(int *)this + 0x9c))(param_2,param_3,param_4);
    if (cVar1 == '\0') {
      iVar3 = (*DAT_6540212c)(&local_c);
      if (iVar3 != 0) {
        lVar4 = __allmul(*(uint *)(puVar2[5] * 0xc18 + 0xca8 + (int)this),
                         *(int *)(puVar2[5] * 0xc18 + 0xcac + (int)this),1000,0);
        uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),(uint)local_c,(uint)local_8);
        (*DAT_65402150)((int)uVar5);
      }
    }
  }
  return;
}



/* ===== 6546d39a  FUN_6546d39a  size=141 ===== */

undefined4 __thiscall
FUN_6546d39a(void *this,int param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  bool bVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  void *local_c;
  void *local_8;
  
  local_c = this;
  local_8 = this;
  (*DAT_65402064)(&local_c);
  iVar5 = param_1 * 0xc18;
  uVar2 = *(uint *)(iVar5 + 0xca8 + (int)this);
  uVar3 = *(uint *)(iVar5 + 0xcac + (int)this);
  puVar1 = (uint *)(iVar5 + 0xcb0 + (int)this);
  uVar7 = __allrem((int)local_c - *puVar1,
                   (int)local_8 +
                   (-(uint)(local_c < (void *)*puVar1) - *(int *)(iVar5 + 0xcb4 + (int)this)),
                   *(uint *)(iVar5 + 0xca8 + (int)this),uVar3);
  lVar4 = (uVar7 & 0xffffffff) * (ulonglong)(param_3 + 1U);
  uVar8 = __aulldiv((uint)lVar4,
                    (int)(uVar7 >> 0x20) * (param_3 + 1U) + (int)((ulonglong)lVar4 >> 0x20),uVar2,
                    uVar3);
  iVar5 = (int)uVar8;
  bVar6 = iVar5 == param_3;
  if (param_4 != (int *)0x0) {
    if (iVar5 == param_3) {
      iVar5 = 0;
    }
    *param_4 = iVar5;
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),bVar6);
}



/* ===== 6546d427  FUN_6546d427  size=125 ===== */

void __thiscall
FUN_6546d427(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0x54))(param_1,param_2,param_3,0);
  if (param_4 == '\0') {
    while (iVar2 = *(int *)this, cVar1 == '\0') {
      cVar1 = (**(code **)(iVar2 + 0x54))(param_1,param_2,param_3,0);
    }
    while (cVar1 = (**(code **)(iVar2 + 0x54))(param_1,param_2,param_3,0), cVar1 != '\0') {
      iVar2 = *(int *)this;
    }
  }
  else {
    while (iVar2 = *(int *)this, cVar1 != '\0') {
      cVar1 = (**(code **)(iVar2 + 0x54))(param_1,param_2,param_3,0);
    }
    while (cVar1 = (**(code **)(iVar2 + 0x54))(param_1,param_2,param_3,0), cVar1 == '\0') {
      iVar2 = *(int *)this;
    }
  }
  return;
}



/* ===== 6546d4a4  FUN_6546d4a4  size=27 ===== */

bool __thiscall FUN_6546d4a4(void *this,undefined4 param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)func_0x654950b4(param_1);
  return pvVar1 == this;
}



/* ===== 6546d4bf  FUN_6546d4bf  size=374 ===== */

bool __thiscall
FUN_6546d4bf(void *this,int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_EDX;
  undefined1 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 local_98 [68];
  undefined1 auStack_54 [80];
  
  bVar7 = true;
  if (param_1 != 0) {
    puVar1 = FUN_6546cb74(this,param_1);
    if (puVar1 == (undefined4 *)0x0) {
      func_0x654950b4(param_1);
      uStack_a0 = param_7;
      uStack_9f = 0;
      FUN_6545ae5e(auStack_54,0,*(undefined4 *)((int)this + 0x14),param_1);
      iVar2 = func_0x654949b6(extraout_ECX);
      if (iVar2 == 0) {
        iVar2 = *(int *)((int)this + 4);
        uVar5 = *(undefined4 *)(iVar2 + 0xde);
        uVar6 = *(int *)(iVar2 + 0x18) == 1;
        uVar11 = *(undefined4 *)(iVar2 + 0xda);
        uVar9 = *(undefined1 *)(iVar2 + 0x26);
        uVar3 = (uint)(param_4 == 1);
        uVar8 = *(undefined4 *)(&DAT_65402f64 + *(int *)(iVar2 + 0xce) * 4);
        uVar10 = extraout_ECX_00;
        uVar4 = FUN_6546cd54(param_2);
        FUN_6545a789(&uStack_a0,this,*(undefined4 *)((int)this + 0x14),param_1,1,1,1,1,0,1,
                     *(undefined4 *)(&DAT_65402f78 + *(int *)(extraout_EDX + 0x1c) * 4),
                     extraout_ECX_01,uVar4,uVar8,uVar3,uVar9,uVar6,uVar10,uVar11,uVar5);
        iVar2 = func_0x654949b6(extraout_ECX_02);
        bVar7 = iVar2 != 0;
        if (bVar7) {
          func_0x654955bf(iVar2,(int)this + 0xc228,(int)this + 0xc);
        }
      }
      if ((bVar7 != false) &&
         (uVar5 = FUN_6546d944((void *)((int)this + 0x98),(undefined4 *)&stack0xffffff38),
         (char)uVar5 == '\0')) {
        func_0x65494f9f(param_1,this);
        bVar7 = false;
      }
    }
    else {
      FUN_6545ae5e(local_98,0,*(undefined4 *)((int)this + 0x14),param_1);
      func_0x654949b6(extraout_ECX_03);
    }
  }
  return bVar7;
}



/* ===== 6546d635  FUN_6546d635  size=238 ===== */

void __thiscall FUN_6546d635(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *local_10;
  int local_c;
  int *local_8;
  
  (**(code **)(*(int *)this + 0x90))();
  uVar4 = 0;
  if (*(int *)((int)this + 0x9c) != 0) {
    do {
      local_8 = *(int **)(uVar4 * 0x28 + *(int *)((int)this + 0x98));
      if (*local_8 == param_1) {
        local_c = *(int *)((int)this + 0x10);
        piVar1 = *(int **)(uVar4 * 0x28 + 4 + *(int *)((int)this + 0x98));
        (*DAT_65402160)(local_c + 0x4a0);
        if ((piVar1 != (int *)0x0) &&
           ((((void *)local_8[0x358] == this || ((void *)local_8[0x358] == (void *)0x0)) &&
            (local_10 = piVar1, uVar2 = FUN_6547339a((void *)(local_c + 0x4c4),(int *)&local_10),
            uVar2 != 0xffffffff)))) {
          (**(code **)(*piVar1 + 4))(local_8);
        }
        (*DAT_6540215c)(local_c + 0x4a0);
        iVar3 = func_0x65494f9f(param_1,this);
        if (iVar3 != 0) {
          return;
        }
        uVar2 = *(uint *)((int)this + 0x9c);
        if (uVar2 <= uVar4) {
          return;
        }
        while (uVar4 = uVar4 + 1, uVar4 < uVar2) {
          puVar5 = (undefined4 *)(uVar4 * 0x28 + *(int *)((int)this + 0x98));
          puVar6 = puVar5 + -10;
          for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          uVar2 = *(uint *)((int)this + 0x9c);
        }
        *(uint *)((int)this + 0x9c) = uVar2 - 1;
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 0x9c));
  }
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x65402160) is written */
  return;
}



/* ===== 6546d723  FUN_6546d723  size=25 ===== */

void __thiscall FUN_6546d723(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_6546cb74(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = param_2;
  }
  return;
}



/* ===== 6546d73c  FUN_6546d73c  size=25 ===== */

void __thiscall FUN_6546d73c(void *this,int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_6546cb74(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 9) = param_2;
  }
  return;
}



/* ===== 6546d755  FUN_6546d755  size=31 ===== */

void __thiscall FUN_6546d755(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_6546cb74(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[7] = param_2;
    puVar1[8] = param_3;
  }
  return;
}



/* ===== 6546d774  FUN_6546d774  size=238 ===== */

undefined1 __thiscall FUN_6546d774(void *this,int param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_51;
  undefined1 local_50 [76];
  
  local_51 = 0;
  puVar2 = FUN_6546cb74(this,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)((int)this + 4);
    uVar11 = *(undefined4 *)(iVar1 + 0xde);
    uVar6 = *(int *)(iVar1 + 0x18) == 1;
    uVar10 = *(undefined4 *)(iVar1 + 0xda);
    uVar8 = *(undefined1 *)(iVar1 + 0x26);
    uVar3 = (uint)(puVar2[3] == 1);
    uVar7 = *(undefined4 *)(&DAT_65402f64 + *(int *)(iVar1 + 0xce) * 4);
    uVar9 = extraout_ECX;
    uVar4 = FUN_6546cd54(puVar2[2]);
    FUN_6545a789(local_50,this,*(undefined4 *)((int)this + 0x14),param_1,*param_2,param_2[1],
                 puVar2[7],puVar2[8],param_2[2],param_2[3],
                 *(undefined4 *)(&DAT_65402f78 + *(int *)(extraout_EDX + 0x1c) * 4),extraout_ECX_00,
                 uVar4,uVar7,uVar3,uVar8,uVar6,uVar9,uVar10,uVar11);
    puVar5 = (undefined4 *)func_0x654949b6(extraout_ECX_01);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar2 = puVar5;
      func_0x65494f9f(*puVar5,0);
      FUN_6546cbac(this,puVar2[5],(int)puVar5);
      if (param_3 == '\0') {
        FUN_6546cbef(this,puVar2);
      }
      FUN_6546cc37(this,puVar2[5],puVar5);
      *(undefined1 *)((int)puVar2 + 0x25) = 1;
      local_51 = 1;
    }
  }
  return local_51;
}



/* ===== 6546d862  FUN_6546d862  size=117 ===== */

undefined1 __thiscall FUN_6546d862(void *this,int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar1 = 0;
  puVar2 = FUN_6546cb74(this,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    pvVar3 = (void *)func_0x654950b4(*(undefined4 *)*puVar2);
    if ((pvVar3 == (void *)0x0) || (pvVar3 == this)) {
      uVar1 = func_0x6549514e(*puVar2,0,0);
      FUN_6546cc37(this,puVar2[5],0);
      puVar5 = (undefined4 *)((int)this + 0xc228);
      puVar2 = (undefined4 *)(puVar2[5] * 0xc18 + 0xa8 + (int)this);
      for (iVar4 = 0x300; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
    }
  }
  return uVar1;
}



/* ===== 6546d8d7  FUN_6546d8d7  size=77 ===== */

bool __thiscall
FUN_6546d8d7(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = func_0x6549510b(param_1);
  if (cVar1 != '\0') {
    param_4 = param_3;
  }
  cVar1 = func_0x6549514e(param_1,param_4,param_2);
  if (cVar1 != '\0') {
    FUN_6546cc37(this,param_2,param_1);
  }
  return cVar1 != '\0';
}



/* ===== 6546d924  FUN_6546d924  size=16 ===== */

void __thiscall FUN_6546d924(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0xcef8) = param_1;
  return;
}



/* ===== 6546d934  FUN_6546d934  size=16 ===== */

void __thiscall FUN_6546d934(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xcef4) = param_1;
  return;
}



/* ===== 6546d944  FUN_6546d944  size=112 ===== */

undefined4 __thiscall FUN_6546d944(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar3 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar3) {
    if (iVar3 == 0) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = iVar3 * 2;
    }
    uVar1 = (int)((ulonglong)uVar4 * 0x28);
    if ((int)((ulonglong)uVar4 * 0x28 >> 0x20) != 0) {
      uVar1 = 0xffffffff;
    }
    iVar2 = func_0x654ac7fe(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    func_0x654ac980(iVar2,*(undefined4 *)this,*(int *)((int)this + 8) * 0x28);
    iVar3 = func_0x654ac807(*(undefined4 *)this);
    *(int *)this = iVar2;
    *(uint *)((int)this + 8) = uVar4;
  }
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) * 0x28 + *(int *)this);
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



/* ===== 6546d9b4  FUN_6546d9b4  size=66 ===== */

undefined4 * __thiscall FUN_6546d9b4(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0x3c;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[3] = 0x3e;
  param_1[1] = 0x3e;
  if (this < &DAT_0000001c) {
                    /* WARNING: Could not emulate address calculation at 0x6546d9db */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined4 *)
             (**(code **)(&DAT_653c1ea8 + (uint)*(byte *)((int)this + 0x653c1ee0) * 4))();
    return puVar1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  return param_1;
}



/* ===== 6546dafc  FUN_6546dafc  size=164 ===== */

undefined4 * __thiscall
FUN_6546dafc(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6,int param_7,uint param_8,uint param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x18) = param_4;
  *(int *)((int)this + 0x1c) = param_5;
  uVar1 = 1;
  uVar2 = param_6;
  if ((param_8 & 4) != 0) {
    uVar2 = uVar1;
  }
  *(undefined **)this = &DAT_654040e4;
  *(int *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x20) = uVar2;
  if ((param_7 == 2) || (param_7 == 5)) {
    uVar1 = 6;
  }
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(int *)((int)this + 0x34) = param_7;
  *(undefined1 *)((int)this + 0x3d) = 0;
  uVar1 = 0;
  if ((param_8 & 4) != 0) {
    uVar1 = param_6;
  }
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(uint *)((int)this + 0x30) = param_8;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x2c) = uVar2;
  *(undefined1 *)((int)this + 0x3c) = (undefined1)param_9;
  FUN_6546dc13(&param_9,param_1,param_5);
  *(uint *)((int)this + 0x38) = param_9;
  return this;
}



/* ===== 6546dba0  FUN_6546dba0  size=115 ===== */

void __thiscall FUN_6546dba0(void *this,int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((param_1 != 0) && (*(char *)((int)this + 0x3d) == '\0')) &&
     ((*(int *)((int)this + 0x34) == 1 || (*(int *)((int)this + 0x34) == 2)))) {
    iVar3 = *(int *)((int)this + 0xc);
    if (iVar3 == 0) {
      lVar1 = (ulonglong)(uint)(*(int *)((int)this + 0x24) * *(int *)((int)this + 0x20)) * 8;
      uVar2 = (int)lVar1;
      if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
        uVar2 = 0xffffffff;
      }
      iVar3 = func_0x654ac7fe(uVar2);
      *(int *)((int)this + 0xc) = iVar3;
      if (iVar3 == 0) {
        return;
      }
    }
    func_0x654ac980(iVar3,param_1,*(int *)((int)this + 0x24) * *(int *)((int)this + 0x20) * 8);
    *(undefined1 *)((int)this + 0x3d) = 1;
  }
  return;
}



/* ===== 6546dc13  FUN_6546dc13  size=285 ===== */

uint * __fastcall FUN_6546dc13(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = param_3 * 0x2c;
  uVar7 = *(uint *)(&DAT_65402820 + param_3 * 4);
  *param_1 = 0;
  *(char *)param_1 = (char)(uVar7 >> 3);
  if (uVar7 == 0x20) {
    bVar1 = (&DAT_65409402)[iVar6];
    bVar2 = (&DAT_65409404)[iVar6];
    uVar3 = CONCAT11((&DAT_65409406)[iVar6],bVar1) & 0x7ff;
    uVar7 = CONCAT11((&DAT_65409400)[iVar6],bVar2) & 0xfffffff9;
    uVar4 = CONCAT31((int3)(uVar7 >> 8),(char)uVar7 * '\x02' | (char)uVar3 >> 1) & 0xfffffffc;
    uVar5 = CONCAT11((char)(uVar4 >> 8),(byte)uVar4 | ((&DAT_65409406)[iVar6] & 0xf8) << 3) & 0x7ff;
    *(byte *)((int)param_1 + 1) = (byte)uVar5 | (char)(uVar7 >> 8) >> 3;
    *param_1 = -(uint)(uVar3 >> 8 != 0) & 0x80000 | -(uint)((bVar2 & 7) != 0) & 0x40000 |
               -(uint)((bVar1 & 7) != 0) & 0x20000 | -(uint)((char)(uVar5 >> 8) != '\0') & 0x10000 |
               *param_1 & 0xfff0ffff;
  }
  iVar6 = 0x2c;
  if (param_3 != 0x15) {
    iVar6 = 0x1c;
  }
  uVar7 = *param_1;
  if (*(int *)(param_2 + iVar6) == 9) {
    uVar7 = uVar7 & 0xffefffff | 0x200000;
  }
  else if (*(int *)(param_2 + iVar6) == 0x17) {
    uVar7 = uVar7 & 0xffdfffff | 0x100000;
  }
  else {
    uVar7 = uVar7 & 0xffcfffff;
  }
  uVar4 = 0;
  if ((&DAT_65402804)[param_3] != '\0') {
    uVar4 = 0x400000;
  }
  *param_1 = uVar4 | uVar7 & 0xffbfffff;
  return param_1;
}



/* ===== 6546dd4e  FUN_6546dd4e  size=41 ===== */

void __thiscall FUN_6546dd4e(void *this,undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = &DAT_65402ae0 + *(int *)((int)this + 0x1c) * 0x10;
  *param_2 = &DAT_6540b280 + *(int *)((int)this + 0x1c) * 0x10;
  return;
}



/* ===== 6546dd86  FUN_6546dd86  size=53 ===== */

uint __thiscall FUN_6546dd86(void *this,uint param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> (param_2 & 0x1f);
  uVar2 = 1;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  if ((&DAT_65402900)[*(int *)((int)this + 0x1c)] != '\0') {
    uVar2 = (uVar2 - 1) + (uint)(byte)(&DAT_65402990)[*(int *)((int)this + 0x1c)] &
            -(uint)(byte)(&DAT_65402990)[*(int *)((int)this + 0x1c)];
  }
  return uVar2;
}



/* ===== 6546ddbb  FUN_6546ddbb  size=53 ===== */

uint __thiscall FUN_6546ddbb(void *this,uint param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> (param_2 & 0x1f);
  uVar2 = 1;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  if ((&DAT_65402900)[*(int *)((int)this + 0x1c)] != '\0') {
    uVar2 = (uVar2 - 1) + (uint)(byte)(&DAT_654029ac)[*(int *)((int)this + 0x1c)] &
            -(uint)(byte)(&DAT_654029ac)[*(int *)((int)this + 0x1c)];
  }
  return uVar2;
}



/* ===== 6546ddf0  FUN_6546ddf0  size=41 ===== */

void __thiscall FUN_6546ddf0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18 [5];
  
  puVar1 = FUN_6546d9b4(*(void **)((int)this + 0x1c),local_18);
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar1;
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 6546de19  FUN_6546de19  size=68 ===== */

void __thiscall FUN_6546de19(void *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_30 [10];
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  puVar2 = (undefined4 *)(&DAT_654093f0 + *(int *)((int)this + 0x1c) * 0x2c);
  puVar3 = local_30;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *param_1 = (uint)local_8;
  *param_2 = (uint)local_7;
  *param_3 = (uint)local_6;
  *param_4 = (uint)local_5;
  return;
}



/* ===== 6546de5d  FUN_6546de5d  size=15 ===== */

void __thiscall FUN_6546de5d(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x38);
  return;
}



/* ===== 6546de6c  FUN_6546de6c  size=26 ===== */

void __thiscall FUN_6546de6c(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 4) + 0xa8))(*(undefined4 *)((int)this + 0x1c),param_1);
  return;
}



/* ===== 6546de86  FUN_6546de86  size=26 ===== */

void __thiscall FUN_6546de86(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 4) + 0xac))(*(undefined4 *)((int)this + 0x1c),param_1);
  return;
}



/* ===== 6546dea0  FUN_6546dea0  size=23 ===== */

uint __thiscall FUN_6546dea0(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x14) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 6546deb7  FUN_6546deb7  size=23 ===== */

uint __thiscall FUN_6546deb7(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x18) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 6546dece  FUN_6546dece  size=37 ===== */

undefined4 * __thiscall FUN_6546dece(void *this,byte param_1)

{
  FUN_6546def3(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x17c);
  }
  return this;
}



/* ===== 6546def3  FUN_6546def3  size=108 ===== */

void __fastcall FUN_6546def3(undefined4 *param_1)

{
  *param_1 = &DAT_654041b8;
  param_1[4] = &DAT_65404164;
  param_1[0xe] = &DAT_65404140;
  param_1[0x55] = &DAT_6540413c;
  func_0x654ac807(param_1[0x59]);
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  func_0x654ac807(param_1[0x5c]);
  func_0x654ac807(param_1[0x59]);
  FUN_6544ced0(param_1 + 0x56);
  FUN_6546fbec(param_1);
  return;
}



/* ===== 6546df5f  FUN_6546df5f  size=209 ===== */

byte __thiscall FUN_6546df5f(void *this,int *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  
  bVar8 = 1;
  iVar3 = (**(code **)(*param_1 + 0x38))();
  piVar1 = DAT_6540c210;
  if (((((*(uint *)(iVar3 + 0x68) & 0x21040) == 0x1000) &&
       (uVar4 = (**(code **)(*DAT_6540c210 + 0x28))(&DAT_65402330), uVar4 != 0)) &&
      (iVar3 = (**(code **)(*param_1 + 0x38))(), (*(uint *)(iVar3 + 0x68) & 0x2001) == 0)) &&
     (uVar9 = 0, uVar4 != 0)) {
    do {
      piVar5 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_65402330,uVar9);
      if (piVar5 != (int *)0x0) {
        uVar7 = -(uint)(this != (void *)0x0) & (int)this + 0x154U;
        if ((*(uint *)(iVar3 + 0x6c) & 0x200) == 0) {
          piVar6 = param_1 + 0x7a;
          if (param_1 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          bVar2 = (**(code **)*piVar5)(uVar7,piVar6);
        }
        else {
          bVar2 = (**(code **)(*piVar5 + 4))(uVar7,param_1 + 0x7a);
        }
        bVar8 = bVar8 & bVar2;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  return bVar8;
}



/* ===== 6546e030  FUN_6546e030  size=198 ===== */

void __thiscall FUN_6546e030(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = (**(code **)(*param_1 + 0x38))();
  piVar1 = DAT_6540c210;
  if (((((*(uint *)(iVar2 + 0x68) & 0x21040) == 0x1000) &&
       (uVar3 = (**(code **)(*DAT_6540c210 + 0x28))(&DAT_65402330), uVar3 != 0)) &&
      (iVar2 = (**(code **)(*param_1 + 0x38))(), (*(uint *)(iVar2 + 0x68) & 0x2001) == 0)) &&
     (uVar7 = 0, uVar3 != 0)) {
    do {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_65402330,uVar7);
      if (piVar4 != (int *)0x0) {
        uVar6 = -(uint)(this != (void *)0x0) & (int)this + 0x154U;
        if ((*(uint *)(iVar2 + 0x6c) & 0x200) == 0) {
          piVar5 = param_1 + 0x7a;
          if (param_1 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          (**(code **)(*piVar4 + 0xc))(uVar6,piVar5);
        }
        else {
          (**(code **)(*piVar4 + 0x10))(uVar6,param_1 + 0x7a);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  return;
}



/* ===== 6546e100  FUN_6546e100  size=69 ===== */

undefined4 * __thiscall FUN_6546e100(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)((int)this + -0x90);
  *param_1 = *(undefined4 *)((int)this + -0x8c);
  param_1[1] = uVar2;
  param_1[2] = 1;
  uVar2 = FUN_6547db92((int)this + -0x1e8);
  iVar1 = *(int *)((int)this + -0x1c);
  param_1[3] = uVar2;
  param_1[4] = *(undefined4 *)(&DAT_65402cd8 + iVar1 * 4);
  return param_1;
}



/* ===== 6546e145  FUN_6546e145  size=134 ===== */

undefined4 * __fastcall FUN_6546e145(int *param_1)

{
  undefined4 *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)func_0x654ac7ca(0x60);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    this = puVar2 + 1;
    puVar2[2] = 0;
    *this = 0;
    func_0x654ac945(puVar2 + 3,0,0x38);
    puVar2[0x11] = param_1;
    *puVar2 = &DAT_654042dc;
    puVar1 = puVar2 + 0x12;
    puVar2[0x13] = 0;
    *puVar1 = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    *(undefined1 *)(puVar2 + 0x17) = 0;
    FUN_6546f021(this,&DAT_65402560,(int)puVar1);
    FUN_6546f021(this,&DAT_65402420,(int)puVar1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(param_1);
    }
  }
  return puVar2;
}



/* ===== 6546e1cb  FUN_6546e1cb  size=124 ===== */

undefined4 * __fastcall FUN_6546e1cb(undefined1 param_1)

{
  undefined4 *this;
  
  this = (undefined4 *)func_0x654ac7ca(0x17c);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_6546fa4c(this,param_1);
    *this = &DAT_654041b8;
    this[0x56] = 0;
    this[0x57] = 0;
    this[0x58] = 0;
    this[4] = &DAT_65404164;
    this[0xe] = &DAT_65404140;
    this[0x55] = &DAT_6540413c;
    this[0x59] = 0;
    this[0x5a] = 0;
    this[0x5b] = 0;
    this[0x5c] = 0;
    this[0x5d] = 0;
    this[0x5e] = 0;
  }
  return this;
}



/* ===== 6546e247  FUN_6546e247  size=91 ===== */

undefined4 * __fastcall FUN_6546e247(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x654ac7ca(0x414);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &DAT_65404620;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    puVar1[3] = param_2;
    puVar1[4] = param_3;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(param_1);
    }
    FUN_65475361((uint)puVar1,0,0,0x100,param_4);
  }
  return puVar1;
}



/* ===== 6546e2a2  FUN_6546e2a2  size=99 ===== */

undefined4 * __fastcall
FUN_6546e2a2(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            int param_5,undefined4 param_6,undefined2 *param_7,undefined4 *param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined1 param_13,byte param_14)

{
  undefined4 *this;
  
  this = (undefined4 *)func_0x654ac7ca(0x1f0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_65475862(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,param_12,param_13,param_14);
    *this = &DAT_6540421c;
    this[0x7a] = &DAT_65404214;
  }
  return this;
}



/* ===== 6546e305  FUN_6546e305  size=143 ===== */

undefined4 FUN_6546e305(void)

{
  undefined4 in_EAX;
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_6540c238 != (int *)0x0) {
LAB_6546e376:
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  DAT_6540c234 = (*DAT_65402068)(&DAT_654042b0);
  uVar4 = 0;
  if (DAT_6540c234 != 0) {
    pcVar1 = (code *)(*DAT_6540206c)(DAT_6540c234,&DAT_654042bc);
    if (pcVar1 != (code *)0x0) {
      pcVar2 = (code *)(*DAT_6540206c)(DAT_6540c234,&DAT_654042cc);
      if (pcVar2 != (code *)0x0) {
        iVar3 = (*pcVar2)();
        if (iVar3 == 0x287) {
          DAT_6540c238 = (int *)(*pcVar1)();
          (**(code **)*DAT_6540c238)(DAT_6540c254);
          in_EAX = (**(code **)(*DAT_6540c238 + 4))(&DAT_6540b440);
          goto LAB_6546e376;
        }
      }
    }
    uVar4 = (*DAT_65402070)(DAT_6540c234);
    DAT_6540c234 = 0;
  }
  return uVar4 & 0xffffff00;
}



/* ===== 6546e394  FUN_6546e394  size=42 ===== */

void FUN_6546e394(void)

{
  if (DAT_6540c238 != 0) {
    DAT_6540c238 = 0;
    (*DAT_65402070)(DAT_6540c234);
    DAT_6540c234 = 0;
  }
  return;
}



/* ===== 6546e3be  FUN_6546e3be  size=38 ===== */

void __thiscall FUN_6546e3be(void *this,int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -0x28);
  if (this == (void *)0x38) {
    piVar1 = (int *)0x0;
  }
  FUN_6544e611(*(int *)((int)this + 0xe4),param_1,piVar1,param_2);
  return;
}



/* ===== 6546e3ee  FUN_6546e3ee  size=66 ===== */

bool __thiscall FUN_6546e3ee(void *this,undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_6544e84f(*(void **)((int)this + 0xe4),param_2,param_3);
  if (*param_3 == 1) {
    FUN_6544f2fd(*(int *)(&DAT_6540c488 + *(int *)((int)this + 0xe4) * 0x228));
  }
  return bVar1;
}



/* ===== 6546e430  FUN_6546e430  size=148 ===== */

int __thiscall FUN_6546e430(void *this,int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xbc) == 0) {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)((int)this + -0x28);
    if (this == (void *)0x38) {
      piVar1 = (int *)0x0;
    }
    iVar2 = FUN_6544e8c4(*(int *)((int)this + 0xe4),param_1,param_2,piVar1,param_3);
    if ((iVar2 != 0) && (*(void **)((int)this + 0xbc) != (void *)0x0)) {
      param_3 = (undefined4 *)0x0;
      iVar3 = FUN_6547e9f8(*(void **)((int)this + 0xbc),&param_3);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(**(int **)((int)this + 0xbc) + 0x38))();
        (*DAT_65402018)(iVar2,0,0,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),param_3,0,
                        0,0xcc0020);
        FUN_6547ea6e(*(void **)((int)this + 0xbc),(int)param_3);
      }
    }
  }
  return iVar2;
}



/* ===== 6546e4c4  FUN_6546e4c4  size=225 ===== */

undefined4 __thiscall FUN_6546e4c4(void *this,undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_84 [31];
  int local_8;
  
  if (*(void **)((int)this + 0xbc) == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((*param_2 == *(int *)(&DAT_6540c48c + *(int *)((int)this + 0xe4) * 0x228)) &&
       (*(int *)(&DAT_6540c48c + *(int *)((int)this + 0xe4) * 0x228) != 0)) {
      local_8 = 0;
      iVar1 = FUN_6547e9f8(*(void **)((int)this + 0xbc),&local_8);
      if (-1 < iVar1) {
        puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xbc) + 0x38))();
        puVar4 = local_84;
        for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
        }
        (*DAT_65402018)(local_8,0,0,local_84[3],local_84[2],*param_2,0,0,0xcc0020);
        FUN_6547ea6e(*(void **)((int)this + 0xbc),local_8);
      }
    }
    uVar3 = 0;
    if ((*param_2 == *(int *)(&DAT_6540c48c + (int)*(void **)((int)this + 0xe4) * 0x228)) &&
       (*(int *)(&DAT_6540c48c + (int)*(void **)((int)this + 0xe4) * 0x228) != 0)) {
      FUN_6544e84f(*(void **)((int)this + 0xe4),*param_2,param_3);
      uVar3 = 1;
    }
    if (*param_3 == 1) {
      FUN_6544f2fd(*(int *)(&DAT_6540c488 + *(int *)((int)this + 0xe4) * 0x228));
    }
  }
  return uVar3;
}



/* ===== 6546e5a5  FUN_6546e5a5  size=73 ===== */

undefined4 __thiscall FUN_6546e5a5(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_c;
  void *local_8;
  
  local_c = this;
  local_8 = this;
  (*DAT_65402290)(&local_c);
  iVar1 = (*DAT_654021a4)(local_c,local_8);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*(int *)((int)this + -0x28) + 0x14))();
    if (iVar1 == iVar2) {
      uVar3 = 1;
      *(undefined4 *)((int)this + -0x10) = param_1;
    }
  }
  *param_2 = uVar3;
  return 0;
}



/* ===== 6546e5ee  FUN_6546e5ee  size=12 ===== */

void __thiscall
FUN_6546e5ee(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  FUN_654504f9((void *)((int)this + -0x28),param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 6546e623  FUN_6546e623  size=73 ===== */

undefined4 FUN_6546e623(int param_1)

{
  uint in_EAX;
  uint *puVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (uVar2 = 0, DAT_654107b8 != 0)) {
    if (DAT_654107b8 == 0) {
      puVar1 = (uint *)&DAT_00000004;
      goto LAB_6546e654;
    }
    do {
      puVar1 = (uint *)(uVar2 * 0x10 + 0xc + DAT_654107b4);
LAB_6546e654:
      in_EAX = *puVar1;
      if (*(int *)(in_EAX + 8) == param_1) {
        return in_EAX & 0xffffff00;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_654107b8);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



/* ===== 6546e66c  FUN_6546e66c  size=145 ===== */

void __thiscall FUN_6546e66c(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar3 == 0) {
    FUN_6544d65c(0);
  }
  (*DAT_654022a4)(param_1,1);
  if (((&DAT_6540c49a)[*(int *)((int)this + 0x10c) * 0x228] != '\0') &&
     ((*(char *)(DAT_6540c210 + 0x7e5) != '\0' || (*(char *)(DAT_6540c210 + 0x784) == '\0')))) {
    iVar3 = func_0x654aa4f7(param_1);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x1c) == 0)) {
      cVar2 = FUN_6544fd93(this);
      if (cVar2 == '\0') {
        FUN_6544fcb1(this,0);
      }
    }
  }
  uVar1 = DAT_6540c254;
  *(undefined1 *)((int)this + 0xf9) = 0;
  (*DAT_6540215c)(uVar1);
  return;
}



/* ===== 6546e6fd  FUN_6546e6fd  size=223 ===== */

void __fastcall FUN_6546e6fd(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  if (*(char *)(DAT_6540c210 + 0x7e6) != '\0') {
    iVar1 = (*DAT_6540216c)(DAT_6540c254);
    if (iVar1 == 0) {
      FUN_6544d65c(0);
    }
    local_c = &local_10;
    local_8 = (uint *)CONCAT22(local_8._2_2_,in_FPUControlWord);
    local_10 = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_10 = (uint)in_FPUControlWord;
      local_8 = (uint *)(in_FPUControlWord & 0xf0ff | 0x23f);
    }
    uVar2 = 0;
    if (*(int *)(param_1 + 0x11c) != 0) {
      do {
        iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + uVar2 * 4) + 0x38))();
        if (((*(uint *)(iVar1 + 0x68) & 0x4000800) == 0) &&
           ((*(uint *)(iVar1 + 0x6c) & 0x20010) == 0)) {
          FUN_6547ee28(*(void **)(*(int *)(param_1 + 0x118) + uVar2 * 4));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x11c));
    }
    local_8 = &local_10;
    *(undefined1 *)(param_1 + 0xf9) = 1;
    (*DAT_6540215c)(DAT_6540c254);
  }
  return;
}



/* ===== 6546e80c  FUN_6546e80c  size=368 ===== */

void __thiscall FUN_6546e80c(void *this,int param_1)

{
  void *this_00;
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int unaff_EDI;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_60;
  void *local_5c [2];
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  this_00 = (void *)((int)this + -0x10);
  uStack_78 = 0x6546e82a;
  local_5c[0] = this;
  iVar3 = FUN_654701b0(this_00,'\0');
  if (iVar3 != 0) {
    uStack_78 = 0;
    uStack_7c = 0;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x108) + 0x30))(iVar3,0,0,4);
    if (piVar4 != (int *)0x0) {
      cVar2 = FUN_65470f16(this_00);
      if (cVar2 == '\0') {
        if (param_1 == 0) {
          iStack_40 = 1;
          uStack_50 = 0;
          uStack_4c = 0;
          iStack_48 = 0;
          uStack_44 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          (**(code **)(*piVar4 + 0x2c))(&uStack_50);
        }
        else {
          iVar5 = FUN_65450185(param_1,(int)&uStack_7c,&stack0xffffff7b);
          if (iVar5 != 0) {
            (*DAT_6540205c)(iVar5,0x18,&stack0xffffff98);
            if ((char)((uint)iVar3 >> 0x18) == '\0') {
              iVar6 = 0;
            }
            else {
              iVar6 = (unaff_EDI * 4) / 2 + iStack_60;
            }
            uStack_4c = FUN_65470a6a((int)this_00);
            local_5c[0] = (void *)(unaff_EDI / 2);
            uStack_50 = 2;
            iStack_48 = iStack_60;
            uStack_3c = 0;
            if ((char)((uint)iVar3 >> 0x18) != '\0') {
              uStack_3c = unaff_EBX;
            }
            iStack_54 = iVar5;
            uStack_44 = unaff_EBX;
            iStack_40 = iVar6;
            (**(code **)(*piVar4 + 0x2c))(local_5c);
            (*DAT_65402004)(iVar3);
            this = (void *)0x2;
          }
        }
        if (*(int *)((int)this + 0xe4) != 0) {
          puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0xe4) + 4) + 200);
          *puVar1 = *puVar1 | 0x40;
        }
      }
      (**(code **)(*piVar4 + 0x10))();
    }
  }
  return;
}



/* ===== 6546e97c  FUN_6546e97c  size=95 ===== */

void __fastcall FUN_6546e97c(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = FUN_654701b0((void *)(param_1 + -0x10),'\0');
  if (iVar3 != 0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x108) + 0x30))(iVar3,0,0,4,2,2,0,0,0);
    if (piVar4 != (int *)0x0) {
      cVar2 = FUN_65470f16((void *)(param_1 + -0x10));
      if ((cVar2 == '\0') && (*(int *)(param_1 + 0xe4) != 0)) {
        puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 0xe4) + 4) + 200);
        *puVar1 = *puVar1 | 0x40;
      }
                    /* WARNING: Could not recover jumptable at 0x6546e9d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 0x10))();
      return;
    }
  }
  return;
}



/* ===== 6546e9db  FUN_6546e9db  size=74 ===== */

void __thiscall FUN_6546e9db(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_654701b0((void *)((int)this + -0x10),'\0');
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x108) + 0x30))(iVar1,0,0,4,2,2,0,0,0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))(param_1);
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  return;
}



/* ===== 6546ea2d  FUN_6546ea2d  size=159 ===== */

bool __thiscall FUN_6546ea2d(void *this,undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  cVar1 = (&DAT_6540c49a)[*(int *)((int)this + 0x10c) * 0x228];
  if (cVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x108) + 0x34))(&local_24,*(undefined4 *)((int)this + 0xec))
    ;
    *param_1 = local_24;
    param_1[1] = uStack_20;
    param_1[2] = uStack_1c;
    param_1[3] = uStack_18;
    param_1[4] = local_14;
    param_1[5] = uStack_10;
    param_1[6] = uStack_c;
    param_1[7] = uStack_8;
    iVar2 = *(int *)((int)this + 0x10c) * 0x228;
    (*DAT_654022e8)(param_1 + 8,0,0,*(undefined4 *)(&DAT_6540c42c + iVar2),
                    *(undefined4 *)(&DAT_6540c430 + iVar2));
  }
  (*DAT_6540215c)(DAT_6540c254);
  return cVar1 != '\0';
}



/* ===== 6546eacc  FUN_6546eacc  size=31 ===== */

void __fastcall FUN_6546eacc(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  while (iVar1 != 0) {
    LOCK();
    iVar1 = *param_1;
    if (iVar1 == 0) {
      *param_1 = 1;
      iVar1 = 0;
    }
    UNLOCK();
  }
  return;
}



/* ===== 6546eaeb  FUN_6546eaeb  size=34 ===== */

undefined4 * __thiscall FUN_6546eaeb(void *this,byte param_1)

{
  FUN_6546eb0d(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x60);
  }
  return this;
}



/* ===== 6546eb0d  FUN_6546eb0d  size=40 ===== */

void __fastcall FUN_6546eb0d(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &DAT_654042dc;
  (*DAT_65402004)(param_1[0x14]);
  FUN_6546eb35((int)param_1);
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 6546eb35  FUN_6546eb35  size=21 ===== */

void __fastcall FUN_6546eb35(int param_1)

{
  func_0x654ac807(*(undefined4 *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}



/* ===== 6546eb4a  FUN_6546eb4a  size=53 ===== */

void __fastcall FUN_6546eb4a(int param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    FUN_6547142a(*(void **)(param_1 + 0x58),param_1);
  }
  (*DAT_6540215c)(DAT_6540c254);
  return;
}



/* ===== 6546eb7f  FUN_6546eb7f  size=41 ===== */

int FUN_6546eb7f(int param_1)

{
  int local_8;
  
  local_8 = 0;
  FUN_6546f063((void *)(param_1 + 4),0x65402560,(undefined4 *)0x0,&local_8);
  return local_8;
}



/* ===== 6546eba8  FUN_6546eba8  size=56 ===== */

int FUN_6546eba8(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_3;
  iVar2 = -0x7ff8ffa9;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3 = (undefined4 *)0x0;
    iVar2 = FUN_6546f063((void *)(param_1 + 4),param_2,puVar1,(int *)&param_3);
  }
  return iVar2;
}



/* ===== 6546ebe0  FUN_6546ebe0  size=125 ===== */

int FUN_6546ebe0(int *param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  this = param_1 + 1;
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    iVar2 = FUN_6546f16c(this,0x65402560);
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x10);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar3 = iVar3 + -1;
      FUN_6546eacc(this);
      if ((iVar3 == 0) && (*(char *)((int)param_1 + 10) == '\0')) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
      }
      iVar2 = FUN_6546f119((int)this);
      if (iVar2 == 0) {
        *(undefined1 *)((int)param_1 + 0xb) = 1;
      }
      *this = 0;
      if (iVar2 == 0) {
        FUN_6546eb4a((int)param_1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0x24))(1);
        }
      }
    }
  }
  return iVar3;
}



/* ===== 6546ec5d  FUN_6546ec5d  size=89 ===== */

undefined4 __fastcall FUN_6546ec5d(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    piVar1 = *(int **)(param_1 + 0x54);
    uVar2 = (*DAT_6540202c)(0,piVar1[2] * 0x10 + *piVar1,piVar1);
  }
  else {
    uVar2 = (*DAT_6540200c)(0,0,0,0);
    uVar3 = (*DAT_654021d4)(*(undefined4 *)(param_1 + 0x4c),0,0x10000);
    (*DAT_65402028)(uVar3,uVar2,4);
    (*DAT_654021d8)(*(undefined4 *)(param_1 + 0x4c),uVar3);
  }
  return uVar2;
}



/* ===== 6546ecb6  FUN_6546ecb6  size=246 ===== */

undefined4 FUN_6546ecb6(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar4 = 0x88760082;
  if ((*(char *)(param_1 + 0x5c) == '\0') ||
     (((uVar4 = 0x8876006e, *(int *)(param_1 + 0x54) == 0 && (*(int *)(param_1 + 0x4c) == 0)) ||
      (uVar4 = 0x80070057, param_4 == (uint *)0x0)))) goto LAB_6546ed98;
  uVar4 = 0x8007000e;
  iVar1 = FUN_6546ec5d(param_1);
  if (iVar1 == 0) goto LAB_6546ed98;
  if (param_2 == 0) {
LAB_6546ed42:
    uVar3 = (*DAT_6540203c)(iVar1,0,0);
    if (param_3 == (undefined4 *)0x0) {
      *param_4 = uVar3;
      uVar4 = 0;
    }
    else {
      uVar4 = 0x88760236;
      if (uVar3 <= *param_4) {
        uVar4 = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        *param_3 = 0x20;
        param_3[1] = 1;
        (*DAT_6540203c)(iVar1,*param_4,param_3);
      }
    }
  }
  else {
    iVar2 = (*DAT_65402034)(param_2);
    if (iVar2 != 0) {
      (*DAT_65402038)(iVar1,iVar1,iVar2,1);
      (*DAT_65402004)(iVar2);
      goto LAB_6546ed42;
    }
  }
  (*DAT_65402004)(iVar1);
LAB_6546ed98:
  (*DAT_6540215c)(DAT_6540c254);
  return uVar4;
}



/* ===== 6546edac  FUN_6546edac  size=79 ===== */

undefined4 FUN_6546edac(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x88760082;
  if (*(char *)(param_1 + 0x5c) != '\0') {
    uVar2 = 0x80070057;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_2 = *(undefined4 *)(param_1 + 0x4c);
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 6546edfb  FUN_6546edfb  size=82 ===== */

undefined4 FUN_6546edfb(int param_1,int param_2,int param_3)

{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if ((param_3 == 0) && (uVar2 = 0x88760005, *(char *)(param_1 + 0x5c) == '\0')) {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 1;
    if (param_2 != 0) {
      this = *(void **)(param_2 + 4);
      *(void **)(param_1 + 0x58) = this;
      uVar1 = FUN_6547139a(this,param_1);
      if ((char)uVar1 == '\0') {
        uVar2 = 0x80004005;
        *(undefined1 *)(param_1 + 0x5c) = 0;
      }
    }
  }
  return uVar2;
}



/* ===== 6546ee4d  FUN_6546ee4d  size=187 ===== */

undefined4 FUN_6546ee4d(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar4 = 0x88760082;
  if ((*(char *)(param_1 + 0x5c) != '\0') && (uVar4 = 0x80070057, param_2 != (undefined4 *)0x0)) {
    uVar4 = 0;
    *param_2 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar2 = (*DAT_6540200c)(0,0,0,0);
      uVar4 = (*DAT_654021d4)(*(undefined4 *)(param_1 + 0x4c),0,0x10000);
      (*DAT_65402028)(uVar4,iVar2,4);
      (*DAT_654021d8)(*(undefined4 *)(param_1 + 0x4c),uVar4);
      piVar1 = (int *)(param_1 + 0x50);
      if (((iVar2 == 0) || (*piVar1 == 0)) || (iVar3 = (*DAT_65402040)(iVar2,*piVar1), iVar3 == 0))
      {
        *param_2 = 1;
      }
      (*DAT_65402004)(*piVar1);
      *piVar1 = iVar2;
      uVar4 = 0;
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar4;
}



/* ===== 6546ef08  FUN_6546ef08  size=176 ===== */

undefined4 FUN_6546ef08(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x88760082;
  if (((*(char *)(param_1 + 0x5c) == '\0') || (uVar3 = 0x80070057, param_3 != 0)) ||
     (uVar3 = 0x88760237, *(int *)(param_1 + 0x4c) != 0)) goto LAB_6546efa4;
  if (param_2 == (uint *)0x0) {
    FUN_6546eb35(param_1);
  }
  else {
    uVar3 = 0x8876006e;
    if (((*param_2 < 0x20) || (param_2[1] != 1)) || (param_2[2] == 0)) goto LAB_6546efa4;
    iVar1 = param_2[2] * 0x10 + *param_2;
    uVar3 = 0x8007000e;
    FUN_6546eb35(param_1);
    iVar2 = func_0x654ac7fe(iVar1);
    *(int *)(param_1 + 0x54) = iVar2;
    if (iVar2 == 0) goto LAB_6546efa4;
    func_0x654ac980(iVar2,param_2,iVar1);
  }
  uVar3 = 0;
LAB_6546efa4:
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 6546efb8  FUN_6546efb8  size=105 ===== */

undefined4 FUN_6546efb8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x88760082;
  if (((*(char *)(param_1 + 0x5c) != '\0') && (uVar2 = 0x80070057, param_2 == 0)) &&
     ((param_3 == 0 || (iVar1 = (*DAT_654021dc)(param_3), iVar1 != 0)))) {
    FUN_6546eb35(param_1);
    *(int *)(param_1 + 0x4c) = param_3;
    uVar2 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 6546f021  FUN_6546f021  size=66 ===== */

uint __thiscall FUN_6546f021(void *this,undefined4 *param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = in_EAX & 0xffffff00;
  uVar3 = (uint)*(ushort *)((int)this + 4);
  if (uVar3 < 2) {
    *(undefined4 *)((int)this + uVar3 * 0x1c + 8) = *param_1;
    iVar2 = (int)this + uVar3 * 0x1c + 0x1c;
    if (param_2 != 0) {
      iVar2 = param_2;
    }
    *(undefined4 *)((int)this + uVar3 * 0x1c + 0xc) = param_1[1];
    *(undefined4 *)((int)this + uVar3 * 0x1c + 0x10) = param_1[2];
    *(undefined4 *)((int)this + uVar3 * 0x1c + 0x14) = param_1[3];
    *(int *)((int)this + uVar3 * 0x1c + 0x18) = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    *(undefined4 *)((int)this + uVar3 * 0x1c + 0x20) = 0;
    *(short *)((int)this + 4) = *(short *)((int)this + 4) + 1;
  }
  return uVar1;
}



/* ===== 6546f063  FUN_6546f063  size=182 ===== */

int __thiscall FUN_6546f063(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_6546f16c(this,param_1);
  if (iVar2 == 0) {
    return -0x7fffbffe;
  }
  iVar5 = 0;
  FUN_6546eacc(this);
  if (*(int *)(iVar2 + 0x18) != 0) goto LAB_6546f0e4;
  iVar4 = (int)this + -4;
  iVar5 = -0x7fffbffe;
  if (this == (void *)0x0) {
    iVar4 = 0;
  }
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_65402560)[iVar3]) {
      iVar3 = 0;
      goto LAB_6546f0c6;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_6546f0df;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_6546f0c6:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_65402420)[iVar3]) goto LAB_6546f0e4;
  }
LAB_6546f0df:
  *(int *)(iVar2 + 0x18) = iVar4;
  iVar5 = 0;
LAB_6546f0e4:
  *(undefined4 *)this = 0;
  piVar1 = *(int **)(iVar2 + 0x10);
  iVar4 = *piVar1;
  if (-1 < iVar5) {
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar4 = iVar4 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar2 + 0x18);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  return iVar5;
}



/* ===== 6546f119  FUN_6546f119  size=83 ===== */

int __fastcall FUN_6546f119(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0;
  uVar3 = (uint)*(ushort *)(param_1 + 4);
  if (uVar3 != 0) {
    do {
      uVar1 = 0;
      if (uVar2 != 0) {
        do {
          uVar3 = (uint)*(ushort *)(param_1 + 4);
          if (*(int *)(param_1 + 0x18 + uVar2 * 0x1c) == *(int *)(param_1 + 0x18 + uVar1 * 0x1c))
          goto LAB_6546f160;
          uVar1 = uVar1 + 1;
        } while (uVar1 < uVar2);
      }
      if (uVar1 == uVar2) {
        iVar4 = iVar4 + **(int **)(uVar2 * 0x1c + 0x18 + param_1);
      }
LAB_6546f160:
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return iVar4;
}



/* ===== 6546f16c  FUN_6546f16c  size=61 ===== */

int __thiscall FUN_6546f16c(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(ushort *)((int)this + 4) != 0) {
    do {
      iVar3 = (int)this + uVar2 * 0x1c + 8;
      iVar1 = 0;
      while (*(int *)(param_1 + iVar1 * 4) == *(int *)(iVar3 + iVar1 * 4)) {
        iVar1 = iVar1 + 1;
        if (iVar1 == 4) {
          return iVar3;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)((int)this + 4));
  }
  return 0;
}



/* ===== 6546f1a9  FUN_6546f1a9  size=286 ===== */

void __thiscall FUN_6546f1a9(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  func_0x654ac945(param_1 + 1,0,0xa8);
  *param_1 = 0xac;
  param_1[1] = *(undefined4 *)this;
  param_1[2] = *(undefined4 *)((int)this + 4);
  param_1[3] = *(undefined4 *)((int)this + 8);
  param_1[4] = *(undefined4 *)((int)this + 0xc);
  param_1[5] = *(undefined4 *)((int)this + 0x10);
  param_1[6] = *(undefined4 *)((int)this + 0x14);
  param_1[7] = *(undefined4 *)((int)this + 0x18);
  param_1[8] = *(undefined4 *)((int)this + 0x1c);
  param_1[9] = *(undefined4 *)((int)this + 0x20);
  param_1[10] = *(undefined4 *)((int)this + 0x24);
  param_1[0xb] = *(undefined4 *)((int)this + 0x28);
  param_1[0xc] = *(undefined4 *)((int)this + 0x2c);
  param_1[0xd] = *(undefined4 *)((int)this + 0x30);
  param_1[0xe] = *(undefined4 *)((int)this + 0x34);
  param_1[0xf] = *(undefined4 *)((int)this + 0x38);
  param_1[0x10] = *(undefined4 *)((int)this + 0x3c);
  param_1[0x11] = *(undefined4 *)((int)this + 0x40);
  param_1[0x12] = *(undefined4 *)((int)this + 0x44);
  param_1[0x13] = *(undefined4 *)((int)this + 0x48);
  param_1[0x14] = *(undefined4 *)((int)this + 0x4c);
  param_1[0x15] = *(undefined4 *)((int)this + 0x50);
  param_1[0x16] = *(undefined4 *)((int)this + 0x54);
  param_1[0x17] = *(undefined4 *)((int)this + 0x58);
  param_1[0x18] = *(undefined4 *)((int)this + 0x5c);
  puVar2 = (undefined4 *)((int)this + 0x60);
  puVar3 = param_1 + 0x19;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x21] = *(undefined4 *)((int)this + 0x158);
  param_1[0x22] = *(undefined4 *)((int)this + 0x80);
  param_1[0x23] = *(undefined4 *)((int)this + 0x84);
  param_1[0x24] = *(undefined4 *)((int)this + 0x88);
  param_1[0x25] = *(undefined4 *)((int)this + 0x8c);
  param_1[0x26] = *(undefined4 *)((int)this + 0x90);
  param_1[0x27] = *(undefined4 *)((int)this + 0x94);
  return;
}



/* ===== 6546f2c7  FUN_6546f2c7  size=207 ===== */

void __thiscall FUN_6546f2c7(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  func_0x654ac945(param_1,0,0x13c);
  FUN_6546f1a9(this,param_1);
  *param_1 = 0x13c;
  param_1[0x2b] = *(undefined4 *)((int)this + 0x98);
  param_1[0x2c] = *(undefined4 *)((int)this + 0x9c);
  param_1[0x2d] = *(undefined4 *)((int)this + 0xa0);
  puVar2 = (undefined4 *)((int)this + 0xa4);
  puVar3 = param_1 + 0x2e;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x36] = *(undefined4 *)((int)this + 0xc4);
  param_1[0x37] = *(undefined4 *)((int)this + 200);
  param_1[0x38] = *(undefined4 *)((int)this + 0xcc);
  puVar2 = (undefined4 *)((int)this + 0xd0);
  puVar3 = param_1 + 0x39;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x41] = *(undefined4 *)((int)this + 0xf0);
  param_1[0x42] = *(undefined4 *)((int)this + 0xf4);
  param_1[0x43] = *(undefined4 *)((int)this + 0xf8);
  puVar2 = (undefined4 *)((int)this + 0xfc);
  puVar3 = param_1 + 0x44;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



/* ===== 6546f396  FUN_6546f396  size=146 ===== */

void __thiscall FUN_6546f396(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  func_0x654ac945(param_1,0,0x16c);
  FUN_6546f2c7(this,param_1);
  *param_1 = 0x16c;
  param_1[0x4c] = *(undefined4 *)((int)this + 0x11c);
  param_1[0x4d] = *(undefined4 *)((int)this + 0x120);
  param_1[0x4e] = *(undefined4 *)((int)this + 0x124);
  param_1[0x4f] = *(undefined4 *)((int)this + 0x128);
  param_1[0x50] = *(undefined4 *)((int)this + 300);
  param_1[0x51] = *(undefined4 *)((int)this + 0x130);
  param_1[0x52] = *(undefined4 *)((int)this + 0x134);
  puVar2 = (undefined4 *)((int)this + 0x138);
  puVar3 = param_1 + 0x53;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



/* ===== 6546f428  FUN_6546f428  size=93 ===== */

void __thiscall FUN_6546f428(void *this,undefined4 *param_1)

{
  func_0x654ac945(param_1,0,0x17c);
  FUN_6546f396(this,param_1);
  *param_1 = 0x17c;
  param_1[0x5b] = *(undefined4 *)((int)this + 0x158);
  param_1[0x5c] = *(undefined4 *)((int)this + 0x15c);
  param_1[0x5d] = *(undefined4 *)((int)this + 0x160);
  param_1[0x5e] = *(undefined4 *)((int)this + 0x164);
  return;
}



/* ===== 6546f485  FUN_6546f485  size=290 ===== */

undefined4 __fastcall FUN_6546f485(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  short local_214 [260];
  undefined4 local_c;
  short *local_8;
  
  local_c = param_1;
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  if (DAT_6540c2ac == '\0') {
    iVar2 = func_0x654a8feb();
    if (iVar2 != 0) {
      iVar3 = func_0x654a8feb();
      if (iVar3 != 0) {
        puVar8 = (undefined4 *)(iVar3 + 0x9c);
        puVar9 = &DAT_6540b440;
        for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        func_0x654a9070();
      }
      if (*(char *)(iVar2 + 0x7e4) != '\0') {
        local_8 = (short *)0x0;
        (*DAT_6540217c)(&DAT_65402550,0,0,&local_8);
        if (local_8 != (short *)0x0) {
          psVar7 = local_214;
          psVar6 = local_8;
          do {
            sVar1 = *psVar6;
            psVar6 = psVar6 + 1;
            *psVar7 = sVar1;
            psVar7 = psVar7 + 1;
          } while (sVar1 != 0);
          (*DAT_65402194)(local_214,&DAT_65404354);
          DAT_654109f4 = (*DAT_65402074)(local_214);
          (*DAT_654022fc)(local_8);
        }
      }
      if (DAT_65410ad4 == '\0') {
        FUN_6548297f();
        DAT_65410ad4 = '\x01';
      }
      func_0x654a9070();
    }
    DAT_6540c2ac = '\x01';
    param_1 = local_c;
  }
  if (DAT_654109f4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (*DAT_6540206c)(DAT_654109f4,param_1);
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar4;
}



/* ===== 6546f5a7  FUN_6546f5a7  size=351 ===== */

int __fastcall FUN_6546f5a7(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort in_FPUControlWord;
  uint local_1c;
  uint *local_18;
  int local_14;
  undefined4 *local_10;
  uint local_c;
  undefined1 local_5;
  
  local_14 = param_1;
  local_10 = param_2;
  FUN_6546f9f9(&local_5);
  FUN_6544e549();
  local_18 = &local_1c;
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
  local_1c = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_1c = (uint)in_FPUControlWord;
    local_c = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  iVar3 = -0x7ff8ffa9;
  if ((param_3 != (undefined4 *)0x0) && (*param_3 = 0, param_4 == 0)) {
    iVar3 = -0x7ff8fff2;
    iVar2 = 0;
    do {
      if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023b0)[iVar2]) {
        piVar1 = FUN_6546e1cb(1);
        if (piVar1 == (int *)0x0) goto LAB_6546f6df;
        iVar3 = FUN_65472632(piVar1,local_10);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*piVar1 + 0x20))(local_14,param_3,0);
          if (iVar3 < 0) {
            FUN_6546ff95(piVar1);
          }
          if (iVar3 == 0) goto LAB_6546f6df;
        }
        if (iVar3 == -0x7789fffb) {
          iVar3 = -0x7789fdce;
        }
        (**(code **)(*piVar1 + 0x58))(1);
        goto LAB_6546f6df;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    piVar1 = FUN_6546e1cb(0);
    if (piVar1 != (int *)0x0) {
      iVar3 = FUN_65472632(piVar1,local_10);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*piVar1 + 0x20))(local_14,param_3,0);
        if (iVar3 < 0) {
          FUN_6546ff95(piVar1);
        }
        if (iVar3 == 0) goto LAB_6546f6df;
      }
      if (iVar3 == -0x7789fffb) {
        iVar3 = -0x7789fdce;
      }
      (**(code **)(*piVar1 + 0x58))(1);
    }
  }
LAB_6546f6df:
  FUN_6546fa27();
  return iVar3;
}



/* ===== 6546f706  FUN_6546f706  size=234 ===== */

undefined4 __fastcall FUN_6546f706(undefined *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_40c [128];
  undefined4 local_20c;
  undefined4 local_208;
  code *local_c;
  undefined4 local_8;
  
  local_c = (code *)param_1;
  local_8 = param_2;
  pcVar3 = (code *)FUN_6546f485(&DAT_654043a8);
  if (pcVar3 == (code *)0x0) {
    iVar5 = (*DAT_6540216c)(DAT_6540c254);
    if (iVar5 == 0) {
      FUN_6544d65c(0);
    }
    FUN_6544e549();
    uVar4 = 0x80070057;
    if (param_1 != (undefined *)0x0) {
      uVar4 = 0x80004005;
      bVar2 = FUN_6544d78b();
      if (bVar2) {
        FUN_65474b7c();
        FUN_6544e9ae();
        uVar1 = local_8;
        uVar6 = 0;
LAB_6546f775:
        if ((&DAT_6540c498)[uVar6 * 0x228] == '\0') goto code_r0x6546f784;
        local_20c = 0x70736964;
        local_208 = 0x79616c;
        puVar7 = &DAT_654043c0;
        puVar8 = local_40c;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        uVar4 = 0;
        *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
        (*local_c)(0,local_40c,&local_20c,uVar1);
LAB_6546f7cb:
        if (DAT_6540c23c == 0) {
          FUN_65474bc4();
          FUN_6544d8d7();
        }
      }
    }
    (*DAT_6540215c)(DAT_6540c254);
  }
  else {
    uVar4 = (*pcVar3)(param_1,param_2);
  }
  return uVar4;
code_r0x6546f784:
  uVar6 = uVar6 + 1;
  if (0x1f < uVar6) goto LAB_6546f7cb;
  goto LAB_6546f775;
}



/* ===== 6546f7f0  FUN_6546f7f0  size=385 ===== */

undefined4 __fastcall FUN_6546f7f0(undefined *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_40c [512];
  undefined1 local_20c [512];
  undefined4 local_c;
  int local_8;
  
  local_c = param_2;
  pcVar2 = (code *)FUN_6546f485(&DAT_654043e0);
  if (pcVar2 != (code *)0x0) {
    uVar3 = (*pcVar2)(param_1,param_2,param_3);
    return uVar3;
  }
  iVar4 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar4 == 0) {
    FUN_6544d65c(0);
  }
  FUN_6544e549();
  uVar3 = 0x80070057;
  if ((param_1 == (undefined *)0x0) || ((param_3 & 0xfffffff8) != 0)) goto LAB_6546f95e;
  uVar3 = 0x80004005;
  bVar1 = FUN_6544d78b();
  if (!bVar1) goto LAB_6546f95e;
  FUN_65474b7c();
  FUN_6544e9ae();
  uVar5 = 0;
  do {
    if ((&DAT_6540c498)[uVar5 * 0x228] != '\0') {
      iVar4 = (*(code *)param_1)(0,&DAT_654043c0,&DAT_654043d8,local_c,0);
      if (iVar4 == 0) goto LAB_6546f949;
      uVar5 = 0;
      goto LAB_6546f8ab;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
  goto LAB_6546f94b;
LAB_6546f8ab:
  do {
    if (((param_3 & 1) != 0) && (local_8 = uVar5 * 0x228, (&DAT_6540c498)[local_8] != '\0')) {
      (*DAT_65402078)(0xfde9,0,&DAT_6540c2c8 + local_8,0xffffffff,local_40c,0x200,0,0);
      (*DAT_65402078)(0xfde9,0,&DAT_6540c308 + local_8,0xffffffff,local_20c,0x200,0,0);
      iVar4 = (*(code *)param_1)(&DAT_654098c0 + uVar5 * 0x29,local_40c,local_20c,local_c,
                                 *(undefined4 *)((int)&DAT_6540c408 + local_8));
      if (iVar4 == 0) break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
LAB_6546f949:
  uVar3 = 0;
LAB_6546f94b:
  if (DAT_6540c23c == 0) {
    FUN_65474bc4();
    FUN_6544d8d7();
  }
LAB_6546f95e:
  (*DAT_6540215c)(DAT_6540c254);
                    /* WARNING: Read-only address (ram,0x65402078) is written */
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x6540216c) is written */
  return uVar3;
}



/* ===== 6546f971  FUN_6546f971  size=136 ===== */

void FUN_6546f971(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  for (; DAT_6540c23c != 0; DAT_6540c23c = DAT_6540c23c + -1) {
    iVar1 = *(int *)(DAT_6540c24c + -4 + DAT_6540c23c * 4);
    if (DAT_6540c23c == 1) {
      FUN_6544ee25(1);
      FUN_6544eeb7();
      FUN_654756fd(CONCAT31((int3)((uint)extraout_ECX >> 8),1));
      FUN_6546e394();
      piVar2 = *(int **)(iVar1 + 0x118);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      iVar1 = DAT_6540c210;
      if (DAT_6540c210 != 0) {
        func_0x654a98d5(0);
        (*DAT_65402090)(*(undefined4 *)(iVar1 + 0x310),0);
        func_0x654a8dab();
      }
    }
  }
  DAT_6540c23c = 0;
  return;
}



/* ===== 6546f9f9  FUN_6546f9f9  size=46 ===== */

undefined4 __fastcall FUN_6546f9f9(undefined4 param_1)

{
  int iVar1;
  
  LOCK();
  *(int *)(DAT_6540c254 + 0x18) = *(int *)(DAT_6540c254 + 0x18) + 1;
  UNLOCK();
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(1);
  }
  DAT_6540c280 = DAT_6540c280 + 1;
  return param_1;
}



/* ===== 6546fa27  FUN_6546fa27  size=37 ===== */

void FUN_6546fa27(void)

{
  if (DAT_6540c280 != 0) {
    DAT_6540c280 = DAT_6540c280 + -1;
  }
  LOCK();
  *(int *)(DAT_6540c254 + 0x18) = *(int *)(DAT_6540c254 + 0x18) + -1;
  UNLOCK();
  (*DAT_6540215c)(DAT_6540c254);
  return;
}



/* ===== 6546fa4c  FUN_6546fa4c  size=379 ===== */

undefined4 * __thiscall FUN_6546fa4c(void *this,undefined1 param_1)

{
  undefined4 *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x40) = 0;
  this_00 = (undefined4 *)((int)this + 0x44);
  *puVar1 = 0;
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  *(undefined **)this = &DAT_65404590;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 **)((int)this + 0x14) = puVar1;
  *(undefined **)((int)this + 0x10) = &DAT_654026cc;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined **)((int)this + 0x38) = &DAT_65404510;
  *this_00 = 0;
  func_0x654ac945((int)this + 0x4c,0,0xa8);
  *(undefined **)this = &DAT_65404534;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined1 *)((int)this + 0x14f) = 0;
  *(undefined1 *)((int)this + 0x151) = 0;
  *(undefined1 *)((int)this + 0x14e) = param_1;
  *(undefined **)((int)this + 0x10) = &DAT_65404164;
  *(undefined **)((int)this + 0x38) = &DAT_65404140;
  *(undefined4 *)((int)this + 0x124) = 1;
  puVar1 = (undefined4 *)((int)this + 0xf4);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  uVar2 = FUN_654710ca(this);
  *(char *)((int)this + 0x150) = (char)uVar2;
  if ((char)uVar2 != '\0') {
    FUN_654732d8(this_00,&DAT_65402560,0);
    FUN_654732d8(this_00,&DAT_65402380,(int)this + 4);
    FUN_654732d8(this_00,&DAT_65402390,0);
    FUN_654732d8(this_00,&DAT_654023a0,0);
    FUN_654732d8(this_00,&DAT_654023b0,(int)this + 8);
    FUN_654732d8(this_00,&DAT_65402440,0);
  }
  return this;
}



/* ===== 6546fbc7  FUN_6546fbc7  size=37 ===== */

undefined4 * __thiscall FUN_6546fbc7(void *this,byte param_1)

{
  FUN_6546fbec(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x154);
  }
  return this;
}



/* ===== 6546fbec  FUN_6546fbec  size=100 ===== */

void __fastcall FUN_6546fbec(undefined4 *param_1)

{
  *param_1 = &DAT_65404534;
  param_1[4] = &DAT_65404164;
  param_1[0xe] = &DAT_65404140;
  FUN_654711b5((uint)param_1);
  func_0x654ac807(param_1[0x50]);
  func_0x654ac807(param_1[0x4d]);
  func_0x654ac807(param_1[0x4a]);
  func_0x654ac807(param_1[0x43]);
  FUN_6544f41d(param_1 + 4);
  *param_1 = &DAT_65404590;
  FUN_6544d77a(param_1 + 0xf);
  return;
}



/* ===== 6546fc50  FUN_6546fc50  size=837 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_6546fc50(void *this,undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint uVar8;
  bool bVar9;
  ushort in_FPUControlWord;
  int local_30 [8];
  undefined4 *local_10;
  undefined4 local_c;
  
  local_c = 0x80004005;
  if (*(char *)((int)this + 0x150) == '\0') {
    return 0x80004005;
  }
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  if (((param_1 != (undefined4 *)0x0) && (param_1 != (undefined4 *)0x2)) &&
     (param_1 != (undefined4 *)0x1)) {
    local_30[4] = *param_1;
    local_30[5] = param_1[1];
    local_30[6] = param_1[2];
    local_30[7] = param_1[3];
  }
  local_30[0] = 0;
  iVar4 = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    if (local_30[iVar4 + 4] != local_30[iVar4]) {
      local_c = 0x88760231;
      uVar6 = 0;
      goto LAB_6546fcf6;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  uVar5 = 0;
  uVar6 = 0xffffffff;
  do {
    uVar3 = uVar6;
    if (((&DAT_6540c408)[uVar5 * 0x8a] != 0) && ((&DAT_6540c498)[uVar5 * 0x228] != '\0')) {
      uVar3 = uVar5;
      if (uVar6 != 0xffffffff) {
        uVar3 = uVar6;
      }
      uVar8 = uVar5;
      if ((&DAT_6540c499)[uVar5 * 0x228] != '\0') break;
    }
    uVar5 = uVar5 + 1;
    uVar6 = uVar3;
    uVar8 = uVar3;
  } while (uVar5 < 0x20);
LAB_6546fd36:
  if (uVar8 != 0xffffffff) {
    uVar7 = 1;
    *(bool *)((int)this + 0x14c) = param_1 == (undefined4 *)0x2;
    bVar9 = DAT_6540c210 != (int *)0x0;
    *(bool *)((int)this + 0x14d) = param_1 == (undefined4 *)0x1;
    if (bVar9) {
      LOCK();
      iVar4 = DAT_6540c200 + 1;
      UNLOCK();
      bVar9 = DAT_6540c200 == 0;
      DAT_6540c200 = iVar4;
      if (bVar9) {
        DAT_6540c208 = (*DAT_65402158)(1,&DAT_653a2d45);
        DAT_6540c20c = (*DAT_65402168)(1,&DAT_653a2d45);
      }
      FUN_6544ee55();
      FUN_654756af();
      FUN_65450012((int)this + 0x10);
      piVar1 = DAT_6540c210;
      if (DAT_6540c210[0x1ef] == 0) {
        *(undefined1 *)((int)this + 0x14c) = 1;
      }
      *(uint *)((int)this + 0x11c) = uVar8;
      if (*(char *)((int)this + 0x14c) == '\0') {
        iVar4 = piVar1[0x1ef];
      }
      else {
        iVar4 = 0;
      }
      *(int *)((int)this + 0x40) = iVar4;
      local_c = 0x80004001;
      *(undefined4 *)((int)this + 0x120) = (&DAT_6540c2c4)[uVar8 * 0x8a];
      *(int *)((int)this + 0x18) = (&DAT_6540c2c4)[uVar8 * 0x8a] + 1;
      if ((*(char *)((int)this + 0x14c) == '\0') || (*(char *)((int)this + 0x14d) == '\0')) {
        local_10 = (undefined4 *)(in_FPUControlWord | 0x80000000);
        if ((in_FPUControlWord & 0xf3f) != 0x23f) {
          local_10 = (undefined4 *)(uint)in_FPUControlWord;
        }
        local_c = 0x80004005;
        cVar2 = FUN_6544d98d((void *)((int)this + 0x3c),*(int *)((int)this + 0x11c));
        if (cVar2 != '\0') {
          iVar4 = *(int *)((int)this + 0x11c);
          *(undefined4 *)((int)this + 0x118) = (&DAT_6540c2b0)[iVar4 * 0x8a];
          if ((*(int *)(&DAT_6540c4b4 + iVar4 * 0x228) != 0) || (bVar9 = FUN_6544ddf1(iVar4), bVar9)
             ) {
            piVar1 = DAT_6540c210;
            iVar4 = DAT_6540c210[0xc2];
            DAT_6540c210[0xc2] = iVar4 + 1;
            if (iVar4 == 0) {
              func_0x654a9d09(piVar1);
            }
            if (DAT_6540c204 != 0) {
              FUN_6544d59c(-(uint)(this != (void *)0x0) & (int)this + 0x38U);
            }
            (**(code **)(**(int **)((int)this + 0x118) + 0x88))
                      ((&DAT_6540b5fc)[*(int *)((int)this + 0x40) * 0x1a8]);
            iVar4 = (**(code **)(**(int **)((int)this + 0x118) + 0x1c))();
            *(bool *)((int)this + 0x35) = iVar4 == 1;
            *(undefined1 *)((int)this + 0x36) = 0;
            *(undefined1 *)((int)this + 0x14f) = 1;
            FUN_6544ceee((void *)((int)this + 0x158),DAT_6540c210,
                         -(uint)(this != (void *)0x0) & (int)this + 0x154U);
            return 0;
          }
          FUN_6544db5d(*(int *)((int)this + 0x11c));
          *(undefined4 *)((int)this + 0x118) = 0;
        }
      }
      FUN_65450062();
      uVar7 = extraout_ECX;
    }
    FUN_6544ee25(uVar7);
    FUN_6544eeb7();
    FUN_654756fd(extraout_ECX_00 & 0xffffff00);
  }
                    /* WARNING: Read-only address (ram,0x65402158) is written */
                    /* WARNING: Read-only address (ram,0x65402168) is written */
  return local_c;
LAB_6546fcf6:
  do {
    local_10 = &DAT_654098c0 + uVar6 * 0x29;
    iVar4 = 0;
    do {
      if (local_10[iVar4] != local_30[iVar4 + 4]) goto LAB_6546fd2c;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    uVar8 = uVar6;
    if ((&DAT_6540c498)[uVar6 * 0x228] != '\0') break;
LAB_6546fd2c:
    uVar6 = uVar6 + 1;
    uVar8 = 0xffffffff;
  } while (uVar6 < 0x20);
  goto LAB_6546fd36;
}



/* ===== 6546ff95  FUN_6546ff95  size=418 ===== */

void __fastcall FUN_6546ff95(void *param_1)

{
  int *piVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint extraout_ECX_02;
  int iVar2;
  uint uVar3;
  bool bVar4;
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &local_10;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_10 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  iVar2 = (int)param_1 + 0x154;
  if (param_1 == (void *)0x0) {
    iVar2 = 0;
  }
  uVar3 = 0;
  if (*(int *)((int)param_1 + 0x15c) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)((int)param_1 + 0x158) + uVar3 * 4) + 4))(iVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)param_1 + 0x15c));
  }
  uVar3 = 0;
  if (*(int *)((int)param_1 + 0x110) != 0) {
    iVar2 = (int)param_1 + 0x10;
    if (param_1 == (void *)0x0) {
      iVar2 = 0;
    }
    do {
      (**(code **)(**(int **)((int)param_1 + 0x118) + 100))
                (*(undefined4 *)(*(int *)((int)param_1 + 0x10c) + uVar3 * 4));
      func_0x654aa2d5(*(undefined4 *)(*(int *)((int)param_1 + 0x10c) + uVar3 * 4),iVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)param_1 + 0x110));
  }
  func_0x654ac807(*(undefined4 *)((int)param_1 + 0x10c));
  bVar4 = DAT_6540c204 != 0;
  *(undefined4 *)((int)param_1 + 0x10c) = 0;
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  *(undefined4 *)((int)param_1 + 0x114) = 0;
  if (bVar4) {
    FUN_6544d612(-(uint)(param_1 != (void *)0x0) & (int)param_1 + 0x38U);
  }
  iVar2 = DAT_6540c210;
  piVar1 = (int *)(DAT_6540c210 + 0x308);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    func_0x654a9d64();
    iVar2 = extraout_ECX;
  }
  if ((*(char *)((int)param_1 + 0x36) != '\0') &&
     (DAT_6540c228 = DAT_6540c228 + -1, DAT_6540c228 == 0)) {
    (*DAT_654022c0)(DAT_6540c220,DAT_6540c250);
    DAT_6540c220 = 0;
    iVar2 = extraout_ECX_00;
  }
  if (*(int *)((int)param_1 + 0x118) != 0) {
    iVar2 = FUN_6544dc2b(*(int *)((int)param_1 + 0x11c));
    if (iVar2 == 1) {
      FUN_65470e86(param_1,0);
      FUN_65470e86(param_1,1);
    }
    FUN_6544db5d(*(int *)((int)param_1 + 0x11c));
    *(undefined4 *)((int)param_1 + 0x118) = 0;
    iVar2 = extraout_ECX_01;
  }
  FUN_6544ee25(iVar2);
  FUN_6544eeb7();
  FUN_654756fd(extraout_ECX_02 & 0xffffff00);
  FUN_65450062();
  return;
}



