/* ===== 65470137  FUN_65470137  size=20 ===== */

undefined4 __fastcall FUN_65470137(int param_1)

{
  if (*(int *)(param_1 + 0xf4) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xf4) + 0x108);
  }
  return 0;
}



/* ===== 6547014b  FUN_6547014b  size=101 ===== */

void __thiscall FUN_6547014b(void *this,int param_1)

{
  char cVar1;
  
  if (((*(int *)((int)this + 0xf4) != 0) &&
      ((*(uint *)(*(int *)((int)this + 0xf4) + 0x1b8) & 0x8000) != 0)) &&
     ((&DAT_6540c49a)[*(int *)((int)this + 0x11c) * 0x228] != '\0')) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x118) + 0x5c))(*(undefined4 *)((int)this + 0xfc));
    if (cVar1 != '\0') {
      (**(code **)**(undefined4 **)((int)this + 0xf4))();
      FUN_6547ee99(*(void **)((int)this + 0xf4),0,0,param_1);
    }
  }
  return;
}



/* ===== 654701b0  FUN_654701b0  size=293 ===== */

int __thiscall FUN_654701b0(void *this,char param_1)

{
  int *piVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  void *pvVar5;
  undefined8 uVar6;
  void *local_c;
  void *local_8;
  
  local_8 = (void *)0x0;
  local_c = this;
  if (((((*(int *)((int)this + 0xf4) == 0) ||
        (piVar1 = *(int **)(*(int *)((int)this + 0xf4) + 0x104), piVar1 == (int *)0x0)) ||
       ((*(uint *)((int)this + 0x104) >> 4 & 1) != 0)) ||
      ((**(code **)(*piVar1 + 0x10))(piVar1,&local_8), local_8 == (void *)0x0)) &&
     (pvVar5 = *(void **)((int)this + 0xfc), local_8 = pvVar5, pvVar5 == (void *)0x0)) {
    local_8 = (void *)(*DAT_654021e0)();
    local_c = pvVar5;
    (*DAT_65402294)(local_8,&local_c);
    pvVar3 = (void *)(*DAT_6540207c)();
    if (pvVar3 != local_c) {
      local_8 = pvVar5;
    }
  }
  pvVar5 = local_8;
  if (((param_1 != '\0') && (local_8 != (void *)0x0)) && (local_8 != *(void **)((int)this + 0xfc)))
  {
    uVar4 = FUN_6547339a((void *)((int)this + 0x10c),(int *)&local_8);
    if (uVar4 == 0xffffffff) {
      func_0x654a9f43(pvVar5);
      uVar4 = -(uint)(this != (void *)0x0) & (int)this + 0x10U;
      func_0x654aa080(local_8,uVar4,uVar4,extraout_ECX);
      uVar6 = func_0x654a95c9(*(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x1c),
                              *(undefined4 *)((int)this + 0x120),*(undefined4 *)((int)this + 0x18),0
                             );
      cVar2 = (**(code **)(*(int *)((ulonglong)uVar6 >> 0x20) + 0x60))(local_8,(int)uVar6);
      if (cVar2 == '\0') {
        pvVar5 = (void *)0x0;
      }
      else {
        (**(code **)(**(int **)((int)this + 0x118) + 0x70))(local_8,1,1);
        FUN_6544cf8a((void *)((int)this + 0x10c),&local_8);
        pvVar5 = local_8;
      }
    }
  }
  return (int)pvVar5;
}



/* ===== 654702d5  FUN_654702d5  size=329 ===== */

undefined4 __thiscall FUN_654702d5(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402560)[iVar2]) {
      iVar2 = 0;
      goto LAB_6547031a;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65470405;
  *puVar1 = &DAT_654049b8;
  goto LAB_65470400;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_6547031a:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402380)[iVar2]) {
      iVar2 = 0;
      goto LAB_6547034d;
    }
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65470405;
  *puVar1 = &DAT_6540495c;
  goto LAB_65470400;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_6547034d:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402390)[iVar2]) {
      iVar2 = 0;
      goto LAB_65470380;
    }
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65470405;
  *puVar1 = &DAT_654048fc;
  goto LAB_65470400;
LAB_654703ac:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_654023b0)[iVar2]) goto code_r0x654703bc;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402440)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65470405;
  *puVar1 = &DAT_654047f8;
  goto LAB_65470400;
code_r0x654703bc:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x654703c2;
  goto LAB_654703ac;
code_r0x654703c2:
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_65470405:
    puVar1 = (undefined4 *)0x0;
    goto LAB_65470407;
  }
  *puVar1 = &DAT_65404814;
  goto LAB_65470400;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_65470380:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023a0)[iVar2]) {
      iVar2 = 0;
      goto LAB_654703ac;
    }
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65470405;
  *puVar1 = &DAT_6540488c;
LAB_65470400:
  puVar1[1] = this;
LAB_65470407:
  *param_2 = puVar1;
  uVar3 = 0x8007000e;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 6547041e  FUN_6547041e  size=249 ===== */

void FUN_6547041e(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_65402560)[iVar1]) {
      iVar1 = 0;
      goto LAB_6547045a;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_654049b8;
  goto LAB_65470507;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_6547045a:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_65402380)[iVar1]) {
      iVar1 = 0;
      goto LAB_65470484;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_6540495c;
  goto LAB_65470507;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_65470484:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_65402390)[iVar1]) {
      iVar1 = 0;
      goto LAB_654704a7;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_654048fc;
  goto LAB_65470507;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_654704a7:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_654023a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_654704ca;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_6540488c;
  goto LAB_65470507;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_654704ca:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_654023b0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_65402440)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &DAT_654047f8;
      goto LAB_65470507;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_65404814;
LAB_65470507:
  func_0x654ac7e1(param_2,8);
  return;
}



/* ===== 65470517  FUN_65470517  size=143 ===== */

void __fastcall FUN_65470517(int *param_1)

{
  uint uVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_6546f9f9((int)&uStack_8 + 3);
  if (*(char *)((int)param_1 + 0x14f) != '\0') {
    if (param_1[3] != 0) {
      (**(code **)(*DAT_6540c238 + 0x14))(param_1[3]);
      param_1[3] = 0;
    }
    FUN_654728ef(param_1,0,8,'\x01');
    *(undefined1 *)((int)param_1 + 0x14f) = 0;
    FUN_654715eb((int)param_1);
    uVar1 = 0;
    do {
      if ((undefined4 *)param_1[uVar1 * 7 + 0x19] != (undefined4 *)0x0) {
        FUN_6547041e((int)(param_1 + uVar1 * 7 + 0x13),(undefined4 *)param_1[uVar1 * 7 + 0x19]);
        param_1[uVar1 * 7 + 0x19] = 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 6);
    FUN_6546ff95(param_1);
  }
  (**(code **)(*param_1 + 0x58))(1);
  FUN_6546fa27();
  return;
}



/* ===== 654705a6  FUN_654705a6  size=43 ===== */

void __fastcall FUN_654705a6(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x11;
  FUN_6546eacc(piVar1);
  iVar2 = FUN_6546f119((int)piVar1);
  *piVar1 = 0;
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x654705cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x18))();
    return;
  }
  return;
}



/* ===== 65470634  FUN_65470634  size=21 ===== */

undefined4 * __thiscall FUN_65470634(void *this,undefined4 *param_1,uint param_2)

{
  FUN_65470876(this,param_1,param_2);
  return param_1;
}



/* ===== 65470649  FUN_65470649  size=106 ===== */

uint __thiscall FUN_65470649(void *this,uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x11c) * 0x228;
  uVar2 = *(uint *)(&DAT_6540c4a8 + iVar1);
  if ((*(int *)(&DAT_6540c4ac + iVar1) == 0) && (uVar2 < param_1)) {
    *param_2 = uVar2;
    param_2[1] = 0;
    uVar2 = (uint)param_2 & 0xffffff00;
  }
  else {
    *(uint *)(&DAT_6540c4a8 + iVar1) = uVar2 - param_1;
    *(uint *)(&DAT_6540c4ac + iVar1) = *(int *)(&DAT_6540c4ac + iVar1) - (uint)(uVar2 < param_1);
    iVar1 = *(int *)((int)this + 0x11c) * 0x228;
    uVar2 = *(uint *)(&DAT_6540c4ac + iVar1);
    *param_2 = *(uint *)(&DAT_6540c4a8 + iVar1);
    param_2[1] = uVar2;
    uVar2 = CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return uVar2;
}



/* ===== 654706b3  FUN_654706b3  size=46 ===== */

void __thiscall FUN_654706b3(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x11c) * 0x228;
  uVar1 = *(uint *)(&DAT_6540c4a8 + iVar2);
  *(uint *)(&DAT_6540c4a8 + iVar2) = param_1 + *(uint *)(&DAT_6540c4a8 + iVar2);
  *(uint *)(&DAT_6540c4ac + iVar2) = *(int *)(&DAT_6540c4ac + iVar2) + (uint)CARRY4(param_1,uVar1);
  return;
}



/* ===== 654706e1  FUN_654706e1  size=132 ===== */

void __thiscall FUN_654706e1(void *this,undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_24 [8];
  
  func_0x654ac945(param_1,0,0x7c);
  *param_1 = 0x7c;
  param_1[0x1a] = 0x8200;
  iVar3 = param_2[5];
  param_1[3] = *param_2;
  param_1[2] = param_2[1];
  param_1[6] = param_2[4];
  uVar1 = FUN_6547d6df(this,iVar3);
  puVar2 = FUN_65470876(this,local_24,uVar1);
  puVar5 = param_1 + 0x12;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  param_1[4] = (uint)(param_2[5] * *param_2) >> 3;
  uVar4 = 0x100f;
  if (param_1[6] != 0) {
    uVar4 = 0x4100f;
  }
  param_1[1] = uVar4;
  return;
}



/* ===== 65470765  FUN_65470765  size=97 ===== */

uint __thiscall FUN_65470765(void *this,undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_84 [32];
  
  uVar2 = FUN_6544ebfb(*(int *)((int)this + 0x11c),param_1);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    iVar1 = *(int *)((int)this + 0x11c);
    puVar3 = (undefined4 *)FUN_654706e1(this,local_84,(int *)(&DAT_6540c42c + iVar1 * 0x228));
    uVar2 = CONCAT31((int3)((uint)puVar3 >> 8),1);
    puVar5 = (undefined4 *)(&DAT_654098d0 + iVar1 * 0xa4);
    for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return uVar2;
}



/* ===== 654707c6  FUN_654707c6  size=138 ===== */

undefined1 __fastcall FUN_654707c6(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  
  if (((*(uint *)(param_1 + 0x104) >> 4 & 1) == 0) ||
     ((&DAT_6540c49a)[*(int *)(param_1 + 0x11c) * 0x228] == '\0')) {
LAB_65470848:
    uVar3 = 1;
  }
  else {
    local_34 = 0x30;
    uVar3 = 0;
    func_0x654ac945(local_30,0,0x2c);
    iVar1 = (*DAT_654021e4)(0,&local_34);
    if ((iVar1 != 0) && ((local_2c != 0 && (uVar2 = 0, DAT_6540c23c != 0)))) {
      do {
        iVar1 = *(int *)(*(int *)(DAT_6540c24c + uVar2 * 4) + 0xfc);
        if ((iVar1 != 0) && (local_2c == iVar1)) goto LAB_65470848;
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_6540c23c);
    }
  }
  return uVar3;
}



/* ===== 65470850  FUN_65470850  size=38 ===== */

uint __fastcall FUN_65470850(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x104) >> 4;
  if (((uVar1 & 1) == 0) &&
     (uVar1 = *(int *)(param_1 + 0x11c) * 0x228, (&DAT_6540c49c)[uVar1] != '\0')) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



/* ===== 65470876  FUN_65470876  size=72 ===== */

undefined4 * __thiscall FUN_65470876(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_14 [16];
  
  puVar1 = param_1;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  iVar2 = **(int **)((int)this + 0x118);
  *param_1 = 0x20;
  (**(code **)(iVar2 + 0x20))(local_14,param_2);
  if (param_2 < 0x1c) {
                    /* WARNING: Could not emulate address calculation at 0x654708ae */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined4 *)(**(code **)(&DAT_653c4dfa + param_2 * 4))();
    return puVar1;
  }
  return param_1;
}



/* ===== 65470a6a  FUN_65470a6a  size=92 ===== */

uint __fastcall FUN_65470a6a(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x228;
  uVar4 = (*(uint *)(&DAT_6540c448 + iVar1) / *(uint *)(&DAT_6540c42c + iVar1)) *
          *(int *)(&DAT_6540c458 + iVar1);
  uVar2 = (*(uint *)(&DAT_6540c44c + iVar1) / *(uint *)(&DAT_6540c430 + iVar1)) *
          *(int *)(&DAT_6540c45c + iVar1);
  uVar3 = *(uint *)(DAT_6540c210 + 0x80e);
  if ((*(uint *)(DAT_6540c210 + 0x80e) == 0) && (uVar3 = uVar2, uVar4 < uVar2)) {
    uVar3 = uVar4;
  }
  uVar2 = 0x10;
  if (uVar3 < 0x11) {
    uVar2 = uVar3;
  }
  return uVar2;
}



/* ===== 65470ac6  FUN_65470ac6  size=98 ===== */

int __fastcall FUN_65470ac6(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_6547dc0f(param_1,0);
  if ((*(byte *)(param_1 + 0x68) & 8) != 0) {
    if ((*(uint *)(param_1 + 0x68) & 0x200) == 0) {
      if ((*(uint *)(param_1 + 0x68) & 0x1000) != 0) {
        uVar3 = 1;
        if (1 < *(uint *)(param_1 + 0x18)) {
          do {
            iVar2 = FUN_6547dc0f(param_1,(byte)uVar3);
            iVar1 = iVar1 + iVar2;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_1 + 0x18));
        }
        iVar1 = iVar1 * ((-(uint)((*(uint *)(param_1 + 0x6c) & 0x200) != 0) & 5) + 1);
      }
    }
    else {
      iVar1 = iVar1 + *(int *)(param_1 + 0x14) * iVar1;
    }
  }
  return iVar1;
}



/* ===== 65470b28  FUN_65470b28  size=228 ===== */

byte FUN_65470b28(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int local_38 [8];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar4 = param_2;
  iVar3 = param_1;
  bVar7 = 1;
  if (param_2 != 0) {
    bVar1 = *(byte *)(param_2 + 4);
    iVar6 = *(int *)(param_1 + 0xc);
    local_18 = *(uint *)(param_1 + 0x68);
    iVar2 = *(int *)(param_1 + 8);
    local_8 = *(int *)(param_1 + 0x18);
    local_14 = *(uint *)(param_1 + 0x6c);
    local_10 = *(uint *)(param_1 + 0x70);
    local_c = *(uint *)(param_1 + 0x74);
    piVar8 = (int *)(param_1 + 0x48);
    piVar9 = local_38;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    if ((bVar1 & 4) != 0) {
      iVar6 = *(int *)(param_2 + 0xc);
    }
    param_2 = iVar6;
    param_1 = iVar2;
    if ((*(byte *)(iVar4 + 4) & 2) != 0) {
      param_1 = *(int *)(iVar4 + 8);
    }
    if ((*(uint *)(iVar4 + 4) & 0x40000) != 0) {
      local_8 = *(int *)(iVar4 + 0x18);
    }
    if ((*(uint *)(iVar4 + 4) & 0x1000) != 0) {
      piVar8 = (int *)(iVar4 + 0x48);
      piVar9 = local_38;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar9 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar9 = piVar9 + 1;
      }
    }
    bVar10 = true;
    if ((*(byte *)(iVar4 + 4) & 0x20) != 0) {
      bVar10 = *(uint *)(iVar4 + 0x14) < 8;
    }
    if (((((param_2 != *(int *)(iVar3 + 0xc)) || (param_1 != *(int *)(iVar3 + 8))) ||
         (local_8 != *(int *)(iVar3 + 0x18))) ||
        ((local_38[3] != *(int *)(iVar3 + 0x54) ||
         ((*(uint *)(iVar3 + 0x68) & local_18) != local_18)))) ||
       (((*(uint *)(iVar3 + 0x6c) & local_14) != local_14 ||
        (((*(uint *)(iVar3 + 0x70) & local_10) != local_10 ||
         ((*(uint *)(iVar3 + 0x74) & local_c) != local_c)))))) {
      bVar7 = 0;
    }
    bVar7 = bVar7 & bVar10;
  }
  return bVar7;
}



/* ===== 65470c0c  FUN_65470c0c  size=498 ===== */

undefined4 FUN_65470c0c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  
  bVar9 = 0;
  piVar7 = *(int **)(param_1 + 4);
  piVar5 = (int *)((uint)piVar7 & *(uint *)(param_2 + 4));
  if (piVar5 == piVar7) {
    bVar9 = 1;
    if ((((uint)piVar7 & 1) != 0) &&
       ((((*(int *)(param_1 + 0x68) != *(int *)(param_2 + 0x68) ||
          (*(int *)(param_1 + 0x6c) != *(int *)(param_2 + 0x6c))) ||
         (*(int *)(param_1 + 0x70) != *(int *)(param_2 + 0x70))) ||
        (*(int *)(param_1 + 0x74) != *(int *)(param_2 + 0x74))))) {
      bVar9 = 0;
    }
    bVar8 = bVar9;
    if (((uint)piVar7 & 2) != 0) {
      piVar7 = *(int **)(param_1 + 4);
      bVar8 = 0;
      if (*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) {
        bVar8 = bVar9;
      }
    }
    bVar4 = bVar8;
    if (((uint)piVar7 & 4) != 0) {
      piVar7 = *(int **)(param_1 + 4);
      bVar4 = 0;
      if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
        bVar4 = bVar8;
      }
    }
    bVar9 = bVar4;
    if (((uint)piVar7 & 8) != 0) {
      piVar7 = *(int **)(param_1 + 4);
      bVar9 = 0;
      if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10)) {
        bVar9 = bVar4;
      }
    }
    if (((uint)piVar7 & 0x20) != 0) {
      bVar9 = bVar9 & *(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14);
    }
    if ((char)piVar7 < '\0') {
      bVar9 = bVar9 & *(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c);
    }
    if (((uint)piVar7 & 0x800) != 0) {
      bVar9 = bVar9 & *(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24);
    }
    if (((uint)piVar7 & 0x1000) != 0) {
      uVar6 = FUN_6547d659((uint *)(param_1 + 0x48),(uint *)(param_2 + 0x48),0);
      piVar7 = *(int **)(param_1 + 4);
      bVar9 = bVar9 & (byte)uVar6;
    }
    if (((uint)piVar7 & 0x2000) != 0) {
      if ((*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c)) &&
         (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))) {
        bVar8 = 1;
      }
      else {
        bVar8 = 0;
      }
      bVar9 = bVar9 & bVar8;
    }
    bVar8 = 1;
    if (((uint)piVar7 & 0x4000) != 0) {
      if ((*(int *)(param_1 + 0x34) == *(int *)(param_2 + 0x34)) &&
         (*(int *)(param_1 + 0x30) == *(int *)(param_2 + 0x30))) {
        bVar4 = 1;
      }
      else {
        bVar4 = 0;
      }
      bVar9 = bVar9 & bVar4;
    }
    if (((uint)piVar7 & 0x8000) != 0) {
      if ((*(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c)) &&
         (*(int *)(param_1 + 0x38) == *(int *)(param_2 + 0x38))) {
        bVar4 = 1;
      }
      else {
        bVar4 = 0;
      }
      bVar9 = bVar9 & bVar4;
    }
    if (((uint)piVar7 & 0x10000) != 0) {
      if ((*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44)) ||
         (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40))) {
        bVar8 = 0;
      }
      bVar9 = bVar9 & bVar8;
    }
    piVar1 = (int *)(param_2 + 0x18);
    piVar2 = (int *)(param_1 + 0x18);
    piVar5 = piVar1;
    if (((uint)piVar7 & 0x20000) != 0) {
      iVar3 = *piVar2;
      bVar10 = iVar3 == *(int *)(param_2 + 0x18);
      bVar9 = bVar9 & bVar10;
      piVar5 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
    }
    if (((uint)piVar7 & 0x40000) != 0) {
      iVar3 = *piVar2;
      piVar5 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == *piVar1);
      bVar9 = bVar9 & iVar3 == *piVar1;
    }
    if (((uint)piVar7 & 0x80000) != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      bVar10 = iVar3 == *(int *)(param_2 + 0x10);
      piVar5 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
      bVar9 = bVar9 & bVar10;
    }
    if (((uint)piVar7 & 0x100000) != 0) {
      iVar3 = *(int *)(param_1 + 0x78);
      bVar10 = iVar3 == *(int *)(param_2 + 0x78);
      piVar5 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
      bVar9 = bVar9 & bVar10;
    }
    if (((uint)piVar7 & 0x200000) != 0) {
      iVar3 = *(int *)(param_1 + 0x48);
      bVar10 = iVar3 == *(int *)(param_2 + 0x48);
      piVar5 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
      bVar9 = bVar9 & bVar10;
    }
    if (((uint)piVar7 & 0x400000) != 0) {
      bVar9 = bVar9 & *piVar2 == *piVar1;
      piVar5 = piVar1;
    }
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),bVar9);
}



/* ===== 65470dfe  FUN_65470dfe  size=136 ===== */

void __thiscall FUN_65470dfe(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x11c) * 0xa4;
  if (((*(int *)(&DAT_6540994c + iVar4) == 0) || (*(uint *)(&DAT_65409954 + iVar4) < param_1)) ||
     (*(uint *)(&DAT_6540995c + iVar4) < param_2)) {
    FUN_65470e86(this,0);
    uVar3 = *(uint *)(&DAT_65409954 + iVar4);
    if (*(uint *)(&DAT_65409954 + iVar4) < param_1) {
      uVar3 = param_1;
    }
    *(uint *)(&DAT_65409954 + iVar4) = uVar3;
    uVar1 = *(uint *)(&DAT_6540995c + iVar4);
    if (*(uint *)(&DAT_6540995c + iVar4) < param_2) {
      uVar1 = param_2;
    }
    *(uint *)(&DAT_6540995c + iVar4) = uVar1;
    uVar2 = (**(code **)(**(int **)((int)this + 0x118) + 0x2c))(uVar3,uVar1,6,1,0,1);
    *(undefined4 *)(&DAT_6540994c + iVar4) = uVar2;
  }
  return;
}



/* ===== 65470e86  FUN_65470e86  size=58 ===== */

void __thiscall FUN_65470e86(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x11c) * 0xa4;
  if (*(undefined4 **)(&DAT_6540994c + param_1 * 4 + iVar1) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(&DAT_6540994c + param_1 * 4 + iVar1))(1);
    *(undefined4 *)(&DAT_6540994c + param_1 * 4 + iVar1) = 0;
  }
  return;
}



/* ===== 65470ec0  FUN_65470ec0  size=86 ===== */

int __fastcall FUN_65470ec0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_6540c23c != 0) {
    do {
      iVar2 = (**(code **)(**(int **)(DAT_6540c24c + uVar3 * 4) + 0x24))();
      if ((param_1 == iVar2) &&
         (iVar2 = *(int *)(DAT_6540c24c + uVar3 * 4), uVar1 = *(uint *)(iVar2 + 0x104),
         (uVar1 >> 4 & 1) != 0 || (uVar1 & 1) != 0)) {
        return iVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_6540c23c);
  }
  return 0;
}



/* ===== 65470f16  FUN_65470f16  size=122 ===== */

undefined1 __fastcall FUN_65470f16(void *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 1;
  iVar3 = *(int *)((int)param_1 + 0x11c) * 0x228;
  if ((&DAT_6540c49a)[iVar3] != '\0') {
    if ((*(int *)(&DAT_6540c448 + iVar3) == *(int *)(&DAT_6540c42c + iVar3)) &&
       (*(int *)(&DAT_6540c44c + iVar3) == *(int *)(&DAT_6540c430 + iVar3))) {
      iVar3 = FUN_654701b0(param_1,'\0');
      if (iVar3 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x118) + 0x30))
                                  (iVar3,0,0,4,2,2,0,0,0);
        if (piVar2 != (int *)0x0) {
          uVar1 = (**(code **)(*piVar2 + 0x28))();
          (**(code **)(*piVar2 + 0x10))();
        }
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ===== 65470f90  FUN_65470f90  size=53 ===== */

uint __fastcall FUN_65470f90(int param_1)

{
  uint in_EAX;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x228;
  if (((&DAT_6540c49a)[iVar1] != '\0') &&
     ((in_EAX = *(uint *)(&DAT_6540c448 + iVar1), in_EAX != *(uint *)(&DAT_6540c42c + iVar1) ||
      (in_EAX = *(uint *)(&DAT_6540c44c + iVar1), in_EAX != *(uint *)(&DAT_6540c430 + iVar1))))) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



/* ===== 65470fc5  FUN_65470fc5  size=131 ===== */

undefined4 * __thiscall FUN_65470fc5(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_65470f90((int)this);
  cVar1 = (char)uVar2;
  uVar2 = 1;
  uVar3 = uVar2;
  if (cVar1 == '\0') {
    uVar3 = *(undefined4 *)(&DAT_6540c448 + *(int *)((int)this + 0x11c) * 0x228);
  }
  *param_1 = uVar3;
  uVar3 = uVar2;
  if (cVar1 == '\0') {
    uVar3 = *(undefined4 *)(&DAT_6540c42c + *(int *)((int)this + 0x11c) * 0x228);
  }
  param_1[1] = uVar3;
  uVar3 = uVar2;
  if (cVar1 == '\0') {
    uVar3 = *(undefined4 *)(&DAT_6540c44c + *(int *)((int)this + 0x11c) * 0x228);
  }
  param_1[2] = uVar3;
  if (cVar1 == '\0') {
    uVar2 = *(undefined4 *)(&DAT_6540c430 + *(int *)((int)this + 0x11c) * 0x228);
  }
  param_1[3] = uVar2;
  return param_1;
}



/* ===== 65471048  FUN_65471048  size=130 ===== */

void __thiscall
FUN_65471048(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [5];
  
  local_34 = 0;
  local_30 = 0;
  piVar1 = *(int **)((int)this + 0x118);
  local_38 = *(undefined4 *)((int)this + 0xfc);
  local_2c = func_0x654a95c9();
  local_28 = 2;
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  FUN_65470fc5(this,local_18);
  FUN_654507f5(&local_38,piVar1,param_1,*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24),param_4,
               param_5,(undefined4 *)(&DAT_6540c460 + *(int *)((int)this + 0x11c) * 0x228),0,
               extraout_ECX,extraout_ECX,local_18);
  return;
}



/* ===== 654710ca  FUN_654710ca  size=235 ===== */

undefined4 __fastcall FUN_654710ca(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_6540c24c == 0) {
    DAT_6540c24c = func_0x654ac7fe(0x100);
    DAT_6540c248 = 0x40;
    if (DAT_6540c24c != 0) goto LAB_6547110b;
LAB_654710fe:
    uVar2 = 0;
  }
  else {
LAB_6547110b:
    if (DAT_6540c248 == DAT_6540c23c) {
      lVar1 = (ulonglong)(uint)(DAT_6540c248 * 2) * 4;
      uVar2 = (int)lVar1;
      if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
        uVar2 = 0xffffffff;
      }
      iVar3 = func_0x654ac7fe(uVar2);
      if (iVar3 == 0) goto LAB_654710fe;
      func_0x654ac980(iVar3,DAT_6540c24c,DAT_6540c248 << 2);
      func_0x654ac807(DAT_6540c24c);
      DAT_6540c248 = DAT_6540c248 * 2;
      DAT_6540c24c = iVar3;
      *(undefined4 *)(iVar3 + DAT_6540c23c * 4) = param_1;
    }
    else {
      if (DAT_6540c23c == 0) {
        local_14 = DAT_6540c23c;
        local_10 = DAT_6540c23c;
        local_c = DAT_6540c23c;
        local_8 = DAT_6540c23c;
        DAT_654107b0 = DAT_6540c23c;
        DAT_654107b4 = DAT_6540c23c;
        DAT_654107b8 = DAT_6540c23c;
        DAT_654107bc = DAT_6540c23c;
        FUN_654560ce(&local_14);
      }
      *(undefined4 *)(DAT_6540c24c + DAT_6540c23c * 4) = param_1;
    }
    DAT_6540c23c = DAT_6540c23c + 1;
    uVar2 = CONCAT31((int3)((uint)DAT_6540c23c >> 8),1);
  }
  return uVar2;
}



/* ===== 654711b5  FUN_654711b5  size=194 ===== */

void __fastcall FUN_654711b5(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_8;
  
  local_8 = param_1;
  piVar2 = (int *)FUN_65482252(&local_8);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      FUN_65481ed9(*piVar2);
      func_0x654ac7e1(extraout_ECX,0x14);
    }
    FUN_65482293(&local_8);
  }
  uVar5 = 0;
  bVar6 = DAT_6540c23c == 0;
  iVar3 = DAT_6540c24c;
  uVar4 = DAT_6540c23c;
  if (!bVar6) {
    do {
      puVar1 = (uint *)(iVar3 + uVar5 * 4);
      if (*puVar1 == param_1) {
        uVar4 = uVar4 - 1;
        iVar3 = DAT_6540c24c;
        if (uVar4 - uVar5 != 0) {
          func_0x654ac980(puVar1,puVar1 + 1,(uVar4 - uVar5) * 4);
          iVar3 = DAT_6540c24c;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
    bVar6 = uVar4 == 0;
    DAT_6540c23c = uVar4;
  }
  if (bVar6) {
    func_0x654ac807(DAT_654107b0);
    DAT_654107b0 = 0;
    DAT_654107b4 = 0;
    DAT_654107bc = 0;
    DAT_654107b8 = 0;
    func_0x654ac807(DAT_6540c24c);
    DAT_6540c24c = 0;
    FUN_65474bc4();
    FUN_6544d8d7();
  }
  return;
}



/* ===== 65471277  FUN_65471277  size=291 ===== */

void __thiscall FUN_65471277(void *this,int *param_1)

{
  char cVar1;
  uint uVar2;
  int extraout_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = 0;
  if (*(char *)((int)this + 0x14f) == '\0') {
    uVar3 = 0;
    if (*(uint *)((int)this + 300) != 0) {
      do {
        if (*(int **)(*(int *)((int)this + 0x128) + uVar3 * 4) == param_1) {
          *(undefined4 *)(*(int *)((int)this + 0x128) + uVar3 * 4) = 0;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 300));
    }
  }
  else {
    if (param_1 == *(int **)((int)this + 0xf4)) {
      *(undefined4 *)((int)this + 0xf4) = 0;
    }
    if (*(uint *)((int)this + 300) != 0) {
      do {
        if (*(int **)(*(int *)((int)this + 0x128) + uVar3 * 4) == param_1) {
          if (DAT_6540c238 != (int *)0x0) {
            (**(code **)(*DAT_6540c238 + 0x2c))(*(undefined4 *)((int)this + 0xc),param_1);
          }
          FUN_6546e030(this,param_1);
          uVar2 = *(uint *)((int)this + 300);
          if (uVar3 < uVar2) {
            while (uVar3 = uVar3 + 1, uVar3 < uVar2) {
              *(undefined4 *)(*(int *)((int)this + 0x128) + -4 + uVar3 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x128) + uVar3 * 4);
              uVar2 = *(uint *)((int)this + 300);
            }
            *(uint *)((int)this + 300) = uVar2 - 1;
          }
          if (((*(int *)(param_1[1] + 0xcc) == 1) && (*(char *)((int)this + 0x14c) == '\0')) &&
             (cVar1 = FUN_6547dd77((int)(param_1 + 0x54)), cVar1 != '\0')) {
            iVar4 = *(int *)((int)this + 0x11c) * 0x228;
            uVar2 = FUN_65470ac6(extraout_ECX);
            uVar3 = *(uint *)(&DAT_6540c4a8 + iVar4);
            *(uint *)(&DAT_6540c4a8 + iVar4) = uVar2 + *(uint *)(&DAT_6540c4a8 + iVar4);
            *(uint *)(&DAT_6540c4ac + iVar4) =
                 *(int *)(&DAT_6540c4ac + iVar4) + (uint)CARRY4(uVar2,uVar3);
          }
          iVar5 = *(int *)((int)this + 0x124) + -1;
          iVar4 = (**(code **)(*param_1 + 0x40))();
          if (iVar4 != iVar5) {
            return;
          }
          *(int *)((int)this + 0x124) = iVar5;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 300));
    }
  }
  return;
}



/* ===== 6547139a  FUN_6547139a  size=144 ===== */

undefined4 __thiscall FUN_6547139a(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 0x148);
  if (*(int *)((int)this + 0x144) == iVar2) {
    if (iVar2 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = iVar2 * 2;
    }
    uVar1 = (int)((ulonglong)uVar3 * 4);
    if ((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) {
      uVar1 = 0xffffffff;
    }
    iVar2 = func_0x654ac7fe(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    func_0x654ac980(iVar2,*(undefined4 *)((int)this + 0x140),*(int *)((int)this + 0x148) << 2);
    func_0x654ac807(*(undefined4 *)((int)this + 0x140));
    *(int *)((int)this + 0x140) = iVar2;
    *(uint *)((int)this + 0x148) = uVar3;
  }
  *(undefined4 *)(*(int *)((int)this + 0x140) + *(int *)((int)this + 0x144) * 4) = param_1;
  *(int *)((int)this + 0x144) = *(int *)((int)this + 0x144) + 1;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



/* ===== 6547142a  FUN_6547142a  size=178 ===== */

void __thiscall FUN_6547142a(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = *(uint *)((int)this + 0x144);
  if (*(char *)((int)this + 0x14f) == '\0') {
    if (uVar3 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x140) + uVar2 * 4) == param_1) {
          *(undefined4 *)(*(int *)((int)this + 0x140) + uVar2 * 4) = 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 0x144));
    }
  }
  else {
    if (uVar3 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x140) + uVar2 * 4) == param_1) {
          if (uVar2 < uVar3) {
            while (uVar2 = uVar2 + 1, uVar2 < uVar3) {
              *(undefined4 *)(*(int *)((int)this + 0x140) + -4 + uVar2 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x140) + uVar2 * 4);
              uVar3 = *(uint *)((int)this + 0x144);
            }
            *(uint *)((int)this + 0x144) = uVar3 - 1;
          }
          break;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    uVar3 = 0;
    if (*(int *)((int)this + 300) != 0) {
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0x128) + uVar3 * 4);
        if (*(int *)(iVar1 + 0x104) == param_1) {
          *(undefined4 *)(iVar1 + 0x104) = 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 300));
    }
  }
  return;
}



/* ===== 654714dc  FUN_654714dc  size=178 ===== */

void __thiscall FUN_654714dc(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = *(uint *)((int)this + 0x138);
  if (*(char *)((int)this + 0x14f) == '\0') {
    if (uVar3 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x134) + uVar2 * 4) == param_1) {
          *(undefined4 *)(*(int *)((int)this + 0x134) + uVar2 * 4) = 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 0x138));
    }
  }
  else {
    if (uVar3 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x134) + uVar2 * 4) == param_1) {
          if (uVar2 < uVar3) {
            while (uVar2 = uVar2 + 1, uVar2 < uVar3) {
              *(undefined4 *)(*(int *)((int)this + 0x134) + -4 + uVar2 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x134) + uVar2 * 4);
              uVar3 = *(uint *)((int)this + 0x138);
            }
            *(uint *)((int)this + 0x138) = uVar3 - 1;
          }
          break;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    uVar3 = 0;
    if (*(int *)((int)this + 300) != 0) {
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0x128) + uVar3 * 4);
        if (*(int *)(iVar1 + 0x108) == param_1) {
          *(undefined4 *)(iVar1 + 0x108) = 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 300));
    }
  }
  return;
}



/* ===== 6547158e  FUN_6547158e  size=93 ===== */

void __thiscall FUN_6547158e(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)this + 300) != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x128) + uVar2 * 4);
      if ((piVar1[0x42] == param_1) &&
         ((**(code **)(*piVar1 + 0x58))(0,0x100), DAT_6540c238 != (int *)0x0)) {
        (**(code **)(*DAT_6540c238 + 0x24))
                  (*(undefined4 *)((int)this + 0xc),
                   *(undefined4 *)(*(int *)((int)this + 0x128) + uVar2 * 4));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 300));
  }
  return;
}



/* ===== 654715eb  FUN_654715eb  size=120 ===== */

void __fastcall FUN_654715eb(int param_1)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 300) != 0) {
    do {
      pvVar1 = *(void **)(*(int *)(param_1 + 0x128) + uVar3 * 4);
      if (pvVar1 != (void *)0x0) {
        FUN_65475dc6(pvVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 300));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x134) + uVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x138));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x144) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x140) + uVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x144));
  }
  return;
}



/* ===== 65471663  FUN_65471663  size=36 ===== */

int __thiscall FUN_65471663(void *this,int param_1)

{
  int local_8;
  
  local_8 = 0;
  FUN_6547331a((void *)((int)this + 0x44),param_1,(int *)0x0,&local_8);
  return local_8;
}



/* ===== 65471687  FUN_65471687  size=115 ===== */

int __thiscall FUN_65471687(void *this,int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  iVar2 = -0x7ff8ffa9;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    param_2 = (int *)0x0;
    iVar2 = FUN_6547331a((void *)((int)this + 0x44),param_1,piVar1,(int *)&param_2);
    if (iVar2 == -0x7fffbffe) {
      FUN_6546e305();
      if (DAT_6540c238 != (int *)0x0) {
        iVar2 = (**(code **)(*DAT_6540c238 + 8))
                          (this,&DAT_6540c2b0 + *(int *)((int)this + 0x11c) * 0x8a,param_1,piVar1,
                           param_3);
      }
    }
  }
  return iVar2;
}



/* ===== 654716fa  FUN_654716fa  size=322 ===== */

int __thiscall FUN_654716fa(void *this,int param_1)

{
  int *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  this_00 = (int *)((int)this + 0x44);
  iVar3 = FUN_6546f16c(this_00,param_1);
  bVar6 = false;
  iVar5 = 0;
  iVar1 = *(int *)(iVar3 + 0x18);
  if ((*(char *)((int)this + 0x4b) == '\0') && (iVar3 != 0)) {
    piVar2 = *(int **)(iVar3 + 0x10);
    LOCK();
    iVar5 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    iVar5 = iVar5 + -1;
    FUN_6546eacc(this_00);
    if ((iVar5 == 0) && (*(char *)((int)this + 0x4a) == '\0')) {
      FUN_6547041e(iVar3,*(undefined4 **)(iVar3 + 0x18));
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
    iVar3 = FUN_6546f119((int)this_00);
    bVar6 = iVar3 == 0;
    if (iVar3 == 0) {
      *(undefined1 *)((int)this + 0x4b) = 1;
    }
    *this_00 = 0;
    if (iVar5 != 0) goto LAB_65471811;
  }
  uVar4 = 0;
  if (*(int *)((int)this + 300) != 0) {
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x128) + uVar4 * 4);
      if (*(int *)(iVar3 + 0x100) == iVar1) {
        *(undefined4 *)(iVar3 + 0x100) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 300));
  }
  uVar4 = 0;
  if (*(int *)((int)this + 0x138) != 0) {
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x134) + uVar4 * 4);
      if (*(int *)(iVar3 + 4) == iVar1) {
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 0x138));
  }
  uVar4 = 0;
  if (*(int *)((int)this + 0x144) != 0) {
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x140) + uVar4 * 4);
      if (*(int *)(iVar3 + 0x44) == iVar1) {
        *(undefined4 *)(iVar3 + 0x44) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 0x144));
  }
LAB_65471811:
  if (((bVar6) && ((**(code **)(*(int *)this + 0x18))(), DAT_6540c23c == 0)) &&
     (DAT_6540c215 == '\0')) {
    FUN_6546e394();
  }
  return iVar5;
}



/* ===== 6547183c  FUN_6547183c  size=704 ===== */

undefined4 __thiscall
FUN_6547183c(void *this,int param_1,uint param_2,int param_3,undefined4 param_4,undefined *param_5)

{
  void *this_00;
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 local_c4 [8];
  int local_a4;
  uint local_a0;
  int local_9c;
  int local_98;
  uint local_94;
  undefined4 local_8c;
  int local_5c [8];
  uint local_3c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  void *local_14;
  uint local_10;
  int *local_c;
  char local_6;
  char local_5;
  
  local_14 = this;
  iVar3 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar3 == 0) {
    FUN_6544d65c(0);
  }
  uVar8 = 0x80070057;
  if (((param_2 & 0xfffffffc) == 0) && (param_5 != (undefined *)0x0)) {
    local_10 = param_2 & 1;
    if ((local_10 == 0) || (iVar3 = FUN_6544ddcb(), (char)iVar3 != '\0')) {
      local_c = (int *)(&DAT_6540c4bc + *(int *)((int)this + 0x11c) * 0x228);
    }
    else {
      local_c = (int *)(&DAT_6540c4b0 + *(int *)((int)this + 0x11c) * 0x228);
    }
    func_0x654ac945(&local_9c,0,0x74);
    local_a0 = local_10 << 0x12 | 0x100f;
    local_a4 = 0x7c;
    iVar3 = 1;
    local_1c = 0;
    do {
      this_00 = local_14;
      if (2 < local_1c) break;
      local_24 = (uint)(byte)(&DAT_654044f8)[local_1c];
      if (((*(uint *)(DAT_6540c210 + 0x947) & (&DAT_654044ec)[local_1c]) != 0) &&
         (uVar4 = FUN_6547d6df(local_14,local_24), uVar4 != 0xffffffff)) {
        piVar5 = FUN_65470876(this_00,local_c4,uVar4);
        uVar4 = 0;
        local_18 = 0;
        piVar9 = local_5c;
        for (iVar6 = 8; piVar1 = local_c, iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar9 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        while ((iVar3 != 0 && (uVar4 < (uint)piVar1[1]))) {
          iVar6 = *piVar1;
          iVar7 = uVar4 * 0x18;
          local_98 = *(int *)(iVar6 + iVar7);
          local_94 = (uint)(*(int *)(iVar6 + iVar7) * local_5c[3]) >> 3;
          local_9c = *(int *)(iVar6 + 4 + iVar7);
          if (local_10 == 0) {
            local_8c = 0;
          }
          else {
            local_8c = *(undefined4 *)(iVar6 + 0x10 + iVar7);
          }
          uVar4 = 0x1000c37c;
          if (local_24 != 8) {
            uVar4 = 0x1000e27c;
          }
          if (((local_98 == 0x140) && (local_9c == 200)) && (local_24 == 8)) {
            local_6 = '\x01';
LAB_65471a06:
            local_5 = '\x01';
          }
          else {
            local_6 = '\0';
            if (((local_98 == 0x140) && ((local_9c == 200 || (local_9c == 0xf0)))) &&
               (local_24 == 8)) goto LAB_65471a06;
            local_5 = '\0';
          }
          local_3c = uVar4;
          local_28 = local_98;
          local_20 = local_9c;
          bVar2 = FUN_65470b28((int)&local_a4,param_3);
          if (bVar2 != 0) {
            if (((*(byte *)((int)local_14 + 0x104) & 0x40) != 0) && (local_5 != '\0')) {
              local_3c = uVar4 | 0x200000;
              iVar3 = FUN_6548086e(param_1,&local_a4,param_5,param_4);
              uVar4 = local_3c & 0xffdfffff;
              local_3c = uVar4;
            }
            if (iVar3 != 0) {
              if (((param_2 & 2) != 0) && (local_6 != '\0')) {
                local_3c = uVar4 | 0x40000000;
                iVar3 = FUN_6548086e(param_1,&local_a4,param_5,param_4);
                local_3c = local_3c & 0xbfffffff;
              }
              if (((iVar3 != 0) && (local_5 == '\0')) && (local_6 == '\0')) {
                iVar3 = FUN_6548086e(param_1,&local_a4,param_5,param_4);
              }
            }
          }
          uVar4 = local_18 + 1;
          local_18 = uVar4;
        }
      }
      local_1c = local_1c + 1;
    } while (iVar3 != 0);
    uVar8 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar8;
}



/* ===== 65471afc  FUN_65471afc  size=872 ===== */

undefined4 __thiscall
FUN_65471afc(void *this,int param_1,uint param_2,uint *param_3,undefined4 param_4,undefined *param_5
            )

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  bool bVar10;
  uint auStack_ac [5];
  undefined4 uStack_98;
  int aiStack_64 [8];
  uint uStack_44;
  undefined4 auStack_2c [10];
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar7 = 0x80070057;
  if (param_5 == (undefined *)0x0) goto LAB_65471e4d;
  uVar6 = param_2 & 7;
  if ((param_2 & 0x18) == 0x10) {
    if ((uVar6 == 1) || (((uVar6 == 2 || (uVar6 == 4)) && (param_3 != (uint *)0x0)))) {
      for (iVar2 = *(int *)((int)this + 300); iVar2 != 0; iVar2 = iVar2 + -1) {
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x6540216c) is written */
        if (uVar6 == 2) {
          uVar7 = FUN_65470c0c((int)param_3,
                               *(int *)(*(int *)((int)this + 0x128) + -4 + iVar2 * 4) + 0x150);
          if ((char)uVar7 != '\0') {
LAB_65471bb2:
            piVar5 = *(int **)(*(int *)((int)this + 0x128) + -4 + iVar2 * 4);
            iVar3 = FUN_6548075b(param_1,piVar5,piVar5 + 0x54,param_5,param_4);
            if (iVar3 == 0) break;
          }
        }
        else if ((uVar6 != 4) ||
                (uVar7 = FUN_65470c0c((int)param_3,
                                      *(int *)(*(int *)((int)this + 0x128) + -4 + iVar2 * 4) + 0x150
                                     ), (char)uVar7 == '\0')) goto LAB_65471bb2;
      }
      uVar7 = 0;
    }
    goto LAB_65471e4d;
  }
  if ((((param_2 & 0x18) != 8) || (uVar6 != 2)) || (param_3 == (uint *)0x0)) goto LAB_65471e4d;
  puVar8 = auStack_ac;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *param_3;
    param_3 = param_3 + 1;
    puVar8 = puVar8 + 1;
  }
  if (((auStack_ac[1] & 1) == 0) || ((uStack_44 & 0x200) == 0)) {
    iVar2 = *(int *)((int)this + 0x11c) * 0xa4;
    if ((auStack_ac[1] & 4) == 0) {
      auStack_ac[3] = *(uint *)(&DAT_654098dc + iVar2);
      auStack_ac[1] = auStack_ac[1] | 4;
    }
    if ((auStack_ac[1] & 2) == 0) {
      auStack_ac[2] = *(uint *)(&DAT_654098d8 + iVar2);
      auStack_ac[1] = auStack_ac[1] | 2;
    }
    if ((auStack_ac[1] & 1) == 0) {
      uVar6 = 0x4000;
      if (*(char *)((int)this + 0x14c) != '\0') {
        uVar6 = 0x800;
      }
      auStack_ac[1] = auStack_ac[1] | uVar6 | 1;
    }
    if ((auStack_ac[1] & 0x1000) == 0) {
      piVar5 = (int *)(&DAT_65409918 + iVar2);
      piVar9 = aiStack_64;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
      }
    }
    bVar10 = (auStack_ac[1] & 0x1000) == 0;
  }
  else {
    if ((((uStack_44 & 0x18) != 0) &&
        (uVar4 = uStack_44 | 0x18, uVar6 = uStack_44 & 0x20, uStack_44 = uVar4, uVar6 == 0)) &&
       ((auStack_ac[1] & 0x20) == 0)) {
      auStack_ac[1] = auStack_ac[1] | 0x20;
      uStack_98 = 1;
    }
    bVar10 = false;
  }
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402380)[iVar2]) {
      uVar1 = 0;
      goto LAB_65471ce0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  uVar1 = 1;
LAB_65471ce0:
  iVar2 = FUN_654744e0(0,0,param_1,auStack_ac,(undefined4 *)0x0,0,uVar1,(int *)0x1);
  uVar7 = 0;
  if (-1 < iVar2) {
    FUN_6548075b(param_1,(int *)0x0,(int *)auStack_ac,param_5,param_4);
  }
  if (!bVar10) goto LAB_65471e4d;
  if (aiStack_64[3] == 8) {
LAB_65471d8e:
    uVar6 = FUN_6547d6df(this,0x10);
    if (uVar6 != 0xffffffff) {
      piVar5 = FUN_65470876(this,auStack_2c,uVar6);
      piVar9 = aiStack_64;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
      }
      iVar2 = FUN_654744e0(0,0,param_1,auStack_ac,(undefined4 *)0x0,0,uVar1,(int *)0x1);
      if (-1 < iVar2) {
        FUN_6548075b(param_1,(int *)0x0,(int *)auStack_ac,param_5,param_4);
      }
    }
    uVar7 = 0;
    if (aiStack_64[3] == 0x20) goto LAB_65471e4d;
  }
  else {
    uVar6 = FUN_6547d6df(this,8);
    if (uVar6 != 0xffffffff) {
      piVar5 = FUN_65470876(this,auStack_2c,uVar6);
      piVar9 = aiStack_64;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
      }
      iVar2 = FUN_654744e0(0,0,param_1,auStack_ac,(undefined4 *)0x0,0,uVar1,(int *)0x1);
      if (-1 < iVar2) {
        FUN_6548075b(param_1,(int *)0x0,(int *)auStack_ac,param_5,param_4);
      }
    }
    if (aiStack_64[3] != 0x10) goto LAB_65471d8e;
  }
  uVar7 = 0;
  uVar6 = FUN_6547d6df(this,0x20);
  if (uVar6 != 0xffffffff) {
    piVar5 = FUN_65470876(this,auStack_2c,uVar6);
    piVar9 = aiStack_64;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar9 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar9 = piVar9 + 1;
    }
    uVar7 = 0;
    iVar2 = FUN_654744e0(0,0,param_1,auStack_ac,(undefined4 *)0x0,0,uVar1,(int *)0x1);
    if (-1 < iVar2) {
      FUN_6548075b(param_1,(int *)0x0,(int *)auStack_ac,param_5,param_4);
    }
  }
LAB_65471e4d:
  (*DAT_6540215c)(DAT_6540c254);
  return uVar7;
}



/* ===== 65471e64  FUN_65471e64  size=92 ===== */

undefined4 __fastcall FUN_65471e64(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *this;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  if (((*(uint *)(&DAT_6540b458 + *(int *)(param_1 + 0x40) * 0x1a8) & 0x400) == 0) &&
     (*(int *)(param_1 + 0xf4) != 0)) {
    pvVar2 = (void *)thunk_FUN_6547dde9(*(int *)(param_1 + 0xf4));
    if (pvVar2 != (void *)0x0) {
      FUN_65476587(this,pvVar2,8);
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return 0;
}



/* ===== 65471ec0  FUN_65471ec0  size=165 ===== */

undefined4 __thiscall
FUN_65471ec0(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0xffffffff;
  uVar3 = 0x80070057;
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 == (undefined4 *)0x0) goto LAB_65471f51;
LAB_65471f2e:
    iVar1 = *(int *)((int)this + 0x11c) * 0x228;
    if (*(int *)(&DAT_6540c4ac + iVar1) == 0) {
      uVar2 = *(undefined4 *)(&DAT_6540c4a8 + iVar1);
    }
    *param_3 = uVar2;
  }
  else {
    iVar1 = *(int *)((int)this + 0x11c) * 0x228;
    if (*(int *)(&DAT_6540c4a4 + iVar1) == 0) {
      uVar3 = *(undefined4 *)(&DAT_6540c4a0 + iVar1);
    }
    else {
      uVar3 = 0xffffffff;
    }
    *param_2 = uVar3;
    if (param_3 != (undefined4 *)0x0) goto LAB_65471f2e;
  }
  uVar3 = 0;
LAB_65471f51:
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 65471f65  FUN_65471f65  size=415 ===== */

undefined4 __thiscall FUN_65471f65(void *this,int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar4 = param_1;
  uVar6 = 0x80070057;
  bVar1 = true;
  bVar3 = true;
  if ((((param_1 != (int *)0x0) && (*param_1 != 0xac)) && (*param_1 != 0x13c)) &&
     ((*param_1 != 0x16c && (bVar1 = true, *param_1 != 0x17c)))) {
    bVar1 = false;
  }
  bVar2 = true;
  if (((param_2 != (int *)0x0) && (bVar2 = bVar3, *param_2 != 0xac)) &&
     ((*param_2 != 0x13c && ((*param_2 != 0x16c && (*param_2 != 0x17c)))))) {
    bVar2 = false;
  }
  if ((bVar1) && (bVar2)) {
    iVar7 = -1;
    iVar5 = *(int *)((int)this + 0x11c) * 0x228;
    if (*(int *)(&DAT_6540c4a4 + iVar5) == 0) {
      param_1 = *(int **)(&DAT_6540c4a0 + iVar5);
    }
    else {
      param_1 = (int *)0xffffffff;
    }
    if (*(int *)(&DAT_6540c4ac + iVar5) == 0) {
      iVar7 = *(int *)(&DAT_6540c4a8 + iVar5);
    }
    if (piVar4 != (int *)0x0) {
      if (*piVar4 == 0xac) {
        FUN_6546f1a9(&DAT_6540b458 + *(int *)((int)this + 0x40) * 0x1a8,piVar4);
      }
      else if (*piVar4 == 0x13c) {
        FUN_6546f2c7(&DAT_6540b458 + *(int *)((int)this + 0x40) * 0x1a8,piVar4);
      }
      else if (*piVar4 == 0x16c) {
        FUN_6546f396(&DAT_6540b458 + *(int *)((int)this + 0x40) * 0x1a8,piVar4);
      }
      else if (*piVar4 == 0x17c) {
        FUN_6546f428(&DAT_6540b458 + *(int *)((int)this + 0x40) * 0x1a8,piVar4);
      }
      piVar4[0xf] = (int)param_1;
      piVar4[0x10] = iVar7;
    }
    if (param_2 != (int *)0x0) {
      if (*param_2 == 0xac) {
        FUN_6546f1a9(&DAT_6540b458,param_2);
      }
      else if (*param_2 == 0x13c) {
        FUN_6546f2c7(&DAT_6540b458,param_2);
      }
      else if (*param_2 == 0x16c) {
        FUN_6546f396(&DAT_6540b458,param_2);
      }
      else if (*param_2 == 0x17c) {
        FUN_6546f428(&DAT_6540b458,param_2);
      }
      param_2[0xf] = (int)param_1;
      param_2[0x10] = iVar7;
    }
    uVar6 = 0;
  }
  return uVar6;
}



/* ===== 65472104  FUN_65472104  size=182 ===== */

undefined4 __thiscall FUN_65472104(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar1 = 0x80070057;
  if ((param_1 != (undefined4 *)0x0) && ((param_2 & 0xfffffffe) == 0)) {
    func_0x654ac945(param_1,0,0x428);
    iVar2 = (**(code **)(*(int *)this + 0x48))();
    FUN_6544dc61(&local_34,(undefined4 *)(iVar2 + 0x174));
    param_1[0x102] = local_30;
    param_1[0x106] = local_20;
    param_1[0x107] = uStack_1c;
    param_1[0x103] = local_2c;
    param_1[0x104] = local_28;
    param_1[0x108] = uStack_18;
    param_1[0x105] = local_24;
    param_1[0x109] = uStack_14;
    param_1[0x101] = local_10;
    param_1[0x100] = local_c;
    uVar1 = 0;
    *param_1 = DAT_654044cc;
    param_1[1] = DAT_654044d0;
    *(undefined1 *)(param_1 + 2) = DAT_654044d4;
    puVar3 = &DAT_654043c0;
    puVar4 = param_1 + 0x80;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  }
  return uVar1;
}



/* ===== 654721ba  FUN_654721ba  size=191 ===== */

undefined4 __thiscall FUN_654721ba(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = 0x80070057;
  if ((param_1 != (undefined4 *)0x0) && ((param_2 & 0xfffffffe) == 0)) {
    func_0x654ac945(param_1,0,0x42c);
    iVar2 = (**(code **)(*(int *)this + 0x48))();
    FUN_6544dc61(&local_34,(undefined4 *)(iVar2 + 0x174));
    param_1[0x102] = local_30;
    param_1[0x106] = local_20;
    param_1[0x107] = uStack_1c;
    param_1[0x103] = local_2c;
    param_1[0x104] = local_28;
    param_1[0x108] = uStack_18;
    param_1[0x105] = local_24;
    param_1[0x109] = uStack_14;
    param_1[0x101] = local_10;
    param_1[0x100] = local_c;
    param_1[0x10a] = local_8;
    uVar1 = 0;
    *param_1 = DAT_654044cc;
    param_1[1] = DAT_654044d0;
    *(undefined1 *)(param_1 + 2) = DAT_654044d4;
    puVar3 = &DAT_654043c0;
    puVar4 = param_1 + 0x80;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  }
  return uVar1;
}



/* ===== 65472279  FUN_65472279  size=230 ===== */

undefined4 __thiscall FUN_65472279(void *this,int *param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined4 uVar2;
  int *piVar3;
  int iStack_9c;
  int iStack_8c;
  undefined4 auStack_88 [33];
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if ((param_1 == (int *)0x0) || (*param_1 != 0x7c)) goto LAB_65472348;
  if (*(char *)((int)this + 0x109) == '\0') {
    if ((&DAT_6540c49a)[*(int *)((int)this + 0x11c) * 0x228] == '\0') {
      FUN_65470765(this,*(undefined4 *)((int)this + 0x120));
    }
    piVar3 = (int *)(&DAT_654098d0 + *(int *)((int)this + 0x11c) * 0xa4);
LAB_65472341:
    for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *piVar3;
      piVar3 = piVar3 + 1;
      param_1 = param_1 + 1;
    }
  }
  else {
    (**(code **)(**(int **)((int)this + 0x118) + 0x48))
              (&stack0xffffff60,*(undefined4 *)((int)this + 0x120));
    if (((unaff_EBX != 0) && (iStack_9c != 0)) &&
       ((iStack_8c == 8 || ((iStack_8c == 0x10 || (iStack_8c == 0x20)))))) {
      piVar3 = (int *)FUN_654706e1(this,auStack_88,(int *)&stack0xffffff60);
      goto LAB_65472341;
    }
  }
  uVar2 = 0;
LAB_65472348:
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 6547235f  FUN_6547235f  size=153 ===== */

undefined4 __thiscall FUN_6547235f(void *this,uint *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 local_44 [2];
  undefined4 local_3c;
  uint local_24 [7];
  void *local_8;
  
  puVar1 = param_1;
  uVar2 = 0x80070057;
  if (param_1 != (uint *)0x0) {
    puVar6 = local_24;
    local_8 = this;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    param_1 = local_24;
    FUN_654723f8(&param_1,*(byte **)(&DAT_6540b5c4 + *(int *)((int)this + 0x40) * 0x1a8));
    FUN_654723f8(&param_1,*(byte **)(&DAT_6540b5c0 + *(int *)((int)this + 0x40) * 0x1a8));
    uVar5 = 0;
    uVar7 = 0;
    puVar3 = param_2;
    do {
      if (*(char *)((int)local_24 + uVar7) != '\0') {
        if (puVar3 != (undefined4 *)0x0) {
          if (*puVar1 <= uVar5) goto LAB_654723e7;
          FUN_65470876(local_8,local_44,uVar7);
          *param_2 = local_3c;
          puVar3 = param_2 + 1;
          param_2 = puVar3;
        }
        uVar5 = uVar5 + 1;
      }
LAB_654723e7:
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x1c);
    *puVar1 = uVar5;
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 654723f8  FUN_654723f8  size=84 ===== */

void __thiscall FUN_654723f8(void *this,byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar2 = *param_1;
  while (bVar2 != 0xff) {
    pbVar1 = param_1 + iVar4;
    bVar2 = *pbVar1;
    if ((((bVar2 == 0xe) || (bVar2 == 0xf)) || (bVar2 == 0x10)) ||
       (((bVar2 == 0x11 || (bVar2 == 0x12)) || ((bVar2 == 0x14 || (bVar2 == 0x13)))))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    iVar4 = iVar4 + 1;
    *(undefined1 *)((uint)bVar2 + *(int *)this) = uVar3;
    bVar2 = pbVar1[1];
  }
  return;
}



/* ===== 6547244c  FUN_6547244c  size=112 ===== */

uint __thiscall FUN_6547244c(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x80070057;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    piVar2 = (int *)thunk_FUN_6547dde9(*(int *)((int)this + 0xf4));
    uVar3 = 0x887600ff;
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x34))(param_1,extraout_EDX,0);
      uVar3 = iVar1 >> 0x1f & 0x80004005;
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 654724bc  FUN_654724bc  size=95 ===== */

undefined4 __thiscall FUN_654724bc(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [16];
  undefined4 local_c;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 0x118) + 0x48))(local_1c,*(undefined4 *)((int)this + 0x120))
    ;
    uVar2 = 0;
    *param_1 = local_c;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 6547251b  FUN_6547251b  size=164 ===== */

undefined4 __thiscall FUN_6547251b(void *this,undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar4 = 0x80070057;
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0;
    uVar3 = 0;
    uVar4 = 0x887600ff;
    if (*(uint *)((int)this + 300) != 0) {
      do {
        piVar1 = *(int **)(*(int *)((int)this + 0x128) + uVar3 * 4);
        iVar2 = piVar1[1];
        if ((*(int *)(iVar2 + 0xb0) != 0) && (*(int *)(iVar2 + 0x94) == param_2)) {
          uVar4 = 0x80004005;
          iVar2 = (**(code **)(*piVar1 + 0x34))(param_1,param_3,0);
          if (-1 < iVar2) {
            uVar4 = 0;
          }
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 300));
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar4;
}



/* ===== 654725bf  FUN_654725bf  size=115 ===== */

undefined4 __thiscall FUN_654725bf(void *this,uint *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x80070057;
  if (param_1 != (uint *)0x0) {
    iVar2 = *(int *)((int)this + 0x11c) * 0xa4;
    uVar3 = 0;
    cVar1 = (**(code **)(**(int **)((int)this + 0x118) + 0x54))
                      (*(undefined4 *)((int)this + 0x120),*(undefined4 *)(&DAT_654098dc + iVar2),
                       *(undefined4 *)(&DAT_654098d8 + iVar2),0);
    *param_1 = (uint)(cVar1 != '\0');
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 65472632  FUN_65472632  size=97 ===== */

undefined4 __thiscall FUN_65472632(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  uStack_c = this;
  FUN_6546f9f9((int)&uStack_c + 3);
  uVar2 = 0x88760082;
  if ((this != (void *)0x0) && (uVar2 = 0x88760005, *(char *)((int)this + 0x14f) == '\0')) {
    uVar2 = 0x80004005;
    bVar1 = FUN_6544d78b();
    if (bVar1) {
      FUN_65474b7c();
      FUN_6544e9ae();
      uVar2 = FUN_6546fc50(this,param_1);
    }
  }
  FUN_6546fa27();
  return uVar2;
}



/* ===== 65472693  FUN_65472693  size=88 ===== */

int __fastcall FUN_65472693(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  iVar1 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 300) != 0) {
    do {
      iVar1 = FUN_6547ec38(*(int *)(*(int *)(param_1 + 0x128) + uVar2 * 4));
      if (iVar1 < 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 300));
  }
  (*DAT_6540215c)(DAT_6540c254);
  return iVar1;
}



/* ===== 654726eb  FUN_654726eb  size=206 ===== */

void __fastcall FUN_654726eb(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  ulonglong local_30 [3];
  void *local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  local_10 = 0;
  uVar3 = DAT_6540c23c;
  local_c = param_1;
  if (DAT_6540c23c != 0) {
    do {
      uVar6 = local_10;
      iVar1 = *(int *)(DAT_6540c24c + local_10 * 4);
      if (*(int *)(param_1 + 0x11c) == *(int *)(iVar1 + 0x11c)) {
        uVar3 = FUN_65470850(iVar1);
        iVar2 = local_c;
        uVar5 = 0;
        local_5 = (char)uVar3;
        param_1 = local_c;
        uVar3 = extraout_EDX;
        if (*(int *)(iVar1 + 300) != 0) {
          do {
            iVar4 = (**(code **)(**(int **)(*(int *)(iVar1 + 0x128) + uVar5 * 4) + 0x38))();
            if (((*(uint *)(iVar4 + 0x68) & 0x800) == 0) &&
               ((*(uint *)(iVar4 + 0x6c) & 0x20010) == 0)) {
              local_14 = *(void **)(*(int *)(iVar1 + 0x128) + uVar5 * 4);
              FUN_65475d10(local_14,local_30);
              uVar3 = FUN_6544ecbf(*(int *)(iVar2 + 0x11c),(uint *)local_30);
              if (((char)uVar3 == '\0') || (local_5 == '\0')) {
                FUN_6547ee28(local_14);
              }
            }
            uVar5 = uVar5 + 1;
            param_1 = local_c;
            uVar3 = DAT_6540c23c;
            uVar6 = local_10;
          } while (uVar5 < *(uint *)(iVar1 + 300));
        }
      }
      local_10 = uVar6 + 1;
    } while (local_10 < uVar3);
  }
  return;
}



/* ===== 654727b9  FUN_654727b9  size=310 ===== */

int __fastcall FUN_654727b9(void *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort in_FPUControlWord;
  uint local_14;
  uint *local_10;
  uint *local_c;
  undefined1 local_5;
  
  FUN_6546f9f9(&local_5);
  local_10 = &local_14;
  local_c = (uint *)CONCAT22(local_c._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_c = (uint *)(in_FPUControlWord & 0xf0ff | 0x23f);
  }
  iVar4 = -0x7789ff1f;
  if ((((&DAT_6540c49c)[*(int *)((int)param_1 + 0x11c) * 0x228] == '\0') ||
      ((*(uint *)((int)param_1 + 0x104) >> 4 & 1) != 0)) &&
     (iVar4 = 0, *(char *)((int)param_1 + 0x109) == '\0')) {
    uVar3 = 0;
    if (*(uint *)((int)param_1 + 300) != 0) {
      do {
        if (iVar4 < 0) goto LAB_654728c8;
        if (*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x128) + uVar3 * 4) + 4) + 0xb0) != 0
           ) {
          iVar4 = -0x7789ff60;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)param_1 + 300));
      if (iVar4 < 0) goto LAB_654728c8;
    }
    if (*(int *)((int)param_1 + 0xfc) != 0) {
      iVar4 = -0x7fffbffb;
      cVar1 = (**(code **)(**(int **)((int)param_1 + 0x118) + 0x78))(*(int *)((int)param_1 + 0xfc));
      if (cVar1 != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0x118) + 0x70))
                  (*(undefined4 *)((int)param_1 + 0xfc),1,1);
        FUN_654500ed((int *)((int)param_1 + 0x10));
        uVar2 = FUN_65470765(param_1,*(undefined4 *)((int)param_1 + 0x120));
        if ((char)uVar2 != '\0') {
          FUN_654726eb((int)param_1);
          iVar4 = 0;
        }
      }
    }
  }
LAB_654728c8:
  local_c = &local_14;
  FUN_6546fa27();
  return iVar4;
}



/* ===== 654728ef  FUN_654728ef  size=1388 ===== */

undefined4 __thiscall FUN_654728ef(void *this,int param_1,uint param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  ushort in_FPUControlWord;
  undefined8 uVar11;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined1 local_5;
  
  FUN_6546f9f9(&local_5);
  local_c = (uint)in_FPUControlWord;
  local_2c = local_c | 0x80000000;
  if ((local_c & 0xf3f) != 0x23f) {
    local_2c = local_c;
  }
  local_c = 0x80070057;
  uVar5 = param_2 >> 7;
  uVar8 = param_2 & 0x18;
  local_24 = param_2 >> 9 & 0xffffff01;
  bVar4 = (byte)uVar5 & 1;
  if ((((((param_2 & 0x40) != 0) && (((byte)param_2 & 0x11) != 0x11)) ||
       (((uVar5 & 1) != 0 && ((param_2 & 0x100) != 0)))) ||
      (((bVar7 = (byte)local_24, bVar7 != 0 && ((param_2 & 0x100) != 0)) ||
       ((param_2 & 0x1800) == 0x1800)))) ||
     ((((uVar8 == 0 && (bVar4 = bVar7, (uVar5 & 1) == 0)) || (bVar4 != 0)) &&
      (((uVar8 != 0x10 || ((uVar5 & 1) == 0)) || (bVar7 == 0)))))) goto LAB_65472e31;
  local_14 = *(uint *)((int)this + 0x104) >> 4 & 0xffffff01;
  if (uVar8 == 0) {
    local_c = 0x8876023b;
    if ((char)local_14 != '\0') goto LAB_65472e31;
    if ((uVar5 & 1) != 0) {
      *(int *)((int)this + 0xf8) = param_1;
      *(int *)((int)this + 0x24) = param_1;
    }
  }
  else {
    if (bVar7 == 0) {
      local_c = 0x8876025a;
      if ((((param_2 & 0x100) != 0) && (*(int *)((int)this + 0xf8) == 0)) ||
         ((local_c = 0x80070057, param_1 == 0 && (uVar8 != 8)))) goto LAB_65472e31;
LAB_65472a48:
      local_c = 0x80070057;
      bVar10 = true;
    }
    else if ((uVar5 & 1) == 0) {
      if (param_1 == 0) {
        if (*(int *)((int)this + 0xf8) == 0) goto LAB_65472e31;
        goto LAB_65472a48;
      }
      bVar10 = param_1 == *(int *)((int)this + 0xf8);
    }
    else {
      bVar10 = param_1 != 0;
      local_c = 0x88760239;
    }
    if ((!bVar10) ||
       (((local_c = 0x88760245, (&DAT_6540c49c)[*(int *)((int)this + 0x11c) * 0x228] != '\0' &&
         ((char)local_14 == '\0')) && ((param_2 & 0x10) != 0)))) goto LAB_65472e31;
    local_10 = param_2 >> 4 & 0xffffff01;
    local_c = 0x80004005;
    local_20 = CONCAT31(local_20._1_3_,(char)local_10);
    if (bVar7 != 0) {
      if ((uVar5 & 1) != 0) {
        *(int *)((int)this + 0xf8) = param_1;
        *(int *)((int)this + 0x24) = param_1;
      }
      if (*(char *)((int)this + 0x36) == '\0') {
        FUN_6544ffbf();
        *(undefined1 *)((int)this + 0x36) = 1;
      }
      iVar6 = *(int *)((int)this + 0x11c) * 0x228;
      param_1 = (*DAT_654021e8)(0,DAT_6540c220,&DAT_654044d8,0x90000000,
                                *(undefined4 *)(&DAT_6540c470 + iVar6),
                                *(undefined4 *)(&DAT_6540c474 + iVar6),0x80,0x80,
                                *(undefined4 *)((int)this + 0xf8),0,DAT_6540c250,
                                -(uint)(this != (void *)0x0) & (int)this + 0x10U);
    }
    if (param_1 != 0) {
      func_0x654a9f43(param_1);
    }
    cVar1 = '\x01';
    if (*(int *)((int)this + 0xfc) == param_1) goto LAB_65472d08;
    uVar8 = *(uint *)((int)this + 0x110);
    uVar5 = 0;
    if (uVar8 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x10c) + uVar5 * 4) == param_1) goto LAB_65472b3f;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar8);
    }
    uVar5 = 0xffffffff;
LAB_65472b3f:
    if (uVar5 == 0xffffffff) {
      uVar11 = func_0x654a95c9(*(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x1c),
                               *(undefined4 *)((int)this + 0x120),*(undefined4 *)((int)this + 0x18),
                               local_20);
      cVar1 = (**(code **)(*(int *)((ulonglong)uVar11 >> 0x20) + 0x60))(param_1,(int)uVar11);
      if (cVar1 == '\0') goto LAB_65472e31;
      (**(code **)(**(int **)((int)this + 0x118) + 0x70))(param_1,1,1);
      if (((param_3 != '\0') && ((char)local_10 == '\0')) && ((char)local_14 != '\0')) {
        FUN_654727b9(this);
        param_3 = '\0';
      }
      (**(code **)(**(int **)((int)this + 0x118) + 0x70))(*(undefined4 *)((int)this + 0xfc),1,1);
      (**(code **)(**(int **)((int)this + 0x118) + 100))(*(undefined4 *)((int)this + 0xfc));
      iVar6 = *(int *)((int)this + 0x11c);
      local_1c = &DAT_6540c2b0 + iVar6 * 0x8a;
      local_28 = &DAT_654098c0 + iVar6 * 0x29;
      if ((((&DAT_6540c49a)[iVar6 * 0x228] != '\0') && (param_1 != 0)) && ((char)local_10 != '\0'))
      {
        iVar6 = (*DAT_654021ec)();
        iVar9 = 0;
        if (iVar6 != 0) {
          iVar9 = (*DAT_65402294)(iVar6,0);
        }
        iVar6 = (*DAT_65402294)(param_1,0);
        if (iVar6 == iVar9) {
          if (*(char *)(DAT_6540c210 + 0x7e5) == '\0') {
            local_18 = CONCAT31(local_18._1_3_,1);
            if (*(char *)(DAT_6540c210 + 0x784) == '\0') goto LAB_65472c7f;
          }
          else {
LAB_65472c7f:
            local_18 = local_18 & 0xffffff00;
          }
          local_44 = local_1c[0x66];
          local_40 = local_1c[0x67];
          local_3c = local_1c[0x68];
          local_38 = local_1c[0x69];
          local_34 = local_28[10];
          local_30 = local_28[0x19];
          FUN_65450093((int *)((int)this + 0x10));
          (**(code **)(**(int **)((int)this + 0x118) + 0x74))(param_1,&local_44,local_18);
          (**(code **)(**(int **)((int)this + 0x118) + 0x70))(param_1,local_1c[0x6a],local_1c[0x6b])
          ;
          FUN_654500bf((int *)((int)this + 0x10));
          (*DAT_654021f0)(param_1);
          (*DAT_654021f4)(param_1);
        }
      }
LAB_65472d08:
      if (cVar1 == '\0') goto LAB_65472e31;
    }
    else if (uVar5 < uVar8) {
      uVar5 = uVar5 + 1;
      if (uVar5 < uVar8) {
        do {
          *(undefined4 *)(*(int *)((int)this + 0x10c) + -4 + uVar5 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x10c) + uVar5 * 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)((int)this + 0x110));
      }
      *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + -1;
    }
    if (((param_3 != '\0') && ((char)local_10 == '\0')) && ((char)local_14 != '\0')) {
      FUN_654727b9(this);
    }
    if (((*(int *)((int)this + 0xfc) != 0) &&
        (func_0x654aa2d5(*(int *)((int)this + 0xfc),-(uint)(this != (void *)0x0) & (int)this + 0x10U
                        ), *(char *)((int)this + 0x10a) != '\0')) &&
       (*(int *)((int)this + 0xfc) != param_1)) {
      (*DAT_654021f8)(*(int *)((int)this + 0xfc));
    }
    (**(code **)(**(int **)((int)this + 0x118) + 0x6c))(param_1,local_20);
    *(int *)((int)this + 0xfc) = param_1;
    uVar2 = (*DAT_65402294)(param_1,0);
    *(undefined4 *)((int)this + 0x100) = uVar2;
    *(uint *)((int)this + 0x104) = param_2;
    *(char *)((int)this + 0x10a) = (char)local_24;
    *(undefined1 *)((int)this + 0x108) = 1;
    if ((char)local_10 == '\0') {
      uVar2 = extraout_ECX;
      if ((char)local_14 != '\0') {
        (&DAT_6540c49c)[*(int *)((int)this + 0x11c) * 0x228] = 0;
      }
    }
    else {
      (&DAT_6540c49c)[*(int *)((int)this + 0x11c) * 0x228] = 1;
      FUN_654726eb((int)this);
      uVar2 = extraout_ECX_00;
    }
    if (((&DAT_6540c49a)[*(int *)((int)this + 0x11c) * 0x228] == '\0') &&
       (uVar3 = FUN_65470765(this,*(undefined4 *)((int)this + 0x120)), uVar2 = extraout_ECX_01,
       (char)uVar3 == '\0')) goto LAB_65472e31;
    if (param_1 != 0) {
      func_0x654aa080(param_1,uVar2,-(uint)(this != (void *)0x0) & (int)this + 0x10U,uVar2);
    }
  }
  local_c = 0;
LAB_65472e31:
  FUN_6546fa27();
  return local_c;
}



/* ===== 65472e5b  FUN_65472e5b  size=961 ===== */

int __thiscall
FUN_65472e5b(void *this,uint param_1,int param_2,int param_3,int param_4,uint param_5,char param_6)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  bool bVar12;
  ushort in_FPUControlWord;
  undefined4 local_84;
  uint local_80 [6];
  uint *local_68;
  uint local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c [4];
  int local_3c;
  int local_38;
  uint local_34 [4];
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  uint *local_10;
  int *local_c;
  undefined1 local_5;
  
  FUN_6546f9f9(&local_5);
  local_10 = &local_1c;
  local_c = (int *)(uint)in_FPUControlWord;
  local_1c = (uint)local_c | 0x80000000;
  if (((uint)local_c & 0xf3f) != 0x23f) {
    local_1c = (uint)local_c;
  }
  uVar5 = *(uint *)((int)this + 0x104) >> 6;
  local_c = (int *)(uVar5 & 0xffffff01);
  if (param_6 == '\0') {
    param_5 = uVar5 & 1 ^ 1;
  }
  iVar9 = -0x7ff8ffa9;
  if ((param_5 == 1) || (param_5 == 0)) {
    iVar9 = -0x7789fdb2;
    if (param_3 == 8) {
      iVar8 = 8;
    }
    else {
      iVar8 = 0x10;
      if ((param_3 != 0x10) && (iVar8 = 0x20, param_3 != 0x20)) goto LAB_654731f3;
    }
    local_10 = (uint *)FUN_6547d6df(this,iVar8);
    if (((param_5 == 1) || (param_1 != 0x140)) ||
       (((param_2 != 200 && (param_2 != 0xf0)) || (param_3 != 8)))) {
      bVar2 = false;
    }
    else {
      bVar12 = (char)local_c == '\0';
      bVar2 = true;
      if (bVar12) goto LAB_654731f3;
    }
    piVar1 = (int *)((int)this + 0xfc);
    iVar9 = -0x7fffbffb;
    local_c = piVar1;
    if (((*(uint *)((int)this + 0x104) >> 4 & 1) != 0) || (*piVar1 != 0)) {
      iVar9 = -0x7789fdb2;
      local_14 = FUN_6544eda0(*(int *)((int)this + 0x11c),param_1,param_2,param_4);
      if (local_14 != (int *)0x0) {
        local_4c[0] = param_1;
        local_4c[1] = param_2;
        local_4c[2] = local_14[2];
        local_4c[3] = local_14[3];
        local_3c = local_14[4];
        local_38 = param_3;
        if ((*(char *)(DAT_6540c210 + 0x7e5) != '\0') ||
           (bVar12 = true, *(char *)(DAT_6540c210 + 0x784) == '\0')) {
          bVar12 = false;
        }
        iVar9 = (*DAT_654021fc)(*piVar1);
        if (iVar9 == 0) {
          (*DAT_654022a4)(*piVar1,1);
        }
        puVar6 = FUN_6544ef14(local_4c,*(int *)((int)this + 0x11c),local_80 + 1);
        puVar11 = local_34;
        for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar11 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar11 = puVar11 + 1;
        }
        if ((param_4 == 0) && (iVar9 = FUN_6544ddcb(), (char)iVar9 == '\0')) {
          iVar9 = *(int *)((int)this + 0x11c) * 0x228;
          local_34[2] = *(uint *)(&DAT_6540c41c + iVar9);
          local_34[3] = *(uint *)(&DAT_6540c420 + iVar9);
        }
        piVar1 = local_c;
        uVar3 = local_34[3];
        uVar5 = local_34[2];
        local_18 = local_14[4];
        (**(code **)(**(int **)((int)this + 0x118) + 0x70))(*local_c,local_24,local_20);
        FUN_65450093((int *)((int)this + 0x10));
        local_14 = (int *)CONCAT31(local_14._1_3_,*(char *)(DAT_6540c210 + 0x95a) != '\0' || bVar12)
        ;
        if (uVar3 == 0) {
          local_54 = 0;
        }
        else {
          local_54 = uVar5 / uVar3;
        }
        local_5c = uVar5;
        local_50 = param_3;
        local_64 = local_34[0];
        local_60 = local_34[1];
        local_58 = uVar3;
        cVar4 = (**(code **)(**(int **)((int)this + 0x118) + 0x74))(*piVar1,&local_64,local_14);
        if (cVar4 == '\0') {
          iVar9 = -0x7fffbffb;
        }
        else {
          *(uint *)(&DAT_654098dc + *(int *)((int)this + 0x11c) * 0xa4) = param_1;
          *(int *)(&DAT_654098d8 + *(int *)((int)this + 0x11c) * 0xa4) = param_2;
          puVar7 = FUN_65470876(this,&local_84,(uint)local_10);
          local_68 = local_10;
          puVar10 = (undefined4 *)(&DAT_65409918 + *(int *)((int)this + 0x11c) * 0xa4);
          for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar10 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar10 = puVar10 + 1;
          }
          *(int *)(&DAT_654098e8 + *(int *)((int)this + 0x11c) * 0xa4) = local_18;
          *(uint *)(&DAT_654098d4 + *(int *)((int)this + 0x11c) * 0xa4) =
               *(uint *)(&DAT_654098d4 + *(int *)((int)this + 0x11c) * 0xa4) | 0x40000;
          if (bVar2) {
            *(uint *)(&DAT_65409938 + *(int *)((int)this + 0x11c) * 0xa4) =
                 *(uint *)(&DAT_65409938 + *(int *)((int)this + 0x11c) * 0xa4) | 0x200000;
          }
          puVar6 = local_4c;
          puVar11 = local_80;
          for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          iVar8 = *(int *)((int)this + 0x11c) * 0x228;
          (&DAT_6540c49a)[iVar8] = 1;
          puVar6 = local_80;
          puVar11 = (uint *)(&DAT_6540c42c + iVar8);
          for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          puVar6 = local_34;
          puVar11 = (uint *)(&DAT_6540c448 + iVar8);
          for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          FUN_6544ed0c(*(int *)((int)this + 0x11c),local_34[0],local_34[1]);
          FUN_654500ed((int *)((int)this + 0x10));
          if ((*(char *)(DAT_6540c210 + 0x95a) != '\0') && (!bVar12)) {
            (*DAT_6540229c)(*local_c,0x400,0x44454745,0);
          }
          iVar9 = 0;
        }
        FUN_654500bf((int *)((int)this + 0x10));
        if (-1 < iVar9) {
          FUN_654726eb((int)this);
        }
      }
    }
  }
LAB_654731f3:
  FUN_6546fa27();
  return iVar9;
}



/* ===== 6547321c  FUN_6547321c  size=63 ===== */

undefined4 __fastcall FUN_6547321c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  cVar1 = FUN_654707c6(param_1);
  (*DAT_6540215c)(DAT_6540c254);
  uVar3 = 0x887600e1;
  if (cVar1 != '\0') {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 6547325b  FUN_6547325b  size=125 ===== */

undefined4 __thiscall FUN_6547325b(void *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if (((param_1 & 0xfffffff8) == 0) && (param_1 != 0)) {
    uVar2 = 0x80004001;
    if ((param_1 & 2) == 0) {
      iVar1 = *(int *)((int)this + 0x11c) * 0x228;
      uVar2 = 0;
      (**(code **)(**(int **)((int)this + 0x118) + 0x58))
                (*(undefined4 *)((int)this + 0x120),*(undefined4 *)(&DAT_6540c42c + iVar1),
                 *(undefined4 *)(&DAT_6540c430 + iVar1),(byte)param_1 & 1);
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 654732d8  FUN_654732d8  size=66 ===== */

uint __thiscall FUN_654732d8(void *this,undefined4 *param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = in_EAX & 0xffffff00;
  uVar3 = (uint)*(ushort *)((int)this + 4);
  if (uVar3 < 6) {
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



/* ===== 6547331a  FUN_6547331a  size=128 ===== */

int __thiscall FUN_6547331a(void *this,int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_6546f16c(this,param_1);
  iVar4 = -0x7fffbffe;
  if (iVar2 != 0) {
    iVar4 = 0;
    FUN_6546eacc(this);
    piVar3 = (int *)(iVar2 + 0x18);
    if (*piVar3 == 0) {
      iVar4 = FUN_654702d5((void *)(-(uint)(this != (void *)0x0) & (int)this - 0x44U),param_1,piVar3
                          );
    }
    *(undefined4 *)this = 0;
    piVar1 = *(int **)(iVar2 + 0x10);
    iVar2 = *piVar1;
    if (-1 < iVar4) {
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar2 = iVar2 + 1;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = *piVar3;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
    }
  }
  return iVar4;
}



/* ===== 6547339a  FUN_6547339a  size=41 ===== */

uint __thiscall FUN_6547339a(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)this + 4) != 0) {
    do {
      if (*(int *)(*(int *)this + uVar1 * 4) == *param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 4));
  }
  return 0xffffffff;
}



/* ===== 654733c3  FUN_654733c3  size=21 ===== */

undefined4 FUN_654733c3(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}



/* ===== 654733d8  FUN_654733d8  size=454 ===== */

undefined4 FUN_654733d8(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  uVar1 = *(uint *)(param_1 + 0x68);
  uVar2 = *(uint *)(param_1 + 0x6c);
  bVar5 = 1U - ((uVar1 & 0x3800401) != 0) & 1U - ((uVar2 & 0xfff00001) != 0);
  if (((uVar2 & 0x3fe9c) != 0) && ((uVar1 & 0x1000) == 0)) {
    bVar5 = 0;
  }
  uVar4 = uVar2 & 0x8c;
  if ((((uVar4 == 0) || (uVar4 == 0x80)) || (uVar4 == 8)) || (uVar4 == 4)) {
    bVar8 = 1;
  }
  else {
    bVar8 = 0;
  }
  if (((uVar2 & 2) == 0) || ((uVar2 & 0x8000080) == 0x8000080)) {
    bVar7 = 1;
  }
  else {
    bVar7 = 0;
  }
  bVar6 = 0;
  if ((uVar2 & 0x60) == 0) {
    bVar6 = bVar7;
  }
  bVar7 = 0;
  if ((uVar1 & 0x82) == 0) {
    bVar7 = bVar8 & bVar5;
  }
  bVar7 = bVar7 & bVar6;
  uVar4 = uVar1 & 0x21264;
  bVar5 = (byte)(uVar1 >> 0x18);
  if (uVar4 != 0x200) {
    if ((((uVar4 != 0x220) && (uVar4 != 4)) &&
        ((uVar4 != 0x20 && (((uVar4 != 0x40 && (uVar4 != 0x1000)) && (uVar4 != 0x20000)))))) &&
       ((uVar4 != 0x20040 && (uVar4 != 0)))) {
      bVar8 = 0;
      goto LAB_65473595;
    }
    if (uVar4 != 0x200) {
      if ((uVar4 == 0x20) || (uVar4 == 4)) {
        uVar4 = 0;
        bVar8 = 0;
        if ((uVar1 & 0x18) == 0) {
          bVar8 = bVar7;
        }
        bVar8 = 1U - ((uVar1 & 0x20400000) != 0) & bVar8;
        bVar5 = ~(bVar5 >> 7);
      }
      else {
        if ((uVar4 == 0x40) || (uVar4 == 0)) {
          bVar5 = bVar5 >> 7;
          iVar3 = 0x16;
        }
        else {
          if (uVar4 == 0x1000) {
            uVar4 = uVar1 & 0x400018;
            bVar8 = bVar7;
            if ((((uVar4 != 0) && (uVar4 != 0x400000)) && (uVar4 != 0x400008)) &&
               ((uVar4 != 8 || ((uVar2 & 0x200) == 0)))) {
              bVar8 = 0;
            }
            bVar5 = ~(byte)(uVar1 >> 0x15);
            goto LAB_65473593;
          }
          bVar8 = bVar7;
          if (uVar4 != 0x20000) goto LAB_65473595;
          bVar5 = bVar5 >> 7 | (byte)(uVar1 >> 0x16);
          iVar3 = 0x15;
        }
        uVar4 = 0;
        bVar8 = ~(bVar5 | (byte)(uVar1 >> iVar3));
        bVar5 = 0;
        if ((uVar1 & 0x18) == 0) {
          bVar5 = bVar7;
        }
      }
LAB_65473593:
      bVar8 = bVar8 & bVar5;
      goto LAB_65473595;
    }
  }
  if (((uVar1 & 0x18) != 0) && ((uVar1 & 0x18) != 0x18)) {
    bVar7 = 0;
  }
  uVar4 = 0;
  bVar8 = 0;
  if ((uVar1 & 0x20400000) == 0) {
    bVar8 = ~(bVar5 >> 7) & bVar7;
  }
LAB_65473595:
  return CONCAT31((int3)(uVar4 >> 8),bVar8);
}



/* ===== 6547359e  FUN_6547359e  size=1031 ===== */

int __thiscall
FUN_6547359e(void *this,int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
            undefined1 param_9,int *param_10)

{
  void *this_00;
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int extraout_ECX;
  void *this_01;
  ulonglong local_c8 [3];
  uint local_ac [26];
  uint local_44;
  uint local_40;
  undefined *local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  func_0x654ac945(local_ac,0,0x7c);
  FUN_6547d4a8(local_ac,param_4);
  uVar3 = local_ac[1] | 1;
  local_1c = local_ac[1] & 0x80808;
  local_20 = 0;
  local_24 = local_44 & 0x30004800;
  local_10 = 0xffffffff;
  local_c = local_c & 0xffffff00;
  local_2c = &DAT_654098d0 + *(int *)((int)this + 0x11c) * 0xa4;
  local_13 = param_1 == 0;
  local_28 = local_ac;
  local_18 = local_40;
  local_14 = param_9;
  local_8 = local_44 >> 9 & 0xffffff01;
  local_ac[1] = uVar3;
  if ((local_44 >> 9 & 1) == 0) {
    if (local_24 == 0) {
      if ((*(char *)((int)this + 0x14c) == '\0' && local_1c == 0) &&
         (((local_44 & 0x1000) == 0 || ((local_40 & 0x10) == 0)))) {
        _param_9 = 0x10004000;
      }
      else {
        _param_9 = 0x800;
      }
      local_44 = local_44 | _param_9;
    }
    else if (local_24 != 0x800) {
      if (local_24 == 0x4000) {
        local_44 = local_44 | 0x10004000;
      }
      else if ((local_24 != 0x10004000) && (local_24 != 0x20004000)) {
        return -0x7789ff9c;
      }
    }
    if (((*(char *)((int)this + 0x14c) != '\0') && (local_24 != 0x800)) && (local_24 != 0)) {
      return -0x7789ff9c;
    }
    uVar3 = local_44 & 0x21040;
    local_20 = local_44 & 0x30004000;
    if ((uVar3 == 0x40) || (uVar3 == 0)) {
      iVar4 = FUN_65473c84(this,(int *)&local_2c);
    }
    else if (uVar3 == 0x1000) {
      iVar4 = FUN_65473e3c(this,(int)&local_2c);
    }
    else {
      if (uVar3 != 0x20000) {
        return -0x7789ff9c;
      }
      iVar4 = FUN_654741ff(this,(int)&local_2c);
    }
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  else {
    iVar4 = FUN_65473b32(this,(int *)&local_2c);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar3 = 0;
    param_5 = *(undefined4 **)(&DAT_6540c484 + *(int *)((int)this + 0x11c) * 0x228);
    if (DAT_6540c23c != 0) {
      do {
        if (param_5 != (undefined4 *)0x0) break;
        iVar4 = (**(code **)(**(int **)(DAT_6540c24c + uVar3 * 4) + 0x24))();
        if (iVar4 == *(int *)((int)this + 0x11c)) {
          this_00 = *(void **)(*(int *)(DAT_6540c24c + uVar3 * 4) + 0xf4);
          if (this_00 != (void *)0x0) {
            puVar5 = (uint *)FUN_65475d10(this_00,local_c8);
            uVar6 = FUN_6544ecbf(*(int *)((int)this + 0x11c),puVar5);
            if ((char)uVar6 != '\0') {
              param_5 = *(undefined4 **)((int)this_00 + 4);
              goto LAB_654736d1;
            }
          }
          param_5 = (undefined4 *)0x0;
        }
LAB_654736d1:
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_6540c23c);
    }
  }
  if ((char)param_10 == '\0') {
    _param_9 = -0x7789fe84;
    if (((param_5 == (undefined4 *)0x0) && (*(char *)((int)this + 0x14c) == '\0')) &&
       (cVar2 = FUN_6547dd77((int)local_ac), cVar2 != '\0')) {
      uVar3 = FUN_65470ac6(extraout_ECX);
    }
    else {
      uVar3 = 0;
    }
    iVar4 = *(int *)((int)this + 0x11c) * 0x228;
    if ((*(int *)(&DAT_6540c4ac + iVar4) != 0) || (uVar3 <= *(uint *)(&DAT_6540c4a8 + iVar4))) {
      if (param_5 == (undefined4 *)0x0) {
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(param_5 + 0x32) & 1;
      }
      _param_9 = -0x7ff8fff2;
      piVar7 = FUN_6546e2a2(param_1,param_2,param_5,*(undefined4 *)((int)this + 0x118),(int)this,0,
                            (undefined2 *)(&DAT_6540c42c + iVar4),local_ac,local_10,0,0,
                            *(undefined4 *)((int)this + 0x124),(char)local_c,bVar1);
      if (piVar7 != (int *)0x0) {
        param_10 = piVar7;
        iVar4 = FUN_6547b6e1((int)piVar7);
        *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + iVar4;
        _param_9 = -0x7fffbffb;
        cVar2 = FUN_65475d93(this_01,param_3);
        if (cVar2 != '\0') {
          iVar4 = (**(code **)(*piVar7 + 0x34))(param_3,param_6,0);
          if ((iVar4 == 0) &&
             (cVar2 = FUN_654739a5(this,param_1,param_2,(int)piVar7,param_3,(int)&local_2c),
             cVar2 != '\0')) {
            uVar8 = FUN_6544cf8a((void *)((int)this + 0x128),&param_10);
            if ((char)uVar8 != '\0') {
              if ((local_44 & 0x200) != 0) {
                *(int **)((int)this + 0xf4) = param_10;
              }
              iVar4 = *(int *)((int)this + 0x11c) * 0x228;
              uVar6 = *(uint *)(&DAT_6540c4a8 + iVar4);
              *(uint *)(&DAT_6540c4a8 + iVar4) = uVar6 - uVar3;
              *(uint *)(&DAT_6540c4ac + iVar4) =
                   *(int *)(&DAT_6540c4ac + iVar4) - (uint)(uVar6 < uVar3);
              if ((char)local_8 != '\0') {
                *(int *)(&DAT_6540c484 + *(int *)((int)this + 0x11c) * 0x228) = param_10[1];
              }
              if (param_7 != (undefined4 *)0x0) {
                *param_7 = param_10;
              }
              FUN_6546df5f(this,param_10);
              return 0;
            }
            (**(code **)(*(int *)*param_6 + 8))((int *)*param_6);
            *param_6 = 0;
            piVar7 = (int *)0x0;
            _param_9 = -0x7ff8fff2;
          }
          else {
            _param_9 = -0x7fffbffb;
            FUN_65475dc6(piVar7);
          }
        }
        if (piVar7 != (int *)0x0) {
          FUN_65475a6d(piVar7);
          func_0x654ac7e1(piVar7,0x1e8);
        }
      }
    }
  }
  else {
    puVar5 = local_ac;
    for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_4 = *puVar5;
      puVar5 = puVar5 + 1;
      param_4 = param_4 + 1;
    }
    _param_9 = 0;
  }
  return _param_9;
}



/* ===== 654739a5  FUN_654739a5  size=397 ===== */

undefined1 __thiscall
FUN_654739a5(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            int param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 1;
  iVar4 = *(int *)(param_5 + 4);
  uVar6 = uVar5;
  if ((*(uint *)(iVar4 + 0x6c) & 0x200) != 0) {
    do {
      *(uint *)(iVar4 + 0x6c) =
           *(uint *)(&UNK_654045e8 + uVar6 * 4) & *(uint *)(param_5 + 0x14) |
           *(uint *)(iVar4 + 0x6c) & 0xfffe03ff;
      iVar4 = *(int *)((int)this + 0x124);
      *(int *)((int)this + 0x124) = iVar4 + 1;
      puVar3 = FUN_6546e2a2(param_1,param_2,(undefined4 *)0x0,*(undefined4 *)((int)this + 0x118),
                            (int)this,*(undefined4 *)(*(int *)(param_3 + 4) + 0x50),
                            (undefined2 *)(&DAT_6540c42c + *(int *)((int)this + 0x11c) * 0x228),
                            *(undefined4 **)(param_5 + 4),*(undefined4 *)(param_5 + 0x1c),0,uVar6,
                            iVar4,*(undefined1 *)(param_5 + 0x20),
                            *(byte *)(*(int *)(param_3 + 4) + 200) & 1);
      *(undefined4 **)(param_3 + 0x11c + uVar6 * 4) = puVar3;
      if (puVar3 == (undefined4 *)0x0) {
LAB_65473afb:
        do {
          piVar1 = *(int **)(param_3 + 0x130 + uVar5 * 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(param_3 + 0x130 + uVar5 * 4) = 0;
            *(undefined4 *)(param_3 + 0x11c + uVar5 * 4) = 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 6);
        return 0;
      }
      puVar3[0x43] = param_3;
      cVar2 = FUN_65475d93(*(void **)(param_3 + 0x11c + uVar6 * 4),param_4);
      if (cVar2 == '\0') {
LAB_65473ac8:
        puVar3 = *(undefined4 **)(param_3 + 0x11c + uVar6 * 4);
        if (puVar3 != (undefined4 *)0x0) {
          FUN_65475a6d(puVar3);
          func_0x654ac7e1(puVar3,0x1e8);
        }
        *(undefined4 *)(param_3 + 0x11c + uVar6 * 4) = 0;
        goto LAB_65473afb;
      }
      iVar4 = (**(code **)(**(int **)(param_3 + 0x11c + uVar6 * 4) + 0x34))
                        (param_4,param_3 + 0x130 + uVar6 * 4,0);
      if (iVar4 != 0) {
        FUN_65475dc6(*(void **)(param_3 + 0x11c + uVar6 * 4));
        goto LAB_65473ac8;
      }
      iVar4 = *(int *)(param_5 + 4);
      if ((*(uint *)(iVar4 + 0x6c) & 0x200) != 0) {
        *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + *(int *)(iVar4 + 0x18) + -1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 6);
  }
  return 1;
}



/* ===== 65473b32  FUN_65473b32  size=338 ===== */

undefined4 __thiscall FUN_65473b32(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar1 = param_1[1];
  uVar5 = *(uint *)(iVar1 + 0x68);
  if (((uVar5 & 0x18) != 0x18) && ((uVar5 & 0x18) != 0)) {
    return 0x88760064;
  }
  if (((uVar5 & 0x4000020) != 0) && ((char)param_1[6] == '\0')) {
    return 0x88760064;
  }
  uVar6 = uVar5 & 0x38;
  uVar4 = *(uint *)(iVar1 + 4) & 0x20;
  if (uVar4 == 0) {
    uVar3 = uVar6;
    if (uVar6 == 0x20) goto LAB_65473baa;
  }
  else {
    if (*(int *)(iVar1 + 0x14) == 0) {
      return 0x80070057;
    }
    uVar3 = uVar5 & 0x20;
  }
  if (uVar3 != 0) {
    return 0x80070057;
  }
LAB_65473baa:
  uVar8 = 0x88760234;
  if (((*(int *)((int)this + 0xf4) == 0) &&
      (((uVar8 = 0x887600e1, (*(uint *)((int)this + 0x104) >> 4 & 1) != 0 || (uVar6 == 0)) &&
       (uVar8 = 0x80070057, (*(uint *)(iVar1 + 4) & 0x180e) == 0)))) &&
     ((*(int *)(iVar1 + 0x6c) == 0 || (*(int *)(iVar1 + 0x6c) == 0x100)))) {
    iVar2 = *param_1;
    *(uint *)(iVar1 + 4) = uVar4 | 0x1007;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    puVar9 = (undefined4 *)(iVar2 + 0x48);
    puVar10 = (undefined4 *)(iVar1 + 0x48);
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    uVar4 = 0x10004000;
    uVar5 = *(uint *)(iVar2 + 0x68) | uVar5;
    *(uint *)(iVar1 + 0x68) = uVar5;
    if (*(char *)((int)this + 0x14c) != '\0') {
      uVar4 = 0x800;
    }
    uVar4 = uVar4 | uVar5;
    *(uint *)(iVar1 + 0x68) = uVar4;
    if ((*(uint *)(iVar2 + 0x68) & 0x200000) != 0) {
      *(uint *)(iVar1 + 0x68) = uVar4 | 0x200000;
    }
    uVar5 = FUN_6547d738(this,iVar1);
    uVar8 = 0;
    param_1[7] = uVar5;
    if (uVar5 == 0xffffffff) {
      uVar8 = 0x88760091;
    }
  }
  return uVar8;
}



/* ===== 65473c84  FUN_65473c84  size=440 ===== */

int * __thiscall FUN_65473c84(void *this,int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_8;
  
  piVar3 = param_1;
  param_1 = (int *)0x80070057;
  iVar2 = piVar3[1];
  uVar4 = *(uint *)(iVar2 + 4);
  piVar5 = param_1;
  if (((((uVar4 & 0x20026) == 6) &&
       (piVar5 = (int *)0x88760064, (*(uint *)(iVar2 + 0x68) & 0x4000020) == 0)) &&
      (((*(uint *)(iVar2 + 0x68) & 0x200800) != 0x200000 ||
       (((*(byte *)(iVar2 + 0x68) & 0x24) != 0 &&
        ((*(uint *)(&DAT_65409938 + *(int *)((int)this + 0x11c) * 0xa4) & 0x200000) != 0)))))) &&
     (((*(byte *)(iVar2 + 0x68) & 4) == 0 || ((char)piVar3[6] != '\0')))) {
    local_8 = *(uint *)(iVar2 + 0xc);
    piVar5 = (int *)0x80070057;
    param_1 = (int *)0x80070057;
    if (local_8 == 0) {
      if (*(int *)(iVar2 + 8) == 0) {
        iVar6 = *piVar3;
        local_8 = *(uint *)(iVar6 + 0xc);
        *(uint *)(iVar2 + 0xc) = local_8;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar6 + 8);
      }
      if (local_8 == 0) {
        return (int *)0x80070057;
      }
    }
    if ((((*(int *)(iVar2 + 8) != 0) && (local_8 < 0x4001)) && (*(uint *)(iVar2 + 8) < 0x4001)) &&
       ((uVar4 & 0x20000) == 0)) {
      if ((uVar4 & 0x1000) == 0) {
        *(uint *)(iVar2 + 4) = uVar4 | 0x1000;
        puVar7 = (undefined4 *)(&DAT_65409918 + *(int *)((int)this + 0x11c) * 0xa4);
        puVar8 = (undefined4 *)(iVar2 + 0x48);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      uVar4 = 0;
      if ((*(byte *)(iVar2 + 0x4c) & 0x40) != 0) {
        uVar4 = *(int *)(iVar2 + 0x54) * local_8 >> 3;
      }
      iVar6 = piVar3[4];
      if ((iVar6 == 0) ||
         (((piVar5 = param_1, iVar6 == 0x808 || (iVar6 == 8)) &&
          ((piVar3[3] == 0 ||
           ((iVar6 == 8 && ((uVar4 == *(uint *)(iVar2 + 0x10) || (*(int *)(iVar2 + 0x10) == 0)))))))
          ))) {
        param_1 = (int *)0x88760091;
        *(undefined4 *)(iVar2 + 0x48) = 0x20;
        uVar4 = FUN_6547d738(this,iVar2);
        piVar3[7] = uVar4;
        if (uVar4 == 0xffffffff) {
          iVar2 = piVar3[1];
          iVar6 = FUN_6547d977(iVar2);
          piVar5 = param_1;
          if (iVar6 != -1) {
            puVar1 = (uint *)(iVar2 + 0x68);
            if (piVar3[2] == 0) {
              uVar4 = *puVar1;
              piVar3[3] = 0;
              *puVar1 = uVar4 & 0xcfffb7ff | 0x800;
            }
            if (piVar3[3] == 0) {
              *puVar1 = *puVar1 | 0x800;
              piVar3[7] = iVar6;
              *(undefined1 *)(piVar3 + 8) = 1;
            }
            piVar5 = (int *)0x0;
          }
        }
        else {
          piVar5 = (int *)0x0;
        }
      }
    }
  }
  return piVar5;
}



/* ===== 65473e3c  FUN_65473e3c  size=963 ===== */

undefined4 __thiscall FUN_65473e3c(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  undefined4 uVar11;
  bool bVar12;
  
  bVar12 = false;
  bVar5 = true;
  iVar2 = *(int *)(param_1 + 4);
  uVar10 = *(uint *)(iVar2 + 0x68);
  uVar3 = *(uint *)(iVar2 + 4);
  uVar6 = uVar10 & 0x400008;
  if ((uVar3 & 0x20006) == 0x20000) {
    if (((uVar10 & 8) != 0) && ((*(uint *)(iVar2 + 0x6c) & 0x200) == 0)) {
      iVar7 = 1 << ((char)*(undefined4 *)(iVar2 + 0x18) - 1U & 0x1f);
      bVar12 = (uVar10 & 0x2001) == 0;
      *(int *)(iVar2 + 0xc) = iVar7;
      *(int *)(iVar2 + 8) = iVar7;
      *(uint *)(iVar2 + 4) = uVar3 | 6;
    }
    if (!bVar12) {
      return 0x88760064;
    }
  }
  else {
    if (((byte)uVar3 & 6) != 6) {
      return 0x80070057;
    }
    if ((*(uint *)(iVar2 + 0x6c) & 0x200) == 0) {
      uVar8 = *(uint *)(iVar2 + 0xc);
      if (uVar8 == 0) {
        return 0x80070057;
      }
      uVar4 = *(uint *)(iVar2 + 8);
      if (uVar4 == 0) {
        return 0x80070057;
      }
      if (0x4000 < uVar8) {
        return 0x80070057;
      }
      if (0x4000 < uVar4) {
        return 0x80070057;
      }
      if (uVar6 == 0x400008) {
        if ((uVar3 & 0x20000) == 0) {
          iVar7 = 0;
          *(uint *)(iVar2 + 4) = uVar3 | 0x20000;
          *(undefined4 *)(iVar2 + 0x18) = 0;
          if (uVar8 < uVar4) {
            uVar8 = uVar4;
          }
          do {
            iVar7 = iVar7 + 1;
            uVar8 = uVar8 >> 1;
          } while (uVar8 != 0);
          *(int *)(iVar2 + 0x18) = iVar7;
        }
      }
      else {
        if ((uVar6 != 0x400000) && (uVar6 != 0)) {
          return 0x80070057;
        }
        if ((uVar3 & 0x20000) != 0) {
          return 0x88760064;
        }
      }
    }
    else {
      if ((*(uint *)(iVar2 + 0x6c) & 0xfc00) == 0) {
        return 0x88760064;
      }
      if ((uVar10 & 8) == 0) {
        return 0x88760064;
      }
      uVar11 = FUN_6544ef01(*(uint *)(iVar2 + 0xc));
      if ((char)uVar11 == '\0') {
        return 0x80070057;
      }
      uVar11 = FUN_6544ef01(*(uint *)(iVar2 + 8));
      if ((char)uVar11 == '\0') {
        return 0x80070057;
      }
      if (0x4000 < *(uint *)(iVar2 + 0xc)) {
        return 0x80070057;
      }
      if (0x4000 < *(uint *)(iVar2 + 8)) {
        return 0x80070057;
      }
      if ((uVar3 & 0x20000) == 0) {
        *(undefined4 *)(iVar2 + 0x18) = 1;
      }
      *(uint *)(iVar2 + 0x6c) =
           *(uint *)(param_1 + 0x14) & 0x400 | *(uint *)(iVar2 + 0x6c) & 0xfffe03ff;
    }
  }
  if (((((*(int *)(param_1 + 0x10) != 0) && (uVar6 == 0x400008)) &&
       ((*(uint *)(iVar2 + 4) & 0x20000) != 0)) &&
      ((*(int *)(iVar2 + 0x18) != 1 && (*(int *)(iVar2 + 0x10) != 0)))) &&
     (*(int *)(param_1 + 0xc) != 0)) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  uVar3 = *(uint *)(iVar2 + 0x18);
  uVar8 = 1;
  if (uVar3 != 0) {
    uVar8 = uVar3;
  }
  uVar8 = ~((1 << ((char)uVar8 - 1U & 0x1f)) - 1U);
  if (((*(uint *)(iVar2 + 0xc) & uVar8) == 0) && ((*(uint *)(iVar2 + 8) & uVar8) == 0)) {
    return 0x80070057;
  }
  if (0x10 < uVar3) {
    return 0x80070057;
  }
  uVar11 = 0x88760091;
  if ((*(uint *)(iVar2 + 4) & 0x1000) == 0) {
    uVar10 = *(uint *)(&DAT_65409924 + *(int *)((int)this + 0x11c) * 0xa4);
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x1000;
    uVar9 = FUN_6547d7a7(this,uVar10,iVar2);
    *(undefined4 *)(param_1 + 0x1c) = uVar9;
  }
  else if (((uVar10 & 0x2001) == 0) || ((*(byte *)(iVar2 + 0x4c) & 4) == 0)) {
    *(undefined4 *)(iVar2 + 0x48) = 0x20;
    uVar10 = FUN_6547d848(this,iVar2);
    *(uint *)(param_1 + 0x1c) = uVar10;
    if (uVar10 == 0xffffffff) {
      iVar2 = *(int *)(param_1 + 4);
      iVar7 = FUN_6547d977(iVar2);
      if (iVar7 == -1) goto LAB_65474163;
      puVar1 = (uint *)(iVar2 + 0x68);
      if (*(int *)(param_1 + 8) == 0) {
        uVar10 = *puVar1;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *puVar1 = uVar10 & 0xcfffb7ff | 0x800;
      }
      if (*(int *)(param_1 + 0xc) != 0) goto LAB_65474163;
      *puVar1 = *puVar1 | 0x800;
      *(int *)(param_1 + 0x1c) = iVar7;
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
    iVar2 = *(int *)(param_1 + 4);
    if ((*(byte *)(iVar2 + 0x4c) & 4) != 0) {
      uVar11 = 0x80070057;
      uVar9 = FUN_6544ef01(*(uint *)(iVar2 + 0xc));
      if (((char)uVar9 == '\0') || (uVar9 = FUN_6544ef01(*(uint *)(iVar2 + 8)), (char)uVar9 == '\0')
         ) {
        bVar5 = false;
      }
      iVar7 = FUN_6547cfc3(*(int *)(param_1 + 4));
      if ((((*(uint *)(extraout_ECX + 0xc) & iVar7 - 1U) != 0) ||
          (iVar7 = FUN_6547d003(extraout_ECX), (*(uint *)(iVar2 + 8) & iVar7 - 1U) != 0)) ||
         ((uVar6 != 0 &&
          (((uVar6 != 0x400008 || ((*(uint *)(extraout_ECX_00 + 4) & 0x20000) == 0)) || (!bVar5)))))
         ) {
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      }
    }
  }
LAB_65474163:
  if (*(int *)(param_1 + 0x1c) == -1) {
    return uVar11;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar7 = FUN_6547dbc4(iVar2);
  if (((*(uint *)(iVar2 + 0x4c) >> 2 & 1) == 0) ||
     (uVar11 = FUN_6547d044(iVar2), iVar7 = extraout_EDX, (char)uVar11 == '\0')) {
    uVar10 = *(uint *)(param_1 + 0x10);
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfff7ffff;
    uVar10 = uVar10 & 0xfff7ffff;
    *(uint *)(param_1 + 0x10) = uVar10;
    if (uVar10 == 0) {
      return 0;
    }
    if ((uVar10 != 0x808) && (uVar10 != 8)) {
      return 0x80070057;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    bVar12 = uVar10 == 8;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x10);
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffff7;
    uVar10 = uVar10 & 0xfffffff7;
    *(uint *)(param_1 + 0x10) = uVar10;
    if (uVar10 == 0) {
      return 0;
    }
    if ((uVar10 != 0x80800) && (uVar10 != 0x80000)) {
      return 0x80070057;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    bVar12 = uVar10 == 0x80000;
  }
  if (!bVar12) {
    return 0x80070057;
  }
  if ((iVar7 != *(int *)(iVar2 + 0x10)) && (*(int *)(iVar2 + 0x10) != 0)) {
    return 0x80070057;
  }
  return 0;
}



/* ===== 654741ff  FUN_654741ff  size=336 ===== */

undefined4 __thiscall FUN_654741ff(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_28;
  uint local_24;
  
  uVar3 = 0x80070057;
  iVar1 = *(int *)(param_1 + 4);
  if (((((*(uint *)(iVar1 + 4) & 0x20027) == 7) && (*(int *)(iVar1 + 0xc) != 0)) &&
      (*(int *)(iVar1 + 8) != 0)) &&
     ((*(uint *)(iVar1 + 0xc) < 0x4001 && (*(uint *)(iVar1 + 8) < 0x4001)))) {
    if ((*(uint *)(iVar1 + 4) & 0x1000) == 0) {
      if (((*(byte *)(iVar1 + 4) & 0x40) != 0) && (*(char *)(param_1 + 0x19) != '\0')) {
        *(undefined4 *)(iVar1 + 0x50) = 0;
        *(undefined4 *)(iVar1 + 0x58) = 0;
        *(undefined4 *)(iVar1 + 0x5c) = 0;
        *(undefined4 *)(iVar1 + 0x60) = 0;
        *(undefined4 *)(iVar1 + 100) = 0;
        *(undefined4 *)(iVar1 + 0x48) = 0x20;
        *(undefined4 *)(iVar1 + 0x4c) = 0x400;
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x1000;
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x18);
        if (*(int *)(iVar1 + 0x18) == 0x20) {
          *(undefined4 *)(iVar1 + 0x54) = 0x18;
        }
        uVar2 = FUN_6547d8b7(this,iVar1,1);
        *(uint *)(param_1 + 0x1c) = uVar2;
      }
    }
    else {
      uVar3 = 0x88760091;
      if (*(int *)(iVar1 + 0x48) == 0) {
        *(undefined4 *)(iVar1 + 0x48) = 0x20;
      }
      uVar2 = FUN_6547d8b7(this,iVar1,0);
      *(uint *)(param_1 + 0x1c) = uVar2;
      if (uVar2 == 0xffffffff) {
        uVar2 = FUN_6547d8b7(this,*(int *)(param_1 + 4),1);
        *(uint *)(param_1 + 0x1c) = uVar2;
        if ((uVar2 != 0xffffffff) &&
           (FUN_65470876(this,&local_28,uVar2),
           (local_24 & 0x4400) != (*(uint *)(*(int *)(param_1 + 4) + 0x4c) & 0x4400))) {
          *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        }
      }
    }
    if (*(int *)(param_1 + 0x1c) == 0x18) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x54) == 0x18) {
        *(undefined1 *)(param_1 + 0x20) = 1;
      }
    }
    else if (*(int *)(param_1 + 0x1c) == -1) {
      return uVar3;
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 6547434f  FUN_6547434f  size=185 ===== */

int FUN_6547434f(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  piVar1 = param_3;
  iVar2 = -0x7ff8ffa9;
  if ((param_3 == (int *)0x0) || (*param_3 = 0, param_4 != 0)) goto LAB_654743f4;
  iVar2 = -0x7ff8fff2;
  piVar3 = FUN_6546e145(param_1);
  if (piVar3 == (int *)0x0) goto LAB_654743f4;
  param_3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)(param_1,&DAT_65402380,&param_3);
  }
  iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,param_3,0);
  if (iVar2 < 0) {
LAB_654743dd:
    (**(code **)(*piVar3 + 0x24))(1);
  }
  else {
    iVar2 = (**(code **)*piVar3)(piVar3,&DAT_65402420,piVar1);
    if (iVar2 < 0) {
      FUN_6546eb4a((int)piVar3);
      goto LAB_654743dd;
    }
    iVar2 = 0;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 8))(param_3);
  }
LAB_654743f4:
  (*DAT_6540215c)(DAT_6540c254);
  return iVar2;
}



/* ===== 65474408  FUN_65474408  size=216 ===== */

undefined4 __thiscall
FUN_65474408(void *this,int *param_1,uint param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar4 = 0x80070057;
  if ((param_4 != (undefined4 *)0x0) &&
     ((param_3 != 0 || (((char)param_6 != '\0' && ((param_2 & 8) == 0)))))) {
    *param_4 = 0;
    if (((param_2 & 0xfffff800) == 0 && param_5 == 0) &&
       ((uVar4 = 0x80004001, (param_2 & 0x30) == 0 &&
        (uVar4 = 0x887600d4, *(char *)((int)this + 0x108) != (char)param_5)))) {
      uVar4 = 0x8007000e;
      param_6 = FUN_6546e247(param_1,this,param_2,param_3);
      if (param_6 != (undefined4 *)0x0) {
        uVar3 = FUN_6544cf8a((void *)((int)this + 0x134),&param_6);
        puVar1 = param_6;
        if ((char)uVar3 == '\0') {
          if (param_6 != (undefined4 *)0x0) {
            FUN_6547517a(param_6);
            func_0x654ac7e1(puVar1,0x414);
          }
        }
        else {
          uVar4 = 0;
          *param_4 = param_6;
        }
      }
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar4;
}



/* ===== 654744e0  FUN_654744e0  size=249 ===== */

int FUN_654744e0(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,undefined4 *param_5
                ,int param_6,undefined1 param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  ushort in_FPUControlWord;
  uint local_14;
  void *local_10;
  uint *local_c;
  uint local_8;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  local_c = &local_14;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  if ((undefined4 *)0xffff < param_5) {
    *param_5 = 0;
  }
  iVar1 = -0x7ff8ffa9;
  if (((param_4 != (uint *)0x0) &&
      (((param_5 != (undefined4 *)0x0 || ((char)param_8 != '\0')) && (param_6 == 0)))) &&
     (*param_4 == 0x7c)) {
    iVar1 = -0x7789ff9c;
    uVar2 = FUN_654733d8((int)param_4);
    if (((char)uVar2 != '\0') && (iVar1 = -0x7789ff2c, *(char *)((int)local_10 + 0x108) != '\0')) {
      iVar1 = FUN_6547359e(local_10,param_1,param_2,param_3,param_4,(undefined4 *)0x0,param_5,
                           (undefined4 *)0x0,extraout_ECX,param_7,param_8);
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return iVar1;
}



/* ===== 654745d9  FUN_654745d9  size=373 ===== */

undefined4 __thiscall FUN_654745d9(void *this,undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  int *piVar5;
  uint local_88;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_64;
  undefined4 local_20;
  int *local_c;
  void *local_8;
  
  local_8 = this;
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  piVar1 = param_2;
  uVar4 = 0x80070057;
  if (((param_2 != (int *)0x0) && (param_3 != (undefined4 *)0x0)) &&
     (uVar4 = 0x88760082, (void *)param_2[0x3f] == this)) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
    uVar4 = 0x88760247;
    local_c = piVar3;
    if ((((*(byte *)(piVar3 + 0x1a) & 8) == 0) || (piVar1[0x43] == 0)) &&
       (((piVar3[0x1a] & 0x2201U) == 0 && (uVar4 = 0x887601c2, (char)piVar1[2] == '\0')))) {
      func_0x654ac945(&local_88,0,0x7c);
      local_84 = piVar3[1] & 0x8080f;
      local_88 = 0x7c;
      uVar4 = 0x80004005;
      local_7c = piVar3[3];
      local_80 = piVar3[2];
      local_78 = piVar3[4];
      local_64 = piVar3[9];
      param_2 = (int *)0x0;
      local_20 = 0x40;
      iVar2 = FUN_6547359e(local_8,piVar1[0x40],piVar1[0x3e],param_1,&local_88,
                           (undefined4 *)piVar1[1],param_3,&param_2,extraout_ECX,0,(int *)0x0);
      if (-1 < iVar2) {
        piVar3 = local_c;
        piVar5 = param_2 + 0x54;
        for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar5 = piVar5 + 1;
        }
        param_2[0x55] = param_2[0x55] & 0xfffe1fff;
        param_2[0x59] = 0;
        uVar4 = 0;
        param_2[0x5a] = 0;
        param_2[0x65] = 0;
        param_2[100] = 0;
        param_2[0x73] = piVar1[0x73];
        param_2[0x74] = piVar1[0x74];
      }
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar4;
}



/* ===== 6547474e  FUN_6547474e  size=139 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6547474e(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_6546f971();
    (*DAT_65402084)(DAT_6540c254);
    DAT_6540c254 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_6540c250 = param_1;
    _DAT_6540c29c = param_1;
    DAT_6540c254 = &DAT_6540c258;
    (*DAT_65402080)(&DAT_6540c258);
    DAT_6540c230 = &DAT_6540c258;
    _DAT_6540c270 = 0;
    DAT_6540b440 = 1;
    DAT_6540b444 = 1;
    _DAT_6540b448 = 1;
    _DAT_6540b44c = &DAT_65404284;
    _DAT_6540b450 = 1;
    _DAT_6540b454 = 0;
  }
  return 1;
}



/* ===== 654747d9  FUN_654747d9  size=47 ===== */

void FUN_654747d9(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_6546f485(&DAT_65404368);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x654747eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_6546f5a7(0x65402380,param_1,param_2,param_3);
  return;
}



/* ===== 65474808  FUN_65474808  size=75 ===== */

int FUN_65474808(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_6546f485(&DAT_6540437c);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6547481a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_3 + iVar1 * 4) != (&DAT_654023b0)[iVar1]) {
      return -0x7ff8ffa9;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = FUN_6546f5a7(0x654023b0,param_1,param_2,param_4);
  return iVar1;
}



/* ===== 65474853  FUN_65474853  size=178 ===== */

int FUN_65474853(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  pcVar2 = (code *)FUN_6546f485(&DAT_65404390);
  if (pcVar2 == (code *)0x0) {
    iVar1 = -0x7ff8ffa9;
    if (((param_1 == 0) && (param_2 != (undefined4 *)0x0)) && (*param_2 = 0, param_3 == 0)) {
      iVar1 = -0x7ff8fff2;
      piVar3 = FUN_6546e145((int *)0x0);
      if (piVar3 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,0,0);
        if (iVar1 == 0) {
          iVar1 = (**(code **)*piVar3)(piVar3,&DAT_65402420,param_2);
          if (-1 < iVar1) goto LAB_654748f2;
          FUN_6546eb4a((int)piVar3);
        }
        if (iVar1 < 0) {
          (**(code **)(*piVar3 + 0x24))(1);
        }
      }
    }
  }
  else {
    iVar1 = (*pcVar2)(param_1,param_2,param_3);
  }
LAB_654748f2:
  (*DAT_6540215c)(DAT_6540c254);
  return iVar1;
}



/* ===== 65474905  FUN_65474905  size=18 ===== */

void FUN_65474905(undefined *param_1,undefined4 param_2)

{
  FUN_6546f706(param_1,param_2);
  return;
}



/* ===== 65474917  FUN_65474917  size=22 ===== */

void FUN_65474917(undefined *param_1,undefined4 param_2,uint param_3)

{
  FUN_6546f7f0(param_1,param_2,param_3);
  return;
}



/* ===== 6547492d  FUN_6547492d  size=41 ===== */

undefined4 FUN_6547492d(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_6546f485(&DAT_654043f8);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6547493f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  uVar1 = 0x80004001;
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



/* ===== 65474956  FUN_65474956  size=55 ===== */

int FUN_65474956(int param_1,undefined4 param_2,uint param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_6546f485(&DAT_65404410);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x65474968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  iVar1 = -0x7ff8ffa9;
  if (param_1 != 0) {
    iVar1 = (-(uint)((param_3 & 0xfffffff8) != 0) & 0x6c056) + 0x80004001;
  }
  return iVar1;
}



/* ===== 65474aa6  FUN_65474aa6  size=20 ===== */

bool FUN_65474aa6(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_65470ec0(param_1);
  return iVar1 != 0;
}



/* ===== 65474aba  FUN_65474aba  size=194 ===== */

void FUN_65474aba(int param_1,int param_2)

{
  void *this;
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 uStack_4c;
  undefined4 uStack_3c;
  undefined1 local_38 [12];
  undefined4 auStack_2c [5];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uStack_4c = 0x65474ace;
  this = (void *)FUN_65470ec0(param_1);
  if (this != (void *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = *(undefined4 *)(param_2 + 0x18);
    local_c = *(undefined4 *)(param_2 + 0x1c);
    if (*(int **)((int)this + 0xf4) == (int *)0x0) {
      iVar1 = *(int *)((int)this + 0x11c) * 0x228;
      uStack_4c = *(undefined4 *)(&DAT_6540c430 + iVar1);
      uVar2 = *(undefined4 *)(&DAT_6540c42c + iVar1);
    }
    else {
      uStack_4c = 0x65474b02;
      iVar1 = (**(code **)(**(int **)((int)this + 0xf4) + 0x38))();
      uStack_4c = *(undefined4 *)(iVar1 + 8);
      uVar2 = *(undefined4 *)(iVar1 + 0xc);
    }
    (*DAT_654022e8)(local_38,0,0,uVar2);
    FUN_65470fc5(this,&uStack_3c);
    FUN_65471048(this,param_2,extraout_ECX,extraout_ECX,auStack_2c,&uStack_4c);
  }
  return;
}



/* ===== 65474b7c  FUN_65474b7c  size=72 ===== */

undefined1 FUN_65474b7c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *this;
  undefined1 uVar4;
  undefined *local_8;
  
  uVar4 = 0;
  iVar1 = func_0x654a8feb();
  if (iVar1 != 0) {
    local_8 = &DAT_6540c104;
    uVar2 = FUN_6547339a((void *)(iVar1 + 0x54),(int *)&local_8);
    if (uVar2 == 0xffffffff) {
      uVar3 = FUN_6544cf8a(this,&local_8);
      uVar4 = (undefined1)uVar3;
    }
    else {
      uVar4 = 1;
    }
    func_0x654a9070();
  }
  return uVar4;
}



/* ===== 65474bc4  FUN_65474bc4  size=78 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_65474bc4(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = func_0x654a8feb();
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(uint *)(iVar2 + 0x58);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      if (*(undefined **)(*(int *)(iVar2 + 0x54) + uVar3 * 4) == &DAT_6540c104) {
        if (uVar3 == 0xffffffff) {
          halt_baddata();
        }
        uVar3 = uVar3 + 1;
        if (uVar3 < uVar1) {
          do {
            *(undefined4 *)(*(int *)(iVar2 + 0x54) + -4 + uVar3 * 4) =
                 *(undefined4 *)(*(int *)(iVar2 + 0x54) + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar2 + 0x58));
        }
        *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + -1;
        halt_baddata();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 65474c12  FUN_65474c12  size=104 ===== */

undefined4 * __thiscall
FUN_65474c12(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  func_0x654ac945((int)this + 0xc,0,0x38);
  puVar1 = (undefined4 *)((int)this + 0x44);
  *(undefined **)this = &DAT_6540460c;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = param_2;
  *(undefined4 *)((int)this + 0x50) = param_3;
  *(undefined4 *)((int)this + 0x54) = param_4;
  FUN_6546f021((void *)((int)this + 4),&DAT_65402560,(int)puVar1);
  FUN_6546f021((void *)((int)this + 4),&DAT_65402570,(int)puVar1);
  return this;
}



/* ===== 65474c7a  FUN_65474c7a  size=41 ===== */

int FUN_65474c7a(int param_1)

{
  int local_8;
  
  local_8 = 0;
  FUN_654750c5((void *)(param_1 + 4),0x65402560,(undefined4 *)0x0,&local_8);
  return local_8;
}



/* ===== 65474ca3  FUN_65474ca3  size=56 ===== */

int FUN_65474ca3(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_3;
  iVar2 = -0x7ff8ffa9;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3 = (undefined4 *)0x0;
    iVar2 = FUN_654750c5((void *)(param_1 + 4),param_2,puVar1,(int *)&param_3);
  }
  return iVar2;
}



/* ===== 65474cdb  FUN_65474cdb  size=272 ===== */

int FUN_65474cdb(undefined4 *param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = param_1 + 1;
  if (*(char *)((int)param_1 + 0xb) != '\0') {
    return 0;
  }
  iVar2 = FUN_6546f16c(this,0x65402560);
  if (iVar2 == 0) {
    return 0;
  }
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
  if (iVar2 != 0) {
    return iVar3;
  }
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  iVar2 = 0;
  do {
    if (param_1[iVar2 + 0x12] != (&DAT_65402350)[iVar2]) {
      iVar2 = 0;
      goto LAB_65474d8e;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  DAT_6540c27c = 0;
  goto LAB_65474dc1;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_65474d8e:
    if (param_1[iVar2 + 0x12] != (&DAT_65402360)[iVar2]) {
      iVar2 = 0;
      goto LAB_65474dac;
    }
  }
  DAT_6540c278 = 0;
  goto LAB_65474dc1;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_65474dac:
    if (param_1[iVar2 + 0x12] != (&DAT_65402370)[iVar2]) goto LAB_65474dc1;
  }
  DAT_6540c274 = 0;
LAB_65474dc1:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_6540460c;
    func_0x654ac7e1(param_1,0x58);
  }
  (*DAT_6540215c)(DAT_6540c254);
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x6540216c) is written */
  return iVar3;
}



/* ===== 65474deb  FUN_65474deb  size=262 ===== */

int FUN_65474deb(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (param_4 == 0) {
    return -0x7ff8ffa9;
  }
  if (param_2 != 0) {
    return -0x7ffbfef0;
  }
  iVar3 = 0;
LAB_65474e1d:
  if (*(int *)(param_1 + 0x48 + iVar3 * 4) == (&DAT_65402350)[iVar3]) goto code_r0x65474e26;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + 0x48 + iVar3 * 4) != (&DAT_65402360)[iVar3]) {
      iVar3 = 0;
      do {
        if (*(int *)(param_1 + 0x48 + iVar3 * 4) != (&DAT_65402370)[iVar3]) {
          return 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      piVar1 = FUN_6546e145((int *)0x0);
      if (piVar1 == (int *)0x0) {
        return -0x7ff8fff2;
      }
      iVar3 = (**(code **)*piVar1)(piVar1,param_3,param_4);
      if (-1 < iVar3) {
        return iVar3;
      }
      (**(code **)(*piVar1 + 0x24))(1);
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  iVar3 = 0;
  do {
    if (*(int *)(param_3 + iVar3 * 4) != (&DAT_654023b0)[iVar3]) goto LAB_65474e74;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_65474e70;
code_r0x65474e26:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) goto code_r0x65474e2b;
  goto LAB_65474e1d;
LAB_65474e74:
  uVar2 = 1;
  goto LAB_65474e76;
code_r0x65474e2b:
  iVar3 = 0;
  do {
    if (*(int *)(param_3 + iVar3 * 4) != (&DAT_654023b0)[iVar3]) goto LAB_65474e74;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
LAB_65474e70:
  uVar2 = 0;
LAB_65474e76:
  piVar1 = FUN_6546e1cb(uVar2);
  iVar3 = -0x7ff8fff2;
  if ((piVar1 != (int *)0x0) &&
     (iVar3 = (**(code **)(*piVar1 + 0x20))(param_3,param_4,0), iVar3 < 0)) {
    (**(code **)(*piVar1 + 0x58))(1);
  }
  return iVar3;
}



/* ===== 65474ef1  FUN_65474ef1  size=468 ===== */

undefined4 __fastcall FUN_65474ef1(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_6544e549();
  uVar4 = DAT_6540c254;
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_3 = 0;
  iVar1 = (*DAT_6540216c)(uVar4);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  iVar1 = 0;
  do {
    if (param_1[iVar1] != (&DAT_65402350)[iVar1]) {
      iVar1 = 0;
      goto LAB_65474fbf;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  uVar4 = 0x8007000e;
  if (DAT_6540c27c == (int *)0x0) {
    pvVar2 = (void *)func_0x654ac7ca(0x58);
    if (pvVar2 == (void *)0x0) {
      DAT_6540c27c = (int *)0x0;
    }
    else {
      DAT_6540c27c = FUN_65474c12(pvVar2,*param_1,param_1[1],param_1[2],param_1[3]);
    }
    if (DAT_6540c27c == (int *)0x0) goto LAB_654750b2;
  }
  iVar1 = 0;
  do {
    piVar3 = DAT_6540c27c;
    if (*(int *)(param_2 + iVar1 * 4) != (&DAT_65402570)[iVar1]) goto LAB_6547509f;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  goto LAB_65474fac;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_65474fbf:
    if (param_1[iVar1] != (&DAT_65402360)[iVar1]) {
      iVar1 = 0;
      goto LAB_65475033;
    }
  }
  uVar4 = 0x8007000e;
  if (DAT_6540c278 == (int *)0x0) {
    pvVar2 = (void *)func_0x654ac7ca(0x58);
    if (pvVar2 == (void *)0x0) {
      DAT_6540c278 = (int *)0x0;
    }
    else {
      DAT_6540c278 = FUN_65474c12(pvVar2,*param_1,param_1[1],param_1[2],param_1[3]);
    }
    if (DAT_6540c278 == (int *)0x0) goto LAB_654750b2;
  }
  iVar1 = 0;
  do {
    piVar3 = DAT_6540c278;
    if (*(int *)(param_2 + iVar1 * 4) != (&DAT_65402570)[iVar1]) goto LAB_6547509f;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  goto LAB_65474fac;
LAB_6547509f:
  uVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,0,param_2,param_3);
  goto LAB_654750b2;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_65475033:
    if (param_1[iVar1] != (&DAT_65402370)[iVar1]) {
      uVar4 = 0x80040111;
      goto LAB_654750b2;
    }
  }
  uVar4 = 0x8007000e;
  if (DAT_6540c274 == (int *)0x0) {
    pvVar2 = (void *)func_0x654ac7ca(0x58);
    if (pvVar2 == (void *)0x0) {
      DAT_6540c274 = (int *)0x0;
    }
    else {
      DAT_6540c274 = FUN_65474c12(pvVar2,*param_1,param_1[1],param_1[2],param_1[3]);
    }
    if (DAT_6540c274 == (int *)0x0) goto LAB_654750b2;
  }
  iVar1 = 0;
  do {
    piVar3 = DAT_6540c274;
    if (*(int *)(param_2 + iVar1 * 4) != (&DAT_65402570)[iVar1]) goto LAB_6547509f;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
LAB_65474fac:
  uVar4 = (**(code **)*piVar3)(piVar3,param_2,param_3);
LAB_654750b2:
  (*DAT_6540215c)(DAT_6540c254);
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x6540216c) is written */
  return uVar4;
}



/* ===== 654750c5  FUN_654750c5  size=181 ===== */

int __thiscall FUN_654750c5(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_6546f16c(this,param_1);
  iVar5 = -0x7fffbffe;
  if (iVar2 != 0) {
    iVar5 = 0;
    FUN_6546eacc(this);
    if (*(int *)(iVar2 + 0x18) == 0) {
      iVar4 = (int)this + -4;
      if (this == (void *)0x0) {
        iVar4 = 0;
      }
      iVar5 = 0;
      do {
        if (*(int *)(param_1 + iVar5 * 4) != (&DAT_65402560)[iVar5]) {
          iVar3 = func_0x654ac916(param_1,&DAT_65402570,0x10);
          iVar5 = -0x7fffbffe;
          if (iVar3 != 0) goto LAB_65475145;
          *(int *)(iVar2 + 0x18) = iVar4;
          goto LAB_65475143;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 4);
      *(int *)(iVar2 + 0x18) = iVar4;
LAB_65475143:
      iVar5 = 0;
    }
LAB_65475145:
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
  }
  return iVar5;
}



/* ===== 6547517a  FUN_6547517a  size=20 ===== */

void __fastcall FUN_6547517a(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &DAT_65404620;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 6547518e  FUN_6547518e  size=32 ===== */

void __fastcall FUN_6547518e(int param_1)

{
  int iVar1;
  void *this;
  int extraout_EDX;
  
  iVar1 = FUN_65470137(*(int *)(param_1 + 0xc));
  if (iVar1 == extraout_EDX) {
    FUN_6547014b(this,*(uint *)(extraout_EDX + 0x10) >> 7 & 1);
  }
  return;
}



/* ===== 654751ae  FUN_654751ae  size=19 ===== */

int FUN_654751ae(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}



/* ===== 654751c1  FUN_654751c1  size=98 ===== */

undefined4 FUN_654751c1(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_3 = 0;
  iVar1 = 0;
  while (*(int *)(param_2 + iVar1 * 4) == (&DAT_65402560)[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) goto LAB_6547520d;
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_2 + iVar1 * 4) != (&DAT_65402410)[iVar1]) {
      return 0x80004002;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
LAB_6547520d:
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ===== 65475223  FUN_65475223  size=56 ===== */

int FUN_65475223(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 2;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    FUN_654714dc((void *)param_1[3],(int)param_1);
    FUN_6547517a(param_1);
    func_0x654ac7e1(param_1,0x414);
  }
  return iVar2 + -1;
}



/* ===== 6547525b  FUN_6547525b  size=58 ===== */

void __thiscall FUN_6547525b(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if ((*(uint *)((int)this + 0x10) & 0x400) == 0) {
    uVar2 = 0;
    do {
      param_1[uVar2] = *(uint *)((int)this + uVar2 * 4 + 0x14) | 0xff000000;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  else {
    puVar3 = (undefined4 *)((int)this + 0x14);
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ===== 65475295  FUN_65475295  size=51 ===== */

undefined4 FUN_65475295(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  
  uVar1 = 0x80070057;
  if (param_2 != (uint *)0x0) {
    iVar2 = FUN_65470137(*(int *)(param_1 + 0xc));
    uVar3 = 0;
    if (iVar2 == extraout_EDX) {
      uVar3 = 0x10;
    }
    uVar1 = 0;
    *param_2 = uVar3 | *(uint *)(extraout_EDX + 0x10);
  }
  return uVar1;
}



/* ===== 654752c8  FUN_654752c8  size=145 ===== */

undefined4 FUN_654752c8(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if (((param_2 == 0) && (param_3 < 0x100)) && (param_3 + param_4 < 0x101)) {
    uVar3 = 0;
    if (param_4 != 0) {
      do {
        iVar1 = uVar3 * 4;
        uVar2 = *(undefined4 *)(param_1 + 0x14 + iVar1 + param_3 * 4);
        *(char *)(param_5 + iVar1) = (char)((uint)uVar2 >> 0x10);
        *(char *)(param_5 + 1 + iVar1) = (char)((uint)uVar2 >> 8);
        *(char *)(param_5 + 2 + iVar1) = (char)uVar2;
        uVar3 = uVar3 + 1;
        *(char *)(param_5 + 3 + iVar1) = (char)((uint)uVar2 >> 0x18);
      } while (uVar3 < param_4);
    }
    uVar2 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 65475361  FUN_65475361  size=369 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_65475361(uint param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_c;
  undefined4 *local_8;
  
  uVar3 = param_1;
  iVar4 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar4 == 0) {
    FUN_6544d65c(0);
  }
  local_8 = &local_c;
  uVar7 = 0x80070057;
  if (((param_2 == 0) && (param_3 < 0x100)) && (param_3 + param_4 < 0x101)) {
    bVar2 = false;
    if (param_5 == 0) {
      uVar6 = 0;
      if (param_4 != 0) {
        do {
          iVar4 = param_3 * 4 + 0x14 + uVar6 * 4;
          iVar1 = *(int *)(param_1 + iVar4);
          *(undefined4 *)(param_1 + iVar4) = 0xff000000;
          bVar2 = (bool)(bVar2 | iVar1 != -0x1000000);
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_4);
      }
    }
    else {
      param_1 = 0;
      if (param_4 != 0) {
        do {
          iVar4 = param_1 * 4;
          iVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_5 + 3 + iVar4),
                                             *(undefined1 *)(param_5 + iVar4)),
                                    *(undefined1 *)(param_5 + 1 + iVar4)),
                           *(undefined1 *)(param_5 + 2 + iVar4));
          iVar4 = iVar4 + param_3 * 4;
          iVar1 = *(int *)(uVar3 + 0x14 + iVar4);
          *(int *)(uVar3 + 0x14 + iVar4) = iVar5;
          bVar2 = (bool)(bVar2 | iVar1 != iVar5);
          param_1 = param_1 + 1;
        } while (param_1 < param_4);
      }
    }
    if ((*(byte *)(uVar3 + 0x10) & 0x40) == 0) {
      *(uint *)(uVar3 + 0x14) = *(uint *)(uVar3 + 0x14) & 0xff000000;
      *(uint *)(uVar3 + 0x410) = *(uint *)(uVar3 + 0x410) | 0xffffff;
    }
    if (bVar2) {
      FUN_6547158e(*(void **)(uVar3 + 0xc),uVar3);
      FUN_6547518e(uVar3);
    }
    uVar7 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar7;
}



/* ===== 654754d2  FUN_654754d2  size=477 ===== */

/* WARNING: Removing unreachable block (ram,0x6547564d) */

void __fastcall FUN_654754d2(void *param_1)

{
  uint *puVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  uint uStack_14;
  uint uStack_10;
  
  pcVar2 = DAT_6540216c;
  iVar4 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar4 == 0) {
    FUN_6544d65c(0);
  }
  iVar4 = *(int *)((int)param_1 + 0x11c) * 0x228;
  if ((*(int *)(&DAT_6540c48c + iVar4) != 0) && (*(int *)(&DAT_6540c490 + iVar4) != 0)) {
    iVar4 = (*pcVar2)(DAT_6540c254);
    if (iVar4 == 0) {
      FUN_6544d65c(0);
    }
    FUN_6544f2fd(*(int *)(&DAT_6540c488 + *(int *)((int)param_1 + 0x11c) * 0x228));
    (*DAT_6540215c)(DAT_6540c254);
    goto LAB_6547569c;
  }
  iVar5 = *(int *)((int)param_1 + 0xf4);
  if (((iVar5 == 0) || ((*(uint *)(iVar5 + 0x1b8) & 0x8000) == 0)) ||
     ((&DAT_6540c49a)[iVar4] == '\0')) goto LAB_6547569c;
  iVar4 = *(int *)(iVar5 + 4);
  uStack_2c = uStack_2c & 0xffffff;
  if ((*(byte *)(iVar4 + 200) & 0x60) == 0) {
    if (((*(int *)((int)param_1 + 0xfc) != 0) && (iVar5 = (*DAT_65402290)(&uStack_24), iVar5 != 0))
       && ((cVar3 = FUN_65470f16(param_1), cVar3 == '\0' &&
           (iVar5 = (*DAT_654022f4)(*(undefined4 *)((int)param_1 + 0xfc),5), iVar5 != 0)))) {
      iVar5 = (*DAT_654021a4)(uStack_24,uStack_20);
      do {
        if ((iVar5 == 0) || (uVar6 = (*DAT_65402200)(iVar5,0xfffffff0), (uVar6 & 0x40000000) == 0))
        goto LAB_65475658;
        iVar5 = (*DAT_654022ec)(iVar5);
      } while (iVar5 != *(int *)((int)param_1 + 0xfc));
LAB_65475653:
      uStack_2c = 0x1000000;
    }
  }
  else {
    (*DAT_65402064)(&iStack_1c);
    uVar6 = *(uint *)(iVar5 + 0x18);
    iVar5 = *(int *)(uStack_2c + 0x1c);
    (*DAT_6540212c)(auStack_18);
    lVar7 = __alldiv(uStack_14,uStack_10,0x3c,0);
    if (lVar7 < CONCAT44((iStack_1c - iVar5) - (uint)(uStack_20 < uVar6),uStack_24))
    goto LAB_65475653;
  }
LAB_65475658:
  cVar3 = FUN_65451f67(*(void **)(*(int *)((int)param_1 + 0xf4) + 4));
  if (((cVar3 != '\0') || (uStack_2c._3_1_ != '\0')) &&
     (cVar3 = (**(code **)(**(int **)((int)param_1 + 0x118) + 0x5c))
                        (*(undefined4 *)((int)param_1 + 0xfc)), cVar3 != '\0')) {
    FUN_6547ee99(*(void **)((int)param_1 + 0xf4),0,0,0);
    puVar1 = (uint *)(iVar4 + 200);
    *puVar1 = *puVar1 & 0xffffffdf;
  }
LAB_6547569c:
  (*DAT_6540215c)(DAT_6540c254);
  return;
}



/* ===== 654756af  FUN_654756af  size=78 ===== */

void FUN_654756af(void)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  iVar1 = DAT_6540c290 + 1;
  UNLOCK();
  bVar2 = DAT_6540c290 == 0;
  DAT_6540c290 = iVar1;
  if (((bVar2) && (DAT_6540c288 = (*DAT_65402088)(0,0,0,0), DAT_6540c288 != 0)) &&
     (DAT_6540c28c = (*DAT_6540208c)(0,0,&DAT_653c9b84,0,0,0), DAT_6540c28c == 0)) {
    (*DAT_65402130)(DAT_6540c288);
  }
  return;
}



/* ===== 654756fd  FUN_654756fd  size=120 ===== */

void __fastcall FUN_654756fd(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  if ((char)param_1 != '\0') {
    (*DAT_65402090)(DAT_6540c28c,0);
    (*DAT_65402094)(0,DAT_6540c284,0xffffffff);
    return;
  }
  LOCK();
  iVar1 = DAT_6540c290 + -1;
  UNLOCK();
  bVar2 = DAT_6540c290 == 1;
  DAT_6540c290 = iVar1;
  if (bVar2) {
    if (DAT_6540c28c != 0) {
      DAT_6540c216 = 1;
      (*DAT_65402098)(DAT_6540c28c,0xffffffff,param_1);
      (*DAT_65402130)(DAT_6540c28c);
    }
    DAT_6540c288 = 0;
    DAT_6540c28c = 0;
    DAT_6540c216 = 0;
  }
  return;
}



/* ===== 65475862  FUN_65475862  size=523 ===== */

undefined4 * __thiscall
FUN_65475862(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4
            ,int param_5,undefined4 param_6,undefined2 *param_7,undefined4 *param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined1 param_13,byte param_14)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined **)this = &DAT_65403790;
  puVar3 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    pvVar2 = (void *)func_0x654ac7ca(0xd0);
    if (pvVar2 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_654519c5(pvVar2,-(uint)(param_5 != 0) & param_5 + 0x3cU,param_4,param_6,param_10,
                            param_11,param_13);
    }
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined **)this = &DAT_6540463c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if ((puVar3 != (undefined4 *)0x0) && (param_3 == (undefined4 *)0x0)) {
    puVar3[0x32] = param_14 | 4;
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  func_0x654ac945((int)this + 0x34,0,0xc4);
  *(undefined4 *)((int)this + 0xf8) = param_2;
  *(undefined4 *)((int)this + 0x100) = param_1;
  *(int *)((int)this + 0xfc) = param_5;
  *(undefined **)this = &DAT_6540421c;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  local_c = CONCAT22(param_7[2],*param_7);
  local_8 = CONCAT22(param_7[0xc],param_7[10]);
  *(undefined4 *)((int)this + 0x148) = local_c;
  *(undefined4 *)((int)this + 0x14c) = local_8;
  puVar3 = (undefined4 *)((int)this + 0x150);
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_8;
    param_8 = param_8 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x1cc) = param_9;
  *(undefined4 *)((int)this + 0x1d4) = param_12;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 1;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  piVar1 = *(int **)((int)this + 0x100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  pvVar2 = (void *)((int)this + 0x2c);
  FUN_65476e99(pvVar2,&DAT_65402560,0);
  FUN_65476e99(pvVar2,&DAT_654023c0,(int)this + 0xc);
  FUN_65476e99(pvVar2,&DAT_654023d0,0);
  FUN_65476e99(pvVar2,&DAT_654023e0,0);
  FUN_65476e99(pvVar2,&DAT_654023f0,0);
  FUN_65476e99(pvVar2,&DAT_65402400,0);
  FUN_65476e99(pvVar2,&DAT_65402430,(int)this + 0xc);
  return this;
}



/* ===== 65475a6d  FUN_65475a6d  size=46 ===== */

void __fastcall FUN_65475a6d(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x40];
  *param_1 = &DAT_6540421c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (param_1[8] != 0) {
    FUN_65477224(param_1[8]);
  }
  *param_1 = &DAT_65402724;
  return;
}



/* ===== 65475a9b  FUN_65475a9b  size=380 ===== */

undefined4 __thiscall FUN_65475a9b(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402560)[iVar2]) {
      iVar2 = 0;
      goto LAB_65475ae0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65475bfe;
  *puVar1 = &DAT_65404d08;
  goto LAB_65475bf9;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_65475ae0:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023c0)[iVar2]) {
      iVar2 = 0;
      goto LAB_65475b13;
    }
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65475bfe;
  *puVar1 = &DAT_65404c78;
  goto LAB_65475bf9;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_65475b13:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023d0)[iVar2]) {
      iVar2 = 0;
      goto LAB_65475b46;
    }
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65475bfe;
  *puVar1 = &DAT_65404bdc;
  goto LAB_65475bf9;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_65475b46:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023e0)[iVar2]) {
      iVar2 = 0;
      goto LAB_65475b79;
    }
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65475bfe;
  *puVar1 = &DAT_65404b3c;
  goto LAB_65475bf9;
LAB_65475ba5:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_65402400)[iVar2]) goto code_r0x65475bb5;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402430)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65475bfe;
  *puVar1 = &DAT_65404d14;
  goto LAB_65475bf9;
code_r0x65475bb5:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x65475bbb;
  goto LAB_65475ba5;
code_r0x65475bbb:
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_65475bfe:
    puVar1 = (undefined4 *)0x0;
    goto LAB_65475c00;
  }
  *puVar1 = &DAT_654049c4;
  goto LAB_65475bf9;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_65475b79:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023f0)[iVar2]) {
      iVar2 = 0;
      goto LAB_65475ba5;
    }
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_65475bfe;
  *puVar1 = &DAT_65404a88;
LAB_65475bf9:
  puVar1[1] = this;
LAB_65475c00:
  *param_2 = puVar1;
  uVar3 = 0x8007000e;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 65475c17  FUN_65475c17  size=249 ===== */

void FUN_65475c17(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_65402560)[iVar1]) {
      iVar1 = 0;
      goto LAB_65475c53;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_65404d08;
  goto LAB_65475d00;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_65475c53:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_654023c0)[iVar1]) {
      iVar1 = 0;
      goto LAB_65475c7d;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_65404c78;
  goto LAB_65475d00;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_65475c7d:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_654023d0)[iVar1]) {
      iVar1 = 0;
      goto LAB_65475ca0;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_65404bdc;
  goto LAB_65475d00;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_65475ca0:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_654023e0)[iVar1]) {
      iVar1 = 0;
      goto LAB_65475cc3;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_65404b3c;
  goto LAB_65475d00;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_65475cc3:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_654023f0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_65402400)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &DAT_654049c4;
      goto LAB_65475d00;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &DAT_65404a88;
LAB_65475d00:
  func_0x654ac7e1(param_2,8);
  return;
}



/* ===== 65475d10  FUN_65475d10  size=57 ===== */

void __thiscall FUN_65475d10(void *this,ulonglong *param_1)

{
  undefined4 uVar1;
  
  *param_1 = (ulonglong)
             CONCAT24((short)((uint)*(undefined4 *)((int)this + 0x148) >> 0x10),
                      *(undefined4 *)((int)this + 0x148)) & 0xffffffff0000ffff;
  uVar1 = *(undefined4 *)((int)this + 0x14c);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(ulonglong *)((int)param_1 + 0x14) =
       (ulonglong)CONCAT24((short)((uint)uVar1 >> 0x10),uVar1) & 0xffffffff0000ffff;
  return;
}



/* ===== 65475d49  FUN_65475d49  size=74 ===== */

int __thiscall FUN_65475d49(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar1 = *(uint *)(*(int *)((int)this + 4) + 0xb8);
  if (uVar1 != 0) {
    iVar2 = *(int *)(*(int *)((int)this + 4) + 0xb4);
    do {
      iVar3 = uVar4 * 0x18;
      if ((*(void **)(iVar3 + iVar2) == this) &&
         ((*(int *)(iVar3 + 4 + iVar2) == param_1 || (*(int *)(iVar3 + 4 + iVar2) == -1)))) {
        return iVar2 + 8 + iVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 0;
}



/* ===== 65475d93  FUN_65475d93  size=51 ===== */

char __thiscall FUN_65475d93(void *this,undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = '\0';
  if (*(int *)((int)this + 4) != 0) {
    cVar2 = FUN_6547c0ae(this,param_1);
    if (cVar2 != '\0') {
      piVar1 = (int *)(*(int *)((int)this + 4) + 0xcc);
      *piVar1 = *piVar1 + 1;
    }
  }
  return cVar2;
}



/* ===== 65475dc6  FUN_65475dc6  size=79 ===== */

void __fastcall FUN_65475dc6(void *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_6547e461(param_1);
  FUN_6547cf50((int)param_1);
  iVar1 = FUN_65451bcf(*(undefined4 **)((int)param_1 + 4));
  iVar2 = *(int *)(*(int *)((int)param_1 + 0xfc) + 0x11c) * 0x228;
  if ((*(int *)((int)param_1 + 4) == *(int *)(&DAT_6540c484 + iVar2)) && (iVar1 == 0)) {
    *(undefined4 *)(&DAT_6540c484 + iVar2) = 0;
  }
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0xfc) = 0;
  return;
}



/* ===== 65475e15  FUN_65475e15  size=32 ===== */

undefined4 __fastcall FUN_65475e15(int *param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(*param_1 + 0x34))(&DAT_65402560,&local_8,0);
  return local_8;
}



/* ===== 65475e35  FUN_65475e35  size=36 ===== */

int __thiscall FUN_65475e35(void *this,int param_1)

{
  int local_8;
  
  local_8 = 0;
  FUN_65476edb((void *)((int)this + 0x2c),param_1,(int *)0x0,&local_8);
  return local_8;
}



/* ===== 65475e59  FUN_65475e59  size=215 ===== */

int __thiscall FUN_65475e59(void *this,int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = -0x7ff8ffa9;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    local_8 = 0;
    iVar4 = FUN_65476edb((void *)((int)this + 0x2c),param_1,param_2,&local_8);
    if (iVar4 == -0x7fffbffe) {
      cVar1 = (**(code **)(**(int **)((int)this + 0xfc) + 0x30))();
      if (cVar1 != '\0') {
        FUN_6546e305();
        if (DAT_6540c238 != (int *)0x0) {
          iVar4 = (**(code **)(*DAT_6540c238 + 0x10))(this,param_1,param_2,param_3);
          if (iVar4 == -0x7fffbffe) {
            iVar4 = *(int *)((int)this + 0xfc);
            uVar2 = 0;
            if (*(ushort *)(iVar4 + 0x48) != 0) {
              do {
                if (*(int *)((int)this + 0xf8) == *(int *)(iVar4 + 100 + uVar2 * 0x1c)) {
                  iVar3 = uVar2 * 0x1c + 0x4c + iVar4;
                  goto LAB_65475efc;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(ushort *)(iVar4 + 0x48));
            }
            iVar3 = 0;
LAB_65475efc:
            iVar4 = (**(code **)(*DAT_6540c238 + 0xc))
                              (iVar4,&DAT_6540c2b0 + *(int *)(iVar4 + 0x11c) * 0x8a,this,param_1,
                               param_2,iVar3);
          }
        }
      }
    }
  }
  return iVar4;
}



/* ===== 65475f30  FUN_65475f30  size=119 ===== */

int __thiscall FUN_65475f30(void *this,int param_1)

{
  int *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  this_00 = (int *)((int)this + 0x2c);
  if ((*(char *)((int)this + 0x33) == '\0') && (iVar2 = FUN_6546f16c(this_00,param_1), iVar2 != 0))
  {
    piVar1 = *(int **)(iVar2 + 0x10);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    FUN_6546eacc(this_00);
    if ((iVar3 == 0) && (*(char *)((int)this + 0x32) == '\0')) {
      FUN_65475c17(iVar2,*(undefined4 **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    iVar2 = FUN_6546f119((int)this_00);
    if (iVar2 == 0) {
      *(undefined1 *)((int)this + 0x33) = 1;
    }
    *this_00 = 0;
    if (iVar2 == 0) {
      (**(code **)(*(int *)this + 0x2c))(0,0);
    }
  }
  return iVar3;
}



/* ===== 65475fa7  FUN_65475fa7  size=373 ===== */

void __thiscall FUN_65475fa7(void *this,char param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar4 == 0) {
    FUN_6544d65c(0);
  }
  if ((((*(byte *)((int)this + 0x1b8) & 8) == 0) || (*(int *)((int)this + 0x10c) == 0)) ||
     (param_1 != '\0')) {
    if (*(int *)((int)this + 0xfc) != 0) {
      if (*(int *)((int)this + 0x10) != 0) {
        (**(code **)(*DAT_6540c238 + 0x18))(*(undefined4 *)((int)this + 0x10));
      }
      if (*(int *)((int)this + 0x14) != 0) {
        (**(code **)(*DAT_6540c238 + 0x1c))(*(undefined4 *)((int)this + 0x14));
      }
      piVar1 = *(int **)((int)this + 0x104);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar1 = *(int **)((int)this + 0x108);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      *(undefined1 *)((int)this + 8) = 0;
      if (((*(byte *)((int)this + 0x1b8) & 8) == 0) || (*(int *)((int)this + 0x10c) != 0)) {
        if (param_2 == '\0') {
          FUN_65477991(this,0,0);
        }
      }
      else {
        FUN_65477991(this,0,*(int *)((int)this + 0x118));
        piVar1 = *(int **)((int)this + 0x110);
        while (piVar1 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x6540216c) is written */
          piVar2 = (int *)piVar1[0x44];
          piVar1[0x44] = 0;
          *(undefined1 *)(piVar1 + 2) = 0;
          (**(code **)(*piVar1 + 0x2c))(1,0);
          piVar1 = piVar2;
        }
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x6540216c) is written */
        uVar5 = 0;
        do {
          iVar4 = *(int *)((int)this + uVar5 * 4 + 0x120);
          if (iVar4 != 0) {
            *(undefined1 *)(iVar4 + 8) = 0;
            (**(code **)(**(int **)((int)this + uVar5 * 4 + 0x120) + 0x2c))(1,0);
            *(undefined4 *)((int)this + uVar5 * 4 + 0x120) = 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 5);
      }
      FUN_65471277(*(void **)((int)this + 0xfc),this);
      FUN_65475dc6(this);
    }
    uVar5 = 0;
    do {
      iVar4 = uVar5 * 0x1c;
      puVar3 = *(undefined4 **)((int)this + iVar4 + 0x4c);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_65475c17((int)this + iVar4 + 0x34,puVar3);
        *(undefined4 *)((int)this + iVar4 + 0x4c) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 7);
    FUN_65475a6d(this);
    func_0x654ac7e1(this,0x1e8);
  }
  (*DAT_6540215c)(DAT_6540c254);
  return;
}



/* ===== 6547611c  FUN_6547611c  size=58 ===== */

void __fastcall FUN_6547611c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0xb;
  FUN_6546eacc(piVar1);
  iVar2 = FUN_6546f119((int)piVar1);
  *piVar1 = 0;
  if (iVar2 == 0) {
    DAT_6540c215 = 1;
    (**(code **)(*param_1 + 0x2c))(1,0);
    DAT_6540c215 = 0;
  }
  return;
}



/* ===== 6547618f  FUN_6547618f  size=20 ===== */

void __thiscall FUN_6547618f(void *this,int param_1,int param_2)

{
  FUN_6547ee99(this,param_1,param_2,0);
  return;
}



/* ===== 654761a3  FUN_654761a3  size=24 ===== */

bool __fastcall FUN_654761a3(int param_1)

{
  bool bVar1;
  
  bVar1 = *(char *)(param_1 + 8) == '\0';
  if (!bVar1) {
    FUN_6547ec38(param_1);
    bVar1 = *(char *)(param_1 + 8) == '\0';
  }
  return bVar1;
}



/* ===== 654761bb  FUN_654761bb  size=168 ===== */

void __fastcall FUN_654761bb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_6547ec38(param_1);
  }
  uVar1 = FUN_6547d31c(param_1);
  if ((char)uVar1 == '\0') {
    if ((*(uint *)(param_1 + 0x1bc) & 0x200) != 0) {
      iVar2 = FUN_654773cf(param_1);
      for (iVar3 = iVar2; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x110)) {
        if ((*(uint *)(iVar3 + 0x1bc) & 0xfe00) != 0x200) {
          FUN_6547d176(iVar3);
        }
      }
      uVar4 = 0;
      do {
        for (iVar3 = *(int *)(iVar2 + 0x120 + uVar4 * 4); iVar3 != 0;
            iVar3 = *(int *)(iVar3 + 0x110)) {
          if ((*(uint *)(iVar3 + 0x1bc) & 0xfe00) != 0x200) {
            FUN_6547d176(iVar3);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 5);
      return;
    }
    do {
      FUN_6547d176(param_1);
      param_1 = *(int *)(param_1 + 0x110);
    } while (param_1 != 0);
  }
  return;
}



/* ===== 65476263  FUN_65476263  size=538 ===== */

undefined4 __thiscall FUN_65476263(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  void *this_00;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_64 [12];
  undefined4 local_34 [6];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  void *local_8;
  
  uVar8 = 0;
  local_1c = 0;
  local_8 = this;
  if (param_1 != 0) {
    for (; this_00 = local_8, this != (void *)0x0; this = *(void **)((int)this + 0x110)) {
      FUN_6547d06f((int)this);
      iVar7 = *(int *)((int)this + 4);
      (**(code **)(**(int **)(iVar7 + 0x50) + 0x18))
                (*(undefined4 *)(iVar7 + 0x6c),*(undefined4 *)(iVar7 + 0x70),1);
    }
    for (; param_1 != 0; param_1 = param_1 + -1) {
      iVar7 = *(int *)((int)this_00 + 4);
      iVar2 = *(int *)((int)this_00 + 0x110);
      local_10 = *(undefined4 *)(iVar7 + 0x50);
      puVar9 = (undefined4 *)(iVar7 + 0x20);
      puVar10 = local_34;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar9 = (undefined4 *)(iVar7 + 0x80);
      puVar10 = local_64;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      local_14 = *(undefined4 *)(iVar7 + 0xc4);
      local_18 = *(uint *)(iVar7 + 200) >> 1;
      while (iVar2 != 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10c) + 4) + 0x50) =
             *(undefined4 *)(*(int *)(iVar2 + 4) + 0x50);
        puVar1 = (uint *)(*(int *)(*(int *)(iVar2 + 0x10c) + 4) + 200);
        *puVar1 = *puVar1 | 4;
        puVar9 = (undefined4 *)(*(int *)(iVar2 + 4) + 0x20);
        puVar10 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10c) + 4) + 0x20);
        for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar9 = (undefined4 *)(*(int *)(iVar2 + 4) + 0x80);
        puVar10 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10c) + 4) + 0x80);
        for (iVar7 = 0xc; piVar4 = DAT_6540c238, iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10c) + 4) + 0xc4) =
             *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc4);
        iVar7 = *(int *)(*(int *)(iVar2 + 0x10c) + 4);
        uVar3 = *(uint *)(iVar7 + 200);
        *(uint *)(iVar7 + 200) = (*(uint *)(*(int *)(iVar2 + 4) + 200) ^ uVar3) & 2 ^ uVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x30))
                    (*(undefined4 *)(*(int *)((int)local_8 + 0xfc) + 0xc),
                     *(undefined4 *)(iVar2 + 0x10c));
        }
        local_c = (int *)(iVar2 + 0x110);
        if (*(int *)(iVar2 + 0x110) == 0) {
          *(undefined4 *)(*(int *)(iVar2 + 4) + 0x50) = local_10;
          puVar1 = (uint *)(*(int *)(iVar2 + 4) + 200);
          *puVar1 = *puVar1 | 4;
          puVar9 = local_34;
          puVar10 = (undefined4 *)(*(int *)(iVar2 + 4) + 0x20);
          for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar9 = local_64;
          puVar10 = (undefined4 *)(*(int *)(iVar2 + 4) + 0x80);
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc4) = local_14;
          uVar3 = *(uint *)(*(int *)(iVar2 + 4) + 200);
          *(uint *)(*(int *)(iVar2 + 4) + 200) = ((local_18 & 0xff) * 2 ^ uVar3) & 2 ^ uVar3;
          if (DAT_6540c238 != (int *)0x0) {
            (**(code **)(*DAT_6540c238 + 0x30))
                      (*(undefined4 *)(*(int *)((int)local_8 + 0xfc) + 0xc),iVar2);
          }
        }
        this_00 = local_8;
        iVar2 = *local_c;
      }
      uVar8 = local_1c;
    }
    if (((*(uint *)((int)this_00 + 0x1b8) & 0x8000) != 0) &&
       (uVar5 = FUN_6547ee99(this_00,*(int *)(*(int *)((int)this_00 + 4) + 0x6c),
                             *(int *)(*(int *)((int)this_00 + 4) + 0x70),param_2),
       (char)uVar5 == '\0')) {
      uVar8 = 0x80004005;
    }
  }
  return uVar8;
}



/* ===== 6547647d  FUN_6547647d  size=133 ===== */

undefined4 __thiscall FUN_6547647d(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if (((param_1 == 0) && (param_2 != 0)) &&
     (uVar2 = 0x88760082, (*(uint *)((int)this + 0x1b8) & 0x200) != 0)) {
    (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x4c) + 0x4c))
              (*(undefined4 *)(*(int *)((int)this + 0xfc) + 0x120),param_2,param_2 + 0x200,
               param_2 + 0x400,0x477fff00);
    uVar2 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 65476502  FUN_65476502  size=133 ===== */

undefined4 __thiscall FUN_65476502(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if (((param_1 == 0) && (param_2 != 0)) &&
     (uVar2 = 0x88760082, (*(uint *)((int)this + 0x1b8) & 0x200) != 0)) {
    (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x4c) + 0x50))
              (*(undefined4 *)(*(int *)((int)this + 0xfc) + 0x120),param_2,param_2 + 0x200,
               param_2 + 0x400,0x477fff00);
    uVar2 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 65476587  FUN_65476587  size=468 ===== */

undefined4 __thiscall FUN_65476587(void *this,void *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined1 local_5;
  
  FUN_6546f9f9(&local_5);
  uVar7 = 0x80070057;
  uVar5 = param_2 & 0x7000000;
  if ((((byte)param_2 & 0x21) != 0x21 && (param_2 & 0xf8ffffc0) == 0) &&
     (((((uVar5 == 0x2000000 || (uVar5 == 0x3000000)) || (uVar5 == 0x4000000)) &&
       ((param_2 >> 3 & 1) == 0)) || (uVar5 == 0)))) {
    uVar6 = 1;
    uVar7 = 0x80004001;
    uVar4 = uVar6;
    if (uVar5 != 0) {
      uVar4 = uVar5 >> 0x18;
    }
    if ((param_2 >> 3 & 1) != 0) {
      uVar4 = 0;
    }
    if ((param_2 & 6) == 0) {
      pvVar3 = *(void **)((int)this + 0x110);
      if (param_1 != (void *)0x0) {
        uVar6 = 0;
        pvVar3 = this;
        do {
          if (param_1 == pvVar3) break;
          pvVar3 = *(void **)((int)pvVar3 + 0x110);
          uVar6 = uVar6 + 1;
        } while (pvVar3 != (void *)0x0);
      }
      uVar7 = 0x88760246;
      if ((((*(uint *)((int)this + 0x1b8) & 0x20) != 0) && (pvVar3 != (void *)0x0)) &&
         ((uVar7 = 0x887600e1, (*(uint *)((int)this + 0x1b8) & 0x8000) == 0 ||
          ((*(uint *)(*(int *)((int)this + 0xfc) + 0x104) >> 4 & 1) != 0)))) {
        if ((*(char *)((int)this + 8) != '\0') &&
           (FUN_6547ec38((int)this), *(char *)((int)this + 8) != '\0')) {
          uVar5 = *(uint *)((int)this + 0x168);
          if (*(uint *)((int)this + 0x168) == 0) {
            uVar5 = 0x3c;
          }
          (*DAT_65402150)((int)(1000 / (ulonglong)uVar5));
        }
        uVar7 = 0x887601c2;
        if (*(char *)((int)this + 8) == '\0') {
          uVar7 = 0x887601ae;
          bVar8 = false;
          pvVar3 = this;
          do {
            if (bVar8) goto LAB_6547674a;
            piVar1 = (int *)((int)pvVar3 + 4);
            pvVar3 = *(void **)((int)pvVar3 + 0x110);
            iVar2 = *(int *)(*piVar1 + 0xb0);
            bVar8 = iVar2 != 0;
          } while (pvVar3 != (void *)0x0);
          if (iVar2 == 0) {
            uVar7 = FUN_65476263(this,uVar6,uVar4);
          }
        }
      }
    }
  }
LAB_6547674a:
  FUN_6546fa27();
  return uVar7;
}



/* ===== 6547675b  FUN_6547675b  size=35 ===== */

undefined4 __thiscall FUN_6547675b(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = 0;
    *param_1 = *(undefined4 *)((int)this + 0x1b8);
    param_1[1] = *(undefined4 *)((int)this + 0x1bc);
    param_1[2] = *(undefined4 *)((int)this + 0x1c0);
    param_1[3] = *(undefined4 *)((int)this + 0x1c4);
  }
  return uVar1;
}



/* ===== 6547677e  FUN_6547677e  size=95 ===== */

undefined4 __thiscall FUN_6547677e(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    uVar3 = 0x88760238;
    iVar2 = (*DAT_6540216c)(DAT_6540c254);
    if (iVar2 == 0) {
      FUN_6544d65c(0);
    }
    piVar1 = *(int **)((int)this + 0x104);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      uVar3 = 0;
      *param_1 = *(undefined4 *)((int)this + 0x104);
    }
    (*DAT_6540215c)(DAT_6540c254);
  }
  return uVar3;
}



/* ===== 654767dd  FUN_654767dd  size=162 ===== */

undefined4 __thiscall FUN_654767dd(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar4 = 0x80070057;
  if ((((param_1 & 0xffffffe1) == 0) &&
      ((((uVar3 = param_1 & 0x1e, uVar3 == 2 || (uVar3 == 4)) || (uVar3 == 8)) || (uVar3 == 0x10))))
     && ((((param_2 != (undefined4 *)0x0 && (uVar4 = 0x887600dc, uVar3 != 2)) &&
          (uVar4 = 0x80004001, uVar3 == 8)) &&
         ((uVar4 = 0x887601c2, *(char *)((int)this + 8) == '\0' &&
          (uVar4 = 0x887600d7, (*(uint *)((int)this + 0x154) & 0x10000) != 0)))))) {
    uVar4 = 0;
    uVar1 = *(undefined4 *)((int)this + 0x194);
    *param_2 = *(undefined4 *)((int)this + 400);
    param_2[1] = uVar1;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar4;
}



/* ===== 6547687f  FUN_6547687f  size=34 ===== */

undefined4 __fastcall FUN_6547687f(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x88760250;
  if (((*(byte *)(param_1 + 0x1b8) & 0x80) != 0) &&
     (uVar1 = 0x80004001, *(char *)(param_1 + 8) != '\0')) {
    uVar1 = 0x887601c2;
  }
  return uVar1;
}



/* ===== 654768a1  FUN_654768a1  size=110 ===== */

undefined4 __thiscall FUN_654768a1(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    uVar2 = 0x887601c2;
    if (*(char *)((int)this + 8) == '\0') {
      uVar2 = 0x8876023c;
      iVar1 = (*DAT_6540216c)(DAT_6540c254);
      if (iVar1 == 0) {
        FUN_6544d65c(0);
      }
      if (*(int *)((int)this + 0x108) != 0) {
        *param_1 = *(int *)((int)this + 0x108);
        (**(code **)(**(int **)((int)this + 0x108) + 4))(*(int **)((int)this + 0x108));
        uVar2 = 0;
      }
      (*DAT_6540215c)(DAT_6540c254);
    }
  }
  return uVar2;
}



/* ===== 6547690f  FUN_6547690f  size=82 ===== */

undefined4 __thiscall FUN_6547690f(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x20)) {
    piVar3 = (int *)((int)this + 0x198);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *piVar3;
      piVar3 = piVar3 + 1;
      param_1 = param_1 + 1;
    }
    uVar2 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 65476961  FUN_65476961  size=100 ===== */

undefined4 __thiscall FUN_65476961(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x7c)) {
    piVar3 = (int *)((int)this + 0x150);
    piVar4 = param_1;
    for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    uVar2 = 0;
    if ((*(uint *)((int)this + 0x154) >> 0xb & 1) == 0) {
      param_1[9] = 0;
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 654769c5  FUN_654769c5  size=52 ===== */

int __fastcall FUN_654769c5(int param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  iVar1 = FUN_6547ec38(param_1);
  (*DAT_6540215c)(DAT_6540c254);
  return iVar1;
}



/* ===== 654769f9  FUN_654769f9  size=89 ===== */

undefined4 __thiscall FUN_654769f9(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  piVar1 = *(int **)((int)this + 0x104);
  if (piVar1 != param_1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(param_1);
    }
    *(int **)((int)this + 0x104) = param_1;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return 0;
}



/* ===== 65476a52  FUN_65476a52  size=234 ===== */

undefined4 __thiscall FUN_65476a52(void *this,uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x80070057;
  if (((param_1 & 0xffffffe0) == 0) &&
     ((((uVar2 = param_1 & 0x1e, uVar2 == 2 || (uVar2 == 4)) || (uVar2 == 8)) || (uVar2 == 0x10))))
  {
    uVar2 = param_1;
    if ((param_2 != (int *)0x0) && (uVar2 = param_1 & 0xfffffffe, *param_2 != param_2[1])) {
      uVar2 = param_1;
    }
    uVar3 = 0x80004001;
    if ((((uVar2 & 0x17) == 0) && ((*(uint *)((int)this + 0x1b8) & 0x20000) == 0)) &&
       (uVar3 = 0x887601c2, *(char *)((int)this + 8) == '\0')) {
      if (param_2 == (int *)0x0) {
        *(uint *)((int)this + 0x154) = *(uint *)((int)this + 0x154) & 0xfffeffff;
      }
      else {
        *(uint *)((int)this + 0x154) = *(uint *)((int)this + 0x154) | 0x10000;
        iVar1 = param_2[1];
        *(int *)((int)this + 400) = *param_2;
        *(int *)((int)this + 0x194) = iVar1;
      }
      if (DAT_6540c238 != (int *)0x0) {
        (**(code **)(*DAT_6540c238 + 0x28))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
      }
      uVar3 = 0;
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 65476b3c  FUN_65476b3c  size=364 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_65476b3c(void *this,undefined4 ******param_1)

{
  uint *puVar1;
  undefined4 ******ppppppuVar2;
  int iVar3;
  undefined4 *****pppppuVar4;
  undefined4 uVar5;
  ushort in_FPUControlWord;
  void *local_c;
  void **local_8;
  
  local_c = this;
  local_8 = this;
  iVar3 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar3 == 0) {
    FUN_6544d65c(0);
  }
  uVar5 = 0x887601c2;
  if (*(char *)((int)this + 8) == '\0') {
    uVar5 = 0x80070057;
    if (param_1 == (undefined4 ******)0x0) {
      pppppuVar4 = (undefined4 *****)0x0;
    }
    else {
      pppppuVar4 = param_1[4];
      if ((((uint)pppppuVar4 & 0x400) != 0) && ((*(uint *)((int)this + 0x1b8) & 0x1000) == 0))
      goto LAB_65476c94;
    }
    if (((uint)pppppuVar4 & 0x303) == 0) {
      ppppppuVar2 = *(undefined4 *******)((int)this + 0x108);
      uVar5 = 0;
      if (param_1 != ppppppuVar2) {
        if (param_1 == (undefined4 ******)0x0) {
          if (ppppppuVar2 != (undefined4 ******)0x0) {
            (*(code *)(*ppppppuVar2)[2])(ppppppuVar2);
            *(undefined4 *)((int)this + 0x108) = 0;
          }
        }
        else {
          if (*(int *)((int)this + 0x1a4) != 8) {
            uVar5 = 0x88760091;
            goto LAB_65476c94;
          }
          *(undefined4 *******)((int)this + 0x108) = param_1;
          (*(code *)(*param_1)[1])(param_1);
        }
        local_8 = &local_c;
        local_c = (void *)(in_FPUControlWord | 0x80000000);
        if ((in_FPUControlWord & 0xf3f) != 0x23f) {
          local_c = (void *)(uint)in_FPUControlWord;
        }
        puVar1 = (uint *)(*(int *)((int)this + 4) + 200);
        *puVar1 = *puVar1 | 4;
        *(undefined1 *)(*(int *)((int)this + 4) + 0xaf) = 1;
        if (*(int *)((int)this + 0x108) == 0) {
          if ((*(uint *)((int)this + 0x1b8) & 0x8000) != 0) {
            FUN_6547014b(*(void **)((int)this + 0xfc),0);
          }
        }
        else {
          FUN_6547518e(*(int *)((int)this + 0x108));
        }
        if (DAT_6540c238 != (int *)0x0) {
          (**(code **)(*DAT_6540c238 + 0x24))
                    (*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
        }
      }
    }
  }
LAB_65476c94:
  (*DAT_6540215c)(DAT_6540c254);
  return uVar5;
}



/* ===== 65476ca8  FUN_65476ca8  size=34 ===== */

undefined4 __fastcall FUN_65476ca8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x88760250;
  if (((*(byte *)(param_1 + 0x1b8) & 0x80) != 0) &&
     (uVar1 = 0x80004001, *(char *)(param_1 + 8) != '\0')) {
    uVar1 = 0x887601c2;
  }
  return uVar1;
}



/* ===== 65476cca  FUN_65476cca  size=47 ===== */

undefined4 __thiscall FUN_65476cca(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf8) + 4))(*(int **)((int)this + 0xf8));
    *param_1 = *(undefined4 *)((int)this + 0xf8);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 65476cf9  FUN_65476cf9  size=117 ===== */

undefined4 __thiscall FUN_65476cf9(void *this,int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if (((param_1 != 0) && (param_2 == 0)) &&
     (uVar2 = 0x88760250, (*(uint *)((int)this + 0x1b8) & 0x24034) == 0)) {
    uVar1 = *(uint *)(param_1 + 4);
    uVar2 = 0x88760064;
    if ((((((uVar1 & 1) == 0) || (*(int *)(param_1 + 0x68) == 0)) &&
         ((uVar2 = 0x80070057, (uVar1 & 0xffffe7f0) == 0 && (uVar1 != 0)))) &&
        (((uVar1 & 0xc) == 0xc || ((uVar1 & 0xc) == 0)))) &&
       (uVar2 = 0x887601ae, *(int *)(*(int *)((int)this + 4) + 0xb0) == 0)) {
      uVar2 = FUN_6547c1b6(this,param_1);
    }
  }
  return uVar2;
}



/* ===== 65476d6e  FUN_65476d6e  size=74 ===== */

undefined4 __thiscall
FUN_65476d6e(void *this,undefined4 *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = FUN_654770f7((void *)((int)this + 0x20),param_1,param_2,param_3,param_4 & 3);
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 65476db8  FUN_65476db8  size=96 ===== */

undefined4 __thiscall FUN_65476db8(void *this,int param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  iVar2 = *(int *)((int)this + 4);
  cVar1 = (**(code **)(**(int **)(iVar2 + 0x50) + 0x14))
                    (*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70));
  if (cVar1 != '\0') {
    FUN_65476f5b((int *)((int)this + 0x20));
  }
  uVar3 = FUN_6547701e((void *)((int)this + 0x20),param_1,param_2,param_3);
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 65476e18  FUN_65476e18  size=61 ===== */

undefined4 __thiscall FUN_65476e18(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = FUN_65476f80((void *)((int)this + 0x20),param_1);
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 65476e55  FUN_65476e55  size=68 ===== */

undefined4 __thiscall FUN_65476e55(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = 0;
    if ((*(uint *)((int)this + 0x1b8) & 0x210) == 0x200) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (*(int *)(*(int *)((int)this + 4) + 0xb0) == 0) {
        uVar1 = *(undefined4 *)((int)this + 0x1dc);
      }
    }
    *param_1 = uVar1;
  }
  return uVar2;
}



/* ===== 65476e99  FUN_65476e99  size=66 ===== */

uint __thiscall FUN_65476e99(void *this,undefined4 *param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = in_EAX & 0xffffff00;
  uVar3 = (uint)*(ushort *)((int)this + 4);
  if (uVar3 < 7) {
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



/* ===== 65476edb  FUN_65476edb  size=128 ===== */

int __thiscall FUN_65476edb(void *this,int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_6546f16c(this,param_1);
  iVar4 = -0x7fffbffe;
  if (iVar2 != 0) {
    iVar4 = 0;
    FUN_6546eacc(this);
    piVar3 = (int *)(iVar2 + 0x18);
    if (*piVar3 == 0) {
      iVar4 = FUN_65475a9b((void *)(-(uint)(this != (void *)0x0) & (int)this - 0x2cU),param_1,piVar3
                          );
    }
    *(undefined4 *)this = 0;
    piVar1 = *(int **)(iVar2 + 0x10);
    iVar2 = *piVar1;
    if (-1 < iVar4) {
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar2 = iVar2 + 1;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = *piVar3;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
    }
  }
  return iVar4;
}



/* ===== 65476f5b  FUN_65476f5b  size=37 ===== */

void __fastcall FUN_65476f5b(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[1] != 0) {
    do {
      if ((*(byte *)(*param_1 + 0x18 + uVar1 * 0x20) & 2) != 0) {
        *(undefined1 *)(*param_1 + 0x1c + uVar1 * 0x20) = 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[1]);
  }
  return;
}



/* ===== 65476f80  FUN_65476f80  size=158 ===== */

undefined4 __thiscall FUN_65476f80(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65410a10)[iVar2]) {
      uVar3 = 0;
      if (*(int *)((int)this + 4) == 0) {
        return 0x887600ff;
      }
      do {
        puVar4 = (undefined4 *)(uVar3 * 0x20 + *(int *)this);
        iVar2 = 0;
        while (puVar4[iVar2] == *(int *)(param_1 + iVar2 * 4)) {
          iVar2 = iVar2 + 1;
          if (iVar2 == 4) {
            FUN_65477330(puVar4);
            uVar1 = *(uint *)((int)this + 4);
            if (uVar3 < uVar1) {
              while (uVar3 = uVar3 + 1, uVar3 < uVar1) {
                puVar4 = (undefined4 *)(uVar3 * 0x20 + *(int *)this);
                puVar5 = puVar4 + -8;
                for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
                  *puVar5 = *puVar4;
                  puVar4 = puVar4 + 1;
                  puVar5 = puVar5 + 1;
                }
                uVar1 = *(uint *)((int)this + 4);
              }
              *(uint *)((int)this + 4) = uVar1 - 1;
            }
            return 0;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 4));
      return 0x887600ff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return 0x80070057;
}



/* ===== 6547701e  FUN_6547701e  size=217 ===== */

undefined4 __thiscall FUN_6547701e(void *this,int param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = 0;
  while (*(int *)(param_1 + iVar2 * 4) == (&DAT_65410a10)[iVar2]) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) {
      return 0x80070057;
    }
  }
  if (param_3 == (uint *)0x0) {
    return 0x80070057;
  }
  uVar4 = 0;
  if (*(uint *)((int)this + 4) == 0) {
    return 0x887600ff;
  }
  do {
    iVar2 = *(int *)this + uVar4 * 0x20;
    iVar3 = 0;
    while (*(int *)(iVar2 + iVar3 * 4) == *(int *)(param_1 + iVar3 * 4)) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 4) {
        if (*(char *)(iVar2 + 0x1c) != '\0') {
          return 0x887602b3;
        }
        uVar4 = *(uint *)(iVar2 + 0x14);
        if (uVar4 == 0) {
          uVar4 = 4;
          if (*param_3 < 4) goto LAB_654770ec;
          if (param_2 == (undefined4 *)0x0) {
            return 0x80070057;
          }
          piVar1 = *(int **)(iVar2 + 0x10);
          *param_2 = piVar1;
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        else {
          if (*param_3 < uVar4) {
LAB_654770ec:
            *param_3 = uVar4;
            return 0x887602b2;
          }
          if (param_2 == (undefined4 *)0x0) {
            return 0x80070057;
          }
          func_0x654ac980(param_2,*(undefined4 *)(iVar2 + 0x10),uVar4);
        }
        return 0;
      }
    }
    uVar4 = uVar4 + 1;
    if (*(uint *)((int)this + 4) <= uVar4) {
      return 0x887600ff;
    }
  } while( true );
}



/* ===== 654770f7  FUN_654770f7  size=301 ===== */

undefined4 __thiscall
FUN_654770f7(void *this,undefined4 *param_1,int *param_2,int param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar4 = 0;
  while (param_1[iVar4] == (&DAT_65410a10)[iVar4]) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 4) {
      return 0x80070057;
    }
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (param_3 == 0) {
    return 0x80070057;
  }
  uVar1 = *(uint *)((int)this + 4);
  uVar5 = 0;
  local_c = 0x8007000e;
  if (uVar1 != 0) {
    local_10 = *(int *)this;
    do {
      iVar4 = 0;
      while (*(int *)(uVar5 * 0x20 + local_10 + iVar4 * 4) == param_1[iVar4]) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 4) goto LAB_65477179;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
LAB_65477179:
  local_8 = this;
  if (uVar5 == uVar1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar3 = FUN_6547725f(this,&local_30);
    uVar6 = 0x8007000e;
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_65477364((void *)(uVar5 * 0x20 + *local_8),*param_1,param_1[1],param_1[2],
                           param_1[3],param_2,param_3,param_4);
      uVar6 = 0;
      if (!bVar2) {
        uVar6 = local_c;
      }
    }
    FUN_65477330(&local_30);
    return uVar6;
  }
  FUN_65477330((undefined4 *)(*(int *)this + uVar5 * 0x20));
  bVar2 = FUN_65477364((void *)(*local_8 + uVar5 * 0x20),*param_1,param_1[1],param_1[2],param_1[3],
                       param_2,param_3,param_4);
  if (!bVar2) {
    return local_c;
  }
  return 0;
}



/* ===== 65477224  FUN_65477224  size=59 ===== */

int * __fastcall FUN_65477224(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + -4);
  iVar3 = *piVar1;
  puVar2 = (undefined4 *)(iVar3 * 0x20 + param_1);
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar2 + -8;
    FUN_65477330(puVar2);
  }
  func_0x654ac80c(piVar1,*piVar1 << 5 | 4);
  return piVar1;
}



/* ===== 6547725f  FUN_6547725f  size=209 ===== */

uint __thiscall FUN_6547725f(void *this,undefined4 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *in_EAX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  iVar8 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar8) {
    if (iVar8 == 0) {
      uVar6 = 0x10;
    }
    else {
      uVar6 = iVar8 * 2;
    }
    uVar7 = (uint)((ulonglong)uVar6 * 0x20);
    if ((int)((ulonglong)uVar6 * 0x20 >> 0x20) != 0) {
      uVar7 = 0xffffffff;
    }
    uVar3 = uVar7 + 4;
    if (0xfffffffb < uVar7) {
      uVar3 = 0xffffffff;
    }
    puVar4 = (uint *)func_0x654ac7fe(uVar3);
    puVar5 = puVar4;
    if (puVar4 != (uint *)0x0) {
      *puVar4 = uVar6;
      puVar1 = puVar4 + 1;
      puVar2 = puVar1;
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar5 = (uint *)0x0;
        puVar2[6] = 0;
        *(undefined1 *)(puVar2 + 7) = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2 = puVar2 + 8;
      }
      if (puVar1 != (uint *)0x0) {
        func_0x654ac980(puVar1,*(undefined4 *)this,*(int *)((int)this + 8) << 5);
        if (*(int *)this != 0) {
          FUN_65477224(*(int *)this);
        }
        in_EAX = puVar4 + 1;
        *(uint *)((int)this + 8) = uVar6;
        *(uint **)this = in_EAX;
        goto LAB_65477310;
      }
    }
    uVar6 = (uint)puVar5 & 0xffffff00;
  }
  else {
LAB_65477310:
    uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),1);
    puVar9 = (undefined4 *)(*(int *)((int)this + 4) * 0x20 + *(int *)this);
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *param_1;
      param_1 = param_1 + 1;
      puVar9 = puVar9 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  }
  return uVar6;
}



/* ===== 65477330  FUN_65477330  size=52 ===== */

void __fastcall FUN_65477330(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    func_0x654ac807((int *)param_1[4]);
  }
  else {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}



/* ===== 65477364  FUN_65477364  size=107 ===== */

bool __thiscall
FUN_65477364(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,undefined4 param_6,uint param_7)

{
  int iVar1;
  bool bVar2;
  
  *(uint *)((int)this + 0x18) = param_7;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  if ((param_7 & 1) == 0) {
    iVar1 = func_0x654ac7fe(param_6);
    bVar2 = iVar1 != 0;
    *(int *)((int)this + 0x10) = iVar1;
    if (iVar1 != 0) {
      func_0x654ac980(iVar1,param_5,param_6);
      *(undefined4 *)((int)this + 0x14) = param_6;
    }
  }
  else {
    *(int **)((int)this + 0x10) = param_5;
    *(undefined4 *)((int)this + 0x14) = 0;
    (**(code **)(*param_5 + 4))(param_5);
    bVar2 = true;
  }
  return bVar2;
}



/* ===== 654773cf  FUN_654773cf  size=27 ===== */

void FUN_654773cf(int param_1)

{
  for (; *(int *)(param_1 + 0x10c) != 0; param_1 = *(int *)(param_1 + 0x10c)) {
  }
  return;
}



/* ===== 654773ea  FUN_654773ea  size=35 ===== */

bool __thiscall FUN_654773ea(void *this,int param_1)

{
  int iVar1;
  
  for (iVar1 = FUN_654773cf((int)this); (iVar1 != 0 && (iVar1 != param_1));
      iVar1 = *(int *)(iVar1 + 0x110)) {
  }
  return iVar1 != 0;
}



/* ===== 6547740d  FUN_6547740d  size=143 ===== */

int __thiscall FUN_6547740d(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = -0x7789fff6;
  if ((((*(int *)((int)this + 0x118) == 0) && ((*(uint *)((int)this + 0x1b8) & 0x2000) != 0)) &&
      ((*(uint *)((int)this + 0x1bc) & 0xfe00) != 0x200)) &&
     (iVar1 = -0x7fffbffb,
     ((byte)*(undefined4 *)(*(int *)((int)this + 4) + 200) & 1) ==
     ((byte)*(undefined4 *)(param_2[1] + 200) & 1))) {
    *(undefined4 *)((int)this + 0x114) = param_1;
    *(int **)((int)this + 0x118) = param_2;
    iVar1 = (**(code **)(*param_2 + 0x34))(&DAT_654023c0,(int)this + 0x11c,0);
    if (-1 < iVar1) {
      *(int **)((int)this + 0x118) = param_2;
    }
  }
  return iVar1;
}



/* ===== 6547749c  FUN_6547749c  size=493 ===== */

undefined4 __thiscall FUN_6547749c(void *this,int *param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_2 + 0x1b8) & 100;
  if (((((*(int *)((int)this + 0x15c) == *(int *)(param_2 + 0x15c)) &&
        (*(int *)((int)this + 0x158) == *(int *)(param_2 + 0x158))) &&
       (uVar3 = FUN_6547d659((uint *)((int)this + 0x198),(uint *)(param_2 + 0x198),0),
       (char)uVar3 != '\0')) && ((uVar6 == 4 || (uVar6 == 0x40)))) &&
     (*(int *)(param_2 + 0x110) == 0)) {
    uVar6 = FUN_65450c47();
    uVar7 = uVar6 & 0xff;
    if ((char)uVar6 == '\0') {
      return 0x8876000a;
    }
    uVar3 = FUN_65470f90(*(int *)((int)this + 0xfc));
    if (((*(uint *)((int)this + 0x1b8) & 0x2001) == 0) ||
       ((*(uint *)(param_2 + 0x1b8) & 0x2001) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((char)uVar3 == '\0') || (bVar1)) {
      if (bVar1) {
        *(uint *)(param_2 + 0x1b8) = *(uint *)(param_2 + 0x1b8) | 0x2000;
      }
      if (*(int *)(*(int *)(*(int *)(param_2 + 4) + 0x50) + 4) != 2) {
        bVar2 = FUN_6547c650(this,param_2);
        uVar7 = (uint)bVar2;
      }
    }
    if (((*(uint *)((int)this + 0x1b8) & 0x2001) == 0) &&
       ((*(uint *)(param_2 + 0x1b8) & 0x2001) != 0)) {
      uVar7 = (uint)CONCAT11(1,(char)uVar7);
    }
    if (((char)uVar3 == '\0') || ((char)(uVar7 >> 8) != '\0')) {
      if ((char)uVar7 == '\0') {
        return 0x8876000a;
      }
      iVar4 = FUN_654773cf((int)this);
      if (iVar4 == 0) goto LAB_654775e7;
      do {
        if ((char)(uVar7 >> 8) != '\0') {
          *(uint *)(iVar4 + 0x1b8) = *(uint *)(iVar4 + 0x1b8) | 0x2000;
        }
        bVar2 = FUN_6547c650(this,iVar4);
        iVar4 = *(int *)(iVar4 + 0x110);
        uVar7 = CONCAT31((int3)(uVar7 >> 8),(byte)uVar7 & bVar2);
      } while (iVar4 != 0);
    }
    if ((char)uVar7 != '\0') {
LAB_654775e7:
      *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)((int)this + 0x110);
      *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)((int)this + 0x114);
      if (*(int *)((int)this + 0x110) != 0) {
        *(int *)(*(int *)((int)this + 0x110) + 0x10c) = param_2;
      }
      *(int *)((int)this + 0x110) = param_2;
      *(int **)((int)this + 0x114) = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      *(void **)(param_2 + 0x10c) = this;
      *(undefined1 *)(param_2 + 0x32) = 1;
      iVar4 = FUN_654773cf((int)this);
      if ((*(byte *)(iVar4 + 0x1b8) & 8) != 0) {
        *(int *)(iVar4 + 0x164) = *(int *)(iVar4 + 0x164) + 1;
      }
      iVar5 = 0;
      do {
        uVar6 = *(uint *)(iVar4 + 0x1b8);
        if (iVar5 == 0) {
          uVar6 = uVar6 | 0x30;
        }
        else if (iVar5 == 1) {
          uVar6 = uVar6 | 0x14;
        }
        else {
          uVar6 = uVar6 & 0xffffffdb | 0x10;
        }
        *(uint *)(iVar4 + 0x1b8) = uVar6;
        iVar5 = iVar5 + 1;
        iVar4 = *(int *)(iVar4 + 0x110);
      } while (iVar4 != 0);
      return 0;
    }
  }
  return 0x8876000a;
}



/* ===== 65477689  FUN_65477689  size=229 ===== */

undefined4 __thiscall FUN_65477689(void *this,int *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int local_44 [16];
  
  uVar6 = 0x8876000a;
  if (((*(uint *)(param_2 + 0x15c) <= *(uint *)((int)this + 0x15c)) &&
      (*(uint *)(param_2 + 0x158) <= *(uint *)((int)this + 0x158))) &&
     (uVar2 = FUN_6547d659((uint *)((int)this + 0x198),(uint *)(param_2 + 0x198),0),
     (char)uVar2 != '\0')) {
    FUN_654773cf(param_2);
    uVar7 = FUN_654773cf((int)this);
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    iVar4 = (int)uVar7;
    if (((*(byte *)(iVar5 + 0x1b8) & 8) == 0) && ((*(byte *)(iVar4 + 0x1b8) & 8) == 0)) {
      uVar3 = 0;
      do {
        local_44[uVar3] = iVar4;
        uVar3 = uVar3 + 1;
        if (0x10 < uVar3) {
          bVar1 = false;
          goto LAB_6547771f;
        }
        iVar4 = *(int *)(iVar4 + 0x110);
      } while (iVar4 != 0);
      bVar1 = true;
LAB_6547771f:
      do {
        local_44[uVar3] = iVar5;
        uVar3 = uVar3 + 1;
        if (0x10 < uVar3) {
          return 0x8876000a;
        }
        iVar5 = *(int *)(iVar5 + 0x110);
      } while (iVar5 != 0);
      if ((bVar1) && (uVar2 = FUN_6547c9c8(this,(int)local_44,uVar3,uVar3), (char)uVar2 != '\0')) {
        *(int *)((int)this + 0x110) = param_2;
        *(int **)((int)this + 0x114) = param_1;
        (**(code **)(*param_1 + 4))(param_1);
        *(void **)(param_2 + 0x10c) = this;
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}



/* ===== 6547776e  FUN_6547776e  size=107 ===== */

bool __fastcall FUN_6547776e(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar4 = DAT_6540c210;
  if (*(int *)(DAT_6540c210 + 0x58) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar4 + 0x54) + uVar5 * 4);
      if ((piVar1 != (int *)0x0) &&
         (iVar3 = (**(code **)*piVar1)(), iVar4 = DAT_6540c210, iVar3 == 1)) {
        iVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x24))();
        cVar2 = (**(code **)(*piVar1 + 4))(iVar3);
        iVar4 = DAT_6540c210;
        if (cVar2 != '\0') {
          iVar4 = FUN_65470ec0(iVar3);
          return *(int *)(param_1 + 0xfc) != iVar4;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(iVar4 + 0x58));
  }
  return false;
}



/* ===== 654777d9  FUN_654777d9  size=440 ===== */

int __thiscall FUN_654777d9(void *this,int *param_1,int *param_2,char param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  
  iVar4 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar4 == 0) {
    FUN_6544d65c(0);
  }
  iVar4 = -0x7ff8ffa9;
  if ((((param_2 == (int *)0x0) ||
       (iVar4 = -0x7789fd45,
       *(int *)(param_2[0x3f] + 0x118) != *(int *)(*(int *)((int)this + 0xfc) + 0x118))) ||
      (iVar4 = -0x7789fe3e, *(char *)((int)this + 8) != '\0')) || ((char)param_2[2] != '\0'))
  goto LAB_6547797c;
  FUN_654773cf((int)param_2);
  iVar4 = -0x7789fff6;
  iVar5 = FUN_654773cf((int)this);
  if (iVar5 == extraout_ECX) goto LAB_6547797c;
  bVar2 = FUN_654773ea(this,(int)param_2);
  if ((bVar2) || (bVar2 = FUN_654773ea(param_2,(int)this), bVar2)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((param_2[0x6e] & 0x20000U) == 0) || (*(int *)((int)this + 0x118) != 0)) {
    if (param_2[0x43] != 0) goto LAB_6547797c;
    uVar1 = *(uint *)((int)this + 0x1b8);
    if ((uVar1 & 0x234) == 0) {
      if (*(int *)((int)this + 0x110) != 0) goto LAB_6547797c;
      if ((((uVar1 & param_2[0x6e] & 0x401000) == 0x401000) &&
          ((*(uint *)((int)this + 0x1bc) & 0x200) == 0)) && ((param_2[0x6f] & 0x200U) == 0)) {
        if (!bVar2) {
          iVar4 = FUN_65477689(this,param_1,(int)param_2);
          goto LAB_6547795d;
        }
        goto LAB_65477899;
      }
      if (((param_3 == '\0') || (((uVar1 | param_2[0x6e]) & 0x80c2100a) != 0)) ||
         ((bVar3 = FUN_6547776e((int)this), bVar3 || (DAT_6540c217 != '\0')))) goto LAB_6547797c;
    }
    else if ((uVar1 & 8) != 0) goto LAB_6547797c;
    if (!bVar2) {
      iVar4 = FUN_6547749c(this,param_1,(int)param_2);
      goto LAB_6547795d;
    }
  }
  else if (!bVar2) {
    iVar4 = FUN_6547740d(this,param_1,param_2);
LAB_6547795d:
    if ((-1 < iVar4) && (DAT_6540c238 != (int *)0x0)) {
      (**(code **)(*DAT_6540c238 + 0x30))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
    }
    goto LAB_6547797c;
  }
LAB_65477899:
  iVar4 = -0x7789fe66;
LAB_6547797c:
  (*DAT_6540215c)(DAT_6540c254);
  return iVar4;
}



/* ===== 65477991  FUN_65477991  size=654 ===== */

int __thiscall FUN_65477991(void *this,int param_1,int param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int local_44 [16];
  
  iVar3 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar3 == 0) {
    FUN_6544d65c(0);
  }
  iVar3 = -0x7ff8ffa9;
  if ((param_1 != 0) || (iVar3 = -0x7789fe3e, *(char *)((int)this + 8) != '\0')) goto LAB_65477c0b;
  piVar11 = (int *)((int)this + 0x118);
  iVar10 = -0x7789fe34;
  if (((param_2 == 0) || (*piVar11 == param_2)) && (*piVar11 != 0)) {
    *(undefined4 *)(*piVar11 + 0x10c) = 0;
    (**(code **)(**(int **)((int)this + 0x11c) + 8))(*(int **)((int)this + 0x11c));
    iVar10 = 0;
    *(undefined4 *)((int)this + 0x11c) = 0;
    *piVar11 = 0;
  }
  iVar3 = *(int *)((int)this + 0x110);
  if ((iVar3 != 0) && ((iVar3 == param_2 || (param_2 == 0)))) {
    iVar10 = -0x7789ffec;
    param_2 = iVar3;
    if (((*(uint *)(iVar3 + 0x1b8) & 0x1000) == 0) || ((*(uint *)(iVar3 + 0x1bc) & 0x200) != 0)) {
      if (((byte)*(uint *)(iVar3 + 0x1b8) & 0x18) == 0x10) {
        piVar11 = *(int **)(iVar3 + 0x114);
        uVar6 = *(undefined4 *)(iVar3 + 0x110);
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 4))(piVar11);
        }
        uVar5 = *(uint *)(*(int *)((int)this + 0x110) + 0x1b8);
        if ((uVar5 & 0x40) != 0) {
          *(uint *)(*(int *)((int)this + 0x110) + 0x1b8) = uVar5 & 0xffffffdb;
        }
        puVar1 = (uint *)(*(int *)((int)this + 0x110) + 0x1b8);
        *puVar1 = *puVar1 & 0xffffffef;
        *(undefined4 *)(iVar3 + 0x10c) = 0;
        (**(code **)(**(int **)((int)this + 0x114) + 8))(*(int **)((int)this + 0x114));
        if ((piVar11 == (int *)0x0) || (iVar3 = (**(code **)(*piVar11 + 8))(piVar11), iVar3 == 0)) {
          piVar11 = (int *)0x0;
          uVar6 = 0;
        }
        *(undefined4 *)((int)this + 0x110) = uVar6;
        *(int **)((int)this + 0x114) = piVar11;
        iVar10 = FUN_654773cf((int)this);
        uVar5 = 0;
        for (iVar3 = iVar10; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x110)) {
          uVar5 = uVar5 + 1;
        }
        uVar9 = 0;
        if (uVar5 != 0) {
          do {
            if (uVar5 == 1) {
              *(uint *)(iVar10 + 0x1b8) = *(uint *)(iVar10 + 0x1b8) & 0xffffffef;
            }
            uVar7 = *(uint *)(iVar10 + 0x1b8);
            if (uVar9 == 0) {
              uVar7 = uVar7 & 0xffffffdf;
            }
            else if (uVar9 == 1) {
              uVar7 = uVar7 | 4;
            }
            else {
              uVar7 = uVar7 & 0xfffffffb;
            }
            uVar9 = uVar9 + 1;
            *(uint *)(iVar10 + 0x1b8) = uVar7;
          } while (uVar9 < uVar5);
        }
LAB_65477bd4:
        iVar10 = 0;
      }
    }
    else {
      iVar4 = FUN_654773cf((int)this);
      if ((*(byte *)(iVar4 + 0x1b8) & 8) == 0) {
        bVar2 = true;
        uVar5 = 0;
        for (; iVar8 = iVar3, uVar9 = uVar5, iVar4 != iVar3; iVar4 = *(int *)(iVar4 + 0x110)) {
          local_44[uVar5] = iVar4;
          uVar5 = uVar5 + 1;
          if (0x10 < uVar5) {
            bVar2 = false;
            uVar9 = uVar5;
            break;
          }
        }
        do {
          local_44[uVar5] = iVar8;
          uVar5 = uVar5 + 1;
          if (0x10 < uVar5) goto LAB_65477bd6;
          piVar11 = (int *)(iVar8 + 0x110);
          iVar8 = *piVar11;
        } while (*piVar11 != 0);
        if ((bVar2) && (uVar6 = FUN_6547c9c8(this,(int)local_44,uVar5,uVar9), (char)uVar6 != '\0'))
        {
          *(undefined4 *)(iVar3 + 0x10c) = 0;
          (**(code **)(**(int **)((int)this + 0x114) + 8))(*(int **)((int)this + 0x114));
          *(undefined4 *)((int)this + 0x110) = 0;
          *(undefined4 *)((int)this + 0x114) = 0;
          goto LAB_65477bd4;
        }
      }
    }
  }
LAB_65477bd6:
  iVar3 = iVar10;
  if (((*(uint *)((int)this + 0x1b8) & 0x20000) != 0) && (iVar3 = 0, param_2 != 0)) {
    iVar3 = iVar10;
  }
  if ((-1 < iVar3) && (DAT_6540c238 != (int *)0x0)) {
    (**(code **)(*DAT_6540c238 + 0x30))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
  }
LAB_65477c0b:
  (*DAT_6540215c)(DAT_6540c254);
  return iVar3;
}



/* ===== 65477c1f  FUN_65477c1f  size=214 ===== */

undefined4 __thiscall FUN_65477c1f(void *this,int param_1,undefined4 param_2,undefined *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x80070057;
  if ((param_3 != (undefined *)0x0) && (uVar3 = 0x887601c2, *(char *)((int)this + 8) == '\0')) {
    iVar2 = 1;
    if ((*(int **)((int)this + 0x110) != (int *)0x0) &&
       ((*(uint *)((int)this + 0x1bc) & 0xfe00) != 0x200)) {
      iVar2 = FUN_65481356(param_1,*(int **)((int)this + 0x110),param_3,param_2);
    }
    uVar4 = 0;
    do {
      if (iVar2 == 0) break;
      piVar1 = *(int **)((int)this + uVar4 * 4 + 0x120);
      if ((piVar1 != (int *)0x0) && ((piVar1[0x6f] & 0xfe00U) != 0x200)) {
        iVar2 = FUN_65481356(param_1,piVar1,param_3,param_2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 5);
    if ((*(int **)((int)this + 0x118) != (int *)0x0) && (iVar2 != 0)) {
      FUN_65481356(param_1,*(int **)((int)this + 0x118),param_3,param_2);
    }
    uVar3 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 65477cf5  FUN_65477cf5  size=344 ===== */

uint __thiscall FUN_65477cf5(void *this,undefined4 param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *extraout_EDX;
  uint *extraout_EDX_00;
  uint *puVar5;
  uint uVar6;
  uint local_10;
  uint local_8;
  
  puVar5 = param_2;
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar6 = 0x80070057;
  if ((((param_3 != (undefined4 *)0x0) && (*param_3 = 0, param_2 != (uint *)0x0)) &&
      (uVar6 = 0x88760064, (*param_2 & 0x3800401) == 0)) &&
     (uVar6 = 0x887601c2, *(char *)((int)this + 8) == '\0')) {
    iVar2 = 0;
    local_10 = 0x887600ff;
    param_2 = (uint *)0x0;
    if (((*(int *)((int)this + 0x110) != 0) &&
        (iVar3 = FUN_6547d61a((uint *)(*(int *)((int)this + 0x110) + 0x1b8),puVar5),
        puVar5 = extraout_EDX, (char)iVar3 != '\0')) &&
       ((*(uint *)((int)this + 0x1bc) & 0xfe00) != 0x200)) {
      param_2 = *(uint **)((int)this + 0x110);
      iVar2 = 1;
    }
    local_8 = 0;
    puVar4 = param_2;
    do {
      if (puVar4 != (uint *)0x0) break;
      puVar1 = *(uint **)((int)this + local_8 * 4 + 0x120);
      if (((puVar1 != (uint *)0x0) &&
          (iVar3 = FUN_6547d61a(puVar1 + 0x6e,puVar5), puVar4 = param_2, puVar5 = extraout_EDX_00,
          (char)iVar3 != '\0')) && ((puVar1[0x6f] & 0xfe00) != 0x200)) {
        iVar2 = iVar2 + 1;
        puVar4 = puVar1;
        param_2 = puVar1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < 5);
    puVar4 = *(uint **)((int)this + 0x118);
    uVar6 = 0x887600ff;
    if ((puVar4 == (uint *)0x0) || (iVar3 = FUN_6547d61a(puVar4 + 0x6e,puVar5), (char)iVar3 == '\0')
       ) {
      if (param_2 == (uint *)0x0) goto LAB_65477e39;
    }
    else {
      iVar2 = iVar2 + 1;
      param_2 = puVar4;
    }
    uVar6 = local_10;
    if (iVar2 == 1) {
      iVar2 = (**(code **)(*param_2 + 0x34))(param_1,param_3,0);
      uVar6 = -(uint)(iVar2 != 0) & 0x80004005;
    }
  }
LAB_65477e39:
  (*DAT_6540215c)(DAT_6540c254);
  return uVar6;
}



/* ===== 65477e51  FUN_65477e51  size=13 ===== */

void __thiscall FUN_65477e51(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x10) = param_1;
  return;
}



/* ===== 65477e5e  FUN_65477e5e  size=13 ===== */

void __thiscall FUN_65477e5e(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x14) = param_1;
  return;
}



/* ===== 65477e6b  FUN_65477e6b  size=283 ===== */

undefined4 * __thiscall
FUN_65477e6b(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
            int param_5,int param_6,undefined1 param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_18 [16];
  undefined4 *local_8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  *(undefined4 *)((int)this + 0x1c) = param_2[3];
  *(undefined4 *)((int)this + 0x20) = *param_4;
  *(undefined4 *)((int)this + 0x24) = param_4[1];
  *(undefined4 *)((int)this + 0x28) = param_4[2];
  *(undefined4 *)((int)this + 0x2c) = param_4[3];
  *(undefined1 *)((int)this + 0x40) = param_7;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined1 *)((int)this + 0x41) = param_8;
  *(undefined1 *)((int)this + 0x42) = 0;
  pcVar2 = DAT_654021c4;
  if (param_3 != (int *)0x0) {
    _param_7 = 0;
    local_8 = this;
    (*DAT_654021c4)((undefined4 *)((int)this + 0x10),-param_5,-param_6);
    (*pcVar2)((undefined4 *)((int)this + 0x20),-param_5,-param_6);
    this = local_8;
    local_8[0xe] = param_5;
    puVar1 = local_8 + 4;
    local_8[0xf] = param_6;
    iVar3 = (**(code **)(*param_3 + 0xc))(param_3,puVar1,local_8[0xc],&param_7);
    if ((iVar3 == 0) && (_param_7 != 0)) {
      puVar4 = (undefined4 *)func_0x654ac7fe(_param_7);
      *(undefined4 **)((int)this + 0x30) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x20;
        *(undefined4 *)(*(int *)((int)this + 0x30) + 4) = 1;
        *(uint *)(*(int *)((int)this + 0x30) + 8) = _param_7 - 0x20U >> 4;
        iVar3 = (**(code **)(*param_3 + 0xc))
                          (param_3,puVar1,*(undefined4 *)((int)this + 0x30),&param_7);
        if (iVar3 == 0) {
          iVar3 = (*DAT_654021c0)(local_18,(undefined4 *)((int)this + 0x20),
                                  *(int *)((int)this + 0x30) + 0x10);
          *(char *)((int)this + 0x42) = '\x01' - (iVar3 != 0);
        }
        else {
          func_0x654ac807(*(int *)((int)this + 0x30));
          *(undefined4 *)((int)this + 0x30) = 0;
        }
      }
    }
  }
  return this;
}



/* ===== 65477f86  FUN_65477f86  size=396 ===== */

char __thiscall FUN_65477f86(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int local_8;
  
  local_8 = 0;
  cVar4 = *(char *)((int)this + 0x42);
  do {
    if (cVar4 != '\0') {
                    /* WARNING: Read-only address (ram,0x654021c0) is written */
                    /* WARNING: Read-only address (ram,0x654021c4) is written */
      return '\0';
    }
    iVar3 = *(int *)((int)this + 0x30);
    cVar4 = '\0';
    uVar2 = *(uint *)((int)this + 0x34);
    if (iVar3 == 0) {
      if (uVar2 == 0) {
        local_8 = (int)this + 0x10;
        goto LAB_65477fc4;
      }
    }
    else if (uVar2 < *(uint *)(iVar3 + 8)) {
      local_8 = (uVar2 + 2) * 0x10 + iVar3;
LAB_65477fc4:
      cVar4 = '\x01';
    }
    *(uint *)((int)this + 0x34) = uVar2 + 1;
    if (cVar4 == '\0') {
      return '\0';
    }
    iVar3 = (*DAT_654021c0)(param_1,local_8,(int)this + 0x20);
    if (iVar3 != 0) {
      piVar1 = (int *)((int)this + 0x10);
      iVar3 = *(int *)((int)this + 8) - *(int *)this;
      fVar5 = (float)(*(int *)((int)this + 0x18) - *piVar1);
      fVar7 = (float)*(int *)this;
      fVar6 = (float)((*param_1 - *piVar1) * iVar3) / fVar5 + fVar7;
      fVar5 = (float)((param_1[2] - *piVar1) * iVar3) / fVar5 + fVar7;
      if (*(char *)((int)this + 0x40) == '\0') {
        param_1[4] = (int)fVar6;
      }
      else {
        param_1[4] = (int)(((float)*(int *)((int)this + 8) - fVar6) + fVar7);
        fVar5 = (float)(*(int *)((int)this + 8) + *(int *)this) - fVar5;
      }
      param_1[6] = (int)fVar5;
      iVar3 = *(int *)((int)this + 0xc) - *(int *)((int)this + 4);
      fVar5 = (float)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x14));
      fVar7 = (float)*(int *)((int)this + 4);
      fVar6 = (float)((param_1[1] - *(int *)((int)this + 0x14)) * iVar3) / fVar5 + fVar7;
      fVar5 = (float)((param_1[3] - *(int *)((int)this + 0x14)) * iVar3) / fVar5 + fVar7;
      if (*(char *)((int)this + 0x41) == '\0') {
        param_1[5] = (int)fVar6;
      }
      else {
        param_1[5] = (int)(((float)*(int *)((int)this + 0xc) - fVar6) + fVar7);
        fVar5 = (float)(*(int *)((int)this + 0xc) + *(int *)((int)this + 4)) - fVar5;
      }
      param_1[7] = (int)fVar5;
      (*DAT_654021c4)(param_1,*(undefined4 *)((int)this + 0x38),*(undefined4 *)((int)this + 0x3c));
      return cVar4;
    }
    cVar4 = *(char *)((int)this + 0x42);
  } while( true );
}



/* ===== 65478112  FUN_65478112  size=49 ===== */

uint FUN_65478112(uint param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (((param_1 & 0x2000400) == 0) &&
     (((param_1 & 0x20000) == 0 ||
      ((in_EAX = param_2, *(int *)(param_2 + 8) != 0x42 && (*(int *)(param_2 + 8) != 0xff0062))))))
  {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(in_EAX >> 8),1);
  }
  return uVar1;
}



/* ===== 65478143  FUN_65478143  size=73 ===== */

uint __thiscall FUN_65478143(void *this,uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 0x20000) == 0) {
    uVar2 = *(uint *)(param_2 + 0x50);
  }
  else {
    uVar2 = (*(int *)(param_2 + 8) != 0xff0062) - 1;
  }
  if (*(int *)((int)this + 0x1a4) == 8) {
    uVar1 = 0xff;
  }
  else {
    uVar1 = 0xffffffff;
    if (*(int *)((int)this + 0x1a4) == 0x10) {
      uVar1 = 0xffff;
    }
  }
  return uVar1 & uVar2;
}



/* ===== 6547818c  FUN_6547818c  size=48 ===== */

uint FUN_6547818c(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_1 & 0x18000;
  if ((uVar1 == 0x10000) ||
     ((uVar1 == 0x8000 && (uVar1 = param_2, (*(uint *)(param_2 + 0x154) & 0x10000) != 0)))) {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}



/* ===== 654781bc  FUN_654781bc  size=257 ===== */

void __thiscall
FUN_654781bc(void *this,int *param_1,int *param_2,undefined4 param_3,int param_4,uint param_5,
            int param_6,undefined4 *param_7)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined2 extraout_DX;
  char cVar6;
  
  iVar2 = DAT_6540c210;
  *(undefined1 *)((int)param_7 + 6) = *(undefined1 *)(DAT_6540c210 + 0x7e8);
  *(undefined1 *)((int)param_7 + 7) = *(undefined1 *)(iVar2 + 0x7e8);
  cVar6 = '\x01';
  pbVar1 = (byte *)(param_6 + 4);
  if ((param_5 & 0x800) != 0) {
    if ((*pbVar1 & 1) != 0) {
      *(undefined1 *)((int)param_7 + 7) = 1;
    }
    cVar5 = cVar6;
    if ((*pbVar1 & 2) != 0) goto LAB_6547820a;
  }
  cVar5 = '\0';
LAB_6547820a:
  *(char *)(param_7 + 1) = cVar5;
  if (((param_5 & 0x800) == 0) || (cVar5 = cVar6, (*pbVar1 & 4) == 0)) {
    cVar5 = '\0';
  }
  *(char *)((int)param_7 + 5) = cVar5;
  uVar3 = FUN_6547818c(param_5,param_4);
  *(char *)(param_7 + 2) = (char)uVar3;
  if ((param_5 & 0x18000) == 0x10000) {
    uVar4 = *(undefined4 *)(param_6 + 0x5c);
  }
  else {
    uVar4 = *(undefined4 *)(param_4 + 400);
  }
  *param_7 = uVar4;
  if ((param_2[2] - *param_2 != param_1[2] - *param_1) ||
     (param_2[3] - param_2[1] != param_1[3] - param_1[1])) {
    cVar6 = '\0';
  }
  param_7[3] = 3;
  if ((cVar6 != '\0') && (*(int *)((int)this + 0x1cc) == *(int *)(param_4 + 0x1cc))) {
    if ((char)uVar3 == '\0') {
      param_7[3] = (uint)((char)extraout_DX != '\0' || (char)((ushort)extraout_DX >> 8) != '\0');
    }
    else {
      param_7[3] = 2;
    }
  }
  return;
}



/* ===== 654782bd  FUN_654782bd  size=102 ===== */

void FUN_654782bd(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 local_404 [256];
  
  FUN_6547f3af(param_2);
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x108) == 0) && (*(void **)(param_2 + 0x108) != (void *)0x0)) {
      FUN_6547525b(*(void **)(param_2 + 0x108),local_404);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x50) + 0x40))(local_404);
      puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
      *puVar1 = *puVar1 | 4;
    }
    else {
      FUN_6547f3af(param_1);
    }
  }
  return;
}



/* ===== 65478323  FUN_65478323  size=62 ===== */

uint __fastcall FUN_65478323(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x19c);
  if ((((uVar1 & 1) == 0) &&
      ((*(int *)(param_1 + 0x108) == 0 ||
       ((*(uint *)(*(int *)(param_1 + 0x108) + 0x10) & 0x400) == 0)))) &&
     ((uVar1 = uVar1 >> 2, (uVar1 & 1) == 0 ||
      ((uVar1 = *(uint *)(param_1 + 0x1a0), uVar1 == 0x32545844 || (uVar1 == 0x34545844)))))) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



/* ===== 65478361  FUN_65478361  size=39 ===== */

uint __fastcall FUN_65478361(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x19c) >> 2;
  if (((uVar1 & 1) != 0) &&
     ((uVar1 = *(uint *)(param_1 + 0x1a0), uVar1 == 0x32545844 || (uVar1 == 0x34545844)))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



/* ===== 65478388  FUN_65478388  size=103 ===== */

void __thiscall FUN_65478388(void *this,int param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 8) == '\0')) {
    if (DAT_6540c238 != (int *)0x0) {
      (**(code **)(*DAT_6540c238 + 0x20))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),param_1)
      ;
    }
    FUN_6547d06f(param_1);
  }
  if (DAT_6540c238 != (int *)0x0) {
    (**(code **)(*DAT_6540c238 + 0x20))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
  }
  FUN_65451731((undefined4 *)(*(int *)((int)this + 4) + 0x4c));
  FUN_6547d06f((int)this);
  return;
}



/* ===== 654783ef  FUN_654783ef  size=118 ===== */

void __thiscall FUN_654783ef(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)this + 4);
  if (param_1 != '\0') {
    iVar2 = *piVar1;
    (**(code **)(**(int **)(iVar2 + 0x50) + 0x18))
              (*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),1);
  }
  if ((*(uint *)((int)this + 0x154) >> 0xb & 1) != 0) {
    if ((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) {
      iVar2 = *(int *)((int)this + 0x160);
    }
    else {
      iVar2 = *(int *)(*piVar1 + 0x10);
    }
    FUN_65452023((void *)*piVar1,*(int *)((int)this + 0x174),iVar2);
  }
  if (DAT_6540c238 != (int *)0x0) {
    (**(code **)(*DAT_6540c238 + 0x24))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
  }
  return;
}



/* ===== 65478465  FUN_65478465  size=348 ===== */

int * __thiscall FUN_65478465(void *this,int *param_1,void *param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  
  iVar5 = *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x228;
  local_1c = *(int *)(&DAT_6540c470 + iVar5);
  local_18 = *(int *)(&DAT_6540c474 + iVar5);
  uStack_14 = *(undefined4 *)(&DAT_6540c478 + iVar5);
  uStack_10 = *(undefined4 *)(&DAT_6540c47c + iVar5);
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  local_c = this;
  (*DAT_654021c4)(param_1,local_1c,local_18);
  (*DAT_654021c0)(param_1,&local_1c,param_1);
  iVar5 = (*DAT_654021b0)(param_1);
  if (iVar5 == 0) {
    iVar5 = FUN_654701b0(*(void **)((int)local_c + 0xfc),'\0');
    if (iVar5 != 0) {
      (*DAT_65402204)(iVar5,local_2c);
      pcVar3 = DAT_65402208;
      (*DAT_65402208)(iVar5,local_2c);
      (*pcVar3)(iVar5,local_24);
      (*DAT_654021c0)(local_2c,&local_1c,local_2c);
    }
    iVar4 = (*DAT_654021cc)(local_2c,param_1);
    if ((iVar4 == 0) || (iVar5 == 0)) {
      iVar5 = (*DAT_654021d4)(0,0,3);
      if (iVar5 != 0) {
        param_3 = (int *)0x0;
        puVar1 = (uint *)(*(int *)((int)param_2 + 4) + 200);
        *puVar1 = *puVar1 | 0x100;
        FUN_6547e9f8(param_2,&param_3);
        if (param_3 != (int *)0x0) {
          iVar4 = param_1[1];
          iVar2 = *param_1;
          (*DAT_65402018)(param_3,iVar2 - local_1c,iVar4 - local_18,param_1[2] - iVar2,
                          param_1[3] - iVar4,iVar5,iVar2,iVar4,0xcc0020);
          FUN_6547ea6e(param_2,(int)param_3);
        }
        (*DAT_654021d8)(0,iVar5);
        puVar1 = (uint *)(*(int *)((int)param_2 + 4) + 200);
        *puVar1 = *puVar1 & 0xfffffeff;
      }
    }
    (*DAT_654021c4)(param_1,-local_1c,-local_18);
  }
  return param_1;
}



/* ===== 654785c1  FUN_654785c1  size=1881 ===== */

char __thiscall
FUN_654785c1(void *this,float *param_1,int param_2,float param_3,float param_4,float param_5,
            undefined4 *param_6,uint param_7,char *param_8)

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar10;
  undefined4 *puVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  bool bVar15;
  float fVar16;
  float in_XMM3_Da;
  undefined4 local_4a4 [257];
  uint local_a0;
  uint local_9c;
  uint local_98;
  float local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  float local_74 [4];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  char local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  float *local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  uint local_c;
  char local_5;
  
  iVar8 = param_2;
  local_1c = *(int *)((int)this + 4);
  local_18 = *(int **)(local_1c + 0x4c);
  local_28 = *(int *)(param_2 + 4) + 100;
  fVar16 = in_XMM3_Da;
  local_90 = in_XMM3_Da;
  local_10 = this;
  iVar6 = FUN_6547cfc3((int)this + 0x150);
  local_24 = FUN_6547d003(extraout_ECX);
  pfVar3 = param_1;
  uVar7 = FUN_6547dc56((uint *)param_1,iVar6,local_24);
  local_40 = (uint)param_3;
  local_5 = (char)uVar7;
  local_2c = (float *)0x0;
  local_44 = (uint)in_XMM3_Da;
  if (((((char)param_7 == '\0') || ((char)param_8 != '\0')) || (local_5 == '\0')) ||
     (((local_44 & iVar6 - 1U) != 0 || ((local_40 & local_24 - 1U) != 0)))) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  local_54 = 0;
  local_50 = 0;
  local_4c = '\0';
  pfVar13 = local_74;
  local_4b = local_4c;
  local_4a = local_4c;
  local_49 = local_4c;
  local_48 = cVar4;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar13 = 0.0;
    pfVar13 = pfVar13 + 1;
  }
  if (cVar4 != '\0') {
    (*DAT_654022e8)(&local_64,(int)fVar16,(int)param_3,(int)param_4,(int)param_5);
    local_74[0] = *pfVar3;
    local_74[1] = pfVar3[1];
    local_74[2] = pfVar3[2];
    local_74[3] = pfVar3[3];
    cVar4 = (**(code **)(*local_18 + 0x84))
                      (*(undefined4 *)(local_1c + 0x6c),*(undefined4 *)(local_1c + 0x70),
                       *(undefined4 *)(local_28 + 8),*(undefined4 *)(local_28 + 0xc),
                       *(undefined4 *)(*(int *)((int)local_10 + 4) + 0x50),
                       *(undefined4 *)(*(int *)(iVar8 + 4) + 0x50),local_74);
    return cVar4;
  }
  local_3c = *(uint *)(iVar8 + 400);
  local_38 = *(uint *)(iVar8 + 0x1d0);
  local_14 = (uint)*pfVar3 & 0xfffffffc;
  fVar16 = pfVar3[2];
  local_c = (uint)pfVar3[1] & 0xfffffffc;
  uVar12 = (int)fVar16 + 3U & 0xfffffffc;
  fVar1 = param_1[3];
  uVar14 = (int)fVar1 + 3U & 0xfffffffc;
  local_34 = *(undefined4 *)(local_28 + 8);
  local_30 = *(undefined4 *)(local_28 + 0xc);
  uVar7 = FUN_65478323(iVar8);
  pvVar10 = local_10;
  if ((char)uVar7 == '\0') {
LAB_65478740:
    param_7 = param_7 & 0xffffff;
  }
  else {
    uVar7 = FUN_65478361((int)local_10);
    param_7 = CONCAT13(1,(undefined3)param_7);
    pvVar10 = extraout_ECX_00;
    if ((char)uVar7 == '\0') goto LAB_65478740;
  }
  local_24 = 6;
  if (((((char)param_8 == '\0') && (*(char *)(param_6 + 1) == '\0')) &&
      ((*(char *)((int)param_6 + 5) == '\0' &&
       ((*(char *)(param_6 + 2) == '\0' && param_7._3_1_ == '\0' && (local_5 != '\0')))))) &&
     ((*(int *)(iVar8 + 0x1cc) == 5 || (*(int *)(iVar8 + 0x1cc) == 6)))) {
    cVar4 = '\x01';
LAB_65478a81:
    local_20 = *(int **)(*(int *)(param_2 + 4) + 0x50);
    iVar8 = *(int *)(param_2 + 0x1cc);
    local_24 = iVar8;
  }
  else {
    local_8c = uVar14 - local_c;
    local_88 = uVar12 - local_14;
    local_20 = (int *)FUN_65470dfe(*(void **)((int)pvVar10 + 0xfc),local_88,local_8c);
    if (local_20 == (int *)0x0) {
      cVar4 = '\0';
      goto LAB_65478a81;
    }
    param_8 = (char *)(param_6 + 2);
    local_34 = 0;
    local_30 = 0;
    if ((local_5 == '\0') || (*param_8 != '\0')) {
      local_74[0] = 0.0;
      local_74[1] = 0.0;
      local_74[2] = (float)((double)(int)local_88 +
                           (double)(&DAT_65406fd0)[-((int)local_88 >> 0x1f)]);
      local_74[3] = (float)((double)(int)local_8c +
                           (double)(&DAT_65406fd0)[-((int)local_8c >> 0x1f)]);
      local_64 = (float)((double)(int)local_14 + (double)(&DAT_65406fd0)[-((int)local_14 >> 0x1f)]);
      local_60 = (float)((double)(int)local_c + (double)(&DAT_65406fd0)[-((int)local_c >> 0x1f)]);
      local_5c = (float)((double)(int)uVar12 +
                        (double)(&DAT_65406fd0)[-((int)((int)fVar16 + 3U) >> 0x1f)]);
      local_58 = (float)((double)(int)uVar14 +
                        (double)(&DAT_65406fd0)[-((int)((int)fVar1 + 3U) >> 0x1f)]);
      cVar5 = (**(code **)(*local_18 + 0x84))
                        (0,0,*(undefined4 *)(local_1c + 0x6c),*(undefined4 *)(local_1c + 0x70),
                         local_20,*(undefined4 *)(*(int *)((int)local_10 + 4) + 0x50),local_74);
      cVar4 = '\0';
      iVar8 = param_2;
      if (cVar5 != '\0') goto LAB_654788e9;
    }
    else {
LAB_654788e9:
      local_74[0] = (float)((double)(int)((int)*param_1 - local_14) +
                           (double)(&DAT_65406fd0)[-((int)((int)*param_1 - local_14) >> 0x1f)]);
      local_74[1] = (float)((double)(int)((int)param_1[1] - local_c) +
                           (double)(&DAT_65406fd0)[-((int)((int)param_1[1] - local_c) >> 0x1f)]);
      local_74[2] = (float)((double)(int)((int)param_1[2] - local_14) +
                           (double)(&DAT_65406fd0)[-((int)((int)param_1[2] - local_14) >> 0x1f)]);
      local_54 = *param_6;
      local_50 = *(undefined4 *)(iVar8 + 0x1d0);
      local_74[3] = (float)((double)(int)((int)param_1[3] - local_c) +
                           (double)(&DAT_65406fd0)[-((int)((int)param_1[3] - local_c) >> 0x1f)]);
      local_4c = *param_8;
      local_4b = *(char *)((int)param_6 + 6);
      local_4a = *(char *)((int)param_6 + 7);
      local_64 = local_90;
      local_60 = param_3;
      local_49 = param_7._3_1_;
      local_5c = param_4;
      local_58 = param_5;
      cVar4 = (**(code **)(*local_18 + 0x84))
                        (0,0,*(undefined4 *)(local_28 + 8),*(undefined4 *)(local_28 + 0xc),local_20,
                         *(undefined4 *)(*(int *)(iVar8 + 4) + 0x50),local_74);
    }
    if (*(int *)(param_2 + 0x1cc) == 0) {
      FUN_6547f2f5(local_10,local_4a4);
      puVar11 = local_4a4;
    }
    else {
      puVar11 = (undefined4 *)0x0;
    }
    local_3c = (**(code **)(*local_18 + 0x24))
                         (local_3c,*(undefined4 *)(param_2 + 0x1cc),6,puVar11,0);
    (**(code **)(*local_18 + 0x20))(&local_a0,*(undefined4 *)(param_2 + 0x1cc));
    local_38 = local_98 | local_9c | local_a0;
    local_44 = 0;
    local_40 = 0;
    iVar8 = 6;
  }
  (**(code **)(*local_18 + 0x20))(&local_84,iVar8);
  param_7 = (uint)local_2c;
  if (local_84 == 0xff) {
    if ((local_80 != 0xff00) || (local_7c != 0xff0000)) goto LAB_65478d0f;
    param_7 = 1;
  }
  else if (local_84 == -0x1000000) {
    if ((local_80 != 0xff0000) || (local_7c != 0xff00)) goto LAB_65478d0f;
    param_7 = 2;
  }
  else if (local_84 == 0xff00) {
    if ((local_80 != 0xff0000) || (local_7c != -0x1000000)) {
LAB_65478d0f:
      return (char)local_2c;
    }
    param_7 = 3;
  }
  else if (((local_84 != 0xff0000) || (local_80 != 0xff00)) || (local_7c != 0xff))
  goto LAB_65478d0f;
  if (cVar4 != '\0') {
    param_5 = (float)local_2c;
    param_1 = local_2c;
    param_3 = (float)(**(code **)(*local_20 + 0x2c))(local_34,local_30,1,1,&param_5,&param_1);
    if ((char *)param_3 == (char *)0x0) {
      param_8 = (char *)param_3;
      iVar8 = (**(code **)(**(int **)(*(int *)((int)local_10 + 4) + 0x50) + 0x2c))
                        (*(undefined4 *)(local_1c + 0x6c),*(undefined4 *)(local_1c + 0x70),2,1,
                         &param_3,&param_8);
      if (iVar8 == 0) {
        bVar15 = local_24 != 5;
        param_4 = (float)CONCAT31(param_4._1_3_,bVar15);
        if ((*(char *)(param_6 + 2) == '\0') && ((*(uint *)(param_2 + 0x154) & 0x10000) != 0)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        param_2 = (int)param_1 * local_40 + (int)param_5 + local_44 * 4;
        iVar8 = *(int *)((int)local_10 + 0x1a0);
        if (iVar8 == 0x31545844) {
          puVar9 = &local_3c;
          if (!bVar2) {
            puVar9 = (uint *)0x0;
          }
          FUN_6547fe88(param_2,(int)param_1,uVar12 - local_14,uVar14 - local_c,param_7,puVar9,bVar15
                       ,(local_c >> 2) * (int)param_8 + (int)param_3 + (local_14 >> 1) * 4,
                       (int)param_8);
        }
        else if ((iVar8 == 0x32545844) || (iVar8 == 0x33545844)) {
          param_6 = (undefined4 *)0x0;
          puVar9 = &local_3c;
          if (!bVar2) {
            puVar9 = (uint *)0x0;
          }
          FUN_65480034(param_2,(int)param_1,uVar12 - local_14,uVar14 - local_c,param_7,puVar9,bVar15
                       ,(local_c >> 2) * (int)param_8 + (int)param_3 + local_14 * 4,(int)param_8);
        }
        else if ((iVar8 == 0x34545844) || (iVar8 == 0x35545844)) {
          param_6 = (undefined4 *)0x0;
          puVar9 = &local_3c;
          if (!bVar2) {
            puVar9 = (uint *)0x0;
          }
          FUN_65480218(param_2,(int)param_1,uVar12 - local_14,uVar14 - local_c,param_7,puVar9,bVar15
                       ,(local_c >> 2) * (int)param_8 + (int)param_3 + local_14 * 4,(int)param_8);
        }
        (**(code **)(**(int **)(*(int *)((int)local_10 + 4) + 0x50) + 0x30))
                  (*(undefined4 *)(local_1c + 0x6c),*(undefined4 *)(local_1c + 0x70));
      }
      else {
        cVar4 = '\0';
      }
      (**(code **)(*local_20 + 0x30))(local_34,local_30);
    }
    else {
      cVar4 = '\0';
    }
  }
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return cVar4;
}



/* ===== 65478d1a  FUN_65478d1a  size=976 ===== */

uint __thiscall FUN_65478d1a(void *param_1,int *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined1 *puVar12;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  uint local_30;
  int *local_2c;
  int *local_28;
  int local_20;
  uint uVar13;
  undefined1 local_18;
  
  uVar13 = 1;
  piVar1 = (int *)(param_4 + 0x10);
  local_28 = (int *)(param_4 + 0x14);
  local_34 = param_1;
  local_2c = piVar1;
  if (*piVar1 == 0) {
    local_44 = 0;
    local_40 = 0;
    local_3c = *(undefined4 *)((int)param_1 + 0x15c);
    local_38 = *(undefined4 *)((int)param_1 + 0x158);
    iVar2 = (*DAT_654021cc)(&local_44,param_2);
    local_30 = CONCAT31(local_30._1_3_,'\x01' - (iVar2 != 1));
    FUN_65452169(*(void **)((int)param_1 + 4));
    uVar13 = FUN_6547e37e(param_1,2,local_30,piVar1,local_28,'\0');
    uVar13 = uVar13 >> 0x1f ^ 1;
    if ((char)uVar13 == '\0') {
      return uVar13;
    }
  }
  iVar2 = *(int *)((int)param_1 + 4);
  local_20 = param_2[1];
  uVar9 = (uint)*(byte *)(iVar2 + 0x1e);
  puVar10 = (uint *)(local_20 * *local_28 + uVar9 * *param_2 + *local_2c);
  iVar3 = param_2[2] - *param_2;
  if (uVar9 == 1) {
    uVar4 = param_3 & 0xff;
    uVar6 = ((param_3 << 8 | uVar4) << 8 | uVar4) << 8;
  }
  else {
    if (uVar9 != 2) goto LAB_65478e1f;
    uVar6 = param_3 << 0x10;
    uVar4 = param_3 & 0xffff;
  }
  param_3 = uVar6 | uVar4;
LAB_65478e1f:
  local_18 = (undefined1)param_3;
  if ((iVar3 == *(int *)((int)local_34 + 0x15c)) && (uVar9 * iVar3 - *local_28 == 0)) {
    uVar9 = uVar9 * (param_2[3] - local_20) * iVar3;
    if (0xf < uVar9) {
      uVar6 = (uint)(byte)(&DAT_6540469c)[(uint)puVar10 & 3];
      puVar8 = puVar10;
      for (uVar4 = uVar6; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = param_3;
        puVar8 = puVar8 + 1;
      }
      uVar9 = uVar9 + uVar6 * -4;
      uVar4 = uVar9 >> 4;
      if (uVar4 != 0) {
        uVar5 = 0;
        do {
          uVar7 = uVar5 + 1;
          puVar8 = puVar10 + uVar6 + uVar5 * 4;
          *puVar8 = param_3;
          puVar8[1] = param_3;
          puVar8[2] = param_3;
          puVar8[3] = param_3;
          uVar5 = uVar7;
        } while (uVar7 < uVar4);
      }
      puVar10 = puVar10 + uVar6 + uVar4 * 4;
      uVar9 = uVar9 + uVar4 * -0x10;
    }
    puVar8 = puVar10;
    for (uVar4 = uVar9 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = param_3;
      puVar8 = puVar8 + 1;
    }
    puVar12 = (undefined1 *)((int)puVar10 + (uVar9 & 0xfffffffc));
    for (uVar4 = uVar9 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar12 = local_18;
      puVar12 = puVar12 + 1;
    }
  }
  else if (uVar9 == 1) {
    if (local_20 < param_2[3]) {
      do {
        uVar9 = (uint)*(byte *)(iVar2 + 0x1e) * iVar3;
        puVar8 = puVar10;
        if (0xf < uVar9) {
          uVar6 = (uint)(byte)(&DAT_654046a8)[(uint)puVar10 & 0xf];
          for (uVar4 = uVar6; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar8 = local_18;
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          uVar4 = uVar9 - uVar6 >> 4;
          if (uVar4 != 0) {
            uVar5 = 0;
            do {
              uVar7 = uVar5 + 1;
              puVar8 = (uint *)((int)puVar10 + uVar5 * 0x10 + uVar6);
              *puVar8 = param_3;
              puVar8[1] = param_3;
              puVar8[2] = param_3;
              puVar8[3] = param_3;
              uVar5 = uVar7;
            } while (uVar7 < uVar4);
          }
          uVar9 = (uVar9 - uVar6) + uVar4 * -0x10;
          puVar8 = (uint *)((int)puVar10 + uVar4 * 0x10 + uVar6);
        }
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar8 = local_18;
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        puVar10 = (uint *)((int)puVar10 + *local_28);
        local_20 = local_20 + 1;
      } while (local_20 < param_2[3]);
    }
  }
  else if (uVar9 == 2) {
    if (local_20 < param_2[3]) {
      do {
        uVar9 = (uint)*(byte *)(iVar2 + 0x1e) * iVar3;
        puVar8 = puVar10;
        if (0xf < uVar9) {
          uVar6 = (uint)(byte)(&DAT_654046a0)[(uint)puVar10 & 7];
          for (uVar4 = uVar6; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(short *)puVar8 = (short)param_3;
            puVar8 = (uint *)((int)puVar8 + 2);
          }
          uVar9 = uVar9 + uVar6 * -2;
          uVar5 = uVar9 >> 4;
          uVar4 = 0;
          if (uVar5 != 0) {
            do {
              uVar7 = uVar4 + 1;
              puVar8 = (uint *)((int)puVar10 + uVar4 * 0x10 + uVar6 * 2);
              *puVar8 = param_3;
              puVar8[1] = param_3;
              puVar8[2] = param_3;
              puVar8[3] = param_3;
              uVar4 = uVar7;
            } while (uVar7 < uVar5);
          }
          puVar8 = (uint *)((int)puVar10 + uVar5 * 0x10 + uVar6 * 2);
          uVar9 = uVar9 + uVar5 * -0x10;
        }
        for (uVar9 = uVar9 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(short *)puVar8 = (short)param_3;
          puVar8 = (uint *)((int)puVar8 + 2);
        }
        puVar10 = (uint *)((int)puVar10 + *local_28);
        local_20 = local_20 + 1;
      } while (local_20 < param_2[3]);
    }
  }
  else if ((uVar9 == 4) && (local_20 < param_2[3])) {
    do {
      uVar9 = (uint)*(byte *)(iVar2 + 0x1e) * iVar3;
      puVar8 = puVar10;
      if (0xf < uVar9) {
        uVar6 = (uint)(byte)(&DAT_6540469c)[(uint)puVar10 & 3];
        for (uVar4 = uVar6; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = param_3;
          puVar8 = puVar8 + 1;
        }
        uVar9 = uVar9 + uVar6 * -4;
        uVar4 = uVar9 >> 4;
        if (uVar4 != 0) {
          uVar5 = 0;
          do {
            uVar7 = uVar5 + 1;
            puVar8 = puVar10 + uVar6 + uVar5 * 4;
            *puVar8 = param_3;
            puVar8[1] = param_3;
            puVar8[2] = param_3;
            puVar8[3] = param_3;
            uVar5 = uVar7;
          } while (uVar7 < uVar4);
        }
        uVar9 = uVar9 + uVar4 * -0x10;
        puVar8 = puVar10 + uVar6 + uVar4 * 4;
      }
      puVar11 = puVar8;
      for (uVar4 = uVar9 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar11 = param_3;
        puVar11 = puVar11 + 1;
      }
      puVar12 = (undefined1 *)((int)puVar8 + (uVar9 & 0xfffffffc));
      for (uVar4 = uVar9 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar12 = local_18;
        puVar12 = puVar12 + 1;
      }
      puVar10 = (uint *)((int)puVar10 + *local_28);
      local_20 = local_20 + 1;
    } while (local_20 < param_2[3]);
  }
                    /* WARNING: Read-only address (ram,0x654021cc) is written */
  return uVar13;
}



/* ===== 654790ea  FUN_654790ea  size=136 ===== */

void FUN_654790ea(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < *(int *)(param_1 + 0xc)) {
    do {
      uVar1 = param_6 >> 2;
      puVar3 = param_3;
      puVar5 = param_5;
      if (param_6 < 0x100) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = (undefined1 *)((int)param_3 + (param_6 & 0xfffffffc));
        puVar6 = (undefined1 *)((param_6 & 0xfffffffc) + (int)param_5);
        for (uVar1 = param_6 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      else {
        func_0x654ac980(param_5,param_3,param_6);
      }
      param_3 = (undefined4 *)((int)param_3 + param_4);
      param_5 = (undefined4 *)((int)param_5 + *(int *)(param_2 + 0x14));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return;
}



/* ===== 65479172  FUN_65479172  size=285 ===== */

void FUN_65479172(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [11];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  int iVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_XMM1 [16];
  uint local_14;
  
  iVar32 = param_1[1];
  uVar31 = param_1[2] - *param_1;
  if (iVar32 < param_1[3]) {
    do {
      local_14 = 0;
      if (uVar31 >> 4 != 0) {
        do {
          iVar29 = local_14 * 0x10;
          auVar35 = *(undefined1 (*) [16])(param_5 + local_14 * -0x10 + -0x10);
          local_14 = local_14 + 1;
          auVar18[0xd] = 0;
          auVar18._0_13_ = auVar35._0_13_;
          auVar18[0xe] = auVar35[7];
          auVar19[0xc] = auVar35[6];
          auVar19._0_12_ = auVar35._0_12_;
          auVar19._13_2_ = auVar18._13_2_;
          auVar20[0xb] = 0;
          auVar20._0_11_ = auVar35._0_11_;
          auVar20._12_3_ = auVar19._12_3_;
          auVar21[10] = auVar35[5];
          auVar21._0_10_ = auVar35._0_10_;
          auVar21._11_4_ = auVar20._11_4_;
          auVar22[9] = 0;
          auVar22._0_9_ = auVar35._0_9_;
          auVar22._10_5_ = auVar21._10_5_;
          auVar23[8] = auVar35[4];
          auVar23._0_8_ = auVar35._0_8_;
          auVar23._9_6_ = auVar22._9_6_;
          auVar33[7] = 0;
          auVar33._0_7_ = auVar23._8_7_;
          auVar25._7_8_ = 0;
          auVar25._0_7_ = auVar23._8_7_;
          auVar27._1_8_ = SUB158(auVar25 << 0x40,7);
          auVar27[0] = auVar35[3];
          auVar27._9_6_ = 0;
          auVar26._1_10_ = SUB1510(auVar27 << 0x30,5);
          auVar26[0] = auVar35[2];
          auVar28._11_4_ = 0;
          auVar28._0_11_ = auVar26;
          auVar24._3_12_ = SUB1512(auVar28 << 0x20,3);
          auVar24[2] = auVar35[1];
          auVar24[1] = 0;
          auVar24[0] = auVar35[0];
          auVar33._8_4_ = auVar24._0_4_;
          auVar33._12_4_ = auVar26._0_4_;
          auVar33 = pshufhw(auVar33,auVar33,0x1b);
          in_XMM1 = pshuflw(in_XMM1,auVar33,0x1b);
          auVar34[9] = 0;
          auVar34[8] = auVar35[8];
          auVar34[10] = auVar35[9];
          auVar34[0xd] = 0;
          auVar34[0xc] = auVar35[10];
          auVar34[0xe] = auVar35[0xb];
          auVar34[1] = 0;
          auVar34[0] = auVar35[0xc];
          auVar34[2] = auVar35[0xd];
          auVar34[3] = 0;
          auVar34[5] = 0;
          auVar34[4] = auVar35[0xe];
          auVar34[6] = auVar35[0xf];
          auVar34[7] = 0;
          auVar34[0xb] = 0;
          auVar34[0xf] = 0;
          auVar35 = pshufhw(auVar34,auVar34,0x1b);
          auVar35 = pshuflw(auVar35,auVar35,0x1b);
          sVar2 = auVar35._0_2_;
          sVar3 = auVar35._2_2_;
          sVar4 = auVar35._4_2_;
          sVar5 = auVar35._6_2_;
          sVar6 = auVar35._8_2_;
          sVar7 = auVar35._10_2_;
          sVar8 = auVar35._12_2_;
          sVar9 = auVar35._14_2_;
          sVar10 = in_XMM1._0_2_;
          sVar11 = in_XMM1._2_2_;
          sVar12 = in_XMM1._4_2_;
          sVar13 = in_XMM1._6_2_;
          sVar14 = in_XMM1._8_2_;
          sVar15 = in_XMM1._10_2_;
          sVar16 = in_XMM1._12_2_;
          sVar17 = in_XMM1._14_2_;
          pcVar1 = (char *)(iVar29 + param_7);
          *pcVar1 = (0 < sVar2) * (sVar2 < 0x100) * auVar35[0] - (0xff < sVar2);
          pcVar1[1] = (0 < sVar3) * (sVar3 < 0x100) * auVar35[2] - (0xff < sVar3);
          pcVar1[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar35[4] - (0xff < sVar4);
          pcVar1[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar35[6] - (0xff < sVar5);
          pcVar1[4] = (0 < sVar6) * (sVar6 < 0x100) * auVar35[8] - (0xff < sVar6);
          pcVar1[5] = (0 < sVar7) * (sVar7 < 0x100) * auVar35[10] - (0xff < sVar7);
          pcVar1[6] = (0 < sVar8) * (sVar8 < 0x100) * auVar35[0xc] - (0xff < sVar8);
          pcVar1[7] = (0 < sVar9) * (sVar9 < 0x100) * auVar35[0xe] - (0xff < sVar9);
          pcVar1[8] = (0 < sVar10) * (sVar10 < 0x100) * in_XMM1[0] - (0xff < sVar10);
          pcVar1[9] = (0 < sVar11) * (sVar11 < 0x100) * in_XMM1[2] - (0xff < sVar11);
          pcVar1[10] = (0 < sVar12) * (sVar12 < 0x100) * in_XMM1[4] - (0xff < sVar12);
          pcVar1[0xb] = (0 < sVar13) * (sVar13 < 0x100) * in_XMM1[6] - (0xff < sVar13);
          pcVar1[0xc] = (0 < sVar14) * (sVar14 < 0x100) * in_XMM1[8] - (0xff < sVar14);
          pcVar1[0xd] = (0 < sVar15) * (sVar15 < 0x100) * in_XMM1[10] - (0xff < sVar15);
          pcVar1[0xe] = (0 < sVar16) * (sVar16 < 0x100) * in_XMM1[0xc] - (0xff < sVar16);
          pcVar1[0xf] = (0 < sVar17) * (sVar17 < 0x100) * in_XMM1[0xe] - (0xff < sVar17);
        } while (local_14 < uVar31 >> 4);
      }
      uVar30 = 0;
      if ((uVar31 & 0xf) != 0) {
        do {
          *(undefined1 *)(uVar30 + (uVar31 & 0xfffffff0) + param_7) =
               *(undefined1 *)(((param_5 - (uVar31 & 0xfffffff0)) - uVar30) + -1);
          uVar30 = uVar30 + 1;
        } while (uVar30 < (uVar31 & 0xf));
      }
      param_7 = param_7 + *(int *)(param_4 + 0x14);
      param_5 = param_5 + param_6;
      iVar32 = iVar32 + 1;
    } while (iVar32 < param_1[3]);
  }
  return;
}



/* ===== 6547928f  FUN_6547928f  size=257 ===== */

void FUN_6547928f(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  iVar5 = param_1[1];
  uVar3 = param_1[2] - *param_1;
  if (iVar5 < param_1[3]) {
    do {
      if (uVar3 >> 3 != 0) {
        uVar4 = 0;
        do {
          iVar2 = uVar4 * 0x10;
          iVar1 = uVar4 * -0x10;
          uVar4 = uVar4 + 1;
          auVar7 = *(undefined1 (*) [16])(param_5 + iVar1 + -0x10);
          auVar6._0_8_ = auVar7._8_8_;
          auVar6._8_4_ = auVar7._0_4_;
          auVar6._12_4_ = auVar7._4_4_;
          auVar7 = pshufhw(auVar6,auVar6,0x1b);
          auVar7 = pshuflw(auVar7,auVar7,0x1b);
          *(undefined1 (*) [16])(iVar2 + param_7) = auVar7;
        } while (uVar4 < uVar3 >> 3);
      }
      if ((uVar3 & 7) != 0) {
        uVar4 = 0;
        do {
          iVar2 = uVar4 * 2;
          iVar1 = uVar4 * -2;
          uVar4 = uVar4 + 1;
          *(undefined2 *)((uVar3 & 0xfffffff8) * 2 + param_7 + iVar2) =
               *(undefined2 *)(param_5 + (uVar3 & 0xfffffff8) * -2 + iVar1 + -2);
        } while (uVar4 < (uVar3 & 7));
      }
      param_5 = param_5 + param_6;
      param_7 = param_7 + *(int *)(param_4 + 0x14);
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[3]);
  }
  return;
}



/* ===== 65479390  FUN_65479390  size=248 ===== */

void FUN_65479390(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = param_1[1];
  uVar7 = param_1[2] - *param_1;
  if (iVar9 < param_1[3]) {
    do {
      if (uVar7 >> 2 != 0) {
        uVar8 = 0;
        do {
          iVar6 = uVar8 * 0x10;
          iVar5 = param_5 + uVar8 * -0x10;
          uVar8 = uVar8 + 1;
          uVar2 = *(undefined4 *)(iVar5 + -0x10);
          uVar3 = *(undefined4 *)(iVar5 + -0xc);
          uVar4 = *(undefined4 *)(iVar5 + -8);
          puVar1 = (undefined4 *)(iVar6 + param_7);
          *puVar1 = *(undefined4 *)(iVar5 + -4);
          puVar1[1] = uVar4;
          puVar1[2] = uVar3;
          puVar1[3] = uVar2;
        } while (uVar8 < uVar7 >> 2);
      }
      if ((uVar7 & 3) != 0) {
        uVar8 = 0;
        do {
          iVar6 = uVar8 * 4;
          iVar5 = uVar8 * -4;
          uVar8 = uVar8 + 1;
          *(undefined4 *)((uVar7 & 0xfffffffc) * 4 + param_7 + iVar6) =
               *(undefined4 *)(param_5 + (uVar7 & 0xfffffffc) * -4 + iVar5 + -4);
        } while (uVar8 < (uVar7 & 3));
      }
      param_5 = param_5 + param_6;
      param_7 = param_7 + *(int *)(param_4 + 0x14);
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1[3]);
  }
  return;
}



/* ===== 65479488  FUN_65479488  size=580 ===== */

void FUN_65479488(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5,
                 int param_6,int param_7)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  char cVar5;
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [11];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined1 auVar36 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar42 [16];
  undefined1 in_XMM1 [16];
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint local_1c;
  int local_18;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  undefined1 auVar41 [16];
  
  cVar2 = (char)*param_4;
  uVar34 = param_1[2] - *param_1;
  local_18 = param_1[1];
  if ((char)param_4[1] == '\0') {
    if (local_18 < param_1[3]) {
      do {
        if (uVar34 >> 4 != 0) {
          uVar33 = 0;
          do {
            uVar35 = uVar33 + 1;
            auVar40 = *(undefined1 (*) [16])(param_5 + uVar33 * 0x10);
            uVar43 = CONCAT13(-(auVar40[3] == cVar2),
                              CONCAT12(-(auVar40[2] == cVar2),
                                       CONCAT11(-(auVar40[1] == cVar2),-(auVar40[0] == cVar2))));
            uVar44 = CONCAT13(-(auVar40[7] == cVar2),
                              CONCAT12(-(auVar40[6] == cVar2),
                                       CONCAT11(-(auVar40[5] == cVar2),-(auVar40[4] == cVar2))));
            uVar45 = CONCAT13(-(auVar40[0xb] == cVar2),
                              CONCAT12(-(auVar40[10] == cVar2),
                                       CONCAT11(-(auVar40[9] == cVar2),-(auVar40[8] == cVar2))));
            uVar46 = CONCAT13(-(auVar40[0xf] == cVar2),
                              CONCAT12(-(auVar40[0xe] == cVar2),
                                       CONCAT11(-(auVar40[0xd] == cVar2),-(auVar40[0xc] == cVar2))))
            ;
            auVar38._0_4_ = ~uVar43 & auVar40._0_4_;
            auVar38._4_4_ = ~uVar44 & auVar40._4_4_;
            auVar38._8_4_ = ~uVar45 & auVar40._8_4_;
            auVar38._12_4_ = ~uVar46 & auVar40._12_4_;
            puVar1 = (uint *)(param_7 + uVar33 * 0x10);
            auVar40._0_4_ = *puVar1 & uVar43;
            auVar40._4_4_ = puVar1[1] & uVar44;
            auVar40._8_4_ = puVar1[2] & uVar45;
            auVar40._12_4_ = puVar1[3] & uVar46;
            *(undefined1 (*) [16])(param_7 + uVar33 * 0x10) = auVar40 | auVar38;
            uVar33 = uVar35;
          } while (uVar35 < uVar34 >> 4);
        }
        uVar33 = 0;
        if ((uVar34 & 0xf) != 0) {
          do {
            bVar3 = *(byte *)(uVar33 + param_5 + (uVar34 & 0xfffffff0));
            if ((uint)bVar3 != *param_4) {
              *(byte *)(uVar33 + (uVar34 & 0xfffffff0) + param_7) = bVar3;
            }
            uVar33 = uVar33 + 1;
          } while (uVar33 < (uVar34 & 0xf));
        }
        param_7 = param_7 + param_4[5];
        param_5 = param_5 + param_6;
        local_18 = local_18 + 1;
      } while (local_18 < param_1[3]);
    }
  }
  else if (local_18 < param_1[3]) {
    do {
      local_1c = 0;
      if (uVar34 >> 4 != 0) {
        do {
          iVar32 = local_1c * 0x10;
          auVar40 = *(undefined1 (*) [16])(param_5 + local_1c * -0x10 + -0x10);
          local_1c = local_1c + 1;
          auVar21[0xd] = 0;
          auVar21._0_13_ = auVar40._0_13_;
          auVar21[0xe] = auVar40[7];
          auVar22[0xc] = auVar40[6];
          auVar22._0_12_ = auVar40._0_12_;
          auVar22._13_2_ = auVar21._13_2_;
          auVar23[0xb] = 0;
          auVar23._0_11_ = auVar40._0_11_;
          auVar23._12_3_ = auVar22._12_3_;
          auVar24[10] = auVar40[5];
          auVar24._0_10_ = auVar40._0_10_;
          auVar24._11_4_ = auVar23._11_4_;
          auVar25[9] = 0;
          auVar25._0_9_ = auVar40._0_9_;
          auVar25._10_5_ = auVar24._10_5_;
          auVar26[8] = auVar40[4];
          auVar26._0_8_ = auVar40._0_8_;
          auVar26._9_6_ = auVar25._9_6_;
          auVar37[7] = 0;
          auVar37._0_7_ = auVar26._8_7_;
          auVar28._7_8_ = 0;
          auVar28._0_7_ = auVar26._8_7_;
          auVar30._1_8_ = SUB158(auVar28 << 0x40,7);
          auVar30[0] = auVar40[3];
          auVar30._9_6_ = 0;
          auVar29._1_10_ = SUB1510(auVar30 << 0x30,5);
          auVar29[0] = auVar40[2];
          auVar31._11_4_ = 0;
          auVar31._0_11_ = auVar29;
          auVar27._3_12_ = SUB1512(auVar31 << 0x20,3);
          auVar27[2] = auVar40[1];
          auVar27[1] = 0;
          auVar27[0] = auVar40[0];
          auVar37._8_4_ = auVar27._0_4_;
          auVar37._12_4_ = auVar29._0_4_;
          auVar38 = pshufhw(auVar37,auVar37,0x1b);
          auVar38 = pshuflw(in_XMM1,auVar38,0x1b);
          auVar39[9] = 0;
          auVar39[8] = auVar40[8];
          auVar39[10] = auVar40[9];
          auVar39[0xd] = 0;
          auVar39[0xc] = auVar40[10];
          auVar39[0xe] = auVar40[0xb];
          auVar39[1] = 0;
          auVar39[0] = auVar40[0xc];
          auVar39[2] = auVar40[0xd];
          auVar39[3] = 0;
          auVar39[5] = 0;
          auVar39[4] = auVar40[0xe];
          auVar39[6] = auVar40[0xf];
          auVar39[7] = 0;
          auVar39[0xb] = 0;
          auVar39[0xf] = 0;
          auVar40 = pshufhw(auVar39,auVar39,0x1b);
          auVar40 = pshuflw(auVar40,auVar40,0x1b);
          sVar4 = auVar40._0_2_;
          cVar5 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[0] - (0xff < sVar4);
          sVar4 = auVar40._2_2_;
          cVar6 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[2] - (0xff < sVar4);
          sVar4 = auVar40._4_2_;
          cVar7 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[4] - (0xff < sVar4);
          sVar4 = auVar40._6_2_;
          cVar8 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[6] - (0xff < sVar4);
          uVar33 = CONCAT13(cVar8,CONCAT12(cVar7,CONCAT11(cVar6,cVar5)));
          sVar4 = auVar40._8_2_;
          cVar9 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[8] - (0xff < sVar4);
          sVar4 = auVar40._10_2_;
          cVar10 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[10] - (0xff < sVar4);
          sVar4 = auVar40._12_2_;
          cVar11 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[0xc] - (0xff < sVar4);
          sVar4 = auVar40._14_2_;
          cVar12 = (0 < sVar4) * (sVar4 < 0x100) * auVar40[0xe] - (0xff < sVar4);
          auVar36._0_8_ = CONCAT17(cVar12,CONCAT16(cVar11,CONCAT15(cVar10,CONCAT14(cVar9,uVar33))));
          sVar4 = auVar38._0_2_;
          cVar13 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[0] - (0xff < sVar4);
          auVar36[8] = cVar13;
          sVar4 = auVar38._2_2_;
          cVar14 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[2] - (0xff < sVar4);
          auVar36[9] = cVar14;
          sVar4 = auVar38._4_2_;
          cVar15 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[4] - (0xff < sVar4);
          auVar36[10] = cVar15;
          sVar4 = auVar38._6_2_;
          cVar16 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[6] - (0xff < sVar4);
          auVar36[0xb] = cVar16;
          sVar4 = auVar38._8_2_;
          cVar17 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[8] - (0xff < sVar4);
          auVar41[0xc] = cVar17;
          auVar41._0_12_ = auVar36;
          sVar4 = auVar38._10_2_;
          cVar18 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[10] - (0xff < sVar4);
          auVar41[0xd] = cVar18;
          sVar4 = auVar38._12_2_;
          cVar19 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[0xc] - (0xff < sVar4);
          auVar41[0xe] = cVar19;
          sVar4 = auVar38._14_2_;
          cVar20 = (0 < sVar4) * (sVar4 < 0x100) * auVar38[0xe] - (0xff < sVar4);
          auVar41[0xf] = cVar20;
          uVar35 = CONCAT13(-(cVar8 == cVar2),
                            CONCAT12(-(cVar7 == cVar2),CONCAT11(-(cVar6 == cVar2),-(cVar5 == cVar2))
                                    ));
          uVar43 = CONCAT13(-(cVar12 == cVar2),
                            CONCAT12(-(cVar11 == cVar2),
                                     CONCAT11(-(cVar10 == cVar2),-(cVar9 == cVar2))));
          uVar44 = CONCAT13(-(cVar16 == cVar2),
                            CONCAT12(-(cVar15 == cVar2),
                                     CONCAT11(-(cVar14 == cVar2),-(cVar13 == cVar2))));
          uVar45 = CONCAT13(-(cVar20 == cVar2),
                            CONCAT12(-(cVar19 == cVar2),
                                     CONCAT11(-(cVar18 == cVar2),-(cVar17 == cVar2))));
          in_XMM1._0_4_ = ~uVar35 & uVar33;
          in_XMM1._4_4_ = ~uVar43 & (uint)((ulonglong)auVar36._0_8_ >> 0x20);
          in_XMM1._8_4_ = ~uVar44 & auVar36._8_4_;
          in_XMM1._12_4_ = ~uVar45 & auVar41._12_4_;
          puVar1 = (uint *)(iVar32 + param_7);
          auVar42._0_4_ = *puVar1 & uVar35;
          auVar42._4_4_ = puVar1[1] & uVar43;
          auVar42._8_4_ = puVar1[2] & uVar44;
          auVar42._12_4_ = puVar1[3] & uVar45;
          *(undefined1 (*) [16])(iVar32 + param_7) = auVar42 | in_XMM1;
        } while (local_1c < uVar34 >> 4);
      }
      uVar33 = 0;
      if ((uVar34 & 0xf) != 0) {
        do {
          bVar3 = *(byte *)(((param_5 - (uVar34 & 0xfffffff0)) - uVar33) + -1);
          if ((uint)bVar3 != *param_4) {
            *(byte *)(uVar33 + (uVar34 & 0xfffffff0) + param_7) = bVar3;
          }
          uVar33 = uVar33 + 1;
        } while (uVar33 < (uVar34 & 0xf));
      }
      param_7 = param_7 + param_4[5];
      param_5 = param_5 + param_6;
      local_18 = local_18 + 1;
    } while (local_18 < param_1[3]);
  }
  return;
}



/* ===== 654796cc  FUN_654796cc  size=575 ===== */

void FUN_654796cc(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5,
                 int param_6,int param_7)

{
  uint *puVar1;
  uint *puVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  sVar3 = (short)*param_4;
  uVar9 = param_1[2] - *param_1;
  local_14 = param_1[1];
  if ((char)param_4[1] == '\0') {
    if (local_14 < param_1[3]) {
      iVar7 = (uVar9 & 0xfffffff8) * 2;
      local_1c = param_5;
      local_18 = param_7;
      do {
        if (uVar9 >> 3 != 0) {
          uVar8 = 0;
          do {
            uVar10 = uVar8 + 1;
            auVar12 = *(undefined1 (*) [16])(local_1c + uVar8 * 0x10);
            uVar14 = CONCAT22(-(ushort)(auVar12._2_2_ == sVar3),-(ushort)(auVar12._0_2_ == sVar3));
            uVar15 = CONCAT22(-(ushort)(auVar12._6_2_ == sVar3),-(ushort)(auVar12._4_2_ == sVar3));
            uVar16 = CONCAT22(-(ushort)(auVar12._10_2_ == sVar3),-(ushort)(auVar12._8_2_ == sVar3));
            uVar17 = CONCAT22(-(ushort)(auVar12._14_2_ == sVar3),-(ushort)(auVar12._12_2_ == sVar3))
            ;
            puVar1 = (uint *)(local_18 + uVar8 * 0x10);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar13 = puVar1[3];
            puVar2 = (uint *)(local_18 + uVar8 * 0x10);
            *puVar2 = *puVar1 & uVar14 | ~uVar14 & auVar12._0_4_;
            puVar2[1] = uVar5 & uVar15 | ~uVar15 & auVar12._4_4_;
            puVar2[2] = uVar6 & uVar16 | ~uVar16 & auVar12._8_4_;
            puVar2[3] = uVar13 & uVar17 | ~uVar17 & auVar12._12_4_;
            uVar8 = uVar10;
          } while (uVar10 < uVar9 >> 3);
        }
        uVar8 = 0;
        if ((uVar9 & 7) != 0) {
          do {
            uVar4 = *(ushort *)(local_1c + iVar7 + uVar8 * 2);
            if ((uint)uVar4 != *param_4) {
              *(ushort *)(local_18 + iVar7 + uVar8 * 2) = uVar4;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uVar9 & 7));
        }
        local_18 = local_18 + param_4[5];
        local_1c = local_1c + param_6;
        local_14 = local_14 + 1;
      } while (local_14 < param_1[3]);
    }
  }
  else if (local_14 < param_1[3]) {
    local_1c = param_5;
    local_18 = param_7;
    do {
      local_20 = 0;
      if (uVar9 >> 3 != 0) {
        do {
          iVar7 = local_20 * 0x10;
          auVar12 = *(undefined1 (*) [16])(local_1c + local_20 * -0x10 + -0x10);
          local_20 = local_20 + 1;
          auVar11._0_8_ = auVar12._8_8_;
          auVar11._8_4_ = auVar12._0_4_;
          auVar11._12_4_ = auVar12._4_4_;
          auVar12 = pshufhw(auVar11,auVar11,0x1b);
          auVar12 = pshuflw(auVar12,auVar12,0x1b);
          uVar13 = CONCAT22(-(ushort)(auVar12._2_2_ == sVar3),-(ushort)(auVar12._0_2_ == sVar3));
          uVar10 = CONCAT22(-(ushort)(auVar12._6_2_ == sVar3),-(ushort)(auVar12._4_2_ == sVar3));
          uVar14 = CONCAT22(-(ushort)(auVar12._10_2_ == sVar3),-(ushort)(auVar12._8_2_ == sVar3));
          uVar15 = CONCAT22(-(ushort)(auVar12._14_2_ == sVar3),-(ushort)(auVar12._12_2_ == sVar3));
          puVar1 = (uint *)(iVar7 + local_18);
          uVar8 = puVar1[1];
          uVar5 = puVar1[2];
          uVar6 = puVar1[3];
          puVar2 = (uint *)(iVar7 + local_18);
          *puVar2 = *puVar1 & uVar13 | ~uVar13 & auVar12._0_4_;
          puVar2[1] = uVar8 & uVar10 | ~uVar10 & auVar12._4_4_;
          puVar2[2] = uVar5 & uVar14 | ~uVar14 & auVar12._8_4_;
          puVar2[3] = uVar6 & uVar15 | ~uVar15 & auVar12._12_4_;
        } while (local_20 < uVar9 >> 3);
      }
      uVar8 = 0;
      if ((uVar9 & 7) != 0) {
        do {
          uVar4 = *(ushort *)(local_1c + (uVar9 & 0xfffffff8) * -2 + uVar8 * -2 + -2);
          if ((uint)uVar4 != *param_4) {
            *(ushort *)(local_18 + (uVar9 & 0xfffffff8) * 2 + uVar8 * 2) = uVar4;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uVar9 & 7));
      }
      local_18 = local_18 + param_4[5];
      local_1c = local_1c + param_6;
      local_14 = local_14 + 1;
    } while (local_14 < param_1[3]);
  }
  return;
}



/* ===== 6547990b  FUN_6547990b  size=526 ===== */

void FUN_6547990b(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5,
                 int param_6,int param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  uVar4 = *param_4;
  uVar13 = param_1[2] - *param_1;
  local_14 = param_1[1];
  if ((char)param_4[1] == '\0') {
    if (local_14 < param_1[3]) {
      local_1c = param_7;
      iVar10 = (uVar13 & 0xfffffffc) * 4;
      local_18 = param_5;
      do {
        if (uVar13 >> 2 != 0) {
          uVar12 = 0;
          do {
            uVar15 = uVar12 + 1;
            puVar1 = (uint *)(local_18 + uVar12 * 0x10);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            uVar16 = -(uint)(*puVar1 == uVar4);
            uVar18 = -(uint)(uVar5 == uVar4);
            uVar17 = -(uint)(uVar6 == uVar4);
            uVar19 = -(uint)(uVar7 == uVar4);
            puVar2 = (uint *)(local_1c + uVar12 * 0x10);
            uVar8 = puVar2[1];
            uVar9 = puVar2[2];
            uVar14 = puVar2[3];
            puVar3 = (uint *)(local_1c + uVar12 * 0x10);
            *puVar3 = *puVar2 & uVar16 | ~uVar16 & *puVar1;
            puVar3[1] = uVar8 & uVar18 | ~uVar18 & uVar5;
            puVar3[2] = uVar9 & uVar17 | ~uVar17 & uVar6;
            puVar3[3] = uVar14 & uVar19 | ~uVar19 & uVar7;
            uVar12 = uVar15;
          } while (uVar15 < uVar13 >> 2);
        }
        uVar12 = 0;
        if ((uVar13 & 3) != 0) {
          do {
            uVar5 = *(uint *)(local_18 + iVar10 + uVar12 * 4);
            if (uVar5 != *param_4) {
              *(uint *)(iVar10 + local_1c + uVar12 * 4) = uVar5;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < (uVar13 & 3));
        }
        local_1c = local_1c + param_4[5];
        local_18 = local_18 + param_6;
        local_14 = local_14 + 1;
      } while (local_14 < param_1[3]);
    }
  }
  else if (local_14 < param_1[3]) {
    local_1c = param_5;
    do {
      local_20 = 0;
      if (uVar13 >> 2 != 0) {
        do {
          iVar11 = local_20 * 0x10;
          iVar10 = local_1c + local_20 * -0x10;
          uVar12 = *(uint *)(iVar10 + -0x10);
          uVar5 = *(uint *)(iVar10 + -0xc);
          uVar6 = *(uint *)(iVar10 + -8);
          local_20 = local_20 + 1;
          uVar14 = -(uint)(*(uint *)(iVar10 + -4) == uVar4);
          uVar15 = -(uint)(uVar6 == uVar4);
          uVar16 = -(uint)(uVar5 == uVar4);
          uVar18 = -(uint)(uVar12 == uVar4);
          puVar1 = (uint *)(iVar11 + param_7);
          uVar7 = puVar1[1];
          uVar8 = puVar1[2];
          uVar9 = puVar1[3];
          puVar2 = (uint *)(iVar11 + param_7);
          *puVar2 = *puVar1 & uVar14 | ~uVar14 & *(uint *)(iVar10 + -4);
          puVar2[1] = uVar7 & uVar15 | ~uVar15 & uVar6;
          puVar2[2] = uVar8 & uVar16 | ~uVar16 & uVar5;
          puVar2[3] = uVar9 & uVar18 | ~uVar18 & uVar12;
        } while (local_20 < uVar13 >> 2);
      }
      uVar12 = 0;
      if ((uVar13 & 3) != 0) {
        do {
          uVar5 = *(uint *)(local_1c + (uVar13 & 0xfffffffc) * -4 + uVar12 * -4 + -4);
          if (uVar5 != *param_4) {
            *(uint *)((uVar13 & 0xfffffffc) * 4 + param_7 + uVar12 * 4) = uVar5;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uVar13 & 3));
      }
      param_7 = param_7 + param_4[5];
      local_1c = local_1c + param_6;
      local_14 = local_14 + 1;
    } while (local_14 < param_1[3]);
  }
  return;
}



/* ===== 65479b19  FUN_65479b19  size=693 ===== */

uint __thiscall
FUN_65479b19(void *this,void *param_1,int *param_2,int param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  byte *local_2c;
  uint local_28;
  uint *local_24;
  int *local_20;
  void *local_1c;
  uint *local_18;
  int local_14;
  uint local_10;
  char local_9;
  
  local_10 = CONCAT31(local_10._1_3_,1);
  puVar1 = param_5 + 5;
  local_24 = puVar1;
  local_1c = this;
  if (param_5[4] == 0) {
    local_3c = 0;
    local_38 = 0;
    local_34 = *(int *)((int)this + 0x15c);
    local_30 = *(int *)((int)this + 0x158);
    iVar4 = (*DAT_654021cc)(&local_3c,param_2);
    local_28 = CONCAT31(local_28._1_3_,'\x01' - (iVar4 != 1));
    FUN_65452169(*(void **)((int)this + 4));
    uVar5 = FUN_6547e37e(local_1c,2,local_28,(int *)(param_5 + 4),(int *)puVar1,'\0');
    local_10 = uVar5 >> 0x1f ^ 1;
    if ((char)local_10 == '\0') {
      return local_10;
    }
  }
  puVar2 = param_5 + 7;
  local_2c = (byte *)(*(int *)((int)this + 4) + 0x1e);
  local_14 = param_2[2] - *param_2;
  local_28 = param_2[3] - param_2[1];
  puVar8 = (undefined4 *)(*puVar1 * param_2[1] + (uint)*local_2c * *param_2 + param_5[4]);
  local_20 = (int *)((int)param_1 + 0x15c);
  local_18 = puVar2;
  if (param_5[6] == 0) {
    local_44 = *local_20;
    local_40 = *(undefined4 *)((int)param_1 + 0x158);
    local_3c = param_3;
    local_34 = param_3 + local_14;
    local_30 = local_28 + param_4;
    local_4c = 0;
    local_48 = 0;
    local_38 = param_4;
    iVar4 = (*DAT_654021cc)(&local_4c,&local_3c);
    local_10 = CONCAT31(local_10._1_3_,'\x01' - (iVar4 != 1));
    FUN_65452169(*(void **)((int)param_1 + 4));
    uVar5 = FUN_6547e37e(param_1,1,local_10,(int *)(param_5 + 6),(int *)puVar2,'\0');
    local_10 = uVar5 >> 0x1f ^ 1;
  }
  if ((char)local_10 == '\0') {
    return local_10;
  }
  local_9 = *(char *)((int)param_5 + 5);
  uVar5 = *puVar2;
  if (local_9 != '\0') {
    param_4 = param_4 + -1;
    uVar5 = -uVar5;
  }
  uVar6 = (uint)*local_2c;
  uVar3 = param_5[3];
  puVar7 = (undefined4 *)(uVar6 * param_3 + *local_18 * param_4 + param_5[6]);
  if (uVar3 == 0) {
    if ((((local_14 == *(int *)((int)local_1c + 0x15c)) && (local_14 == *local_20)) &&
        (uVar6 * local_14 - *local_24 == 0)) &&
       ((uint)*(byte *)(*(int *)((int)param_1 + 4) + 0x1e) * local_14 - *local_18 == 0)) {
      func_0x654ac980(puVar8,puVar7,*local_24 * local_28);
      return local_10;
    }
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 != 2) {
        return local_10;
      }
      if (uVar6 == 1) {
        FUN_65479488(param_2,0,0,param_5,(int)puVar7,uVar5,(int)puVar8);
        return local_10;
      }
      if (uVar6 == 2) {
        FUN_654796cc(param_2,0,0,param_5,(int)puVar7,uVar5,(int)puVar8);
        return local_10;
      }
      if (uVar6 != 4) {
        return local_10;
      }
      FUN_6547990b(param_2,0,0,param_5,(int)puVar7,uVar5,(int)puVar8);
      return local_10;
    }
    if ((local_9 == '\0') || ((char)param_5[1] != '\0')) {
      if (uVar6 == 1) {
        FUN_65479172(param_2,0,0,(int)param_5,(int)puVar7,uVar5,(int)puVar8);
        return local_10;
      }
      if (uVar6 != 2) {
        if (uVar6 != 4) {
          return local_10;
        }
        FUN_65479390(param_2,0,0,(int)param_5,(int)puVar7,uVar5,(int)puVar8);
        return local_10;
      }
      FUN_6547928f(param_2,0,0,(int)param_5,(int)puVar7,uVar5,(int)puVar8);
      return local_10;
    }
  }
  FUN_654790ea((int)param_2,(int)param_5,puVar7,uVar5,puVar8,uVar6 * local_14);
                    /* WARNING: Read-only address (ram,0x654021cc) is written */
  return local_10;
}



/* ===== 65479dce  FUN_65479dce  size=1584 ===== */

undefined4 __thiscall
FUN_65479dce(void *this,int *param_1,void *param_2,int *param_3,uint param_4,int param_5,int param_6
            ,int param_7,char param_8,char param_9,undefined1 *param_10)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  byte extraout_AL;
  byte bVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_ECX;
  void *extraout_EDX;
  void *pvVar14;
  uint *puVar15;
  float *pfVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 local_f8 [48];
  undefined4 local_c8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined1 uStack_9c;
  undefined1 local_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined1 uStack_98;
  int local_94;
  int local_90;
  int local_88;
  uint local_80;
  int local_7c;
  void *local_78;
  uint local_74;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  char local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  uint local_1c;
  char *local_18;
  char local_14;
  char local_13;
  char local_12;
  byte local_11;
  
  puVar15 = &local_a0;
  local_78 = this;
  for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar15 = 0;
    puVar15 = puVar15 + 1;
  }
  uVar9 = FUN_65478112(param_4,param_5);
  local_13 = (char)uVar9;
  local_20 = 0;
  if (local_13 == '\0') {
    FUN_654781bc(this,param_3,param_1,extraout_ECX,(int)param_2,param_4,param_5,&local_a0);
    local_20 = *(int *)(*(int *)((int)param_2 + 4) + 0x50);
  }
  if (param_10 != (undefined1 *)0x0) {
    *param_10 = 0;
  }
  uVar9 = 0x80004005;
  local_11 = 1;
  if ((local_20 == 0) && (bVar8 = 1, local_13 == '\0')) goto LAB_6547a3ea;
  FUN_654782bd((int)param_2,(int)this);
  iVar13 = *(int *)((int)this + 4);
  local_74 = *(uint *)((int)this + 0x19c) >> 2 & 0xffffff01;
  local_18 = (char *)(*(uint *)((int)this + 0x1bc) & 0x14);
  if ((uint)(*(int *)((int)this + 0x15c) * *(int *)((int)this + 0x158)) < 0x9001) {
LAB_65479eba:
    local_12 = '\x01';
  }
  else {
    cVar7 = FUN_6547dd8f((int)this + 0x150);
    local_12 = '\0';
    if (cVar7 != '\0') goto LAB_65479eba;
  }
  if (((*(byte *)(iVar13 + 0x34) & 1) == 0) &&
     ((cVar7 = (**(code **)(**(int **)(iVar13 + 0x50) + 0x14))
                         (*(undefined4 *)(iVar13 + 0x6c),*(undefined4 *)(iVar13 + 0x70)),
      cVar7 != '\0' || (local_12 == '\0')))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((((*(int *)(iVar13 + 0x30) == 0) && (local_18 == (char *)0x0)) || (!bVar2)) ||
     (*(char *)(*(int *)((int)this + 4) + 0x48) != '\0')) {
    local_12 = '\0';
LAB_65479f40:
    local_14 = '\0';
  }
  else {
    local_12 = '\x01';
    if ((param_2 == (void *)0x0) || (local_94 == 3)) goto LAB_65479f40;
    iVar1 = *(int *)((int)param_2 + 4);
    cVar7 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x14))
                      (*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70));
    if ((cVar7 != '\0') ||
       ((*(int *)(iVar13 + 0x20) == 0 && ((*(uint *)((int)this + 0x154) >> 0xb & 1) == 0))))
    goto LAB_65479f40;
    local_14 = '\x01';
  }
  local_a8 = *(undefined4 *)((int)this + 0x15c);
  local_a4 = *(undefined4 *)((int)this + 0x158);
  local_b0 = 0;
  local_ac = 0;
  if (local_13 == '\0') {
    local_1c = 0;
  }
  else {
    local_1c = FUN_65478143(this,param_4,param_5);
  }
  if (((param_9 == '\0') && (*(int *)((int)this + 0x104) != 0)) &&
     (*(int *)(*(int *)((int)this + 0x104) + 0x4c) != 0)) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = *(int **)((int)this + 0x104);
  }
  FUN_65477e6b(local_f8,param_3,param_1,piVar10,&local_b0,param_6,param_7,uStack_9c,local_9b);
  do {
    uVar9 = 0x80004005;
    cVar7 = FUN_65477f86(local_f8,(int *)&local_40);
    fVar6 = local_24;
    fVar5 = local_28;
    fVar4 = local_2c;
    fVar3 = local_30;
    if (cVar7 == '\0') break;
    if ((char)local_74 == '\0') {
      local_7c = *(int *)((int)this + 4);
      if (local_13 == '\0') {
        if (local_14 == '\0') {
          auVar17._4_4_ = -(uint)((float)(int)local_28 == local_28);
          auVar17._0_4_ = -(uint)((float)(int)local_24 == local_24);
          auVar17._8_4_ = -(uint)((float)(int)local_2c == local_2c);
          auVar17._12_4_ = -(uint)((float)(int)local_30 == local_30);
          iVar13 = movmskps(local_7c,auVar17);
          if ((iVar13 == 0xf) &&
             (auVar18._4_4_ = -(uint)(local_30 < local_28),
             auVar18._0_4_ = -(uint)(local_2c < local_24), auVar18._8_8_ = 0,
             uVar9 = movmskps(0xf,auVar18), ((byte)uVar9 & 3) == 3)) {
            cVar7 = '\x01';
          }
          else {
            cVar7 = '\0';
          }
          local_50 = 0;
          local_4c = 0;
          local_48 = 0;
          pfVar16 = local_70;
          local_44 = cVar7;
          for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
            *pfVar16 = 0.0;
            pfVar16 = pfVar16 + 1;
          }
          if (cVar7 == '\0') {
            local_70[0] = (float)(int)local_40;
            local_60 = fVar3;
            local_70[1] = (float)(int)local_3c;
            local_5c = fVar4;
            local_70[2] = (float)(int)local_38;
            local_58 = fVar5;
            local_70[3] = (float)(int)local_34;
            local_54 = fVar6;
          }
          else {
            (*DAT_654022e8)(&local_60,(int)fVar3,(int)fVar4,(int)fVar5,(int)fVar6);
            local_70[0] = local_40;
            local_70[1] = local_3c;
            local_70[2] = local_38;
            local_70[3] = local_34;
            this = local_78;
          }
          local_50 = local_a0;
          local_4c = *(undefined4 *)((int)param_2 + 0x1d0);
          local_48 = (uint)CONCAT12(uStack_99,CONCAT11(uStack_9a,uStack_98));
          local_11 = (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x4c) + 0x84))
                               (*(undefined4 *)(local_7c + 0x6c),*(undefined4 *)(local_7c + 0x70),
                                *(undefined4 *)(*(int *)((int)param_2 + 4) + 0x6c),
                                *(undefined4 *)(*(int *)((int)param_2 + 4) + 0x70),
                                *(undefined4 *)(*(int *)((int)this + 4) + 0x50),local_20,local_70);
          FUN_6547d270((int)this);
          if (param_10 != (undefined1 *)0x0) {
            *param_10 = 1;
          }
        }
        else {
          if ((*(byte *)(local_7c + 200) & 0x10) == 0) {
            (**(code **)(**(int **)(local_7c + 0x50) + 0x48))(0);
            puVar15 = (uint *)(*(int *)((int)this + 4) + 200);
            *puVar15 = *puVar15 | 0x10;
          }
          uVar11 = FUN_65479b19(this,param_2,(int *)&local_40,(int)local_30,(int)local_2c,&local_a0)
          ;
          local_11 = (byte)uVar11;
          if (param_10 != (undefined1 *)0x0) {
            *param_10 = 0;
          }
          *(undefined1 *)(*(int *)((int)this + 4) + 0xae) = 0;
        }
      }
      else if (local_12 == '\0') {
        local_11 = (**(code **)(**(int **)(local_7c + 0x4c) + 0x80))
                             (*(undefined4 *)(local_7c + 0x6c),*(undefined4 *)(local_7c + 0x70),
                              *(undefined4 *)(local_7c + 0x50),local_1c,(float)(int)local_40,
                              (float)(int)local_3c,(float)(int)local_38,(float)(int)local_34);
        FUN_6547d270((int)this);
        if (param_10 != (undefined1 *)0x0) {
          *param_10 = 1;
        }
      }
      else {
        if ((*(byte *)(local_7c + 200) & 0x10) == 0) {
          (**(code **)(**(int **)(local_7c + 0x50) + 0x48))(0);
          puVar15 = (uint *)(*(int *)((int)this + 4) + 200);
          *puVar15 = *puVar15 | 0x10;
        }
        FUN_65478d1a(this,(int *)&local_40,local_1c,(int)&local_a0);
        if (param_10 != (undefined1 *)0x0) {
          *param_10 = 0;
        }
        *(undefined1 *)(*(int *)((int)this + 4) + 0xae) = 0;
        local_11 = extraout_AL;
      }
    }
    else {
      uVar9 = 0x80004001;
      local_11 = 0;
      if ((local_13 != '\0') || (uVar12 = FUN_6547d044((int)this + 0x150), (char)uVar12 == '\0'))
      break;
      uVar11 = FUN_65478361((int)param_2);
      pvVar14 = extraout_EDX;
      if (((char)uVar11 != '\0') &&
         (uVar11 = FUN_65478323((int)this), pvVar14 = param_2, (char)uVar11 != '\0')) {
        uVar9 = 0x80070057;
        local_11 = 0;
        break;
      }
      local_80 = CONCAT31(local_80._1_3_,local_94 == 0);
      if ((param_3[2] - *param_3 != param_1[2] - *param_1) ||
         (local_18 = (char *)((uint)local_18 & 0xffffff00),
         param_3[3] - param_3[1] != param_1[3] - param_1[1])) {
        local_18 = (char *)CONCAT31(local_18._1_3_,1);
      }
      local_11 = FUN_654785c1(this,&local_40,(int)pvVar14,local_2c,local_28,local_24,&local_a0,
                              local_80,local_18);
      if (param_10 != (undefined1 *)0x0) {
        *param_10 = 1;
      }
    }
    uVar9 = 0x80004005;
  } while (local_11 != 0);
  if (local_90 != 0) {
    uVar12 = FUN_6547e400((int)this);
    local_11 = local_11 & ((byte)((uint)uVar12 >> 0x1f) ^ 1);
  }
  if (local_88 != 0) {
    uVar12 = FUN_6547e400((int)param_2);
    local_11 = local_11 & ((byte)((uint)uVar12 >> 0x1f) ^ 1);
  }
  LOCK();
  *(int *)((int)this + 0x1dc) = *(int *)((int)this + 0x1dc) + 1;
  UNLOCK();
  if ((local_11 != 0) && (param_8 != '\0')) {
    FUN_6547f168(this,'\0');
  }
  func_0x654ac807(local_c8);
  bVar8 = local_11;
LAB_6547a3ea:
  if (bVar8 != 0) {
    uVar9 = 0;
  }
  return uVar9;
}



/* ===== 6547a3fe  FUN_6547a3fe  size=1502 ===== */

undefined4 __thiscall
FUN_6547a3fe(void *this,int *param_1,void *param_2,int *param_3,uint param_4,int param_5)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  undefined1 extraout_DL;
  int extraout_EDX;
  undefined4 *puVar9;
  float *pfVar10;
  void *pvVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined1 local_130 [48];
  undefined4 local_100;
  undefined4 local_e8;
  undefined1 uStack_e4;
  undefined1 local_e3;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined1 uStack_e0;
  int local_c8;
  int local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84 [4];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  void *local_20;
  int local_1c;
  int local_18;
  char local_11;
  
  local_1c = 0x80004005;
  local_20 = this;
  local_18 = FUN_654701b0(*(void **)((int)this + 0xfc),'\x01');
  uVar3 = FUN_65478112(param_4,param_5);
  local_11 = (char)uVar3;
  puVar9 = &local_e8;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  if (((param_2 != (void *)0x0) || (local_11 != '\0')) && (local_1c = 0, extraout_EDX != 0)) {
    iVar7 = *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x228;
    local_c8 = *(int *)(&DAT_6540c470 + iVar7);
    local_c4 = *(int *)(&DAT_6540c474 + iVar7);
    uStack_c0 = *(undefined4 *)(&DAT_6540c478 + iVar7);
    uStack_bc = *(undefined4 *)(&DAT_6540c47c + iVar7);
    local_44 = *param_1;
    local_40 = param_1[1];
    local_3c = param_1[2];
    local_38 = param_1[3];
    (*DAT_654021c0)(&local_44,&local_44,&local_c8);
    iVar7 = (*DAT_654021b0)(&local_44);
    pvVar11 = local_20;
    if (iVar7 == 0) {
      local_1c = param_1[2] - *param_1;
      local_34 = ((local_44 - *param_1) * (param_3[2] - *param_3)) / local_1c + *param_3;
      local_30 = ((local_40 - param_1[1]) * (param_3[3] - param_3[1])) / (param_1[3] - param_1[1]) +
                 param_3[1];
      local_2c = ((local_3c - *param_1) * (param_3[2] - *param_3)) / local_1c + *param_3;
      local_28 = ((local_38 - param_1[1]) * (param_3[3] - param_3[1])) / (param_1[3] - param_1[1]) +
                 param_3[1];
      (*DAT_654021c4)(&local_44,-local_c8,-local_c4);
      pvVar11 = local_20;
      local_1c = FUN_65479dce(local_20,&local_44,param_2,&local_34,param_4,param_5,-local_c8,
                              -local_c4,'\0','\x01',(undefined1 *)0x0);
    }
    iVar7 = local_18;
    (*DAT_65402204)(local_18,&local_54);
    pcVar1 = DAT_65402208;
    (*DAT_65402208)(iVar7,&local_54);
    (*pcVar1)(local_18,&local_4c);
    (*DAT_654021c0)(&local_44,&local_54,param_1);
    iVar4 = (*DAT_654021b0)(&local_44);
    iVar7 = local_18;
    if (iVar4 == 0) {
      iVar7 = (*DAT_654021cc)(&local_44,&local_54);
      if (((iVar7 == 0) ||
          ((*(int *)((int)pvVar11 + 0x104) != 0 &&
           (*(int *)(*(int *)((int)pvVar11 + 0x104) + 0x4c) == 0)))) ||
         (uVar3 = FUN_6547818c(param_4,(int)param_2), (char)uVar3 != '\0')) {
        FUN_6547ee99(pvVar11,0,0,0);
      }
      else {
        local_28 = CONCAT31(local_28._1_3_,extraout_DL);
        piVar6 = *(int **)(*(int *)((int)pvVar11 + 4) + 0x4c);
        iVar7 = *(int *)((int)pvVar11 + 0xfc);
        iVar4 = *(int *)(iVar7 + 0x11c) * 0x228;
        uVar3 = func_0x654a95c9(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x1c),
                                *(undefined4 *)(&DAT_6540c450 + iVar4),
                                *(undefined4 *)(&DAT_6540c454 + iVar4),&local_34);
        local_24 = (int *)(**(code **)(*piVar6 + 0x30))
                                    (local_18,local_4c - local_54,local_48 - local_50,uVar3);
        pvVar11 = local_20;
        if (local_24 != (int *)0x0) {
          if (local_11 == '\0') {
            FUN_654781bc(local_20,param_3,param_1,extraout_ECX,(int)param_2,param_4,param_5,
                         &local_e8);
          }
          local_88 = *(int *)((int)pvVar11 + 4);
          FUN_65477e6b(local_130,param_3,param_1,(int *)0x0,&local_54,0,0,uStack_e4,local_e3);
          cVar2 = FUN_65477f86(local_130,(int *)&local_b8);
          iVar7 = local_18;
          while (cVar2 != '\0') {
            (*DAT_6540220c)(iVar7,&local_b8);
            (*DAT_6540220c)(iVar7,&local_b0);
            fVar12 = (float)(int)local_b8;
            fVar15 = (float)(int)local_b4;
            fVar16 = (float)(int)local_b0;
            fVar17 = (float)(int)local_ac;
            local_98 = fVar17;
            local_94 = fVar16;
            local_90 = fVar15;
            local_8c = fVar12;
            if (local_11 == '\0') {
              uVar3 = FUN_654782bd((int)param_2,(int)pvVar11);
              auVar13._4_4_ = -(uint)((float)(int)local_a0 == local_a0);
              auVar13._0_4_ = -(uint)((float)(int)local_9c == local_9c);
              auVar13._8_4_ = -(uint)((float)(int)local_a4 == local_a4);
              auVar13._12_4_ = -(uint)((float)(int)local_a8 == local_a8);
              iVar4 = movmskps(uVar3,auVar13);
              if ((iVar4 == 0xf) &&
                 (auVar14._4_4_ = -(uint)(local_a8 < local_a0),
                 auVar14._0_4_ = -(uint)(local_a4 < local_9c), auVar14._8_8_ = 0,
                 uVar3 = movmskps(0xf,auVar14), ((byte)uVar3 & 3) == 3)) {
                cVar2 = '\x01';
              }
              else {
                cVar2 = '\0';
              }
              local_64 = 0;
              local_60 = 0;
              local_5c = 0;
              pfVar10 = local_84;
              local_58 = cVar2;
              for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar10 = 0.0;
                pfVar10 = pfVar10 + 1;
              }
              if (cVar2 == '\0') {
                local_84[0] = local_8c;
                local_84[1] = local_90;
                local_84[2] = local_94;
                local_84[3] = local_98;
                local_74 = local_a8;
                local_70 = local_a4;
                local_6c = local_a0;
                local_68 = local_9c;
              }
              else {
                (*DAT_654022e8)(&local_74,(int)local_a8,(int)local_a4,(int)local_a0,(int)local_9c);
                local_84[0] = local_b8;
                local_84[1] = local_b4;
                local_84[2] = local_b0;
                local_84[3] = local_ac;
                iVar7 = local_18;
              }
              pvVar11 = local_20;
              local_64 = local_e8;
              local_60 = *(undefined4 *)((int)param_2 + 0x1d0);
              iVar4 = *(int *)((int)param_2 + 4);
              local_5c = (uint)CONCAT12(uStack_e1,CONCAT11(uStack_e2,uStack_e0));
              (**(code **)(**(int **)(*(int *)((int)local_20 + 4) + 0x4c) + 0x84))
                        (0,0,*(undefined4 *)(iVar4 + 0x6c),*(undefined4 *)(iVar4 + 0x70),local_24,
                         *(undefined4 *)(iVar4 + 0x50),local_84);
            }
            else {
              uVar5 = FUN_65478143(pvVar11,param_4,param_5);
              (**(code **)(**(int **)(*(int *)((int)pvVar11 + 4) + 0x4c) + 0x80))
                        (*(undefined4 *)(local_88 + 0x6c),*(undefined4 *)(local_88 + 0x70),local_24,
                         uVar5,fVar12,fVar15,fVar16,fVar17);
            }
            cVar2 = FUN_65477f86(local_130,(int *)&local_b8);
          }
          FUN_6545060e((void *)(*(int *)((int)pvVar11 + 0xfc) + 0x10),local_24,
                       -(uint)(*(int *)((int)pvVar11 + 4) != 0) & *(int *)((int)pvVar11 + 4) + 0x4cU
                       ,(undefined4 *)0x0,0);
          func_0x654ac807(local_100);
        }
      }
    }
    else {
      (*DAT_65402204)(local_18,&local_34);
      iVar4 = (*DAT_654021b0)(&local_34);
      if (iVar4 == 0) {
        iVar4 = *(int *)((int)pvVar11 + 0xfc);
        iVar8 = *(int *)(iVar4 + 0x11c) * 0x228;
        uVar18 = func_0x654a95c9(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x1c),
                                 *(undefined4 *)(&DAT_6540c450 + iVar8),
                                 *(undefined4 *)(&DAT_6540c454 + iVar8),0);
        piVar6 = (int *)(**(code **)(*(int *)((ulonglong)uVar18 >> 0x20) + 0x30))
                                  (iVar7,local_2c - local_34,local_28 - local_30,(int)uVar18);
        if (piVar6 != (int *)0x0) {
          FUN_654505bf((void *)(*(int *)((int)pvVar11 + 0xfc) + 0x10),piVar6);
          (**(code **)(*piVar6 + 0x10))();
        }
      }
    }
  }
  return local_1c;
}



/* ===== 6547a9dc  FUN_6547a9dc  size=241 ===== */

int __thiscall
FUN_6547a9dc(void *this,int *param_1,void *param_2,int *param_3,uint param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 local_50 [16];
  int local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30 [4];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  void *local_10;
  int local_c;
  
  local_10 = this;
  FUN_65478465(this,local_30,param_2,param_3);
  iVar2 = (*DAT_654021b0)(local_30);
  if (iVar2 == 0) {
    local_c = FUN_65479dce(this,param_1,param_2,local_30,param_4,param_5,0,0,'\0','\x01',
                           (undefined1 *)0x0);
    if (-1 < local_c) {
      iVar2 = FUN_654701b0(*(void **)((int)this + 0xfc),'\0');
      iVar3 = *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x228;
      local_40 = *(int *)(&DAT_6540c470 + iVar3);
      local_3c = *(int *)(&DAT_6540c474 + iVar3);
      uStack_38 = *(undefined4 *)(&DAT_6540c478 + iVar3);
      uStack_34 = *(undefined4 *)(&DAT_6540c47c + iVar3);
      (*DAT_65402204)(iVar2,local_20);
      pcVar1 = DAT_65402208;
      (*DAT_65402208)(iVar2,local_20);
      (*pcVar1)(iVar2,local_18);
      (*DAT_654021c4)(local_20,-local_40,-local_3c);
      (*DAT_654021c0)(local_50,local_20,param_1);
      iVar2 = (*DAT_654021b0)(local_50);
      if (iVar2 == 0) {
        FUN_6547ee99(local_10,0,0,0);
      }
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 6547aacd  FUN_6547aacd  size=1246 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __thiscall
FUN_6547aacd(void *this,int *param_1,int *param_2,int *param_3,uint param_4,int param_5)

{
  byte bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ushort in_FPUControlWord;
  int *piVar9;
  int **ppiVar10;
  int local_6c [4];
  int local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  char local_6;
  char local_5;
  
  uVar3 = FUN_65478112(param_4,param_5);
  piVar9 = param_2;
  pcVar2 = DAT_654022e0;
  local_5 = (char)uVar3;
  piVar5 = param_2;
  if (param_2 == (int *)0x0) {
    piVar5 = this;
  }
  local_18 = piVar5[0x6e] & 0x20000;
  if ((local_5 == '\0') && (param_2 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  local_c = -0x7789ff6a;
  (*DAT_654022e0)(&local_38);
  (*pcVar2)(&local_48);
  pcVar2 = DAT_654022e8;
  if (piVar9 != (int *)0x0) {
    (*DAT_654022e8)(&local_48,0,0,piVar9[0x57],piVar9[0x56]);
    (*pcVar2)(&local_38,0,0,piVar9[0x57],piVar9[0x56]);
  }
  if (param_3 != (int *)0x0) {
    local_38 = *param_3;
    local_34 = param_3[1];
    local_30 = param_3[2];
    local_2c = param_3[3];
    piVar9 = param_2;
  }
  (*DAT_654021c0)(&local_48,&local_48,&local_38);
  if (piVar9 == (int *)0x0) {
    local_6 = false;
  }
  else {
    local_6 = (piVar9[0x6e] & 0x210U) == 0x200;
  }
  if (local_5 == '\0' && (bool)local_6 == false) {
    iVar4 = (*DAT_654021cc)(&local_48,&local_38);
    if (iVar4 == 0) {
      return local_c;
    }
    iVar4 = (*DAT_654021b0)(&local_48);
    if (iVar4 != 0) {
      return local_c;
    }
  }
  iVar4 = *(int *)((int)this + 0xfc);
  if (((&DAT_6540c49a)[*(int *)(iVar4 + 0x11c) * 0x228] == '\0') &&
     ((*(uint *)(iVar4 + 0x104) >> 4 & 1) == 0)) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  local_20 = *(int *)((int)this + 0x15c);
  local_14 = *(uint *)((int)this + 0x1b8) & 0x210;
  local_1c = *(int *)((int)this + 0x158);
  local_10 = CONCAT31(local_10._1_3_,cVar6);
  local_28 = 0;
  local_24 = 0;
  if ((local_14 == 0x200) && (cVar6 != '\0')) {
    iVar4 = *(int *)(iVar4 + 0x11c) * 0x228;
    local_28 = *(int *)(&DAT_6540c470 + iVar4);
    local_24 = *(int *)(&DAT_6540c474 + iVar4);
    local_20 = *(int *)(&DAT_6540c478 + iVar4);
    local_1c = *(int *)(&DAT_6540c47c + iVar4);
  }
  local_48 = local_28;
  iStack_44 = local_24;
  iStack_40 = local_20;
  iStack_3c = local_1c;
  if (param_1 != (int *)0x0) {
    if (cVar6 == '\0') {
      param_1 = FUN_65481d0d(this,param_1,local_6c);
    }
    local_5c = *param_1;
    iStack_58 = param_1[1];
    iStack_54 = param_1[2];
    iStack_50 = param_1[3];
    local_28 = local_5c;
    local_24 = iStack_58;
    local_20 = iStack_54;
    local_1c = iStack_50;
  }
  (*DAT_654021c0)(&local_48,&local_48,&local_28);
  if (*(int *)((int)this + 0x104) == 0) {
    param_3 = (int *)((uint)param_3 & 0xffffff);
  }
  else {
    param_3 = (int *)CONCAT13(*(int *)(*(int *)((int)this + 0x104) + 0x4c) == 0,param_3._0_3_);
  }
  iVar4 = (*DAT_654021cc)(&local_48,&local_28);
  uVar8 = local_14;
  piVar9 = param_2;
  if (iVar4 == 0 && param_3._3_1_ == '\0') {
    if (local_14 != 0x200) {
      return local_c;
    }
    if ((char)local_10 == '\0') {
      return local_c;
    }
  }
  param_3 = (int *)CONCAT22(param_3._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    param_3 = (int *)(in_FPUControlWord & 0xf0ff | 0x23f);
  }
  piVar5 = param_2;
  if (local_5 != '\0') {
    piVar5 = (int *)0x0;
  }
  FUN_65478388(this,(int)piVar5);
  param_2 = (int *)CONCAT31(param_2._1_3_,1);
  if (local_5 == '\0') {
    local_c = -0x7789fd45;
    if ((&DAT_6540c2b0)[*(int *)(piVar9[0x3f] + 0x11c) * 0x8a] !=
        (&DAT_6540c2b0)[*(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x8a]) goto LAB_6547af77;
    if ((char)piVar9[2] != '\0') {
      FUN_6547ec38((int)piVar9);
    }
    local_c = -0x7789fe3e;
    if ((char)piVar9[2] != '\0') goto LAB_6547af77;
    local_c = 0;
    if ((local_18 != 0) &&
       (((local_20 - local_28 != local_30 - local_38 || (local_1c - local_24 != local_2c - local_34)
         ) || (uVar3 = FUN_6547d659((uint *)(piVar9 + 0x66),(uint *)((int)this + 0x198),0),
              (char)uVar3 == '\0')))) {
      local_c = -0x7fffbfff;
      goto LAB_6547af77;
    }
    if ((uVar8 == 0x200) && ((char)local_10 != '\0')) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    if ((local_6 == '\0') || ((char)local_10 == '\0')) {
      uVar7 = 0;
    }
    else {
      uVar7 = 2;
    }
    uVar7 = uVar7 | uVar8;
    if (uVar7 == 0) {
      if (((*(int *)(*(int *)(piVar9[1] + 0x50) + 4) == 2) &&
          (*(int *)(*(int *)(*(int *)((int)this + 4) + 0x50) + 4) != 2)) &&
         (uVar3 = FUN_65470f90(*(int *)((int)this + 0xfc)), (char)uVar3 == '\0')) {
        FUN_6547c859(this,(int)this);
      }
      ppiVar10 = &param_2;
      piVar5 = &local_38;
      uVar3 = local_10;
    }
    else {
      if (uVar7 == 1) goto LAB_6547af0f;
      if (uVar7 != 2) {
        if (uVar7 == 3) {
          local_c = FUN_6547a9dc(this,&local_28,piVar9,&local_38,param_4,param_5);
        }
        goto LAB_6547af77;
      }
      local_c = 0;
      FUN_65478465(this,&local_5c,piVar9,&local_38);
      iVar4 = (*DAT_654021b0)(&local_5c);
      if (iVar4 != 0) goto LAB_6547af77;
      piVar5 = &local_5c;
      ppiVar10 = (int **)0x0;
      uVar3 = 1;
    }
  }
  else {
    local_c = -0x7ff8ffa9;
    if (((((param_4 & 0x20400) == 0) || ((*(uint *)((int)this + 0x1b8) & 0x20000) != 0)) &&
        (((param_4 & 0x2000000) == 0 || ((*(uint *)((int)this + 0x1b8) & 0x20000) == 0)))) ||
       (local_c = -0x7fffbfff, (*(uint *)((int)this + 0x19c) >> 2 & 1) != 0)) goto LAB_6547af77;
    if ((uVar8 == 0x200) && ((char)local_10 != '\0')) {
      piVar9 = (int *)0x0;
LAB_6547af0f:
      local_c = FUN_6547a3fe(this,&local_28,piVar9,&local_38,param_4,param_5);
      goto LAB_6547af77;
    }
    ppiVar10 = &param_2;
    piVar5 = &local_38;
    piVar9 = (int *)0x0;
    uVar3 = local_10;
  }
  local_c = FUN_65479dce(this,&local_28,piVar9,piVar5,param_4,param_5,0,0,'\x01',(char)uVar3,
                         (undefined1 *)ppiVar10);
LAB_6547af77:
  bVar1 = (byte)param_2 & ((byte)((uint)local_c >> 0x1f) ^ 1);
  param_2 = (int *)CONCAT31(param_2._1_3_,bVar1);
  FUN_654783ef(this,bVar1);
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654021c0) is written */
                    /* WARNING: Read-only address (ram,0x654021cc) is written */
                    /* WARNING: Read-only address (ram,0x654022e0) is written */
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return local_c;
}



/* ===== 6547afab  FUN_6547afab  size=92 ===== */

int __thiscall
FUN_6547afab(void *this,int *param_1,int *param_2,int *param_3,uint param_4,int param_5)

{
  int iVar1;
  
  if (*(char *)((int)this + 8) != '\0') {
    FUN_6547ec38((int)this);
  }
  iVar1 = -0x7789fe3e;
  if (((*(char *)((int)this + 8) == '\0') &&
      (iVar1 = -0x7789fe52, *(int *)(*(int *)((int)this + 4) + 0xb0) == 0)) &&
     ((param_2 == (int *)0x0 || (*(int *)(param_2[1] + 0xb0) == 0)))) {
    iVar1 = FUN_6547aacd(this,param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



/* ===== 6547b007  FUN_6547b007  size=598 ===== */

byte __thiscall FUN_6547b007(void *this,int param_1,uint param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 *puVar6;
  undefined4 local_50 [8];
  float local_30 [4];
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  byte local_5;
  
  local_5 = 0;
  iVar2 = FUN_6547cfc3((int)this + 0x150);
  local_10 = FUN_6547d003(extraout_ECX);
  iVar5 = extraout_ECX_00;
  if (((*(uint *)(param_1 + 0x19c) >> 2 & 1) != 0) &&
     (*(int *)(param_1 + 0x1a0) == *(int *)((int)this + 0x1a0))) {
    uVar3 = FUN_6547dc56(param_3,iVar2,local_10);
    if (((char)uVar3 != '\0') &&
       (((*param_4 & iVar2 - 1U) == 0 && ((param_4[1] & local_10 - 1) == 0)))) goto LAB_6547b08b;
    iVar5 = (int)this + 0x150;
  }
  if ((*(uint *)((int)this + 0x19c) >> 2 & 1) != 0) {
    uVar4 = FUN_6547d044(iVar5);
    if ((char)uVar4 == '\0') {
      return local_5;
    }
    uVar3 = FUN_65478361(param_1);
    if (((char)uVar3 != '\0') && (uVar3 = FUN_65478323((int)this), (char)uVar3 != '\0')) {
      return local_5;
    }
    local_c = 0;
    local_10 = 0;
    local_5 = 1;
    if (param_2 == 0) {
      return 1;
    }
    do {
      uVar3 = local_10;
      if (local_5 == 0) {
        return 0;
      }
      bVar1 = (byte)local_10;
      (*DAT_654022e8)(local_20,(int)*param_3 >> (bVar1 & 0x1f),(int)param_3[1] >> (bVar1 & 0x1f),
                      (uint)((param_3[2] & local_c) != 0) + ((int)param_3[2] >> (bVar1 & 0x1f)),
                      (uint)((param_3[3] & local_c) != 0) + ((int)param_3[3] >> (bVar1 & 0x1f)));
      (*DAT_654022e8)(local_30,(int)*param_4 >> (bVar1 & 0x1f),(int)param_4[1] >> (bVar1 & 0x1f),
                      (uint)((param_4[2] & local_c) != 0) + ((int)param_4[2] >> (bVar1 & 0x1f)),
                      (uint)((param_4[3] & local_c) != 0) + ((int)param_4[3] >> (bVar1 & 0x1f)));
      iVar5 = (*DAT_654021b0)(local_20);
      if ((iVar5 == 0) && (iVar2 = (*DAT_654021b0)(param_4), iVar5 = local_14, iVar2 == 0)) {
        puVar6 = local_50;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        local_5 = FUN_654785c1(this,local_30,param_1,(float)local_1c,(float)local_18,(float)iVar5,
                               local_50,0,(char *)0x0);
        param_1 = *(int *)(param_1 + 0x110);
        this = *(void **)((int)this + 0x110);
        local_c = local_c * 2 | 1;
        uVar3 = local_10;
      }
      local_10 = uVar3 + 1;
    } while (local_10 < param_2);
    return local_5;
  }
LAB_6547b08b:
  FUN_6547f27e(this,param_1);
  FUN_654782bd(param_1,(int)this);
  bVar1 = FUN_6545177a(*(undefined4 *)(*(int *)((int)this + 4) + 0x50),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x50),
                       *(int **)(*(int *)((int)this + 4) + 0x4c));
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return bVar1;
}



/* ===== 6547b25d  FUN_6547b25d  size=233 ===== */

undefined4 __thiscall FUN_6547b25d(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  char extraout_AL;
  char cVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  uint uVar4;
  uint uVar5;
  uint local_18 [3];
  undefined4 local_c;
  
  uVar5 = 0;
  this_00 = this;
  for (iVar1 = param_1; (this_00 != (void *)0x0 && (iVar1 != 0)); iVar1 = *(int *)(iVar1 + 0x110)) {
    FUN_65478388(this_00,iVar1);
    this_00 = *(void **)((int)this_00 + 0x110);
    uVar5 = uVar5 + 1;
  }
  uVar4 = 1;
  if (((*(uint *)((int)this + 0x154) & 0x20000) != 0) &&
     (uVar4 = uVar5, *(uint *)((int)this + 0x168) <= uVar5)) {
    uVar4 = *(uint *)((int)this + 0x168);
  }
  local_18[2] = *(undefined4 *)((int)this + 0x15c);
  local_c = *(undefined4 *)((int)this + 0x158);
  local_18[0] = 0;
  local_18[1] = 0;
  FUN_6547b007(this,param_1,uVar4,local_18,local_18);
  do {
    FUN_654783ef(this,'\x01');
    (**(code **)(**(int **)((int)this + 0xfc) + 0x34))();
    uVar3 = extraout_var;
    if (((extraout_AL == '\0') &&
        (cVar2 = FUN_6547dd77((int)this + 0x150), uVar3 = extraout_var_00, cVar2 == '\0')) &&
       ((*(uint *)((int)this + 0x1b8) & 0x4000000) != 0)) {
      *(uint *)((int)this + 0x1b8) = *(uint *)((int)this + 0x1b8) & 0xfffff7ff | 0x10004000;
    }
    this = *(void **)((int)this + 0x110);
  } while (this != (void *)0x0);
  return CONCAT31(uVar3,1);
}



/* ===== 6547b346  FUN_6547b346  size=409 ===== */

/* WARNING: Type propagation algorithm not settling */

uint __thiscall FUN_6547b346(void *this,int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  byte bVar4;
  uint in_EAX;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  void *this_00;
  undefined4 uStack_84;
  uint uStack_78;
  undefined1 auStack_64 [4];
  uint local_60;
  int local_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  uint local_48 [3];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  uVar5 = in_EAX & 0xffffff00;
  if ((*(int *)((int)this + 0x10c) == 0) && (*(int *)(param_2 + 0x10c) == 0)) {
    local_60 = 1;
    if ((*(uint *)((int)this + 0x154) & 0x20000) != 0) {
      local_60 = *(uint *)((int)this + 0x168);
    }
    uVar8 = 1;
    if ((*(uint *)(param_2 + 0x154) & 0x20000) != 0) {
      uVar8 = *(uint *)(param_2 + 0x168);
    }
    iVar7 = param_2;
    this_00 = this;
    if (local_60 <= uVar8) {
      do {
        uStack_78 = 0x6547b3b4;
        FUN_65478388(this_00,iVar7);
        piVar1 = (int *)((int)this_00 + 0x110);
        iVar7 = *(int *)(iVar7 + 0x110);
        this_00 = (void *)*piVar1;
      } while ((void *)*piVar1 != (void *)0x0);
      local_48[0] = 0;
      iVar7 = 0;
      local_48[1] = 0;
      local_48[2] = *(int *)(param_2 + 0x15c);
      local_3c = *(int *)(param_2 + 0x158);
      local_30 = *(undefined4 *)((int)this + 0x15c);
      local_58 = 0;
      local_2c = *(undefined4 *)((int)this + 0x158);
      local_38 = 0;
      local_54 = 0;
      local_34 = 0;
      iStack_50 = local_48[2];
      iStack_4c = local_3c;
      if (param_3 != (int *)0x0) {
        local_58 = *param_3;
        local_54 = param_3[1];
        iStack_50 = param_3[2];
        iStack_4c = param_3[3];
      }
      if (param_1 != (int *)0x0) {
        iVar7 = *param_1;
      }
      uStack_78 = iVar7 - local_58;
      local_28 = local_58;
      iStack_24 = local_54;
      iStack_20 = iStack_50;
      iStack_1c = iStack_4c;
      (*DAT_654021c4)(&local_28);
      pcVar2 = DAT_654021c0;
      uStack_84 = auStack_64;
      (*DAT_654021c0)(&iStack_24);
      pcVar3 = DAT_654021cc;
      iVar7 = (*DAT_654021cc)(&local_30,&stack0xffffff90);
      if (iVar7 != 0) {
        (*pcVar2)(&local_38,local_48,&local_58);
        iVar7 = (*pcVar3)(local_48 + 1,&local_54);
        if (iVar7 != 0) {
          bVar4 = FUN_6547b007(this,param_2,(uint)&local_54,&uStack_78,local_48);
          uStack_84 = (undefined1 *)((uint)bVar4 << 0x18);
        }
      }
      do {
        uVar6 = FUN_654783ef(this,'\x01');
        this = *(void **)((int)this + 0x110);
      } while (this != (void *)0x0);
      uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),uStack_84._3_1_);
    }
  }
  return uVar5;
}



/* ===== 6547b4df  FUN_6547b4df  size=266 ===== */

int __thiscall
FUN_6547b4df(void *this,int *param_1,int *param_2,int *param_3,uint param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = -0x7ff8ffa9;
  if (((param_4 & 0xf4000000) == 0 && (param_4 & 0x9000000) != 0x9000000) &&
     (bVar1 = FUN_6547dc79(param_4,param_5), bVar1)) {
    iVar3 = (*DAT_6540216c)(DAT_6540c254);
    if (iVar3 == 0) {
      FUN_6544d65c(0);
    }
    iVar3 = -0x7fffbfff;
    if ((param_4 & 0xf801ef) == 0) {
      piVar2 = param_2;
      if (param_2 == (int *)0x0) {
        piVar2 = this;
      }
      if (((((piVar2[0x6e] & 0x20000U) == (*(uint *)((int)this + 0x1b8) & 0x20000)) &&
           (iVar3 = -0x7789fdc0, (param_4 & 0x1000) == 0)) &&
          ((iVar3 = -0x7789fee8, (param_4 & 0x20000) == 0 ||
           (((param_5[2] == 0xcc0020 || (param_5[2] == 0x42)) || (param_5[2] == 0xff0062)))))) &&
         ((iVar3 = -0x7789ff24, (param_4 & 0x6000) == 0 &&
          (iVar3 = -0x7789fede, (param_4 & 0x40000) == 0)))) {
        iVar3 = FUN_6547afab(this,param_1,param_2,param_3,param_4,(int)param_5);
      }
    }
    (*DAT_6540215c)(DAT_6540c254);
  }
  return iVar3;
}



/* ===== 6547b5e9  FUN_6547b5e9  size=248 ===== */

int FUN_6547b5e9(int param_1,int param_2,int *param_3,int *param_4,uint param_5)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  iVar1 = -0x7ff8ffa9;
  if ((param_3 != (int *)0x0) && ((param_5 & 0xffffffcc) == 0)) {
    iVar1 = (*DAT_6540216c)(DAT_6540c254);
    if (iVar1 == 0) {
      FUN_6544d65c(0);
    }
    iVar1 = -0x7fffbfff;
    if (*(int *)((int)local_8 + 0x104) == 0) {
      local_10 = param_3[0x57];
      local_c = param_3[0x56];
      local_18 = 0;
      local_14 = 0;
      if (param_4 != (int *)0x0) {
        local_18 = *param_4;
        local_14 = param_4[1];
        local_10 = param_4[2];
        local_c = param_4[3];
      }
      local_20 = (local_10 - local_18) + param_1;
      local_1c = (local_c - local_14) + param_2;
      local_28 = param_1;
      local_24 = param_2;
      iVar1 = FUN_6547afab(local_8,&local_28,param_3,param_4,
                           ((((param_5 & 0x20) << 2 | param_5 & 0x10) << 5 | param_5 & 1) << 3 |
                           param_5 & 2) << 0xc | 0x200,0);
    }
    (*DAT_6540215c)(DAT_6540c254);
  }
  return iVar1;
}



/* ===== 6547b6e1  FUN_6547b6e1  size=50 ===== */

int __fastcall FUN_6547b6e1(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1b8);
  iVar2 = 1;
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x1008) == 0x1008) {
      iVar2 = *(int *)(param_1 + 0x168);
    }
  }
  else if ((uVar1 & 0x18) != 0) {
    return *(int *)(param_1 + 0x164) + 1;
  }
  return iVar2;
}



/* ===== 6547b713  FUN_6547b713  size=206 ===== */

void __thiscall FUN_6547b713(void *this,char param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void *this_00;
  int extraout_ECX;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  uint uVar5;
  
  uVar5 = 1;
  if ((*(uint *)((int)this + 0x154) >> 0xb & 1) == 0) {
    if ((*(int *)(*(int *)((int)this + 4) + 0xcc) == 0) || (param_1 != '\0')) {
      bVar1 = FUN_6547dba9((int)this);
      *(uint *)(extraout_EDX + 0xc4) = (bVar1 ^ 1) - 1;
      FUN_6547ce78(this_00,(byte)(*(uint *)((int)this + 0x1b8) >> 4) & 1);
    }
    iVar4 = *(int *)((int)this + 4);
    if ((*(int *)(iVar4 + 0x20) == 0) && ((*(uint *)(iVar4 + 0x34) >> 4 & 1) == 0)) {
      iVar2 = (**(code **)(**(int **)(iVar4 + 0x50) + 0x28))(0,*(undefined4 *)(iVar4 + 0x70));
      iVar4 = (int)this + 0x150;
    }
    else {
      uVar3 = FUN_6547d044((int)this + 0x150);
      if ((char)uVar3 != '\0') {
        uVar5 = (uint)*(ushort *)(extraout_EDX_00 + 10);
      }
      iVar2 = *(int *)(extraout_EDX_00 + 0x10) * uVar5;
      iVar4 = extraout_ECX;
    }
    *(int *)((int)this + 0x160) = iVar2;
    if (iVar2 != 0) {
      if (((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) ||
         (uVar3 = FUN_6547d044(iVar4), (char)uVar3 == '\0')) {
        uVar5 = 8;
      }
      else {
        uVar5 = 0x80000;
      }
      *(uint *)((int)this + 0x154) = *(uint *)((int)this + 0x154) | uVar5;
    }
  }
  return;
}



/* ===== 6547b7e1  FUN_6547b7e1  size=1623 ===== */

undefined1 __thiscall
FUN_6547b7e1(void *this,undefined4 param_1,uint param_2,byte param_3,char param_4,byte param_5,
            byte param_6)

{
  void *pvVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 uVar7;
  int iVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  void *pvVar13;
  uint uVar14;
  uint *puVar15;
  bool bVar16;
  uint local_d4 [6];
  undefined4 local_bc;
  uint local_6c;
  uint local_68;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  byte local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  void *local_14;
  byte local_d;
  uint local_c;
  byte local_5;
  
  uVar9 = 0;
  iVar4 = *(int *)((int)this + 4);
  local_2c = 0;
  puVar11 = (uint *)((int)this + 0x150);
  puVar15 = local_d4;
  for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar15 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar15 = puVar15 + 1;
  }
  local_28 = *(int **)(iVar4 + 0x4c);
  local_5 = 0;
  local_34 = *(undefined4 *)(iVar4 + 0x70);
  local_14 = this;
  bVar16 = param_2 == 0;
  if (param_2 != 0) {
    local_24 = local_d4[3];
    local_20 = local_d4[2];
    local_c = local_6c;
    uVar14 = local_6c;
    do {
      pvVar1 = local_14;
      local_d = local_5;
      if ((uVar14 & 0x1000) == 0) {
        uVar14 = uVar14 & 0xffff7dc3;
        if (uVar9 == 0) {
          local_5 = 1;
          local_c = uVar14 | 0x8238;
          local_6c = uVar14 | 0x8238;
          goto LAB_6547ba01;
        }
        if (uVar9 == 1) {
          local_d4[1] = local_d4[1] & 0xffffffdf;
          uVar14 = uVar14 | 0x14;
          local_6c = uVar14;
          local_c = uVar14;
        }
        else {
          local_d4[1] = local_d4[1] & 0xffffffdf;
          uVar14 = uVar14 | 0x10;
          local_c = uVar14;
          local_6c = uVar14;
          if (uVar9 == 0) goto LAB_6547ba01;
        }
LAB_6547b8fc:
        local_1c = -(uint)((uVar14 & 0x1000) != 0) & local_2c;
        if (local_1c == 0) {
          local_18 = (int *)0x0;
        }
        else {
          local_18 = *(int **)(*(int *)((int)pvVar1 + 4) + 0x50);
        }
        puVar3 = FUN_6546e2a2(*(undefined4 *)((int)this + 0x100),*(undefined4 *)((int)this + 0xf8),
                              (undefined4 *)0x0,local_28,*(int *)((int)this + 0xfc),local_18,
                              (undefined2 *)
                              (&DAT_6540c42c + *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x228)
                              ,local_d4,*(undefined4 *)((int)pvVar1 + 0x1cc),local_1c,local_34,
                              *(int *)((int)this + 0x1d4) + local_2c,
                              *(undefined1 *)(*(int *)((int)pvVar1 + 4) + 0x48),
                              *(byte *)(*(int *)((int)pvVar1 + 4) + 200) & 1);
        local_18 = (int *)((int)pvVar1 + 0x110);
        *local_18 = (int)puVar3;
        pvVar13 = local_14;
        if (puVar3 == (undefined4 *)0x0) goto LAB_6547be29;
        cVar2 = FUN_65475d93(puVar3,param_1);
        if (cVar2 == '\0') {
LAB_6547bdd1:
          piVar6 = local_18;
          puVar3 = (undefined4 *)*local_18;
          if (puVar3 != (undefined4 *)0x0) {
            FUN_65475a6d(puVar3);
            func_0x654ac7e1(puVar3,0x1e8);
          }
          *piVar6 = 0;
          pvVar13 = local_14;
          goto LAB_6547be29;
        }
        iVar4 = (**(code **)(*(int *)*local_18 + 0x34))(param_1,(int)pvVar1 + 0x114,0);
        if (iVar4 < 0) {
          FUN_65475dc6((void *)*local_18);
          goto LAB_6547bdd1;
        }
        *(void **)(*local_18 + 0x10c) = pvVar1;
        *(undefined1 *)(*local_18 + 0x32) = 1;
        local_14 = (void *)*local_18;
        local_5 = local_d;
        puVar11 = (uint *)(*local_18 + 0x1b8);
        *puVar11 = *puVar11 | 8;
      }
      else {
        if (uVar9 != 0) {
          uVar14 = uVar14 & 0xfffdfff7;
          local_d4[3] = 1;
          if (local_24 >> 1 != 0) {
            local_d4[3] = local_24 >> 1;
          }
          local_bc = 0;
          local_d4[2] = 1;
          if (local_20 >> 1 != 0) {
            local_d4[2] = local_20 >> 1;
          }
          local_6c = uVar14;
          local_24 = local_d4[3];
          local_20 = local_d4[2];
          local_c = uVar14;
          if (((*(uint *)((int)this + 0x1bc) & 0x200) != 0) ||
             (cVar2 = (**(code **)(**(int **)((int)this + 0xfc) + 0x30))(), cVar2 == '\0')) {
            local_68 = local_68 | 0x10000;
          }
          goto LAB_6547b8fc;
        }
LAB_6547ba01:
        iVar4 = *(int *)((int)this + 4);
        puVar11 = local_d4;
        puVar15 = (uint *)((int)this + 0x150);
        for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        }
        uVar9 = *(uint *)(iVar4 + 200);
        *(uint *)(iVar4 + 200) = ((uint)local_5 * 2 ^ uVar9) & 2 ^ uVar9;
        local_18 = (int *)FUN_6547db92((int)this);
        if (*(int *)(*(int *)((int)this + 4) + 0x50) == 0) {
          FUN_65470fc5(*(void **)((int)this + 0xfc),&local_54);
          uVar9 = local_24;
          if (((*(uint *)((int)this + 0x1b8) & 0x200) == 0) ||
             ((local_54 == local_50 && (local_4c == local_48)))) {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          uVar14 = (uint)param_3 | (uint)param_5 * 2 | (uint)param_6 << 2;
          local_30 = CONCAT31(local_30._1_3_,cVar2);
          if (((*(uint *)((int)this + 0x1b8) & 0x2001) == 0) && (cVar2 == '\0')) {
            if (param_6 != 0) {
              FUN_654509c3(local_24,local_20);
            }
            uVar5 = FUN_6547dda7((int)this + 0x150);
            piVar6 = (int *)(**(code **)(*local_28 + 0x2c))
                                      (uVar9,local_20,*(undefined4 *)((int)this + 0x1cc),
                                       extraout_EDX,uVar5,uVar14);
          }
          else {
            piVar6 = &local_54;
            uVar5 = local_30;
            iVar4 = FUN_6547dda7((int)this + 0x150);
            uVar10 = local_24;
            FUN_6547d0b0(this,&local_44,local_24,local_20,iVar4,piVar6,(char)uVar5);
            uVar9 = *(uint *)(*(int *)((int)this + 4) + 200);
            *(uint *)(*(int *)((int)this + 4) + 200) = (local_38 ^ uVar9) & 1 ^ uVar9;
            if (param_6 != 0) {
              FUN_654509c3(local_44,local_40);
            }
            uVar5 = FUN_6547dda7((int)this + 0x150);
            piVar6 = (int *)(**(code **)(*local_28 + 0x28))
                                      (local_44,local_40,uVar10,local_20,local_3c,
                                       *(undefined4 *)((int)this + 0x1cc),extraout_EDX_00,uVar5,
                                       uVar14);
            if (((char)local_30 != '\0') && (piVar6 != (int *)0x0)) {
              (**(code **)(*piVar6 + 0x44))();
            }
          }
          *(int **)(*(int *)((int)this + 4) + 0x50) = piVar6;
        }
        pvVar1 = *(void **)((int)this + 4);
        pvVar13 = local_14;
        if (*(int *)((int)pvVar1 + 0x50) == 0) goto LAB_6547be29;
        if (*(int *)((int)pvVar1 + 0xcc) == 0) {
          if ((param_3 == 0) || (local_1c = 4, param_4 != '\0')) {
            local_1c = 1;
          }
          uVar9 = FUN_6547d003((int)this + 0x150);
          FUN_6547cfc3(extraout_ECX);
          iVar4 = FUN_6547cf7a(extraout_ECX_00);
          FUN_654509d8(pvVar1,*(int *)((int)this + 0x15c),*(uint *)((int)this + 0x158),
                       extraout_ECX_01,*(uint *)((int)this + 0x1a4),iVar4,extraout_EDX_01,uVar9,
                       extraout_ECX_01,local_1c);
          *(undefined1 *)((int)pvVar1 + 0x1f) = 0;
        }
        local_1c = *(uint *)((int)this + 0x1bc) >> 9 & 0xffffff01;
        FUN_6547b713(this,'\0');
        piVar6 = local_18;
        uVar14 = local_c;
        if ((*(uint *)((int)this + 0x154) >> 0xb & 1) == 0) {
          if ((char)local_1c == '\0') {
            if (((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) &&
               (piVar12 = (int *)0x0, local_18 != (int *)0x0)) {
              do {
                uVar14 = *(uint *)((int)this + 0x158) >> ((byte)piVar12 & 0x1f);
                uVar10 = *(uint *)((int)this + 0x15c) >> ((byte)piVar12 & 0x1f);
                uVar9 = 1;
                if (uVar14 != 0) {
                  uVar9 = uVar14;
                }
                uVar14 = 1;
                if (uVar10 != 0) {
                  uVar14 = uVar10;
                }
                (**(code **)(*local_28 + 0x80))
                          (piVar12,local_34,*(undefined4 *)(*(int *)((int)this + 4) + 0x50),0,0,0,
                           (float)((double)(int)uVar14 +
                                  (double)(&DAT_65406fd0)[-((int)uVar14 >> 0x1f)]),
                           (float)((double)(int)uVar9 +
                                  (double)(&DAT_65406fd0)[-((int)uVar9 >> 0x1f)]));
                piVar12 = (int *)((int)piVar12 + 1);
                uVar14 = local_c;
              } while (piVar12 < piVar6);
            }
          }
          else {
LAB_6547bce4:
            if ((((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) &&
                ((*(uint *)((int)this + 0x1bc) & 0xfc00) == 0)) &&
               (piVar12 = (int *)0x0, local_18 != (int *)0x0)) {
              do {
                uVar14 = *(uint *)((int)this + 0x158) >> ((byte)piVar12 & 0x1f);
                uVar10 = *(uint *)((int)this + 0x15c) >> ((byte)piVar12 & 0x1f);
                uVar9 = 1;
                if (uVar14 != 0) {
                  uVar9 = uVar14;
                }
                uVar14 = 1;
                if (uVar10 != 0) {
                  uVar14 = uVar10;
                }
                (**(code **)(*local_28 + 0x80))
                          (piVar12,local_34,*(undefined4 *)(*(int *)((int)this + 4) + 0x50),
                           *(undefined4 *)((int)this + 0x178),0,0,
                           (float)((double)(int)uVar14 +
                                  (double)(&DAT_65406fd0)[-((int)uVar14 >> 0x1f)]),
                           (float)((double)(int)uVar9 +
                                  (double)(&DAT_65406fd0)[-((int)uVar9 >> 0x1f)]));
                piVar12 = (int *)((int)piVar12 + 1);
                uVar14 = local_c;
              } while (piVar12 < piVar6);
            }
          }
        }
        else if ((char)local_1c != '\0') goto LAB_6547bce4;
      }
      uVar9 = local_2c + 1;
      local_2c = uVar9;
    } while (uVar9 < param_2);
    bVar16 = uVar9 == param_2;
  }
  uVar7 = 1;
  pvVar13 = local_14;
  if (!bVar16) {
LAB_6547be29:
    for (; pvVar13 != (void *)0x0; pvVar13 = *(void **)((int)pvVar13 + 0x10c)) {
      if (*(void **)((int)pvVar13 + 0x110) != (void *)0x0) {
        FUN_65475dc6(*(void **)((int)pvVar13 + 0x110));
        puVar3 = *(undefined4 **)((int)pvVar13 + 0x110);
        if (puVar3 != (undefined4 *)0x0) {
          FUN_65475a6d(puVar3);
          func_0x654ac7e1(puVar3,0x1e8);
        }
      }
    }
    uVar7 = 0;
  }
  return uVar7;
}



/* ===== 6547be38  FUN_6547be38  size=630 ===== */

uint __thiscall FUN_6547be38(void *this,byte param_1,char param_2,uint param_3,byte param_4)

{
  uint *puVar1;
  uint *puVar2;
  void *this_00;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar7;
  int *piVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  byte local_1c;
  int *local_c;
  undefined4 local_8;
  
  uVar7 = *(uint *)((int)this + 4);
  local_c = *(int **)(uVar7 + 0x4c);
  if (*(int *)(uVar7 + 0x50) != 0) goto LAB_6547bf7f;
  FUN_65470fc5(*(void **)((int)this + 0xfc),&local_38);
  if (((*(uint *)((int)this + 0x1b8) & 0x210) == 0) ||
     ((local_38 == local_34 && (local_30 == local_2c)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  puVar1 = (uint *)((int)this + 0x158);
  uVar7 = (uint)param_1 | (param_3 & 0xff) * 2 | (uint)param_4 << 2;
  local_8 = CONCAT31(local_8._1_3_,bVar4);
  puVar2 = (uint *)((int)this + 0x15c);
  if ((*(uint *)((int)this + 0x1b8) & 0x22001) != 0 || bVar4) {
    piVar8 = &local_38;
    uVar5 = local_8;
    iVar6 = FUN_6547dda7((int)this + 0x150);
    FUN_6547d0b0(this,&local_28,*puVar2,*puVar1,iVar6,piVar8,(char)uVar5);
    uVar3 = *(uint *)(*(int *)((int)this + 4) + 200);
    *(uint *)(*(int *)((int)this + 4) + 200) = (local_1c ^ uVar3) & 1 ^ uVar3;
    if (param_4 != 0) {
      FUN_654509c3(local_28,local_24);
    }
    uVar5 = FUN_6547dda7((int)this + 0x150);
    _param_4 = (int *)(**(code **)(*local_c + 0x28))
                                (local_28,local_24,*puVar2,*puVar1,local_20,
                                 *(undefined4 *)((int)this + 0x1cc),extraout_EDX_01,uVar5,uVar7);
    if ((char)local_8 == '\0') goto LAB_6547bf00;
    if (_param_4 != (int *)0x0) {
      (**(code **)(*_param_4 + 0x44))();
      goto LAB_6547bf06;
    }
  }
  else {
    if (param_4 != 0) {
      FUN_654509c3(*puVar2,*puVar1);
    }
    uVar5 = FUN_6547dda7((int)this + 0x150);
    _param_4 = (int *)(**(code **)(*local_c + 0x2c))
                                (*puVar2,*puVar1,*(undefined4 *)((int)this + 0x1cc),extraout_EDX,
                                 uVar5,uVar7);
LAB_6547bf00:
    if (_param_4 != (int *)0x0) {
LAB_6547bf06:
      if ((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) {
        (**(code **)(*local_c + 0x80))
                  (0,0,_param_4,0,0,0,
                   (float)((double)(int)*puVar2 + (double)(&DAT_65406fd0)[-((int)*puVar2 >> 0x1f)]),
                   (float)((double)(int)*puVar1 + (double)(&DAT_65406fd0)[-((int)*puVar1 >> 0x1f)]))
        ;
      }
    }
  }
  uVar7 = *(uint *)((int)this + 4);
  *(int **)(uVar7 + 0x50) = _param_4;
LAB_6547bf7f:
  this_00 = *(void **)((int)this + 4);
  if (*(int *)((int)this_00 + 0x50) == 0) {
    uVar7 = uVar7 & 0xffffff00;
  }
  else {
    if (*(int *)((int)this_00 + 0xcc) == 0) {
      if ((param_1 == 0) || (_param_4 = (int *)0x4, param_2 != '\0')) {
        _param_4 = (int *)0x1;
      }
      uVar7 = FUN_6547d003((int)this + 0x150);
      FUN_6547cfc3(extraout_ECX);
      iVar6 = FUN_6547cf7a(extraout_ECX_00);
      FUN_654509d8(this_00,*(int *)((int)this + 0x15c),*(uint *)((int)this + 0x158),extraout_ECX_01,
                   *(uint *)((int)this + 0x1a4),iVar6,extraout_EDX_00,uVar7,extraout_ECX_01,
                   (int)_param_4);
      *(undefined1 *)((int)this_00 + 0x1f) = 0;
    }
    uVar5 = FUN_6547b713(this,'\0');
    uVar7 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar7;
}



/* ===== 6547c0ae  FUN_6547c0ae  size=264 ===== */

undefined1 __thiscall FUN_6547c0ae(void *this,undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int local_38 [4];
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  uVar3 = FUN_6547b6e1((int)this);
  uVar5 = *(uint *)((int)this + 0x1b8) >> 0xc;
  local_18 = CONCAT31(local_18._1_3_,(char)(*(uint *)((int)this + 0x1b8) >> 0xb)) & 0xffffff01;
  bVar7 = (*(uint *)((int)this + 0x1bc) & 0x20010) != 0;
  local_10 = CONCAT31(local_10._1_3_,bVar7);
  local_14 = CONCAT31(local_14._1_3_,(char)uVar5) & 0xffffff01;
  if ((((*(int *)(DAT_6540c210 + 0x7e0) != 2) && (*(int *)(DAT_6540c210 + 0x7e0) != 3)) ||
      ((uVar5 & 1) == 0)) || (local_c = CONCAT31(local_c._1_3_,1), uVar3 != 1)) {
    local_c = local_c & 0xffffff00;
  }
  if ((*(byte *)((int)this + 0x1b8) & 8) == 0) {
    uVar4 = FUN_6547be38(this,(byte)local_18,(char)local_14,local_10,(byte)local_c);
    uVar1 = (undefined1)uVar4;
  }
  else {
    uVar1 = FUN_6547b7e1(this,param_1,uVar3,(byte)local_18,(char)local_14,bVar7,(byte)local_c);
  }
  if (*(int *)(*(int *)((int)this + 4) + 0xcc) == 0) {
    FUN_6547d9bb((uint)this);
    FUN_6547ccb8((int)this);
  }
  if (((*(uint *)((int)this + 0x1b8) & 0x200) != 0) &&
     ((*(uint *)(*(int *)((int)this + 0xfc) + 0x104) >> 4 & 1) == 0)) {
    cVar2 = FUN_6544fd93((int *)(*(int *)((int)this + 0xfc) + 0x10));
    if (cVar2 == '\0') {
      iVar6 = *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x228;
      local_28 = *(int *)(&DAT_6540c470 + iVar6);
      uStack_24 = *(undefined4 *)(&DAT_6540c474 + iVar6);
      uStack_20 = *(undefined4 *)(&DAT_6540c478 + iVar6);
      uStack_1c = *(undefined4 *)(&DAT_6540c47c + iVar6);
      FUN_65478465(this,local_38,this,&local_28);
    }
  }
  return uVar1;
}



/* ===== 6547c1b6  FUN_6547c1b6  size=1178 ===== */

undefined4 __thiscall FUN_6547c1b6(void *this,int param_1)

{
  int *piVar1;
  void *this_00;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_EDX;
  uint uVar10;
  uint extraout_EDX_00;
  uint *puVar11;
  undefined4 unaff_EDI;
  undefined4 uVar12;
  uint *puVar13;
  byte bVar14;
  int *piVar15;
  byte local_65;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  byte local_3c;
  int local_38 [4];
  uint local_28 [9];
  
  local_64 = *(uint *)((int)this + 0x15c);
  local_60 = *(uint *)((int)this + 0x158);
  puVar11 = (uint *)((int)this + 0x198);
  puVar13 = local_28;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  }
  uVar12 = 0x80070057;
  local_4c = *(int *)((int)this + 0x160);
  local_5c = *(uint *)((int)this + 0x1cc);
  uVar9 = *(uint *)((int)this + 0x1b8) >> 0xc;
  bVar2 = true;
  bVar3 = true;
  if ((*(byte *)(param_1 + 4) & 4) == 0) goto LAB_6547c265;
  local_64 = *(uint *)(param_1 + 0xc);
  if ((local_64 == 0) || (0x4000 < local_64)) {
LAB_6547c244:
    bVar2 = false;
  }
  else if ((uVar9 & 1) != 0) {
    uVar5 = FUN_6544ef01(local_64);
    if ((char)uVar5 == '\0') goto LAB_6547c244;
    bVar2 = true;
  }
  local_4c = *(int *)(param_1 + 0x10);
  bVar3 = false;
  if (local_4c != 0) {
    bVar3 = bVar2;
  }
LAB_6547c265:
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (((local_60 = *(uint *)(param_1 + 8), local_60 == 0 || (0x4000 < local_60)) ||
      (((uVar9 & 1) != 0 && (uVar5 = FUN_6544ef01(local_60), (char)uVar5 == '\0')))))) {
    bVar3 = false;
  }
  bVar2 = bVar3;
  if (((*(uint *)(param_1 + 4) & 0x800) != 0) && (bVar2 = false, *(int *)(param_1 + 0x24) != 0)) {
    bVar2 = bVar3;
  }
  local_50 = 0xffffffff;
  if ((*(uint *)(param_1 + 4) & 0x1000) != 0) {
    puVar11 = (uint *)(param_1 + 0x48);
    puVar13 = local_28;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    if ((uVar9 & 1) == 0) {
      local_5c = FUN_6547d738(*(void **)((int)this + 0xfc),param_1);
    }
    else {
      local_5c = FUN_6547d848(*(void **)((int)this + 0xfc),param_1);
    }
    uVar12 = 0x88760091;
    if (local_5c != 0xffffffff) {
      uVar12 = 0x80070057;
    }
    bVar3 = false;
    if (local_5c != 0xffffffff) {
      bVar3 = bVar2;
    }
    bVar2 = bVar3;
    if ((uVar9 & 1) == 0) {
      local_28[0] = 0x20;
    }
  }
  if (!bVar2) {
    return uVar12;
  }
  if (((local_64 != *(uint *)((int)this + 0x15c)) || (local_60 != *(uint *)((int)this + 0x158))) ||
     (uVar12 = FUN_6547d659(local_28,(uint *)((int)this + 0x198),0), (char)uVar12 == '\0')) {
    if (*(int *)((int)this + 0x10c) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x110) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x118) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x120) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x124) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x128) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 300) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x130) != 0) {
      return 0x80004001;
    }
    iVar8 = (int)this + 0x150;
    local_65 = 0;
    uVar9 = *(uint *)((int)this + 0x1b8) >> 0xb & 1 |
            -(uint)((*(uint *)((int)this + 0x1bc) & 0x20010) != 0) & 2;
    piVar1 = *(int **)(*(int *)((int)this + 4) + 0x4c);
    if ((*(uint *)((int)this + 0x1b8) & 0x2001) == 0) {
      uVar12 = FUN_6547dda7(iVar8);
      uVar10 = local_60;
      local_64 = local_5c;
      iVar8 = (**(code **)(*piVar1 + 0x2c))(extraout_EDX,local_60,local_5c,1,uVar12,uVar9);
      bVar14 = (byte)(uVar10 >> 0x10);
    }
    else {
      FUN_65470fc5(*(void **)((int)this + 0xfc),local_38);
      piVar15 = local_38;
      cVar4 = '\x01';
      iVar6 = FUN_6547dda7(iVar8);
      FUN_6547d0b0(this,&local_48,local_64,local_60,iVar6,piVar15,cVar4);
      local_65 = local_3c;
      uVar12 = FUN_6547dda7(iVar8);
      iVar8 = (**(code **)(*piVar1 + 0x28))
                        (local_48,local_44,local_64,local_60,local_40,local_5c,1,uVar12,uVar9);
      bVar14 = (byte)((uint)local_40 >> 0x10);
    }
    if ((bVar14 & iVar8 != 0) == 0) {
      return unaff_EDI;
    }
    FUN_65451615(*(int *)((int)this + 4) + 0x4c);
    uVar12 = FUN_6547cf50((int)this);
    if ((char)uVar12 == '\0') {
      FUN_654521ae(*(void **)((int)this + 4));
    }
    FUN_6545210e(*(int *)((int)this + 4));
    (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x50) + 0x10))();
    *(int *)(*(int *)((int)this + 4) + 0x50) = iVar8;
    uVar9 = *(uint *)(*(int *)((int)this + 4) + 200);
    *(uint *)(*(int *)((int)this + 4) + 200) = (local_65 ^ uVar9) & 1 ^ uVar9;
    *(uint *)((int)this + 0x15c) = local_64;
    puVar11 = local_28;
    puVar13 = (uint *)((int)this + 0x198);
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    *(uint *)((int)this + 0x158) = local_60;
    FUN_6547d9bb((uint)this);
    cVar4 = FUN_6547dba9((int)this);
    if ((cVar4 == '\0') || ((*(uint *)(param_1 + 4) & 0x800) != 0)) {
      local_50 = 0;
    }
    *(undefined4 *)(*(int *)((int)this + 4) + 0xc4) = local_50;
  }
  uVar9 = *(uint *)((int)this + 0x154);
  uVar10 = *(uint *)(param_1 + 4) & 0x800;
  if (uVar10 == 0) {
    local_4c = 0;
    uVar12 = 0;
    uVar7 = uVar9 & 0xfffff7ff;
  }
  else {
    uVar12 = *(undefined4 *)(param_1 + 0x24);
    uVar7 = uVar9 | 0x800;
  }
  *(uint *)((int)this + 0x154) = uVar7;
  *(undefined4 *)((int)this + 0x174) = uVar12;
  *(int *)((int)this + 0x160) = local_4c;
  uVar7 = FUN_6547d003((int)this + 0x150);
  FUN_6547cfc3(extraout_ECX);
  iVar8 = FUN_6547cf7a(extraout_ECX_00);
  this_00 = *(void **)((int)this + 4);
  iVar6 = (-(uint)((*(uint *)((int)this + 0x1b8) & 0x800) != 0) & 3) + 1;
  FUN_654509d8(this_00,*(int *)((int)this + 0x15c),*(uint *)((int)this + 0x158),iVar6,
               *(uint *)((int)this + 0x1a4),iVar8,extraout_EDX_00,uVar7,iVar6,iVar6);
  *(undefined1 *)((int)this_00 + 0x1f) = 0;
  if ((uVar9 & 0x800) != uVar10) {
    FUN_65451615(*(int *)((int)this + 4) + 0x4c);
    uVar12 = FUN_6547cf50((int)this);
    if ((char)uVar12 == '\0') {
      FUN_654521ae(*(void **)((int)this + 4));
    }
    FUN_6545210e(*(int *)((int)this + 4));
    FUN_6547b713(this,'\x01');
  }
  FUN_6547ccb8((int)this);
  return 0;
}



/* ===== 6547c650  FUN_6547c650  size=521 ===== */

undefined1 __thiscall FUN_6547c650(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  char cVar11;
  undefined4 local_70 [4];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  int local_40 [4];
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  byte local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined1 local_9;
  
  local_9 = 1;
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x50) + 4) != 2) {
    local_9 = 0;
    FUN_65470fc5(*(void **)((int)this + 0xfc),local_40);
    piVar5 = local_40;
    iVar8 = param_1 + 0x150;
    cVar11 = '\x01';
    iVar2 = FUN_6547dda7(iVar8);
    FUN_6547d0b0(this,&local_30,*(uint *)(param_1 + 0x15c),*(uint *)(param_1 + 0x158),iVar2,piVar5,
                 cVar11);
    iVar2 = FUN_6547dda7(iVar8);
    local_14 = 1;
    if (iVar2 == 2) {
      local_14 = 6;
    }
    local_10 = FUN_6547db92((int)this);
    piVar5 = *(int **)(*(int *)((int)this + 4) + 0x4c);
    uVar3 = *(uint *)(param_1 + 0x1b8) >> 0xb & 1 |
            -(uint)((*(uint *)(param_1 + 0x1bc) & 0x20010) != 0) & 2;
    uVar4 = FUN_6547dda7(iVar8);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x28))
                              (local_30,local_2c,*(undefined4 *)((int)this + 0x15c),
                               *(undefined4 *)((int)this + 0x158),local_28,
                               *(undefined4 *)(param_1 + 0x1cc),1,uVar4,uVar3);
    if (piVar5 != (int *)0x0) {
      local_20 = piVar5;
      (*(code *)**(undefined4 **)this)();
      (**(code **)(*piVar5 + 0x44))();
      local_1c = *(int **)(*(int *)(param_1 + 4) + 0x50);
      *(int **)(*(int *)(param_1 + 4) + 0x50) = piVar5;
      uVar3 = *(uint *)(*(int *)(param_1 + 4) + 200);
      *(uint *)(*(int *)(param_1 + 4) + 200) = (local_24 ^ uVar3) & 1 ^ uVar3;
      puVar1 = (uint *)(*(int *)((int)this + 4) + 200);
      *puVar1 = *puVar1 | 4;
      FUN_6547f3af(param_1);
      local_44 = 1;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      puVar9 = local_70;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      local_18 = 0;
      uVar3 = local_10;
      uVar6 = local_14;
      do {
        uVar10 = 0;
        uVar7 = local_18;
        if (uVar3 != 0) {
          do {
            uVar6 = *(uint *)((int)this + 0x15c) >> ((byte)uVar10 & 0x1f);
            uVar3 = 1;
            if (uVar6 != 0) {
              uVar3 = uVar6;
            }
            uVar7 = *(uint *)((int)this + 0x158) >> ((byte)uVar10 & 0x1f);
            uVar6 = 1;
            if (uVar7 != 0) {
              uVar6 = uVar7;
            }
            (*DAT_654022e8)(local_60,0,0,uVar3,uVar6);
            (*DAT_654022e8)(local_70,0,0,uVar3,uVar6);
            uVar7 = local_18;
            (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x4c) + 0x84))
                      (uVar10,local_18,uVar10,local_18,local_20,local_1c,local_70);
            uVar10 = uVar10 + 1;
            uVar3 = local_10;
            uVar6 = local_14;
          } while (uVar10 < local_10);
        }
        local_18 = uVar7 + 1;
      } while (local_18 < uVar6);
      if (DAT_6540c238 != (int *)0x0) {
        (**(code **)(*DAT_6540c238 + 0x24))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
      }
      (**(code **)(*local_1c + 0x10))();
      local_9 = 1;
    }
  }
  return local_9;
}



/* ===== 6547c859  FUN_6547c859  size=367 ===== */

undefined4 __thiscall FUN_6547c859(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  uint local_14;
  undefined4 *puVar7;
  
  uVar11 = FUN_654773cf(param_1);
  puVar5 = (undefined4 *)uVar11;
  uVar6 = *(uint *)((int)((ulonglong)uVar11 >> 0x20) + 0x1b8) >> 0xc;
  (**(code **)*puVar5)();
  bVar3 = FUN_6547c650(this,(int)puVar5);
  puVar7 = (undefined4 *)CONCAT31(extraout_var,bVar3);
  puVar2 = puVar5;
  do {
    if (bVar3 == 0) {
LAB_6547c9bf:
      return CONCAT31((int3)((uint)puVar7 >> 8),bVar3);
    }
    if (puVar2 == (undefined4 *)0x0) {
      if ((uVar6 & 1) != 0) {
        piVar9 = DAT_6540c238;
        for (iVar1 = puVar5[0x44]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x110)) {
          *(undefined4 *)(*(int *)(iVar1 + 4) + 0x50) = *(undefined4 *)(puVar5[1] + 0x50);
          piVar10 = (int *)0x0;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0x24))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),iVar1);
            piVar10 = DAT_6540c238;
          }
          piVar9 = piVar10;
        }
        local_14 = 0;
        do {
          for (iVar1 = puVar5[local_14 + 0x48]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x110)) {
            *(undefined4 *)(*(int *)(iVar1 + 4) + 0x50) = *(undefined4 *)(puVar5[1] + 0x50);
            piVar10 = (int *)0x0;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 0x24))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),iVar1)
              ;
              piVar10 = DAT_6540c238;
            }
            piVar9 = piVar10;
          }
          local_14 = local_14 + 1;
          puVar7 = puVar5;
        } while (local_14 < 5);
      }
      goto LAB_6547c9bf;
    }
    if ((uVar6 & 1) == 0) {
      bVar3 = FUN_6547c650(this,(int)puVar2);
    }
    puVar7 = (undefined4 *)0x0;
    if (puVar2[0x46] != 0) {
      bVar4 = FUN_6547c650(this,puVar2[0x46]);
      puVar7 = (undefined4 *)CONCAT31(extraout_var_00,bVar4);
      bVar3 = bVar3 & bVar4;
    }
    uVar8 = 0;
    do {
      puVar7 = (undefined4 *)CONCAT31((int3)((uint)puVar7 >> 8),bVar3);
      if ((puVar2[uVar8 + 0x48] != 0) &&
         (iVar1 = *(int *)(puVar2[uVar8 + 0x48] + 0x118), iVar1 != 0)) {
        bVar4 = FUN_6547c650(this,iVar1);
        puVar7 = (undefined4 *)CONCAT31(extraout_var_01,bVar4 & bVar3);
      }
      uVar8 = uVar8 + 1;
      bVar3 = (byte)puVar7;
    } while (uVar8 < 5);
    puVar2 = (undefined4 *)puVar2[0x44];
  } while( true );
}



/* ===== 6547c9c8  FUN_6547c9c8  size=752 ===== */

undefined4 __thiscall FUN_6547c9c8(void *this,int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int extraout_EDX;
  int iVar7;
  int unaff_ESI;
  int *piVar8;
  int iStack_e0;
  int local_dc;
  uint local_cc;
  int local_c8;
  uint uStack_c4;
  int local_c0;
  uint uStack_bc;
  int aiStack_b8 [4];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  uint local_88 [33];
  
  iVar7 = 0;
  local_88[0] = 0;
  uVar5 = 1;
  local_88[1] = 1;
  uVar6 = uVar5;
  if (1 < param_2) {
    do {
      iVar1 = *(int *)(param_1 + -4 + uVar6 * 4);
      if (((*(int *)(iVar1 + 0x15c) == *(int *)(*(int *)(param_1 + uVar6 * 4) + 0x15c) * 2) &&
          (*(int *)(iVar1 + 0x158) == *(int *)(*(int *)(param_1 + uVar6 * 4) + 0x158) * 2)) &&
         (uVar6 != param_3)) {
        local_88[iVar7 * 2 + 1] = local_88[iVar7 * 2 + 1] + 1;
      }
      else {
        iVar7 = iVar7 + 1;
        local_88[iVar7 * 2] = 0;
        local_88[iVar7 * 2 + 1] = 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  iStack_e0 = 0;
  uVar6 = iVar7 + 1;
  local_dc = 0;
  local_cc = 0;
  if (uVar6 != 0) {
    local_c0 = (int)this + 0x150;
    do {
      uVar5 = local_cc;
      local_c8 = local_dc * 4;
      iVar7 = *(int *)(*(int *)(param_1 + local_c8) + 4);
      if ((*(int *)(iVar7 + 0x6c) == 0) &&
         (uVar2 = (**(code **)(**(int **)(iVar7 + 0x50) + 0x24))(), uVar2 == local_88[uVar5 * 2 + 1]
         )) {
        local_88[uVar5 * 2] = 0;
      }
      else {
        piVar8 = *(int **)(*(int *)((int)this + 4) + 0x4c);
        uVar2 = local_88[uVar5 * 2 + 1];
        uVar3 = *(uint *)((int)this + 0x1b8) >> 0xb & 1 |
                -(uint)((*(uint *)((int)this + 0x1bc) & 0x20010) != 0) & 2;
        uVar4 = FUN_6547dda7(local_c0);
        uStack_bc = (**(code **)(*piVar8 + 0x2c))
                              (*(undefined4 *)(extraout_EDX + 0x15c),
                               *(undefined4 *)(extraout_EDX + 0x158),
                               *(undefined4 *)(extraout_EDX + 0x1cc),local_88[uVar5 * 2 + 1],uVar4,
                               uVar3);
        local_88[uVar5 * 2] = uStack_bc;
        iStack_e0 = 0;
        if (uStack_bc != 0) {
          iStack_e0 = 0;
          uStack_98 = 0;
          uStack_94 = 0;
          uStack_90 = 0;
          uStack_8c = 1;
          piVar8 = aiStack_b8;
          for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
            *piVar8 = 0;
            piVar8 = piVar8 + 1;
          }
          uStack_c4 = 0;
          if (uVar2 != 0) {
            do {
              iVar7 = local_c8 + uStack_c4 * 4;
              iVar1 = *(int *)(param_1 + iVar7);
              (*DAT_654022e8)(auStack_a8,0,0,*(undefined4 *)(iVar1 + 0x15c),
                              *(undefined4 *)(iVar1 + 0x158));
              local_cc = uStack_bc;
              local_c8 = aiStack_b8[0];
              uStack_c4 = aiStack_b8[1];
              local_c0 = aiStack_b8[2];
              iVar7 = *(int *)(*(int *)(param_1 + iVar7) + 4);
              iStack_e0 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 4) + 0x4c) + 0x84))
                                    (this,0,*(undefined4 *)(iVar7 + 0x6c),0,uVar6,
                                     *(undefined4 *)(iVar7 + 0x50),&local_cc);
              if ((char)iStack_e0 == '\0') {
                iStack_e0 = (**(code **)(*(int *)local_88[uVar5 * 2] + 0x10))();
                local_88[uVar5 * 2] = 0;
                break;
              }
              uStack_c4 = (int)this + 1;
            } while (uStack_c4 < uVar2);
          }
        }
        uVar2 = local_cc;
        if (local_88[uVar5 * 2] == 0) {
          uVar6 = 0;
          if (local_cc != 0) {
            do {
              if ((int *)local_88[uVar6 * 2] != (int *)0x0) {
                iStack_e0 = (**(code **)(*(int *)local_88[uVar6 * 2] + 0x10))();
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar2);
          }
          uVar5 = 0;
          goto LAB_6547ccad;
        }
      }
      local_dc = local_dc + local_88[uVar5 * 2 + 1];
      local_cc = local_cc + 1;
    } while (local_cc < uVar6);
    uVar5 = 0;
    iStack_e0 = 0;
    do {
      if ((local_88[uVar5 * 2] != 0) && (uVar2 = 0, local_88[uVar5 * 2 + 1] != 0)) {
        uVar3 = local_88[uVar5 * 2];
        do {
          iVar7 = *(int *)(*(int *)(param_1 + iStack_e0 * 4 + uVar2 * 4) + 4);
          if (*(int *)(iVar7 + 0x6c) == 0) {
            (**(code **)(**(int **)(iVar7 + 0x50) + 0x10))();
            uVar3 = local_88[uVar5 * 2];
          }
          iVar7 = *(int *)(param_1 + iStack_e0 * 4 + uVar2 * 4);
          *(uint *)(*(int *)(iVar7 + 4) + 0x50) = uVar3;
          *(uint *)(*(int *)(iVar7 + 4) + 0x6c) = uVar2;
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_88[uVar5 * 2 + 1]);
      }
      iStack_e0 = iStack_e0 + local_88[uVar5 * 2 + 1];
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
    uVar5 = 1;
  }
LAB_6547ccad:
  return CONCAT31((int3)((uint)iStack_e0 >> 8),(char)uVar5);
}



/* ===== 6547ccb8  FUN_6547ccb8  size=244 ===== */

void __fastcall FUN_6547ccb8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  bool local_8;
  undefined1 local_7;
  byte local_6;
  
  local_10 = 1;
  iVar1 = *(int *)(param_1 + 4);
  local_20[0] = *(undefined4 *)(param_1 + 0x15c);
  local_20[1] = *(undefined4 *)(param_1 + 0x158);
  local_20[2] = *(undefined4 *)(iVar1 + 0x6c);
  local_20[3] = *(undefined4 *)(iVar1 + 0x70);
  local_c = FUN_6547dda7(param_1 + 0x150);
  local_8 = (*(uint *)(param_1 + 0x1b8) & 0x2001) != 0;
  if ((*(int *)(param_1 + 0x1cc) == 0x19) || (local_7 = 0, *(int *)(param_1 + 0x1cc) == 0x1a)) {
    local_7 = 1;
  }
  local_6 = (byte)(*(uint *)(param_1 + 0x1b8) >> 0xf) & 1;
  puVar6 = local_20;
  puVar7 = (undefined4 *)(iVar1 + 100);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0x1ac);
  uVar3 = *(undefined4 *)(param_1 + 0x1b0);
  uVar4 = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(iVar1 + 0x80) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)(iVar1 + 0x88) = uVar2;
  *(undefined4 *)(iVar1 + 0x84) = uVar4;
  *(undefined4 *)(iVar1 + 0x8c) = uVar3;
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) == 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 0x160);
    *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)(iVar1 + 0xa0) = uVar2;
  }
  return;
}



/* ===== 6547cdac  FUN_6547cdac  size=204 ===== */

void __thiscall FUN_6547cdac(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_ECX;
  uint uVar4;
  
  uVar2 = FUN_6547cfc3((int)this + 0x150);
  uVar3 = FUN_6547d003(extraout_ECX);
  uVar2 = (*(int *)((int)this + 0x15c) + -1 + uVar2 & -uVar2) / uVar2;
  uVar3 = (*(int *)((int)this + 0x158) + -1 + uVar3 & -uVar3) / uVar3;
  iVar1 = *(int *)((int)this + 0x1a0);
  if (iVar1 == 0x31545844) {
    uVar3 = uVar3 * uVar2;
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        *(undefined4 *)(param_1 + uVar2 * 8) = 0xffff0000;
        *(undefined4 *)(param_1 + 4 + uVar2 * 8) = 0xffffffff;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
  }
  else if ((((iVar1 == 0x32545844) || (iVar1 == 0x33545844)) || (iVar1 == 0x34545844)) ||
          (iVar1 == 0x35545844)) {
    uVar3 = uVar3 * uVar2;
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        uVar4 = uVar2 + 1;
        *(undefined4 *)(param_1 + uVar2 * 0x10) = 0;
        *(undefined4 *)(param_1 + 4 + uVar2 * 0x10) = 0;
        *(undefined4 *)(param_1 + 8 + uVar2 * 0x10) = 0xffff0000;
        *(undefined4 *)(param_1 + 0xc + uVar2 * 0x10) = 0xffffffff;
        uVar2 = uVar4;
      } while (uVar4 < uVar3);
    }
  }
  return;
}



/* ===== 6547ce78  FUN_6547ce78  size=216 ===== */

char __thiscall FUN_6547ce78(void *this,char param_1)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int extraout_ECX;
  void *extraout_EDX;
  int iVar5;
  
  cVar3 = FUN_6547dd8f((int)this + 0x150);
  if (cVar3 == '\0') {
    cVar3 = FUN_6547dd77(extraout_ECX);
    if (cVar3 == '\0') {
      cVar3 = FUN_65452133(extraout_EDX);
      if ((cVar3 != '\0') && ((*(uint *)((int)this + 0x19c) >> 2 & 1) != 0)) {
        FUN_6547cdac(this,*(int *)(*(int *)((int)this + 4) + 0x20));
        puVar1 = (uint *)(*(int *)((int)this + 4) + 0x34);
        *puVar1 = *puVar1 | 1;
      }
    }
    else if (*(int *)((int)extraout_EDX + 0x20) == 0) {
      *(uint *)((int)extraout_EDX + 0x34) = *(uint *)((int)extraout_EDX + 0x34) | 0x10;
      if (param_1 != '\0') {
        FUN_65450c47();
      }
      cVar3 = '\x01';
    }
    else {
      cVar3 = FUN_65452133(extraout_EDX);
    }
  }
  else {
    iVar5 = (uint)*(ushort *)(*(int *)((int)this + 4) + 0xc) *
            *(int *)(*(int *)((int)this + 4) + 0x14);
    iVar4 = func_0x654ac7fe(iVar5);
    if (iVar4 != 0) {
      iVar2 = *(int *)((int)this + 4);
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      *(int *)(iVar2 + 0x20) = iVar4;
      *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x28;
      if ((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) {
        func_0x654ac945(iVar4,0,iVar5);
      }
      else {
        FUN_6547cdac(this,iVar4);
      }
    }
    cVar3 = iVar4 != 0;
  }
  return cVar3;
}



/* ===== 6547cf50  FUN_6547cf50  size=42 ===== */

undefined4 __fastcall FUN_6547cf50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar1 + 0x34) >> 3 & 1) != 0) {
    uVar2 = func_0x654ac807(*(undefined4 *)(iVar1 + 0x20));
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) & 0xfffffff7;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (*(uint *)(iVar1 + 0x34) >> 0xb) << 8;
}



/* ===== 6547cf7a  FUN_6547cf7a  size=73 ===== */

undefined4 __fastcall FUN_6547cf7a(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0x31545844) {
    return 8;
  }
  if (iVar1 == 0x32545844) {
    return 0x10;
  }
  if (iVar1 != 0x32595559) {
    if (iVar1 == 0x33545844) {
      return 0x10;
    }
    if (iVar1 == 0x34545844) {
      return 0x10;
    }
    if (iVar1 == 0x35545844) {
      return 0x10;
    }
    if (iVar1 != 0x59565955) {
      return 0;
    }
  }
  return 4;
}



/* ===== 6547cfc3  FUN_6547cfc3  size=64 ===== */

undefined4 __fastcall FUN_6547cfc3(int param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 == 0x31545844) || (iVar1 == 0x32545844)) {
LAB_6547cffd:
    uStack_4 = 4;
  }
  else {
    if (iVar1 != 0x32595559) {
      if (((iVar1 == 0x33545844) || (iVar1 == 0x34545844)) || (iVar1 == 0x35545844))
      goto LAB_6547cffd;
      if (iVar1 != 0x59565955) {
        return 0;
      }
    }
    uStack_4 = 2;
  }
  return uStack_4;
}



/* ===== 6547d003  FUN_6547d003  size=65 ===== */

undefined4 __fastcall FUN_6547d003(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 == 0x31545844) || (iVar1 == 0x32545844)) {
LAB_6547d03e:
    uVar2 = 4;
  }
  else {
    if (iVar1 != 0x32595559) {
      if (((iVar1 == 0x33545844) || (iVar1 == 0x34545844)) || (iVar1 == 0x35545844))
      goto LAB_6547d03e;
      if (iVar1 != 0x59565955) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6547d044  FUN_6547d044  size=43 ===== */

undefined4 __fastcall FUN_6547d044(int param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if ((((iVar1 != 0x31545844) && (iVar1 != 0x32545844)) && (iVar1 != 0x33545844)) &&
     (iVar1 != 0x34545844)) {
    return CONCAT31(uVar2,iVar1 == 0x35545844);
  }
  return CONCAT31(uVar2,1);
}



/* ===== 6547d06f  FUN_6547d06f  size=65 ===== */

void __fastcall FUN_6547d06f(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) != 0) {
    if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
      iVar2 = *(int *)(param_1 + 0x160);
    }
    else {
      iVar2 = *(int *)(*piVar1 + 0x10);
    }
    FUN_65451f8e((void *)*piVar1,*(int *)(param_1 + 0x174),iVar2);
  }
  FUN_65451f67((void *)*piVar1);
  return;
}



/* ===== 6547d0b0  FUN_6547d0b0  size=198 ===== */

uint * __thiscall
FUN_6547d0b0(void *this,uint *param_1,uint param_2,uint param_3,int param_4,int *param_5,
            char param_6)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(DAT_6540c210 + 2000);
  uVar4 = (*param_5 * param_2) / (uint)param_5[1];
  *(undefined1 *)(param_1 + 3) = 1;
  iVar2 = param_5[2];
  *param_1 = uVar4;
  uVar5 = (iVar2 * param_3) / (uint)param_5[3];
  param_1[1] = uVar5;
  uVar7 = 1;
  if (uVar1 != 0) {
    uVar7 = uVar1;
  }
  param_1[2] = uVar7;
  if ((param_4 == 2) || (param_4 == 5)) {
    if (uVar5 < uVar4) {
      *param_1 = uVar5;
    }
    else {
      param_1[1] = uVar4;
    }
  }
  uVar6 = FUN_6544ef01(param_2);
  if ((char)uVar6 != '\0') {
    uVar6 = FUN_6544ef01(param_3);
    if ((char)uVar6 != '\0') {
      bVar3 = true;
      goto LAB_6547d132;
    }
  }
  bVar3 = false;
LAB_6547d132:
  if (((param_6 == '\0') && (*(char *)(DAT_6540c210 + 0x958) == '\0')) &&
     (((*(uint *)((int)this + 0x1b8) & 0x1000) != 0 || (bVar3)))) {
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = 1;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return param_1;
}



/* ===== 6547d176  FUN_6547d176  size=28 ===== */

void __fastcall FUN_6547d176(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 4) + 200) & 4) != 0) {
    FUN_6547f3af(param_1);
  }
  FUN_6547d06f(param_1);
  return;
}



/* ===== 6547d192  FUN_6547d192  size=222 ===== */

void __fastcall FUN_6547d192(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_c;
  
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
  *puVar1 = *puVar1 | 8;
  iVar2 = FUN_654773cf(param_1);
  for (iVar5 = iVar2; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x110)) {
    uVar4 = *(uint *)(*(int *)(param_1 + 4) + 200);
    if ((uVar4 & 8) == 0) break;
    if ((*(uint *)(iVar5 + 0x1bc) & 0xfe00) != 0x200) {
      uVar3 = 0;
      if (*(int *)(*(int *)(iVar5 + 4) + 0xc0) == 1) {
        uVar3 = 8;
      }
      *(uint *)(*(int *)(param_1 + 4) + 200) = (uVar3 | 0xfffffff7) & uVar4;
    }
  }
  local_c = 0;
  do {
    iVar5 = *(int *)(param_1 + 4);
    if ((*(byte *)(iVar5 + 200) & 8) == 0) {
      return;
    }
    iVar6 = *(int *)(iVar2 + 0x120 + local_c * 4);
    if (iVar6 != 0) {
      do {
        puVar1 = (uint *)(iVar5 + 200);
        if ((*(byte *)puVar1 & 8) == 0) break;
        if ((*(uint *)(iVar6 + 0x1bc) & 0xfe00) != 0x200) {
          uVar4 = 0;
          if (*(int *)(*(int *)(iVar6 + 4) + 0xc0) == 1) {
            uVar4 = 8;
          }
          *puVar1 = *puVar1 & (uVar4 | 0xfffffff7);
          iVar5 = *(int *)(param_1 + 4);
        }
        iVar6 = *(int *)(iVar6 + 0x110);
      } while (iVar6 != 0);
    }
    local_c = local_c + 1;
    if (4 < local_c) {
      return;
    }
  } while( true );
}



/* ===== 6547d270  FUN_6547d270  size=172 ===== */

void __fastcall FUN_6547d270(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  cVar4 = FUN_6547dd8f(param_1 + 0x150);
  if (cVar4 != '\0') {
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
    *puVar1 = *puVar1 & 0xfffffff7;
    iVar5 = FUN_654773cf(param_1);
    for (iVar2 = iVar5; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x110)) {
      if ((*(uint *)(iVar2 + 0x1bc) & 0xfe00) != 0x200) {
        puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
        *puVar1 = *puVar1 & 0xfffffff7;
      }
    }
    uVar6 = 0;
    do {
      for (iVar2 = *(int *)(iVar5 + 0x120 + uVar6 * 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x110))
      {
        uVar3 = *(uint *)(*(int *)(param_1 + 4) + 200);
        if ((uVar3 & 8) == 0) break;
        if ((*(uint *)(iVar2 + 0x1bc) & 0xfe00) != 0x200) {
          *(uint *)(*(int *)(param_1 + 4) + 200) = uVar3 & 0xfffffff7;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 5);
  }
  return;
}



/* ===== 6547d31c  FUN_6547d31c  size=313 ===== */

uint __fastcall FUN_6547d31c(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  uint uVar6;
  undefined4 local_30c [192];
  int local_c;
  char local_5;
  
  if ((*(byte *)(*(uint *)(param_1 + 4) + 200) & 8) == 0) {
    uVar6 = *(uint *)(param_1 + 4) & 0xffffff00;
  }
  else {
    func_0x654ac945(local_30c,0,0x300);
    local_5 = '\x01';
    iVar2 = FUN_654773cf(param_1);
    iVar3 = iVar2;
    for (; local_c = iVar3, iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x110)) {
      if ((*(uint *)(iVar2 + 0x1bc) & 0xfe00) == 0x200) {
        local_5 = '\0';
      }
      else {
        FUN_6547d176(iVar2);
        iVar3 = FUN_6547db92(param_1);
        iVar3 = iVar3 * *(int *)(extraout_EDX + 0x70) + *(int *)(extraout_EDX + 0x6c);
        local_30c[iVar3 * 2] = *(undefined4 *)(extraout_EDX + 0x20);
        local_30c[iVar3 * 2 + 1] = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x10);
      }
      iVar3 = local_c;
    }
    uVar6 = 0;
    do {
      iVar2 = *(int *)(iVar3 + 0x120 + uVar6 * 4);
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x110)) {
        if ((*(uint *)(iVar2 + 0x1bc) & 0xfe00) != 0x200) {
          FUN_6547d176(iVar2);
          iVar3 = FUN_6547db92(param_1);
          iVar3 = iVar3 * *(int *)(extraout_EDX_00 + 0x70) + *(int *)(extraout_EDX_00 + 0x6c);
          local_30c[iVar3 * 2] = *(undefined4 *)(extraout_EDX_00 + 0x20);
          local_30c[iVar3 * 2 + 1] = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x10);
        }
        iVar3 = local_c;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 5);
    puVar4 = local_30c;
    if (local_5 == '\0') {
      puVar4 = (undefined4 *)0x0;
    }
    uVar5 = (**(code **)(**(int **)(*(int *)(iVar3 + 4) + 0x50) + 0x48))(puVar4);
    uVar6 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
    *puVar1 = *puVar1 | 0x10;
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  return uVar6;
}



/* ===== 6547d455  FUN_6547d455  size=50 ===== */

undefined1 __fastcall FUN_6547d455(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x6c)) {
    func_0x654ac945(param_2,0,0x7c);
    uVar1 = 1;
    piVar3 = param_2;
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *param_1;
      param_1 = param_1 + 1;
      piVar3 = piVar3 + 1;
    }
    *param_2 = 0x7c;
  }
  return uVar1;
}



/* ===== 6547d487  FUN_6547d487  size=33 ===== */

undefined1 __fastcall FUN_6547d487(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x7c)) {
    uVar1 = 1;
    piVar3 = param_2;
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *param_1;
      param_1 = param_1 + 1;
      piVar3 = piVar3 + 1;
    }
    *param_2 = 0x6c;
  }
  return uVar1;
}



/* ===== 6547d4a8  FUN_6547d4a8  size=370 ===== */

void __fastcall FUN_6547d4a8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  if ((*(byte *)(param_2 + 1) & 2) != 0) {
    param_1[2] = param_2[2];
  }
  if ((*(byte *)(param_2 + 1) & 4) != 0) {
    param_1[3] = param_2[3];
  }
  if ((*(byte *)(param_2 + 1) & 8) != 0) {
    param_1[4] = param_2[4];
  }
  if ((param_2[1] & 0x800) != 0) {
    param_1[9] = param_2[9];
  }
  if ((*(byte *)(param_2 + 1) & 0x20) != 0) {
    param_1[5] = param_2[5];
  }
  if ((*(byte *)(param_2 + 1) & 0x40) != 0) {
    param_1[6] = param_2[6];
  }
  if ((*(byte *)(param_2 + 1) & 0x80) != 0) {
    param_1[7] = param_2[7];
  }
  if ((param_2[1] & 0x1000) != 0) {
    puVar5 = param_1 + 0x12;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    param_1[0x12] = param_2[0x12];
    uVar2 = param_2[0x13];
    param_1[0x13] = uVar2;
    if ((uVar2 & 4) == 0) {
      param_1[0x15] = param_2[0x15];
      param_1[0x16] = param_2[0x16];
      param_1[0x17] = param_2[0x17];
      param_1[0x18] = param_2[0x18];
      param_1[0x19] = param_2[0x19];
    }
    else {
      param_1[0x14] = param_2[0x14];
    }
  }
  if ((param_2[1] & 0x2000) != 0) {
    uVar3 = param_2[0xb];
    param_1[10] = param_2[10];
    param_1[0xb] = uVar3;
  }
  if ((param_2[1] & 0x4000) != 0) {
    uVar3 = param_2[0xd];
    param_1[0xc] = param_2[0xc];
    param_1[0xd] = uVar3;
  }
  if ((param_2[1] & 0x8000) != 0) {
    uVar3 = param_2[0xf];
    param_1[0xe] = param_2[0xe];
    param_1[0xf] = uVar3;
  }
  if ((param_2[1] & 0x10000) != 0) {
    uVar3 = param_2[0x11];
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = uVar3;
  }
  puVar5 = param_2 + 6;
  puVar1 = param_1 + 6;
  if ((param_2[1] & 0x20000) != 0) {
    *puVar1 = *puVar5;
  }
  if ((param_2[1] & 0x40000) != 0) {
    *puVar1 = *puVar5;
  }
  if ((param_2[1] & 0x80000) != 0) {
    param_1[4] = param_2[4];
  }
  if ((param_2[1] & 0x100000) != 0) {
    param_1[0x1e] = param_2[0x1e];
  }
  if ((param_2[1] & 0x200000) != 0) {
    param_1[0x12] = param_2[0x12];
  }
  if ((param_2[1] & 0x400000) != 0) {
    *puVar1 = *puVar5;
  }
  return;
}



/* ===== 6547d61a  FUN_6547d61a  size=63 ===== */

int __fastcall FUN_6547d61a(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint3 uVar3;
  int iVar2;
  
  uVar1 = param_1[3] & param_2[3] | param_1[2] & param_2[2] | param_1[1] & param_2[1] |
          *param_1 & *param_2;
  uVar3 = (uint3)(uVar1 >> 8);
  if ((((uVar1 == 0) || ((*param_1 & *param_2) != *param_2)) ||
      ((param_1[1] & param_2[1]) != param_2[1])) || ((param_1[2] & param_2[2]) != param_2[2])) {
    iVar2 = (uint)uVar3 << 8;
  }
  else {
    iVar2 = CONCAT31(uVar3,(param_1[3] & param_2[3]) == param_2[3]);
  }
  return iVar2;
}



/* ===== 6547d659  FUN_6547d659  size=134 ===== */

undefined4 __fastcall FUN_6547d659(uint *param_1,uint *param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  bVar3 = false;
  uVar2 = *param_1;
  if ((uVar2 != *param_2) || (uVar1 = param_1[1], uVar1 != param_2[1])) goto LAB_6547d6d9;
  if ((uVar1 & 4) != 0) {
    uVar2 = param_1[2];
    bVar3 = uVar2 == param_2[2];
    goto LAB_6547d6d9;
  }
  uVar2 = param_1[3];
  if (uVar2 != param_2[3]) goto LAB_6547d6d9;
  uVar2 = (uint)param_3 | uVar1 & 0x20;
  bVar3 = true;
  if ((char)uVar2 != '\0') goto LAB_6547d6d9;
  uVar2 = param_2[4];
  if ((uVar1 & 1) == 0) {
    if ((param_1[4] == uVar2) && (uVar2 = param_1[5], uVar2 == param_2[5])) {
      uVar2 = param_1[6];
      bVar4 = uVar2 == param_2[6];
      goto LAB_6547d6d4;
    }
  }
  else if (((param_1[4] == uVar2) && (uVar2 = param_1[5], uVar2 == param_2[5])) &&
          (uVar2 = param_1[6], uVar2 == param_2[6])) {
    uVar2 = param_1[7];
    bVar4 = uVar2 == param_2[7];
LAB_6547d6d4:
    if (bVar4) goto LAB_6547d6d9;
  }
  bVar3 = false;
LAB_6547d6d9:
  return CONCAT31((int3)(uVar2 >> 8),bVar3);
}



/* ===== 6547d6df  FUN_6547d6df  size=89 ===== */

uint __fastcall FUN_6547d6df(void *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 local_2c [3];
  int local_20;
  void *local_c;
  int local_8;
  
  iVar3 = *(int *)((int)param_1 + 0x40);
  iVar5 = 0;
  pbVar4 = *(byte **)(&DAT_6540b5c0 + iVar3 * 0x1a8);
  bVar2 = *pbVar4;
  local_c = param_1;
  local_8 = param_2;
  while( true ) {
    if (bVar2 == 0xff) {
      return 0xffffffff;
    }
    FUN_65470876(local_c,local_2c,(uint)pbVar4[iVar5]);
    pbVar4 = *(byte **)(&DAT_6540b5c0 + iVar3 * 0x1a8);
    pbVar1 = pbVar4 + iVar5;
    if (local_20 == local_8) break;
    iVar5 = iVar5 + 1;
    bVar2 = pbVar1[1];
  }
  return (uint)*pbVar1;
}



/* ===== 6547d738  FUN_6547d738  size=111 ===== */

uint __fastcall FUN_6547d738(void *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint local_2c [8];
  void *local_c;
  uint *local_8;
  
  piVar5 = (int *)(&DAT_6540b5c0 + *(int *)((int)param_1 + 0x40) * 0x1a8);
  pcVar2 = (char *)*piVar5;
  if (*pcVar2 != -1) {
    local_8 = (uint *)(param_2 + 0x48);
    iVar4 = 0;
    local_c = param_1;
    do {
      FUN_65470876(local_c,local_2c,(uint)(byte)pcVar2[iVar4]);
      if ((local_2c[0] != 0) && (uVar3 = FUN_6547d659(local_8,local_2c,0), (char)uVar3 != '\0')) {
        return (uint)*(byte *)(*piVar5 + iVar4);
      }
      pcVar2 = (char *)*piVar5;
      iVar1 = iVar4 + 1;
      iVar4 = iVar4 + 1;
    } while (pcVar2[iVar1] != -1);
  }
  return 0xffffffff;
}



/* ===== 6547d7a7  FUN_6547d7a7  size=161 ===== */

undefined4 __fastcall FUN_6547d7a7(void *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_34 [8];
  void *local_14;
  byte *local_10;
  uint local_c;
  
  iVar4 = 0;
  uVar3 = 0xffffffff;
  if (**(char **)(&DAT_6540b5c4 + *(int *)((int)param_1 + 0x40) * 0x1a8) != -1) {
    do {
      local_10 = (byte *)(*(char **)(&DAT_6540b5c4 + *(int *)((int)param_1 + 0x40) * 0x1a8) + iVar4)
      ;
      uVar2 = 0;
      local_c = (uint)*local_10;
      do {
        if (((&DAT_65404780)[uVar2] == local_c) &&
           ((param_2 == 0 || (param_2 == (byte)(&DAT_65404778)[uVar2])))) break;
        uVar2 = uVar2 + 1;
      } while (uVar2 < 6);
      if (uVar3 <= uVar2) {
        uVar2 = uVar3;
      }
      iVar4 = iVar4 + 1;
      uVar3 = uVar2;
    } while (local_10[1] != 0xff);
    if (uVar2 < 6) {
      local_14 = param_1;
      puVar1 = FUN_65470876(param_1,local_34,(&DAT_65404780)[uVar2]);
      puVar5 = (undefined4 *)(param_3 + 0x48);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      if (*(int *)(param_3 + 0x48) != 0) {
        return (&DAT_65404780)[uVar2];
      }
    }
  }
  return 0xffffffff;
}



/* ===== 6547d848  FUN_6547d848  size=111 ===== */

uint __fastcall FUN_6547d848(void *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint local_2c [8];
  void *local_c;
  uint *local_8;
  
  piVar5 = (int *)(&DAT_6540b5c4 + *(int *)((int)param_1 + 0x40) * 0x1a8);
  pcVar2 = (char *)*piVar5;
  if (*pcVar2 != -1) {
    local_8 = (uint *)(param_2 + 0x48);
    iVar4 = 0;
    local_c = param_1;
    do {
      FUN_65470876(local_c,local_2c,(uint)(byte)pcVar2[iVar4]);
      if ((local_2c[0] != 0) && (uVar3 = FUN_6547d659(local_8,local_2c,0), (char)uVar3 != '\0')) {
        return (uint)*(byte *)(*piVar5 + iVar4);
      }
      pcVar2 = (char *)*piVar5;
      iVar1 = iVar4 + 1;
      iVar4 = iVar4 + 1;
    } while (pcVar2[iVar1] != -1);
  }
  return 0xffffffff;
}



/* ===== 6547d8b7  FUN_6547d8b7  size=192 ===== */

uint __fastcall FUN_6547d8b7(void *param_1,int param_2,byte param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_4c [8];
  uint local_2c [5];
  int local_18;
  void *local_c;
  
  iVar5 = *(int *)((int)param_1 + 0x40) * 0x1a8;
  puVar6 = (uint *)(param_2 + 0x48);
  puVar7 = local_2c;
  local_c = param_1;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  if (param_3 == 0) {
    if ((local_2c[1] & 0x4400) == 0x4400) {
      if ((local_2c[3] == 0x18) && (local_2c[4] == 8)) {
        local_2c[3] = 0x20;
      }
    }
    else if ((((local_2c[1] & 0x4400) == 0x400) && (local_2c[3] == 0x20)) && (local_18 != -1)) {
      local_2c[3] = 0x18;
    }
  }
  pcVar2 = *(char **)(&DAT_6540b5c8 + iVar5);
  cVar1 = *pcVar2;
  iVar4 = 0;
  while( true ) {
    if (cVar1 == -1) {
      return 0xffffffff;
    }
    FUN_65470876(local_c,local_4c,(uint)(byte)pcVar2[iVar4]);
    if ((local_4c[0] != 0) && (uVar3 = FUN_6547d659(local_2c,local_4c,param_3), (char)uVar3 != '\0')
       ) break;
    pcVar2 = *(char **)(&DAT_6540b5c8 + iVar5);
    cVar1 = pcVar2[iVar4 + 1];
    iVar4 = iVar4 + 1;
  }
  return (uint)*(byte *)(*(int *)(&DAT_6540b5c8 + iVar5) + iVar4);
}



/* ===== 6547d977  FUN_6547d977  size=68 ===== */

int __cdecl FUN_6547d977(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_6547d659((uint *)(param_1 + 0x48),(uint *)(&DAT_654046b8 + uVar2 * 0x20),0);
    if ((char)uVar1 != '\0') {
      return ((&DAT_654046c4)[uVar2 * 8] == 0x20) + 5;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  return -1;
}



/* ===== 6547d9bb  FUN_6547d9bb  size=471 ===== */

void __fastcall FUN_6547d9bb(uint param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_48;
  byte local_44;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined1 local_28;
  undefined3 uStack_27;
  undefined1 local_24;
  undefined3 uStack_23;
  undefined1 local_20;
  undefined3 uStack_1f;
  byte local_1c;
  undefined3 uStack_1b;
  undefined1 local_18;
  undefined3 uStack_17;
  undefined1 local_14;
  undefined3 uStack_13;
  undefined1 local_10;
  undefined3 uStack_f;
  uint local_c;
  uint local_8;
  
  uVar10 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x48) != '\0') {
    local_8 = param_1;
    FUN_65470876(*(void **)(param_1 + 0xfc),&local_48,*(uint *)(param_1 + 0x1cc));
    uVar10 = local_8;
    uVar14 = 0;
    if ((*(uint *)(param_1 + 0x19c) & 0x400) == 0) {
      uVar11 = 0;
      uVar13 = 1;
      uVar15 = uVar13;
      do {
        if ((*(uint *)(param_1 + 0x1a8) & uVar15) != 0) break;
        uVar11 = uVar11 + 1;
        uVar15 = uVar15 * 2;
      } while (uVar11 < 0x18);
      uVar3 = (undefined1)(uVar11 >> 3);
      _local_28 = CONCAT31(uStack_27,uVar3);
      uVar11 = 0;
      uVar15 = uVar13;
      do {
        if ((*(uint *)(param_1 + 0x1ac) & uVar15) != 0) break;
        uVar11 = uVar11 + 1;
        uVar15 = uVar15 * 2;
      } while (uVar11 < 0x18);
      uVar4 = (undefined1)(uVar11 >> 3);
      _local_24 = CONCAT31(uStack_23,uVar4);
      uVar11 = 0;
      uVar15 = uVar13;
      do {
        if ((*(uint *)(param_1 + 0x1b0) & uVar15) != 0) break;
        uVar11 = uVar11 + 1;
        uVar15 = uVar15 * 2;
      } while (uVar11 < 0x18);
      uVar5 = (undefined1)(uVar11 >> 3);
      _local_20 = CONCAT31(uStack_1f,uVar5);
      uVar15 = local_c >> 8;
      local_c = local_c & 0xffffff00;
      if ((*(byte *)(param_1 + 0x19c) & 1) != 0) {
        uVar12 = 0;
        uVar11 = uVar13;
        do {
          if ((*(uint *)(param_1 + 0x1b4) & uVar11) != 0) break;
          uVar12 = uVar12 + 1;
          uVar11 = uVar11 * 2;
        } while (uVar12 < 0x18);
        local_c = CONCAT31((int3)uVar15,(char)(uVar12 >> 3));
      }
      bVar6 = (byte)(*(uint *)(param_1 + 0x1a4) >> 3);
      _local_1c = CONCAT31(uStack_1b,bVar6);
      uVar11 = 0;
      uVar15 = uVar13;
      do {
        if ((local_38 & uVar15) != 0) break;
        uVar11 = uVar11 + 1;
        uVar15 = uVar15 * 2;
      } while (uVar11 < 0x18);
      uVar7 = (undefined1)(uVar11 >> 3);
      _local_18 = CONCAT31(uStack_17,uVar7);
      uVar11 = 0;
      uVar15 = uVar13;
      do {
        if ((local_34 & uVar15) != 0) break;
        uVar11 = uVar11 + 1;
        uVar15 = uVar15 * 2;
      } while (uVar11 < 0x18);
      uVar8 = (undefined1)(uVar11 >> 3);
      _local_14 = CONCAT31(uStack_13,uVar8);
      uVar11 = 0;
      uVar15 = uVar13;
      do {
        if ((local_30 & uVar15) != 0) break;
        uVar11 = uVar11 + 1;
        uVar15 = uVar15 * 2;
      } while (uVar11 < 0x18);
      uVar9 = (undefined1)(uVar11 >> 3);
      _local_10 = CONCAT31(uStack_f,uVar9);
      uVar15 = local_8 >> 8;
      local_8 = local_8 & 0xffffff00;
      if ((local_44 & 1) != 0) {
        do {
          if ((local_2c & uVar13) != 0) break;
          uVar14 = uVar14 + 1;
          uVar13 = uVar13 * 2;
        } while (uVar14 < 0x18);
        local_8 = CONCAT31((int3)uVar15,(char)(uVar14 >> 3));
      }
      FUN_65451f22(*(void **)(uVar10 + 4),uVar3,uVar4,uVar5,(char)local_c,bVar6,uVar7,uVar8,uVar9,
                   (char)local_8,(byte)(local_3c >> 3));
    }
    else {
      uVar14 = 0;
      uVar10 = 1;
      do {
        if ((local_34 & uVar10) != 0) break;
        uVar14 = uVar14 + 1;
        uVar10 = uVar10 * 2;
      } while (uVar14 < 0x18);
      iVar1 = *(int *)(param_1 + 4);
      *(undefined1 *)(iVar1 + 0x39) = 1;
      cVar2 = (char)(uVar14 >> 3);
      *(char *)(iVar1 + 0x40) = cVar2;
      *(undefined1 *)(iVar1 + 0x38) = 0;
      *(undefined2 *)(iVar1 + 0x3a) = 2;
      *(undefined4 *)(iVar1 + 0x3c) = 3;
      *(char *)(iVar1 + 0x41) = cVar2 + '\x01';
      *(char *)(iVar1 + 0x42) = cVar2 + '\x02';
      *(undefined1 *)(iVar1 + 0x43) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 4;
      uVar10 = param_1;
    }
  }
  uVar14 = *(uint *)(uVar10 + 0x19c);
  if ((uVar14 & 0x20) == 0) {
    if (((uVar14 & 0x40) != 0) || ((uVar14 & 0x80000) != 0)) {
      *(uint *)(uVar10 + 0x1d0) =
           *(uint *)(uVar10 + 0x1b0) | *(uint *)(uVar10 + 0x1ac) | *(uint *)(uVar10 + 0x1a8);
    }
  }
  else {
    *(undefined4 *)(uVar10 + 0x1d0) = 0xff;
  }
  return;
}



/* ===== 6547db92  FUN_6547db92  size=23 ===== */

undefined4 __fastcall FUN_6547db92(int param_1)

{
  if ((*(uint *)(param_1 + 0x154) & 0x20000) != 0) {
    return *(undefined4 *)(param_1 + 0x168);
  }
  return 1;
}



/* ===== 6547dba9  FUN_6547dba9  size=27 ===== */

undefined1 __fastcall FUN_6547dba9(int param_1)

{
  if (((*(uint *)(param_1 + 0x1b8) & 0x20000) == 0) && ((*(byte *)(param_1 + 0x19c) & 4) == 0)) {
    return 1;
  }
  return 0;
}



/* ===== 6547dbc4  FUN_6547dbc4  size=75 ===== */

void __fastcall FUN_6547dbc4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar5;
  
  uVar1 = FUN_6547cfc3(param_1);
  iVar5 = 1;
  iVar2 = FUN_6547cf7a(extraout_ECX);
  uVar3 = FUN_65450bf4(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x54),uVar1,iVar2,iVar5);
  if (uVar1 != 0) {
    uVar4 = FUN_6547d003(param_1);
    iVar2 = FUN_6547cf7a(extraout_ECX_00);
    FUN_65450bac(*(int *)(param_1 + 0xc),*(uint *)(param_1 + 8),extraout_ECX_01,0,iVar2,uVar1,uVar4,
                 uVar3);
  }
  return;
}



/* ===== 6547dc0f  FUN_6547dc0f  size=71 ===== */

void __fastcall FUN_6547dc0f(int param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  uVar5 = *(uint *)(param_1 + 8) >> (param_2 & 0x1f);
  uVar6 = *(uint *)(param_1 + 0xc) >> (param_2 & 0x1f);
  uVar1 = FUN_6547d003(param_1);
  uVar2 = FUN_6547cfc3(extraout_ECX);
  iVar3 = FUN_6547cf7a(extraout_ECX_00);
  uVar4 = 1;
  if (uVar5 != 0) {
    uVar4 = uVar5;
  }
  uVar5 = 1;
  if (uVar6 != 0) {
    uVar5 = uVar6;
  }
  FUN_65450bac(uVar5,uVar4,extraout_ECX_01,*(int *)(param_1 + 0x54),iVar3,uVar2,uVar1,uVar7);
  return;
}



/* ===== 6547dc56  FUN_6547dc56  size=35 ===== */

uint __fastcall FUN_6547dc56(uint *param_1,int param_2,int param_3)

{
  uint in_EAX;
  
  if (((((*param_1 & param_2 - 1U) == 0) && (in_EAX = param_3 - 1, (param_1[1] & in_EAX) == 0)) &&
      ((param_1[2] & param_2 - 1U) == 0)) && ((param_1[3] & in_EAX) == 0)) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



/* ===== 6547dc79  FUN_6547dc79  size=254 ===== */

bool __fastcall FUN_6547dc79(uint param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar1 = false;
  bVar4 = false;
  if (((param_1 & 0x800) == 0) || (param_2 != (int *)0x0)) {
    uVar3 = 0x400;
    if (((param_1 & 0x400) == 0) && (uVar3 = 0x2000000, (param_1 & 0x2000000) == 0)) {
      if ((param_1 & 0x20000) == 0) {
        uVar3 = param_1 & 0x6000;
        if ((uVar3 == 0x4000) || (uVar2 = param_1 & 0x18000, uVar2 == 0x10000)) {
          bVar1 = param_2 != (int *)0x0;
          bVar4 = true;
        }
        else if ((((uVar3 == 0x2000) || (uVar3 == 0)) || (uVar2 == 0x8000)) || (uVar2 == 0)) {
          return true;
        }
      }
      else if (param_2 != (int *)0x0) {
        bVar4 = true;
        if ((param_2[2] == 0x42) || (param_2[2] == 0xff0062)) {
          if ((param_1 & 0x7f000) == 0x20000) {
            bVar1 = bVar4;
          }
        }
        else {
          uVar3 = param_1 & 0x6000;
          if (((uVar3 == 0x2000) || (uVar3 == 0x4000)) ||
             ((uVar3 == 0 ||
              (((uVar3 = param_1 & 0x18000, uVar3 == 0x8000 || (uVar3 == 0x10000)) || (uVar3 == 0)))
              ))) goto LAB_6547dd6e;
        }
      }
    }
    else {
      bVar4 = (param_1 & 0x207f400) == uVar3;
      bVar1 = (param_1 & 0x207f400) == uVar3 && param_2 != (int *)0x0;
    }
  }
  if (bVar1 == false) {
    return false;
  }
  if (bVar4 == false) {
    return bVar1;
  }
LAB_6547dd6e:
  return *param_2 == 100;
}



/* ===== 6547dd77  FUN_6547dd77  size=24 ===== */

undefined1 __fastcall FUN_6547dd77(int param_1)

{
  if (((*(uint *)(param_1 + 0x68) & 0x800) == 0) && ((*(uint *)(param_1 + 0x6c) & 0x20010) == 0)) {
    return 1;
  }
  return 0;
}



/* ===== 6547dd8f  FUN_6547dd8f  size=24 ===== */

undefined1 __fastcall FUN_6547dd8f(int param_1)

{
  if (((*(uint *)(param_1 + 0x6c) & 0x20010) != 0) && ((*(uint *)(param_1 + 0x68) & 0x1000) != 0)) {
    return 1;
  }
  return 0;
}



/* ===== 6547dda7  FUN_6547dda7  size=43 ===== */

undefined4 __fastcall FUN_6547dda7(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x6c) & 0x200) != 0) {
    return 2;
  }
  if ((*(uint *)(param_1 + 0x68) & 0x1000) != 0) {
    return 1;
  }
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x68) & 0x20000) != 0) {
    uVar1 = 3;
  }
  return uVar1;
}



/* ===== 6547ddd2  thunk_FUN_6547dde9  size=2 ===== */

int __fastcall thunk_FUN_6547dde9(int param_1)

{
  while ((param_1 != 0 && ((*(uint *)(*(int *)(param_1 + 4) + 200) >> 1 & 1) == 0))) {
    param_1 = *(int *)(param_1 + 0x110);
  }
  return param_1;
}



/* ===== 6547dde9  FUN_6547dde9  size=28 ===== */

int __fastcall FUN_6547dde9(int param_1)

{
  while ((param_1 != 0 && ((*(uint *)(*(int *)(param_1 + 4) + 200) >> 1 & 1) == 0))) {
    param_1 = *(int *)(param_1 + 0x110);
  }
  return param_1;
}



/* ===== 6547ddf0  FUN_6547ddf0  size=785 ===== */

int __thiscall
FUN_6547ddf0(void *this,int param_1,undefined4 *param_2,int *param_3,uint *param_4,uint param_5,
            uint param_6,char param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *extraout_EDX;
  undefined4 *puVar9;
  int extraout_EDX_00;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  ushort in_FPUControlWord;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [16];
  uint local_24;
  int *local_20;
  uint *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  if (*(char *)((int)this + 8) != '\0') {
    FUN_6547ec38((int)this);
  }
  if (*(char *)((int)this + 8) != '\0') {
    return -0x7789fe3e;
  }
  iVar8 = *(int *)((int)this + 4);
  piVar10 = (int *)(iVar8 + 0xb0);
  iVar2 = *piVar10;
  local_18 = piVar10;
  if (iVar2 == 0) {
    iVar2 = (*DAT_6540200c)(0,0,0,0);
    *piVar10 = iVar2;
  }
  iVar11 = -0x7789fe52;
  iVar2 = (*DAT_65402044)(iVar2,param_4);
  if (iVar2 == 0) {
    if ((param_7 == '\0') || (*(char *)(*(int *)((int)this + 4) + 0x48) != '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iVar11 = -0x7fffbffb;
    if ((*(int *)((int)*(void **)((int)this + 4) + 0x50) != 0) &&
       ((bVar1 || (uVar3 = FUN_65452169(*(void **)((int)this + 4)), (char)uVar3 != '\0')))) {
      local_4c = 0;
      local_48 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_44 = 0;
      local_20 = (int *)(iVar8 + 0xb4);
      uVar3 = FUN_6547eba6(local_20,&local_4c);
      if ((char)uVar3 != '\0') {
        local_14 = (*DAT_65402034)(param_4);
        if (local_14 != 0) {
          iVar2 = (*DAT_65402038)(*piVar10,*piVar10,local_14,2);
          iVar8 = local_14;
          if (iVar2 != 0) {
            local_1c = &local_24;
            local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
            local_24 = in_FPUControlWord | 0x80000000;
            if ((in_FPUControlWord & 0xf3f) != 0x23f) {
              local_24 = (uint)in_FPUControlWord;
              local_c = in_FPUControlWord & 0xf0ff | 0x23f;
            }
            if (DAT_6540c238 != (int *)0x0) {
              (**(code **)(*DAT_6540c238 + 0x20))
                        (*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
            }
            FUN_65451731((undefined4 *)(*(int *)((int)this + 4) + 0x4c));
            local_10 = 0;
            iVar11 = FUN_6547e37e(this,param_5,param_6,param_3,&local_10,param_7);
            iVar8 = local_14;
            if (iVar11 < 0) {
              (*DAT_65402038)(*piVar10,*piVar10,local_14,4);
            }
            else {
              puVar9 = (undefined4 *)((int)this + 0x150);
              puVar12 = param_2;
              for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar12 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar12 = puVar12 + 1;
              }
              if (*param_3 != 0) {
                puVar9 = param_2;
                if (((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) ||
                   (uVar3 = FUN_6547d044((int)this + 0x150), puVar9 = extraout_EDX,
                   (char)uVar3 == '\0')) {
                  uVar4 = 8;
                }
                else {
                  uVar4 = 0x80000;
                }
                puVar9[1] = puVar9[1] | uVar4;
                iVar8 = *(int *)((int)this + 4);
                if ((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) {
                  param_2[9] = (uint)*(byte *)(iVar8 + 0x1e) * *param_4 + param_4[1] * local_10 +
                               *param_3;
                  iVar2 = local_10;
                }
                else {
                  iVar2 = (int)this + 0x150;
                  uVar5 = FUN_6547cfc3(iVar2);
                  uVar4 = *param_4;
                  iVar6 = FUN_6547cf7a(iVar2);
                  uVar7 = FUN_6547d003(iVar2);
                  param_2[9] = (uVar4 / uVar5) * iVar6 + (param_4[1] / uVar7) * local_10 + *param_3;
                  uVar3 = FUN_6547d044((int)this + 0x150);
                  iVar2 = extraout_EDX_00;
                  if ((char)uVar3 != '\0') {
                    local_10 = extraout_EDX_00 * (uint)*(ushort *)(iVar8 + 0xe);
                    iVar2 = local_10;
                  }
                }
                param_2[4] = iVar2;
              }
              iVar8 = (local_18[2] + -1) * 0x18;
              *(void **)(iVar8 + *local_20) = this;
              if (param_1 == 0) {
                uVar3 = 0xffffffff;
              }
              else {
                uVar3 = param_2[9];
              }
              *(undefined4 *)(iVar8 + 4 + *local_20) = uVar3;
              puVar13 = (uint *)(*local_20 + 8 + iVar8);
              *puVar13 = *param_4;
              puVar13[1] = param_4[1];
              puVar13[2] = param_4[2];
              puVar13[3] = param_4[3];
              piVar10 = (int *)(*(int *)((int)this + 4) + 0xc0);
              *piVar10 = *piVar10 + 1;
              *(undefined1 *)((int)this + 9) = 1;
              iVar8 = local_14;
              piVar10 = local_18;
            }
          }
          (*DAT_65402004)(iVar8);
          if (-1 < iVar11) goto LAB_6547e0d9;
        }
        if (piVar10[2] != 0) {
          piVar10[2] = piVar10[2] + -1;
        }
      }
    }
  }
LAB_6547e0d9:
  iVar8 = (*DAT_65402030)(*piVar10,local_34);
  if (iVar8 == 1) {
    (*DAT_65402004)(*piVar10);
    *piVar10 = 0;
  }
                    /* WARNING: Read-only address (ram,0x65402004) is written */
                    /* WARNING: Read-only address (ram,0x6540200c) is written */
                    /* WARNING: Read-only address (ram,0x65402030) is written */
                    /* WARNING: Read-only address (ram,0x65402034) is written */
                    /* WARNING: Read-only address (ram,0x65402038) is written */
                    /* WARNING: Read-only address (ram,0x65402044) is written */
  return iVar11;
}



/* ===== 6547e101  FUN_6547e101  size=637 ===== */

int __thiscall FUN_6547e101(void *this,int *param_1)

{
  int iVar1;
  void *this_00;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  ushort in_FPUControlWord;
  int local_34 [5];
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint local_10;
  void *local_c;
  uint *local_8;
  
  local_8 = (uint *)0x88760248;
  iVar1 = *(int *)((int)this + 4);
  if (*(int *)(iVar1 + 0xb8) != 0) {
    local_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    local_c = this;
    if (param_1 != (int *)0x0) {
      piVar3 = FUN_65481d0d(this,param_1,local_34);
      local_20 = *piVar3;
      iStack_1c = piVar3[1];
      iStack_18 = piVar3[2];
      iStack_14 = piVar3[3];
    }
    if (*(int *)(iVar1 + 0xb8) == 1) {
      if (((param_1 == (int *)0x0) || (*param_1 == param_1[2])) || (param_1[1] == param_1[3])) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      iVar4 = *(int *)(iVar1 + 0xb4);
      if ((*(int *)(iVar4 + 4) == -1) || (bVar9)) {
        local_20 = *(int *)(iVar4 + 8);
        iStack_1c = *(int *)(iVar4 + 0xc);
        iStack_18 = *(int *)(iVar4 + 0x10);
        iStack_14 = *(int *)(iVar4 + 0x14);
      }
    }
    local_8 = (uint *)0x88760096;
    iVar4 = (*DAT_654021b0)(&local_20);
    this_00 = local_c;
    if (iVar4 == 0) {
      uVar7 = 0;
      local_8 = (uint *)0x88760248;
      bVar9 = *(int *)(iVar1 + 0xb8) == 0;
      if (*(int *)(iVar1 + 0xb8) != 0) {
        do {
          if ((*(void **)(uVar7 * 0x18 + *(int *)(iVar1 + 0xb4)) == this_00) &&
             (iVar4 = (*DAT_654021cc)(uVar7 * 0x18 + *(int *)(iVar1 + 0xb4) + 8,&local_20),
             iVar4 != 0)) break;
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(iVar1 + 0xb8));
        bVar9 = uVar7 == *(uint *)(iVar1 + 0xb8);
      }
      if ((!bVar9) && (*(int *)(iVar1 + 0xb0) != 0)) {
        local_8 = (uint *)0x80004005;
        local_c = (void *)(*DAT_65402034)(&local_20);
        if (local_c != (void *)0x0) {
          iVar4 = (*DAT_65402038)(local_c,*(undefined4 *)(iVar1 + 0xb0),local_c,1);
          if ((iVar4 != 0) && (local_8 = (uint *)0x88760096, iVar4 == 2)) {
            iVar4 = (*DAT_65402038)(*(undefined4 *)(iVar1 + 0xb0),*(undefined4 *)(iVar1 + 0xb0),
                                    local_c,4);
            local_8 = (uint *)0x80004005;
            if ((iVar4 != 0) && (local_8 = (uint *)0x0, iVar4 == 1)) {
              local_8 = &local_10;
              local_10 = in_FPUControlWord | 0x80000000;
              if ((in_FPUControlWord & 0xf3f) != 0x23f) {
                local_10 = (uint)in_FPUControlWord;
              }
              local_8 = (uint *)FUN_6547e400((int)this_00);
              if (DAT_6540c238 != (int *)0x0) {
                (**(code **)(*DAT_6540c238 + 0x24))
                          (*(undefined4 *)(*(int *)((int)this_00 + 0xfc) + 0xc),this_00);
              }
              (*DAT_65402004)(*(undefined4 *)(iVar1 + 0xb0));
              *(undefined4 *)(iVar1 + 0xb0) = 0;
              *(undefined1 *)((int)this_00 + 9) = 0;
              LOCK();
              *(int *)((int)this_00 + 0x1dc) = *(int *)((int)this_00 + 0x1dc) + 1;
              UNLOCK();
              cVar2 = FUN_6547dd8f((int)this_00 + 0x150);
              if (cVar2 != '\0') {
                FUN_6547d192((int)this_00);
              }
              FUN_6547f168(this_00,'\x01');
            }
          }
          (*DAT_65402004)(local_c);
          if ((local_8 == (uint *)0x0) && (uVar5 = *(uint *)(iVar1 + 0xb8), uVar7 < uVar5)) {
            uVar7 = uVar7 + 1;
            if (uVar7 < uVar5) {
              do {
                puVar6 = (undefined4 *)(uVar7 * 0x18 + *(int *)(iVar1 + 0xb4));
                uVar7 = uVar7 + 1;
                puVar8 = puVar6 + -6;
                for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar8 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar8 = puVar8 + 1;
                }
                uVar5 = *(uint *)(iVar1 + 0xb8);
              } while (uVar7 < uVar5);
            }
            *(uint *)(iVar1 + 0xb8) = uVar5 - 1;
          }
        }
      }
    }
  }
  return (int)local_8;
}



/* ===== 6547e37e  FUN_6547e37e  size=130 ===== */

undefined4 __thiscall
FUN_6547e37e(void *this,uint param_1,uint param_2,int *param_3,int *param_4,char param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((*(uint *)((int)this + 0x154) >> 0xb & 1) == 0) {
    iVar2 = *(int *)((int)this + 4);
    cVar1 = (**(code **)(**(int **)(iVar2 + 0x50) + 0x14))
                      (*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70));
    if (cVar1 != '\0') {
      FUN_65476f5b((int *)((int)this + 0x20));
    }
    uVar3 = 0x80004005;
    iVar2 = FUN_65451e77(*(void **)((int)this + 4),param_1,param_2,param_3,param_4,param_5);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (iVar2 == 1) {
      uVar3 = 0x8876021c;
    }
  }
  else {
    *param_3 = *(int *)((int)this + 0x174);
    *param_4 = *(int *)((int)this + 0x160);
  }
  return uVar3;
}



/* ===== 6547e400  FUN_6547e400  size=97 ===== */

undefined4 __fastcall FUN_6547e400(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) == 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = 0;
    if ((((*(uint *)(iVar1 + 0x34) >> 5 & 1) != 0) && (*(int *)(iVar1 + 0x24) == 0)) &&
       ((*(int *)(iVar1 + 0x20) != 0 ||
        (iVar2 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x30))
                           (*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70)),
        *(int *)(iVar1 + 0x20) != 0)))) {
      *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 1;
    }
    uVar3 = 0x80004005;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (iVar2 == 1) {
      uVar3 = 0x8876021c;
    }
    return uVar3;
  }
  return 0;
}



/* ===== 6547e461  FUN_6547e461  size=76 ===== */

void __fastcall FUN_6547e461(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)param_1 + 4);
  for (iVar5 = *(int *)(iVar1 + 0xb8); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar2 = *(int *)(iVar1 + 0xb4);
    iVar4 = iVar5 * 0x18;
    if (*(void **)(iVar4 + -0x18 + iVar2) == param_1) {
      piVar3 = (int *)(iVar2 + -0x10 + iVar4);
      if (*(int *)(iVar4 + -0x14 + iVar2) == -1) {
        piVar3 = (int *)0x0;
      }
      FUN_6547e9a5(param_1,piVar3);
    }
  }
  return;
}



/* ===== 6547e4ad  FUN_6547e4ad  size=410 ===== */

undefined4 __thiscall FUN_6547e4ad(void *this,undefined4 *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_494 [256];
  undefined4 local_94 [4];
  int local_84 [5];
  int local_70 [23];
  uint local_14 [3];
  undefined4 local_8;
  
  iVar2 = param_2;
  uVar6 = 0x80004005;
  if (((*(int *)(param_2 + 0x10) == 0) || (*(int *)((int)this + 0x1a4) != 8)) ||
     (bVar3 = 1, *(int *)((int)this + 0x108) != 0)) {
    bVar3 = 0;
  }
  *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | bVar3;
  func_0x654ac945(local_494,0,0x400);
  if ((*(int *)((int)this + 0x1a4) == 8) &&
     ((*(int *)(*(int *)((int)this + 4) + 0x90) == 0 ||
      (*(char *)(*(int *)((int)this + 4) + 0xaf) != '\0')))) {
    FUN_6547f2f5(this,local_494);
  }
  uVar4 = FUN_654521cb(*(void **)((int)this + 4),(int)local_494);
  if ((char)uVar4 != '\0') {
    iVar5 = (*DAT_65402058)(0);
    *(int *)(iVar2 + 0x14) = iVar5;
    if (iVar5 != 0) {
      uVar6 = (*DAT_65402054)(iVar5,*(undefined4 *)(iVar2 + 0x10));
      *(undefined4 *)(iVar2 + 0x18) = uVar6;
      local_14[2] = *(undefined4 *)((int)this + 0x15c);
      local_8 = *(undefined4 *)((int)this + 0x158);
      local_14[0] = 0;
      local_14[1] = 0;
      iVar5 = FUN_6547ddf0(this,0,local_94,&param_2,local_14,0,1,'\x01');
      if (iVar5 == -0x7789fe52) {
        iVar5 = FUN_6547e37e(this,0,1,local_70,local_84,'\x01');
        if (iVar5 < 0) {
          return 0x80004005;
        }
        iVar5 = *(int *)((int)this + 4);
        *(int *)(iVar5 + 0x9c) = local_70[0];
        *(int *)(iVar5 + 0xa0) = local_84[0];
        *param_1 = *(undefined4 *)(iVar2 + 0x14);
        FUN_654516b6(*(int *)((int)this + 4) + 0x4c);
        puVar1 = (uint *)(*(int *)((int)this + 4) + 200);
        *puVar1 = *puVar1 | 0x80;
      }
      else {
        if (iVar5 != 0) {
          return 0x80004005;
        }
        iVar5 = *(int *)((int)this + 4);
        *(int *)(iVar5 + 0x9c) = param_2;
        *(int *)(iVar5 + 0xa0) = local_84[0];
        *param_1 = *(undefined4 *)(iVar2 + 0x14);
        if (local_70[0] != 0) {
          FUN_654516b6(*(int *)((int)this + 4) + 0x4c);
        }
        puVar1 = (uint *)(*(int *)((int)this + 4) + 0x34);
        *puVar1 = *puVar1 & 0xfffffffb;
        if ((*(uint *)((int)this + 0x1b8) & 0x800) != 0) {
          FUN_65450e3c(*(void **)((int)this + 4),0,0);
        }
      }
      uVar6 = 0;
    }
  }
                    /* WARNING: Read-only address (ram,0x65402054) is written */
                    /* WARNING: Read-only address (ram,0x65402058) is written */
  return uVar6;
}



/* ===== 6547e647  FUN_6547e647  size=276 ===== */

undefined4 __thiscall FUN_6547e647(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)((int)this + 4);
  (*DAT_65402000)();
  *(undefined1 *)(param_1 + 0x2d) = 1;
  if (*(int *)(param_1 + 0x1c) != *(int *)(iVar2 + 0x20)) {
    FUN_65451637(*(int *)((int)this + 4) + 0x4c);
    *(undefined1 *)(*(int *)((int)this + 4) + 0xae) = 0;
    if ((*(uint *)((int)this + 0x154) >> 0xb & 1) == 0) {
      iVar3 = *(int *)((int)this + 4);
      *(undefined4 *)(iVar3 + 0x9c) = 0;
      *(undefined4 *)(iVar3 + 0xa0) = 0;
    }
  }
  uVar4 = 0x80004005;
  if ((*(byte *)(*(int *)((int)this + 4) + 200) & 0x80) == 0) {
    iVar3 = FUN_6547e101(this,(int *)0x0);
    if (-1 < iVar3) {
      (*DAT_65402054)(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
      (*DAT_65402010)(*(undefined4 *)(param_1 + 0x14));
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(byte *)(param_1 + 0x2d) =
           *(byte *)(param_1 + 0x2d) & ~(byte)(*(uint *)(iVar2 + 0x34) >> 2) & 1;
      if ((*(uint *)(iVar2 + 0x34) >> 2 & 1) != 0) {
        *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) & 0xfffffffd;
      }
      this_00 = *(void **)((int)this + 4);
      if ((*(char *)((int)this_00 + 0xad) != '\0') && (*(int *)((int)this_00 + 0x9c) != 0)) {
        FUN_65450e3c(this_00,0,0);
      }
    }
  }
  else {
    FUN_65451637(*(int *)((int)this + 4) + 0x4c);
    FUN_6547e400((int)this);
    (*DAT_65402054)(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    (*DAT_65402010)(*(undefined4 *)(param_1 + 0x14));
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    puVar1 = (uint *)(*(int *)((int)this + 4) + 200);
    *puVar1 = *puVar1 & 0xffffff7f;
  }
  return uVar4;
}



/* ===== 6547e75b  FUN_6547e75b  size=586 ===== */

undefined4 __thiscall
FUN_6547e75b(void *this,uint *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *this_00;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  int *piVar7;
  uint uVar8;
  int extraout_ECX;
  void *pvVar9;
  int *piVar10;
  undefined4 unaff_EBX;
  int *piStack_38;
  void *local_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int aiStack_1c [2];
  void *pvStack_14;
  int *piStack_10;
  
  local_34 = this;
  iVar4 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar4 == 0) {
    FUN_6544d65c(0);
  }
  piVar10 = piStack_38;
  if ((param_2 != (undefined4 *)0x0) && (param_4 == 0)) {
    uStack_30 = param_3 & 0x30;
    if (uStack_30 != 0x30 && (param_3 & 0xffff87cc) == 0) {
      param_2[9] = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = *(uint *)((int)this + 0x15c);
      uStack_20 = *(uint *)((int)this + 0x158);
      if (((param_1 != (uint *)0x0) && (*param_1 != param_1[2])) && (param_1[1] != param_1[3])) {
        uStack_2c = *param_1;
        uStack_28 = param_1[1];
        uStack_24 = param_1[2];
        uStack_20 = param_1[3];
        this = piStack_38;
      }
      puVar5 = (uint *)FUN_65481d0d(this,(int *)&uStack_2c,aiStack_1c);
      this_00 = piStack_38;
      uStack_2c = *puVar5;
      uStack_28 = puVar5[1];
      uStack_24 = puVar5[2];
      uStack_20 = puVar5[3];
      pvVar6 = (void *)FUN_6547cfc3((int)(piStack_38 + 0x54));
      piVar7 = (int *)FUN_6547d003(extraout_ECX);
      pvVar9 = (void *)piStack_38[0x57];
      local_34 = pvVar9;
      if (pvVar6 <= pvVar9) {
        local_34 = pvVar6;
      }
      piVar1 = (int *)piStack_38[0x56];
      piVar10 = piVar1;
      if (piVar7 <= piVar1) {
        piVar10 = piVar7;
      }
      if (((((int)uStack_2c < (int)uStack_24) && ((int)uStack_28 < (int)uStack_20)) &&
          ((-1 < (int)uStack_2c && (((int)uStack_24 <= (int)pvVar9 && (-1 < (int)uStack_28)))))) &&
         ((int)uStack_20 <= (int)piVar1)) {
        puVar5 = (uint *)(piStack_38 + 0x67);
        piStack_38 = piVar10;
        if ((*puVar5 >> 2 & 1) != 0) {
          uVar8 = FUN_6547dc56(&uStack_2c,(int)local_34,(int)piVar10);
          piVar10 = piStack_38;
          if ((char)uVar8 == '\0') goto LAB_6547e98c;
          pvVar9 = (void *)this_00[0x57];
        }
        aiStack_1c[0] = 0;
        aiStack_1c[1] = 0;
        pvStack_14 = pvVar9;
        piStack_10 = piVar1;
        iVar4 = (*DAT_654021cc)(aiStack_1c,&uStack_2c);
        local_34 = (void *)CONCAT31(local_34._1_3_,'\x01' - (iVar4 != 1));
        piVar10 = piStack_38;
        if ((param_3 & 2) == 0) {
          piStack_38 = (int *)0x0;
          iVar4 = FUN_6547ddf0(this_00,(int)param_1,param_2,(int *)&piStack_38,&uStack_2c,
                               (param_3 >> 8 & 0x40 | uStack_30) >> 4,(uint)local_34,'\0');
          piVar10 = piStack_38;
          if (-1 < iVar4) {
            iVar4 = this_00[1];
            if ((*(int *)(iVar4 + 0x9c) == 0) && (*(int *)(iVar4 + 0xa4) != 0)) {
              bVar3 = 1;
            }
            else {
              bVar3 = 0;
            }
            *(byte *)(iVar4 + 0xad) = *(byte *)(iVar4 + 0xad) | bVar3;
            iVar4 = this_00[1];
            uVar2 = param_2[4];
            *(int **)(iVar4 + 0x9c) = piStack_38;
            *(undefined4 *)(iVar4 + 0xa0) = uVar2;
            FUN_65452262(this_00[1]);
            piVar10 = piStack_38;
          }
        }
      }
    }
  }
LAB_6547e98c:
  piStack_38 = piVar10;
  (*DAT_6540215c)(DAT_6540c254);
  return unaff_EBX;
}



/* ===== 6547e9a5  FUN_6547e9a5  size=83 ===== */

int __thiscall FUN_6547e9a5(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  iVar1 = -0x7789fe3e;
  if (*(char *)((int)this + 8) == '\0') {
    iVar1 = FUN_6547e101(this,param_1);
    *(undefined1 *)(*(int *)((int)this + 4) + 0xae) = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return iVar1;
}



/* ===== 6547e9f8  FUN_6547e9f8  size=118 ===== */

undefined4 __thiscall FUN_6547e9f8(void *this,undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  int extraout_EDX;
  undefined4 uVar3;
  
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x80070057;
  if (((param_1 != (undefined4 *)0x0) &&
      (uVar3 = 0x8876026c, *(int *)(*(int *)((int)this + 4) + 0x94) == 0)) &&
     (uVar3 = 0x887601c2, *(char *)((int)this + 8) == '\0')) {
    uVar3 = 0x88760249;
    cVar1 = FUN_6547dba9((int)this);
    if (cVar1 != '\0') {
      uVar3 = FUN_6547e4ad(this_00,param_1,extraout_EDX);
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 6547ea6e  FUN_6547ea6e  size=107 ===== */

undefined4 __thiscall FUN_6547ea6e(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x8876024a;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 0x94);
  if ((((iVar1 != 0) && (uVar2 = 0x887601c2, *(char *)((int)this + 8) == '\0')) &&
      (uVar2 = 0x80070057, param_1 != 0)) && (param_1 == iVar1)) {
    uVar2 = FUN_6547e647(this,*(int *)((int)this + 4) + 0x80);
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 6547ead9  FUN_6547ead9  size=92 ===== */

undefined4 __thiscall FUN_6547ead9(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if ((param_1 == 0) && (uVar2 = 0x887601c2, *(char *)((int)this + 8) == '\0')) {
    if ((*(uint *)((int)this + 0x1b8) & 0x800) != 0) {
      *(int *)((int)this + 0x1d8) = *(int *)((int)this + 0x1d8) + 1;
    }
    uVar2 = 0;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 6547eb35  FUN_6547eb35  size=113 ===== */

undefined4 __thiscall FUN_6547eb35(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar1 == 0) {
    FUN_6544d65c(0);
  }
  uVar2 = 0x80070057;
  if ((param_1 == 0) && (uVar2 = 0x887601c2, *(char *)((int)this + 8) == '\0')) {
    uVar2 = 0x88760294;
    if (-1 < (int)*(uint *)((int)this + 0x1b8)) {
      if (((*(uint *)((int)this + 0x1b8) & 0x800) != 0) && (*(int *)((int)this + 0x1d8) != 0)) {
        *(int *)((int)this + 0x1d8) = *(int *)((int)this + 0x1d8) + -1;
      }
      uVar2 = 0;
    }
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar2;
}



/* ===== 6547eba6  FUN_6547eba6  size=146 ===== */

undefined4 __thiscall FUN_6547eba6(void *this,undefined4 *param_1)

{
  uint uVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar4) {
    if (iVar4 == 0) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = iVar4 * 2;
    }
    uVar2 = (int)((ulonglong)uVar5 * 0x18);
    if ((int)((ulonglong)uVar5 * 0x18 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    puVar3 = (undefined4 *)func_0x654ac7fe(uVar2);
    puVar6 = puVar3;
    uVar1 = uVar5;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[5] = 0;
      puVar6[4] = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6 = puVar6 + 6;
    }
    func_0x654ac980(puVar3,*(undefined4 *)this,*(int *)((int)this + 8) * 0x18);
    in_EAX = func_0x654ac807(*(undefined4 *)this);
    *(undefined4 **)this = puVar3;
    *(uint *)((int)this + 8) = uVar5;
  }
  puVar6 = (undefined4 *)(*(int *)((int)this + 4) * 0x18 + *(int *)this);
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *param_1;
    param_1 = param_1 + 1;
    puVar6 = puVar6 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



/* ===== 6547ec38  FUN_6547ec38  size=496 ===== */

int __fastcall FUN_6547ec38(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint extraout_EDX;
  uint uVar6;
  int iVar7;
  ulonglong local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  uint local_10;
  int local_c;
  
  iVar7 = 0;
  if ((*(char *)(param_1 + 8) != '\0') &&
     ((iVar7 = -0x7789fdb4, (*(byte *)(param_1 + 0x1b8) & 8) == 0 ||
      (*(int *)(param_1 + 0x10c) == 0)))) {
    iVar7 = -0x7789ff1f;
    cVar1 = FUN_654707c6(*(int *)(param_1 + 0xfc));
    if (cVar1 != '\0') {
      uVar3 = *(uint *)(param_1 + 0x1b8);
      uVar6 = uVar3 >> 0xc;
      local_10 = uVar3 >> 9 & 0xffffff01;
      if (((char)local_10 == '\0') ||
         (uVar2 = FUN_65470850(*(int *)(param_1 + 0xfc)), uVar3 = extraout_EDX, (char)uVar2 != '\0')
         ) {
        local_2c = (ulonglong)
                   CONCAT24((short)((uint)*(undefined4 *)(param_1 + 0x148) >> 0x10),
                            *(undefined4 *)(param_1 + 0x148)) & 0xffffffff0000ffff;
        local_18 = (ulonglong)
                   CONCAT24((short)((uint)*(undefined4 *)(param_1 + 0x14c) >> 0x10),
                            *(undefined4 *)(param_1 + 0x14c)) & 0xffffffff0000ffff;
        local_24 = 0;
        local_20 = 0;
        iVar7 = (-(uint)((uVar3 & 0x200) != 0) & 0xfffffe14) + 0x8876024b;
        local_1c = 0;
        local_c = *(int *)(*(int *)(param_1 + 0xfc) + 0x11c);
        uVar3 = FUN_6544ecbf(local_c,(uint *)&local_2c);
        if (((char)uVar3 != '\0') || ((uVar6 & 1) != 0)) {
          iVar7 = *(int *)(&DAT_6540c484 + local_c * 0x228);
          iVar5 = param_1;
          do {
            if ((iVar5 != param_1) && ((*(byte *)(iVar5 + 0x1b8) & 8) == 0)) break;
            *(undefined1 *)(iVar5 + 8) = 0;
            if ((char)local_10 != '\0') {
              if (iVar7 != 0) {
                *(int *)(iVar7 + 0xcc) = *(int *)(iVar7 + 0xcc) + 1;
                FUN_65451bcf(*(undefined4 **)(param_1 + 4));
                *(int *)(param_1 + 4) = iVar7;
              }
              *(undefined4 *)(&DAT_6540c484 + *(int *)(*(int *)(param_1 + 0xfc) + 0x11c) * 0x228) =
                   *(undefined4 *)(param_1 + 4);
            }
            if (*(int *)(iVar5 + 0x118) != 0) {
              *(undefined1 *)(*(int *)(iVar5 + 0x118) + 8) = 0;
            }
            iVar5 = *(int *)(iVar5 + 0x110);
          } while (iVar5 != 0);
          uVar3 = 0;
          do {
            for (iVar7 = *(int *)(param_1 + 0x120 + uVar3 * 4); iVar7 != 0;
                iVar7 = *(int *)(iVar7 + 0x110)) {
              *(undefined1 *)(iVar7 + 8) = 0;
              if (*(int *)(iVar7 + 0x118) != 0) {
                *(undefined1 *)(*(int *)(iVar7 + 0x118) + 8) = 0;
              }
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < 5);
          iVar7 = 0;
        }
      }
    }
  }
  if (((*(uint *)(param_1 + 0x1bc) & 0x20010) != 0) && ((*(uint *)(param_1 + 0x1b8) & 0x1000) != 0))
  {
    iVar4 = FUN_654773cf(param_1);
    for (iVar5 = iVar4; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x110)) {
      *(undefined4 *)(*(int *)(iVar5 + 4) + 0xc0) = 0;
    }
    uVar3 = 0;
    do {
      for (iVar5 = *(int *)(iVar4 + 0x120 + uVar3 * 4); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x110))
      {
        *(undefined4 *)(*(int *)(iVar5 + 4) + 0xc0) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 5);
  }
  return iVar7;
}



/* ===== 6547ee28  FUN_6547ee28  size=113 ===== */

void __fastcall FUN_6547ee28(void *param_1)

{
  int iVar1;
  void *this;
  
  this = param_1;
  while( true ) {
    if (this == (void *)0x0) {
      return;
    }
    iVar1 = *(int *)(*(int *)((int)this + 4) + 0x94);
    if (iVar1 == 0) {
      FUN_6547e461(this);
    }
    else {
      FUN_6547ea6e(this,iVar1);
    }
    *(undefined1 *)((int)this + 8) = 1;
    if (((*(uint *)((int)param_1 + 0x1b8) & 0x200) != 0) &&
       (*(int *)((int)param_1 + 4) ==
        *(int *)(&DAT_6540c484 + *(int *)(*(int *)((int)param_1 + 0xfc) + 0x11c) * 0x228))) {
      *(int *)(&DAT_6540c484 + *(int *)(*(int *)((int)param_1 + 0xfc) + 0x11c) * 0x228) = 0;
    }
    if ((*(byte *)((int)this + 0x1b8) & 8) == 0) break;
    this = *(void **)((int)this + 0x110);
  }
  return;
}



/* ===== 6547ee99  FUN_6547ee99  size=719 ===== */

uint __thiscall FUN_6547ee99(void *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  code *pcVar3;
  char cVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  int iVar10;
  int *piVar11;
  int iStack_78;
  undefined4 *local_70;
  undefined4 *local_6c;
  int local_68;
  int iStack_64;
  int iStack_60;
  int *piStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [20];
  
  piVar1 = (int *)((int)this + 0xfc);
  pvVar5 = this;
  if (((*(byte *)((int)this + 0x1b8) & 0x10) == 0) &&
     (pvVar5 = (void *)(*(int *)(*piVar1 + 0x11c) * 0x228),
     *(char *)((int)pvVar5 + 0x6540c49a) == '\0')) {
    piVar7 = (int *)((uint)pvVar5 & 0xffffff00);
  }
  else {
    piVar7 = (int *)CONCAT31((int3)((uint)pvVar5 >> 8),1);
  }
  cVar4 = (char)piVar7;
  if (cVar4 == '\0') {
    piVar7 = (int *)FUN_654701b0((void *)*piVar1,'\x01');
    piVar11 = piVar7;
  }
  else {
    piVar11 = *(int **)(*piVar1 + 0xfc);
  }
  if (piVar11 == (int *)0x0) {
    iVar6 = (**(code **)(*(int *)*piVar1 + 0x24))();
    pvVar5 = (void *)FUN_65470ec0(iVar6);
    piVar7 = (int *)0x0;
    if (pvVar5 != (void *)0x0) {
      piVar7 = (int *)FUN_654701b0(pvVar5,'\0');
      piVar11 = piVar7;
    }
  }
  local_6c = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  if (piVar11 != (int *)0x0) {
    iVar6 = -1;
    if (cVar4 == '\0') {
      (*DAT_65402204)(piVar11,&local_68);
      pcVar3 = DAT_65402208;
      (*DAT_65402208)(piVar11,&local_70);
      (*pcVar3)(piVar11,&local_70);
      iVar8 = (int)piVar1 - (int)this;
      (*DAT_654022e8)(&uStack_40,0,0,iStack_78 + 1,iVar8);
      local_70 = &uStack_28;
      iVar6 = iStack_78 + 1;
      if ((*(uint *)((int)this + 0x1b8) & 0x200) != 0) {
        iVar6 = *(int *)(*piVar1 + 0x11c) * 0x228;
        piStack_58 = *(int **)(&DAT_6540c470 + iVar6);
        iStack_54 = *(int *)(&DAT_6540c474 + iVar6);
        uStack_50 = *(undefined4 *)(&DAT_6540c478 + iVar6);
        uStack_4c = *(undefined4 *)(&DAT_6540c47c + iVar6);
        cVar4 = FUN_6544fd93((int *)(*piVar1 + 0x10));
        pcVar3 = DAT_654021c0;
        if (cVar4 == '\0') {
          iStack_38 = 0;
          if (local_68 < (int)piStack_58) {
            iStack_38 = (int)piStack_58 - local_68;
          }
          iStack_34 = 0;
          if (iStack_64 < iStack_54) {
            iStack_34 = iStack_54 - iStack_64;
          }
          iStack_30 = iStack_78 + iStack_38;
          iStack_2c = iStack_34 + -1;
          (*DAT_654021c0)(&uStack_28,&uStack_28,&iStack_38,iVar8);
        }
        (*pcVar3)(auStack_18,&piStack_58,&local_68,iVar8);
        (*DAT_654021c4)(auStack_24,-iStack_64,-iStack_60);
        piVar11 = &iStack_30;
        piVar7 = (int *)(*DAT_654021b0)(piVar11);
        iVar6 = iStack_78;
        if (piVar7 != (int *)0x0) goto LAB_6547f15d;
      }
    }
    FUN_6547f3af((int)this);
    iVar8 = *(int *)((int)this + 4);
    uStack_50 = 0xffffffff;
    piVar7 = *(int **)(iVar8 + 0x4c);
    piStack_58 = piVar11;
    iStack_54 = iVar6;
    uStack_4c = func_0x654a95c9();
    pvVar5 = (void *)*piVar1;
    iVar10 = *(int *)((int)pvVar5 + 0x11c) * 0x228;
    uStack_48 = *(undefined4 *)((int)pvVar5 + 0x20);
    uStack_44 = *(undefined4 *)((int)pvVar5 + 0x1c);
    uStack_40 = *(undefined4 *)(&DAT_6540c450 + iVar10);
    uStack_3c = *(undefined4 *)(&DAT_6540c454 + iVar10);
    FUN_65470fc5(pvVar5,&iStack_38);
    iVar6 = iVar8 + 0x4c;
    if (iVar8 == 0) {
      iVar6 = 0;
    }
    piVar7 = (int *)FUN_654507f5(&piStack_58,piVar7,iVar6,param_1,param_2,local_6c,local_70,
                                 (undefined4 *)(&DAT_6540c460 + iVar10),param_3,extraout_ECX,
                                 extraout_ECX,&iStack_38);
    if ((char)piVar7 != '\0') {
      uVar9 = (*DAT_65402064)((int)this + 0x18);
      puVar2 = (uint *)(*(int *)((int)this + 4) + 200);
      *puVar2 = *puVar2 & 0xffffffdf;
      puVar2 = (uint *)(*(int *)((int)this + 4) + 200);
      *puVar2 = *puVar2 & 0xffffffbf;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
  }
LAB_6547f15d:
                    /* WARNING: Read-only address (ram,0x65402064) is written */
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654021c0) is written */
                    /* WARNING: Read-only address (ram,0x654021c4) is written */
                    /* WARNING: Read-only address (ram,0x65402204) is written */
                    /* WARNING: Read-only address (ram,0x65402208) is written */
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return (uint)piVar7 & 0xffffff00;
}



/* ===== 6547f168  FUN_6547f168  size=207 ===== */

void __thiscall FUN_6547f168(void *this,char param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)((int)this + 4);
  uVar3 = *(uint *)((int)this + 0x1b8) >> 0xf;
  uVar2 = *(uint *)(iVar1 + 200);
  *(uint *)(iVar1 + 200) = (((uVar3 & 0xff) << 5 | uVar2) ^ uVar2) & 0x20 ^ uVar2;
  if ((*(char *)(*(int *)((int)this + 0xfc) + 0x151) == '\0') &&
     (*(char *)(DAT_6540c210 + 0x75d) == '\0')) {
    if ((((byte)uVar3 & *(char *)(DAT_6540c210 + 0x95b) == '\0') != 0) &&
       ((*(uint *)(*(int *)((int)this + 4) + 200) & 0x100) == 0)) {
      if (param_1 != '\0') {
        FUN_6547d06f((int)this);
      }
      FUN_6547ee99(this,*(int *)(iVar1 + 0x6c),*(int *)(iVar1 + 0x70),0);
    }
  }
  else {
    if (param_1 != '\0') {
      FUN_6547d06f((int)this);
    }
    FUN_6547ee99(this,*(int *)(iVar1 + 0x6c),*(int *)(iVar1 + 0x70),0);
    FUN_6547ee99(this,*(int *)(iVar1 + 0x6c),*(int *)(iVar1 + 0x70),0);
    if (*(char *)(DAT_6540c210 + 0x75f) != '\0') {
      (*DAT_6540214c)();
    }
  }
  return;
}



/* ===== 6547f237  FUN_6547f237  size=71 ===== */

void __fastcall FUN_6547f237(int param_1)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
  *puVar1 = *puVar1 | 4;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0xaf) = 1;
  if ((((*(uint *)(param_1 + 0x1b8) & 0x208) != 0) &&
      (piVar2 = *(int **)(param_1 + 0x110), piVar2 != (int *)0x0)) &&
     (piVar2[0x42] == *(int *)(param_1 + 0x108))) {
                    /* WARNING: Could not recover jumptable at 0x6547f277. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x58))();
    return;
  }
  return;
}



/* ===== 6547f27e  FUN_6547f27e  size=119 ===== */

void __thiscall FUN_6547f27e(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)((int)this + 0x108);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x108) != 0)) {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x108) + 0x14);
    puVar6 = (undefined4 *)(iVar1 + 0x14);
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_6547158e(*(void **)(iVar1 + 0xc),iVar1);
    FUN_6547518e(iVar1);
  }
  if ((*(uint *)(param_1 + 0x154) & 0x10000) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 400);
    uVar3 = *(undefined4 *)(param_1 + 0x194);
    *(uint *)((int)this + 0x154) = *(uint *)((int)this + 0x154) | 0x10000;
    *(undefined4 *)((int)this + 400) = uVar2;
    *(undefined4 *)((int)this + 0x194) = uVar3;
  }
  return;
}



/* ===== 6547f2f5  FUN_6547f2f5  size=186 ===== */

undefined1 __thiscall FUN_6547f2f5(void *this,undefined4 *param_1)

{
  void *this_00;
  int iVar1;
  uint uVar2;
  byte local_404 [1024];
  
  this_00 = *(void **)((int)this + 0x108);
  if ((this_00 == (void *)0x0) &&
     (this_00 = (void *)FUN_65470137(*(int *)((int)this + 0xfc)), this_00 == (void *)0x0)) {
    func_0x654ac945(local_404,0,0x400);
    uVar2 = 0;
    iVar1 = (*DAT_65402048)(0,0,0x100,local_404);
    if (iVar1 != 0x100) {
      func_0x654ac945(param_1,0,0x400);
      return 0;
    }
    do {
      param_1[uVar2] =
           ((local_404[uVar2 * 4] | 0xffffff00) << 8 | (uint)local_404[uVar2 * 4 + 1]) << 8 |
           (uint)local_404[uVar2 * 4 + 2];
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  else {
    FUN_6547525b(this_00,param_1);
  }
                    /* WARNING: Read-only address (ram,0x65402048) is written */
  return 1;
}



/* ===== 6547f3af  FUN_6547f3af  size=267 ===== */

void __fastcall FUN_6547f3af(int param_1)

{
  uint *puVar1;
  byte bVar2;
  void *this;
  int iVar3;
  uint uVar4;
  uint local_804 [256];
  byte local_404 [1024];
  
  uVar4 = 0;
  this = *(void **)(param_1 + 0x108);
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x1cc) == 0) {
    if (this == (void *)0x0) {
      if ((*(int *)(iVar3 + 0x6c) != 0) || (*(int *)(iVar3 + 0x70) != 0)) goto LAB_6547f4ac;
      this = (void *)FUN_65470137(*(int *)(param_1 + 0xfc));
      bVar2 = 1;
    }
    else {
      bVar2 = (byte)(*(uint *)(iVar3 + 200) >> 2) & 1;
    }
    if (bVar2 != 0) {
      if (this == (void *)0x0) {
        func_0x654ac945(local_404,0,0x400);
        iVar3 = (*DAT_65402048)(0,0,0x100,local_404);
        if (iVar3 == 0x100) {
          do {
            local_804[uVar4] =
                 ((local_404[uVar4 * 4] | 0xffffff00) << 8 | (uint)local_404[uVar4 * 4 + 1]) << 8 |
                 (uint)local_404[uVar4 * 4 + 2];
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x100);
        }
        else {
          func_0x654ac945(local_804,0,0x400);
        }
      }
      else {
        FUN_6547525b(this,local_804);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x50) + 0x40))(local_804);
    }
  }
LAB_6547f4ac:
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
  *puVar1 = *puVar1 & 0xfffffffb;
  return;
}



/* ===== 6547f4ba  FUN_6547f4ba  size=66 ===== */

void __cdecl FUN_6547f4ba(float *param_1)

{
  float in_XMM0_Da;
  float in_XMM0_Db;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  float in_XMM1_Da;
  float in_XMM1_Db;
  float in_XMM1_Dc;
  float in_XMM1_Dd;
  
  if (param_1 != (float *)0x0) {
    *param_1 = in_XMM0_Da - in_XMM1_Da;
    param_1[1] = in_XMM0_Db - in_XMM1_Db;
    param_1[2] = in_XMM0_Dc - in_XMM1_Dc;
    param_1[3] = in_XMM0_Dd - in_XMM1_Dd;
  }
  return;
}



/* ===== 6547f4fc  FUN_6547f4fc  size=110 ===== */

void __cdecl FUN_6547f4fc(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float in_XMM0_Da;
  float in_XMM0_Db;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  float in_XMM1_Da;
  float in_XMM1_Db;
  float in_XMM1_Dc;
  float in_XMM1_Dd;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  uVar2 = 0;
  iVar1 = param_1 - 1;
  if (param_1 != 0) {
    do {
      uVar3 = uVar2 + 1;
      auVar4._0_4_ = ((float)iVar1 - (float)(int)uVar2) * in_XMM0_Da +
                     (float)(int)uVar2 * in_XMM1_Da;
      auVar4._4_4_ = ((float)iVar1 - (float)(int)uVar2) * in_XMM0_Db +
                     (float)(int)uVar2 * in_XMM1_Db;
      auVar4._8_4_ = ((float)iVar1 - (float)(int)uVar2) * in_XMM0_Dc +
                     (float)(int)uVar2 * in_XMM1_Dc;
      auVar4._12_4_ =
           ((float)iVar1 - (float)(int)uVar2) * in_XMM0_Dd + (float)(int)uVar2 * in_XMM1_Dd;
      auVar5._4_4_ = (float)iVar1;
      auVar5._0_4_ = (float)iVar1;
      auVar5._8_4_ = (float)iVar1;
      auVar5._12_4_ = (float)iVar1;
      auVar5 = divps(auVar4,auVar5);
      *(undefined1 (*) [16])(param_2 + uVar2 * 0x10) = auVar5;
      uVar2 = uVar3;
    } while (uVar3 < param_1);
  }
  return;
}



/* ===== 6547f56a  FUN_6547f56a  size=52 ===== */

uint FUN_6547f56a(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint3 uVar4;
  float in_XMM0_Da;
  float in_XMM0_Db;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  undefined1 auVar5 [16];
  
  auVar5._0_4_ = (int)in_XMM0_Da;
  auVar5._4_4_ = (int)in_XMM0_Db;
  auVar5._8_4_ = (int)in_XMM0_Dc;
  auVar5._12_4_ = (int)in_XMM0_Dd;
  auVar5 = packusdw(auVar5,auVar5);
  sVar1 = auVar5._0_2_;
  sVar2 = auVar5._2_2_;
  sVar3 = auVar5._4_2_;
  uVar4 = CONCAT12((0 < sVar3) * (sVar3 < 0x100) * auVar5[4] - (0xff < sVar3),
                   CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar5[2] - (0xff < sVar2),
                            (0 < sVar1) * (sVar1 < 0x100) * auVar5[0] - (0xff < sVar1)));
  return (((uVar4 & 0xf80000) >> 3 | uVar4 & 0xfc00) >> 2 | uVar4 & 0xf8) >> 3;
}



/* ===== 6547f59e  FUN_6547f59e  size=95 ===== */

longlong __fastcall FUN_6547f59e(uint param_1)

{
  return (ulonglong)(param_1 >> 2 & 7 | (param_1 & 0x1f) << 3) << 0x20;
}



/* ===== 6547f5fd  FUN_6547f5fd  size=527 ===== */

void __fastcall
FUN_6547f5fd(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  float *pfVar1;
  uint uVar2;
  undefined1 auVar3 [13];
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  int iVar7;
  uint uVar8;
  uint local_18;
  
  if (param_5 == 0) {
    local_18 = 0;
    if (param_4 != 0) {
      do {
        if (param_3 != 0) {
          uVar8 = 0;
          do {
            uVar2 = *(uint *)(param_1 + uVar8 * 4);
            auVar6[0xc] = (char)(uVar2 >> 0x18);
            auVar6._0_12_ = ZEXT712(0);
            iVar7 = uVar8 * 0x10;
            uVar8 = uVar8 + 1;
            pfVar1 = (float *)(iVar7 + local_18 * 0x40 + param_6);
            *pfVar1 = (float)(uVar2 & 0xff);
            pfVar1[1] = (float)(uVar2 >> 8 & 0xff);
            pfVar1[2] = (float)(int)CONCAT32(auVar6._10_3_,(ushort)(byte)(uVar2 >> 0x10));
            pfVar1[3] = (float)(uint3)(auVar6._10_3_ >> 0x10);
          } while (uVar8 < param_3);
        }
        param_1 = param_1 + param_2;
        local_18 = local_18 + 1;
      } while (local_18 < param_4);
    }
  }
  else if (param_5 == 1) {
    local_18 = 0;
    if (param_4 != 0) {
      do {
        if (param_3 != 0) {
          uVar8 = 0;
          do {
            uVar2 = *(uint *)(param_1 + uVar8 * 4);
            auVar5[0xc] = (char)(uVar2 >> 0x18);
            auVar5._0_12_ = ZEXT712(0);
            iVar7 = uVar8 * 0x10;
            uVar8 = uVar8 + 1;
            pfVar1 = (float *)(iVar7 + local_18 * 0x40 + param_6);
            *pfVar1 = (float)(int)CONCAT32(auVar5._10_3_,(ushort)(byte)(uVar2 >> 0x10));
            pfVar1[1] = (float)(uVar2 >> 8 & 0xff);
            pfVar1[2] = (float)(uVar2 & 0xff);
            pfVar1[3] = (float)(uint3)(auVar5._10_3_ >> 0x10);
          } while (uVar8 < param_3);
        }
        param_1 = param_1 + param_2;
        local_18 = local_18 + 1;
      } while (local_18 < param_4);
    }
  }
  else if (param_5 == 2) {
    local_18 = 0;
    if (param_4 != 0) {
      do {
        if (param_3 != 0) {
          uVar8 = 0;
          do {
            uVar2 = *(uint *)(param_1 + uVar8 * 4);
            auVar4[0xc] = (char)(uVar2 >> 0x18);
            auVar4._0_12_ = ZEXT712(0);
            iVar7 = uVar8 * 0x10;
            uVar8 = uVar8 + 1;
            pfVar1 = (float *)(iVar7 + local_18 * 0x40 + param_6);
            *pfVar1 = (float)(uVar2 >> 8 & 0xff);
            pfVar1[1] = (float)(int)CONCAT32(auVar4._10_3_,(ushort)(byte)(uVar2 >> 0x10));
            pfVar1[2] = (float)(uint3)(auVar4._10_3_ >> 0x10);
            pfVar1[3] = (float)(uVar2 & 0xff);
          } while (uVar8 < param_3);
        }
        param_1 = param_1 + param_2;
        local_18 = local_18 + 1;
      } while (local_18 < param_4);
    }
  }
  else if ((param_5 == 3) && (local_18 = 0, param_4 != 0)) {
    do {
      if (param_3 != 0) {
        uVar8 = 0;
        do {
          uVar2 = *(uint *)(param_1 + uVar8 * 4);
          auVar3[0xc] = (char)(uVar2 >> 0x18);
          auVar3._0_12_ = ZEXT712(0);
          iVar7 = uVar8 * 0x10;
          uVar8 = uVar8 + 1;
          pfVar1 = (float *)(iVar7 + local_18 * 0x40 + param_6);
          *pfVar1 = (float)(uint3)(auVar3._10_3_ >> 0x10);
          pfVar1[1] = (float)(int)CONCAT32(auVar3._10_3_,(ushort)(byte)(uVar2 >> 0x10));
          pfVar1[2] = (float)(uVar2 >> 8 & 0xff);
          pfVar1[3] = (float)(uVar2 & 0xff);
        } while (uVar8 < param_3);
      }
      param_1 = param_1 + param_2;
      local_18 = local_18 + 1;
    } while (local_18 < param_4);
  }
  return;
}



/* ===== 6547f80c  FUN_6547f80c  size=668 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_6547f80c(int param_1,uint param_2,uint param_3,uint param_4,undefined1 (*param_5) [16],
            undefined1 (*param_6) [16],uint param_7)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  int iVar5;
  uint uVar6;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [4];
  undefined4 uVar36;
  undefined4 uVar37;
  float local_150 [32];
  undefined1 local_d0 [144];
  undefined1 local_40 [4];
  uint uStack_3c;
  float fStack_38;
  float fStack_34;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  auVar33._4_4_ = _UNK_65406f44;
  auVar33._0_4_ = _DAT_65406f40;
  auVar33._8_4_ = _UNK_65406f48;
  auVar33._12_4_ = _UNK_65406f4c;
  uVar7 = 0;
  uVar8 = 1;
  _local_40 = ZEXT416(0xffffffff);
  if (param_3 != 0) {
    local_40 = (undefined1  [4])0xffffffff;
    uStack_3c = 0;
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    auVar35 = local_40;
    uVar4 = uStack_3c;
    fVar12 = fStack_38;
    fVar15 = fStack_34;
    do {
      uVar6 = 0;
      if (param_2 != 0) {
        do {
          if ((param_7 & uVar8) == 0) {
            pfVar1 = (float *)(uVar7 * 0x40 + param_1 + uVar6 * 0x10);
            fVar16 = *pfVar1;
            fVar17 = pfVar1[1];
            fVar30 = pfVar1[2];
            fVar31 = pfVar1[3];
            fVar10 = fVar16;
            FUN_6547f4ba((float *)0x0);
            fVar11 = fVar16;
            FUN_6547f4ba((float *)0x0);
            uVar20 = -(uint)(fVar11 < auVar33._0_4_) ^ (uint)auVar35;
            uVar21 = -(uint)(fVar11 < auVar33._4_4_) ^ uVar4;
            uVar22 = -(uint)(fVar10 < auVar33._8_4_) ^ (uint)fVar12;
            uVar23 = -(uint)(fVar10 < auVar33._12_4_) ^ (uint)fVar15;
            uVar6 = *(uint *)(*param_5 + 4);
            uVar2 = *(uint *)(*param_5 + 8);
            uVar3 = *(uint *)(*param_5 + 0xc);
            *(uint *)*param_5 = uVar20 & *(uint *)*param_5 | ~uVar20 & (uint)fVar16;
            *(uint *)(*param_5 + 4) = uVar20 & uVar6 | ~uVar20 & (uint)fVar17;
            *(uint *)(*param_5 + 8) = uVar20 & uVar2 | ~uVar20 & (uint)fVar30;
            *(uint *)(*param_5 + 0xc) = uVar20 & uVar3 | ~uVar20 & (uint)fVar31;
            auVar25._0_4_ = ~uVar21 & (uint)fVar16;
            auVar25._4_4_ = ~uVar21 & (uint)fVar17;
            auVar25._8_4_ = ~uVar21 & (uint)fVar30;
            auVar25._12_4_ = ~uVar21 & (uint)fVar31;
            auVar18._0_4_ = uVar21 & *(uint *)*param_6;
            auVar18._4_4_ = uVar21 & *(uint *)(*param_6 + 4);
            auVar18._8_4_ = uVar21 & *(uint *)(*param_6 + 8);
            auVar18._12_4_ = uVar21 & *(uint *)(*param_6 + 0xc);
            auVar28._0_4_ = uVar20 & (uint)auVar33._0_4_;
            auVar28._4_4_ = uVar21 & (uint)auVar33._4_4_;
            auVar28._8_4_ = uVar22 & (uint)auVar33._8_4_;
            auVar28._12_4_ = uVar23 & (uint)auVar33._12_4_;
            *param_6 = auVar18 | auVar25;
            auVar32._0_4_ = ~uVar20 & (uint)fVar11;
            auVar32._4_4_ = ~uVar21 & (uint)fVar11;
            auVar32._8_4_ = ~uVar22 & (uint)fVar10;
            auVar32._12_4_ = ~uVar23 & (uint)fVar10;
            auVar33 = auVar32 | auVar28;
            uVar6 = extraout_EDX;
          }
          uVar8 = uVar8 * 2;
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_2);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
  }
  uVar7 = _DAT_65406f40;
  uVar36 = _UNK_65406f48;
  uVar37 = _UNK_65406f4c;
  FUN_6547f4fc(param_4,(int)local_d0);
  iVar5 = param_4 - 1;
  iVar9 = 0;
  fVar12 = (float)iVar5;
  fVar15 = (float)iVar5;
  fVar16 = (float)iVar5;
  fVar17 = (float)iVar5;
  local_18 = 0;
  uVar8 = 1;
  local_14 = 0;
  auVar24 = ZEXT816(0);
  auVar27 = ZEXT816(0);
  uStack_3c = (uint)fVar15;
  local_40 = (undefined1  [4])fVar12;
  fStack_38 = fVar16;
  fStack_34 = fVar17;
  local_1c = 1;
  local_24 = 0;
  iVar5 = 0;
  if (param_3 != 0) {
    do {
      local_20 = 0;
      uVar4 = local_24;
      auVar33 = auVar24;
      auVar25 = auVar27;
      if (param_2 != 0) {
        do {
          auVar24 = auVar33;
          auVar27 = auVar25;
          if ((param_7 & uVar8) == 0) {
            uVar8 = 0;
            uVar6 = 0;
            auVar34._4_4_ = 0;
            auVar34._0_4_ = uVar7;
            auVar34._8_4_ = uVar36;
            auVar34._12_4_ = uVar37;
            if (param_4 != 0) {
              iVar5 = local_20 + uVar4 * 4;
              do {
                auVar28 = *(undefined1 (*) [16])(iVar5 * 0x10 + param_1);
                FUN_6547f4ba(local_150 + uVar6 * 4);
                auVar19._4_12_ = auVar28._4_12_;
                auVar19._0_4_ = -(uint)(auVar28._0_4_ < auVar34._0_4_);
                uVar7 = movmskps(extraout_ECX,auVar19);
                uVar8 = uVar6;
                if ((uVar7 & 1) == 0) {
                  uVar8 = extraout_EDX_00;
                  auVar28 = auVar34;
                }
                auVar34 = auVar28;
                uVar6 = uVar6 + 1;
                uVar7 = _DAT_65406f40;
                uVar36 = _UNK_65406f48;
                uVar37 = _UNK_65406f4c;
              } while (uVar6 < param_4);
            }
            iVar9 = local_18 + -1 + (param_4 - uVar8);
            local_14 = local_14 + uVar8;
            local_18 = iVar9;
            auVar24._0_4_ = auVar33._0_4_ + (fVar12 - (float)(int)uVar8) * local_150[uVar8 * 4];
            auVar24._4_4_ = auVar33._4_4_ + (fVar15 - (float)(int)uVar8) * local_150[uVar8 * 4 + 1];
            auVar24._8_4_ = auVar33._8_4_ + (fVar16 - (float)(int)uVar8) * local_150[uVar8 * 4 + 2];
            auVar24._12_4_ =
                 auVar33._12_4_ + (fVar17 - (float)(int)uVar8) * local_150[uVar8 * 4 + 3];
            auVar27._0_4_ = auVar25._0_4_ + local_150[uVar8 * 4] * (float)(int)uVar8;
            auVar27._4_4_ = auVar25._4_4_ + local_150[uVar8 * 4 + 1] * (float)(int)uVar8;
            auVar27._8_4_ = auVar25._8_4_ + local_150[uVar8 * 4 + 2] * (float)(int)uVar8;
            auVar27._12_4_ = auVar25._12_4_ + local_150[uVar8 * 4 + 3] * (float)(int)uVar8;
            uVar4 = local_24;
            uVar8 = local_1c;
          }
          uVar8 = uVar8 * 2;
          local_20 = local_20 + 1;
          local_1c = uVar8;
          auVar33 = auVar24;
          auVar25 = auVar27;
        } while (local_20 < param_2);
      }
      local_24 = uVar4 + 1;
      iVar5 = local_14;
    } while (uVar4 + 1 < param_3);
  }
  auVar33 = _DAT_65407000;
  auVar13._0_4_ = (float)iVar9;
  auVar13._4_4_ = (float)iVar9;
  auVar13._8_4_ = (float)iVar9;
  auVar13._12_4_ = (float)iVar9;
  auVar25 = divps(auVar24,auVar13);
  auVar14._0_4_ = (float)iVar5;
  auVar14._4_4_ = (float)iVar5;
  auVar14._8_4_ = (float)iVar5;
  auVar14._12_4_ = (float)iVar5;
  auVar26._0_4_ = auVar25._0_4_ + *(float *)*param_5;
  auVar26._4_4_ = auVar25._4_4_ + *(float *)(*param_5 + 4);
  auVar26._8_4_ = auVar25._8_4_ + *(float *)(*param_5 + 8);
  auVar26._12_4_ = auVar25._12_4_ + *(float *)(*param_5 + 0xc);
  auVar28 = divps(auVar27,auVar14);
  auVar25 = maxps(auVar26,ZEXT816(0));
  auVar25 = minps(auVar25,_DAT_65407000);
  *param_5 = auVar25;
  auVar29._0_4_ = auVar28._0_4_ + *(float *)*param_6;
  auVar29._4_4_ = auVar28._4_4_ + *(float *)(*param_6 + 4);
  auVar29._8_4_ = auVar28._8_4_ + *(float *)(*param_6 + 8);
  auVar29._12_4_ = auVar28._12_4_ + *(float *)(*param_6 + 0xc);
  auVar25 = maxps(auVar29,ZEXT816(0));
  auVar33 = minps(auVar25,auVar33);
  *param_6 = auVar33;
  return;
}



/* ===== 6547faa8  FUN_6547faa8  size=142 ===== */

void __cdecl
FUN_6547faa8(int param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
            uint param_7)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_6547f80c(param_1,param_2,param_3,param_4,(undefined1 (*) [16])&local_20,
               (undefined1 (*) [16])&local_30,param_7);
  uVar1 = FUN_6547f56a();
  *param_5 = uVar1;
  uVar2 = FUN_6547f56a();
  *param_6 = uVar2;
  bVar3 = false;
  if (uVar1 == uVar2) {
    uVar2 = ~uVar1 & 0xffff;
    *param_6 = uVar2;
    bVar3 = uVar1 == uVar2;
  }
  if (uVar1 < uVar2 || bVar3) {
    if (param_7 != 0) {
      return;
    }
  }
  else if (param_7 == 0) {
    return;
  }
  *param_6 = uVar1;
  *param_5 = uVar2;
  return;
}



/* ===== 6547fb36  FUN_6547fb36  size=329 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_6547fb36(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint *param_7,uint param_8)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int extraout_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  undefined1 local_b0 [132];
  undefined4 *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  puVar17 = local_b0;
  uVar6 = param_4;
  FUN_6547f59e(param_6);
  FUN_6547f59e(param_5);
  FUN_6547f4fc(uVar6,(int)puVar17);
  local_18 = 1;
  local_1c = 0;
  local_14 = 0;
  local_24 = 0;
  uVar6 = 0;
  if (param_3 != 0) {
    do {
      uVar6 = 0;
      if (param_2 != 0) {
        local_2c = (undefined4 *)&DAT_654047e8;
        iVar4 = local_24 << 6;
        local_20 = iVar4;
        if (param_8 == 0) {
          local_2c = &DAT_654047d8;
        }
        do {
          iVar3 = 0;
          pfVar1 = (float *)(uVar6 * 0x10 + iVar4 + param_1);
          if ((local_18 & param_8) == 0) {
            iVar4 = local_20;
            fVar11 = _DAT_65406f40;
            fVar7 = *pfVar1;
            fVar8 = pfVar1[1];
            fVar9 = pfVar1[2];
            fVar10 = pfVar1[3];
            if (param_4 != 0) {
              do {
                fVar12 = fVar7;
                fVar13 = fVar8;
                fVar14 = fVar9;
                fVar15 = fVar10;
                uVar16 = FUN_6547f4ba((float *)0x0);
                iVar5 = (int)((ulonglong)uVar16 >> 0x20);
                auVar2._4_4_ = fVar8;
                auVar2._0_4_ = -(uint)(fVar7 < fVar11);
                auVar2._8_4_ = fVar9;
                auVar2._12_4_ = fVar10;
                local_28 = movmskps((int)uVar16,auVar2);
                local_28 = local_28 & 1;
                iVar3 = iVar5;
                if (local_28 == 0) {
                  iVar3 = extraout_ECX;
                  fVar7 = fVar11;
                }
                fVar11 = fVar7;
                iVar4 = local_20;
                fVar7 = fVar12;
                fVar8 = fVar13;
                fVar9 = fVar14;
                fVar10 = fVar15;
              } while (iVar5 + 1U < param_4);
            }
          }
          else {
            iVar3 = 3;
          }
          local_18 = local_18 << 1;
          iVar5 = local_14 + 2;
          local_1c = local_1c | local_2c[iVar3] << ((byte)local_14 & 0x1f);
          uVar6 = uVar6 + 1;
          local_14 = iVar5;
        } while (uVar6 < param_2);
      }
      local_24 = local_24 + 1;
      uVar6 = local_1c;
    } while (local_24 < param_3);
  }
  *param_7 = param_6 << 0x10 | param_5;
  param_7[1] = uVar6;
  return;
}



/* ===== 6547fc7f  FUN_6547fc7f  size=521 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_6547fc7f(int param_1,int param_2,uint param_3,int param_4,int param_5,char param_6,uint *param_7
            ,uint param_8,undefined4 param_9,undefined4 param_10,undefined1 *param_11)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  int extraout_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  longlong lVar17;
  undefined1 local_c0 [148];
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  
  *param_11 = (char)((uint)param_9 >> 0x18);
  param_11[1] = (char)((uint)param_10 >> 0x18);
  local_2c = (uint)(byte)(&DAT_65402d40)[param_5];
  FUN_6547f4fc(param_8,(int)local_c0);
  local_18 = 0;
  local_18._0_4_ = 0;
  local_24 = 0;
  local_18._4_4_ = 0;
  uVar7 = (uint)local_18;
  uVar9 = local_18._4_4_;
  if (param_4 != 0) {
    local_20 = 0;
    local_1c = 0;
    do {
      local_28 = 0;
      if (param_3 != 0) {
        puVar6 = &DAT_654047b8;
        if (param_8 != 6) {
          puVar6 = (undefined4 *)&DAT_65404798;
        }
        local_18 = CONCAT44(puVar6,(uint)local_18);
        do {
          uVar7 = *(uint *)(param_1 + local_28 * 4);
          uVar8 = uVar7 & *(uint *)(&DAT_65402d44 + param_5 * 4);
          if ((param_7 == (uint *)0x0) || ((uVar7 & param_7[1]) != *param_7)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (((param_6 != '\0') && (uVar8 == 0)) || (bVar1)) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          if (((param_6 != '\0') &&
              (uVar9 = local_20, uVar8 != *(uint *)(&DAT_65402d44 + param_5 * 4))) ||
             (bVar2 = false, bVar1)) {
            bVar2 = true;
          }
          if ((param_8 != 6) || ((!bVar3 && (bVar2)))) {
            uVar8 = uVar8 >> ((byte)local_2c & 0x1f);
            uVar13 = 0;
            uVar14 = 0;
            uVar15 = 0;
            fVar16 = (float)(int)uVar8;
            fVar12 = _DAT_65406f40;
            if (param_8 != 0) {
              do {
                auVar10._4_4_ = uVar14;
                auVar10._0_4_ = uVar13;
                auVar10._8_4_ = uVar15;
                auVar10._12_4_ = fVar16;
                FUN_6547f4ba((float *)0x0);
                auVar11._4_12_ = auVar10._4_12_;
                auVar11._0_4_ = -(uint)(auVar10._0_4_ < fVar12);
                uVar8 = movmskps(uVar8,auVar11);
                uVar8 = uVar8 & 1;
                fVar5 = auVar10._0_4_;
                if (uVar8 == 0) {
                  fVar5 = fVar12;
                }
                fVar12 = fVar5;
              } while (extraout_ECX + 1U < param_8);
            }
          }
          iVar4 = local_24;
          lVar17 = __allshl((byte)local_24,0);
          uVar9 = uVar9 | (uint)((ulonglong)lVar17 >> 0x20);
          uVar7 = local_1c | (uint)lVar17;
          local_24 = iVar4 + 3;
          local_28 = local_28 + 1;
          local_20 = uVar9;
          local_1c = uVar7;
        } while (local_28 < param_3);
      }
      param_1 = param_1 + param_2;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  *(short *)(param_11 + 6) = (short)uVar9;
  *(uint *)(param_11 + 2) = uVar7;
  return;
}



/* ===== 6547fe88  FUN_6547fe88  size=428 ===== */

void __fastcall
FUN_6547fe88(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            char param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_150 [268];
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  uint *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_34 = 0;
  local_44 = param_1;
  local_28 = param_2;
  if (param_4 != 0) {
    do {
      local_20 = local_34 * local_28 + local_44;
      local_24 = (uint *)((local_34 * param_9 >> 2) + param_8);
      local_1c = param_4 - local_34;
      if (4 < param_4 - local_34) {
        local_1c = 4;
      }
      local_30 = 0;
      if (param_3 != 0) {
        do {
          uVar5 = param_3 - local_30;
          if (4 < param_3 - local_30) {
            uVar5 = 4;
          }
          local_18 = 0;
          if ((param_7 != '\0') || (param_6 != (uint *)0x0)) {
            uVar2 = 1;
            local_14 = 1;
            uVar1 = local_1c;
            iVar3 = local_20;
            local_38 = local_20;
            if (local_1c != 0) {
              do {
                uVar4 = 0;
                if (uVar5 != 0) {
                  do {
                    if (((param_7 != '\0') &&
                        (uVar2 = local_14,
                        (*(uint *)(iVar3 + uVar4 * 4) & *(uint *)(&DAT_65402d44 + param_5 * 4)) >>
                        ((&DAT_65402d40)[param_5] & 0x1f) < 0x80)) ||
                       ((param_6 != (uint *)0x0 &&
                        (uVar2 = local_14, (*(uint *)(iVar3 + uVar4 * 4) & param_6[1]) == *param_6))
                       )) {
                      local_18 = local_18 | local_14;
                      uVar2 = local_14;
                    }
                    uVar2 = uVar2 * 2;
                    uVar4 = uVar4 + 1;
                    local_14 = uVar2;
                  } while (uVar4 < uVar5);
                }
                uVar1 = uVar1 - 1;
                iVar3 = iVar3 + local_28;
              } while (uVar1 != 0);
              local_2c = 0;
            }
          }
          FUN_6547f5fd(local_20,local_28,uVar5,local_1c,param_5,(int)local_150);
          uVar2 = 4 - (local_18 != 0);
          FUN_6547faa8((int)local_150,uVar5,local_1c,uVar2,&local_40,&local_3c,local_18);
          FUN_6547fb36((int)local_150,uVar5,local_1c,uVar2,local_40,local_3c,local_24,local_18);
          local_24 = local_24 + 2;
          local_20 = local_20 + 0x10;
          local_30 = local_30 + 4;
        } while (local_30 < param_3);
      }
      local_34 = local_34 + 4;
    } while (local_34 < param_4);
  }
  return;
}



