/* ===== 65450012  FUN_65450012  size=80 ===== */

void __fastcall FUN_65450012(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_6540c210;
  *(uint *)(param_1 + 0xc) = *(uint *)(DAT_6540c210 + 0x826) >> 2 & 1;
  *(uint *)(param_1 + 0x10) = *(uint *)(iVar2 + 0x82a) & 1;
  iVar1 = *(int *)(iVar2 + 0xf8);
  *(int *)(iVar2 + 0xf8) = iVar1 + 1;
  if ((iVar1 == 0) && (*(char *)(iVar2 + 0x789) != '\0')) {
    uVar3 = (*DAT_654020d0)(0x80000002);
    *(undefined4 *)(iVar2 + 0xf4) = uVar3;
  }
  return;
}



/* ===== 65450062  FUN_65450062  size=49 ===== */

void FUN_65450062(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_6540c210;
  piVar1 = (int *)(DAT_6540c210 + 0xf8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x789) != '\0')) {
    (*DAT_654020d0)(*(undefined4 *)(iVar2 + 0xf4));
    *(undefined4 *)(iVar2 + 0xf4) = 0;
  }
  return;
}



/* ===== 65450093  FUN_65450093  size=44 ===== */

void __fastcall FUN_65450093(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x14))();
  iVar2 = func_0x654aa4f7(uVar1);
  if (iVar2 != 0) {
    uVar1 = func_0x654aa056(uVar1,&DAT_653fe9ee);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  }
  return;
}



/* ===== 654500bf  FUN_654500bf  size=46 ===== */

void __fastcall FUN_654500bf(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x14))();
  iVar2 = func_0x654aa4f7(uVar1);
  if (iVar2 != 0) {
    func_0x654aa056(uVar1,*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  return;
}



/* ===== 654500ed  FUN_654500ed  size=47 ===== */

void __fastcall FUN_654500ed(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_6544fd93(param_1);
  FUN_6544ff1a(param_1,1,uVar1 & 0xff);
  iVar2 = (**(code **)(*param_1 + 0x14))();
  if (iVar2 != 0) {
    (*DAT_6540229c)(iVar2,0x20,0,0);
  }
  return;
}



/* ===== 6545011c  FUN_6545011c  size=105 ===== */

char FUN_6545011c(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  local_18 = 0x14;
  cVar3 = '\0';
  iVar1 = (*DAT_654022f0)(&local_18);
  if (iVar1 != 0) {
    if (local_10 == 0) {
      iVar2 = (*DAT_654022a0)();
      iVar1 = FUN_6545038e();
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
      FUN_65450530();
      local_14 = 0;
      local_18 = 0x14;
      (*DAT_654022f0)(&local_18,iVar1);
    }
    cVar3 = '\x01' - (((byte)local_14 & 3) != 1);
  }
  return cVar3;
}



/* ===== 65450185  FUN_65450185  size=521 ===== */

int FUN_65450185(undefined4 param_1,int param_2,char *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  undefined4 local_84;
  int local_80;
  int local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [12];
  int local_44;
  int local_3c;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar5 = 0;
  iVar2 = (*DAT_654021a8)(param_1,param_2);
  pcVar1 = DAT_6540205c;
  if (iVar2 != 0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar3 = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 0x10);
    }
    (*DAT_6540205c)(uVar3,0x18,local_38);
    local_c = local_30 >> 1;
    if (*(int *)(param_2 + 0x10) != 0) {
      local_c = local_30;
    }
    local_80 = local_34 * 2;
    local_78 = 1;
    local_7c = -local_c;
    local_76 = 0x20;
    local_84 = 0x28;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_1c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    iVar5 = (*DAT_65402014)(0,&local_84,0,&local_1c,0,0);
    if (((iVar5 != 0) && (iVar2 = (*pcVar1)(iVar5,0x18,local_50), pcVar1 = DAT_65402058, iVar2 != 0)
        ) && (local_10 = (*DAT_65402058)(0), pcVar6 = DAT_65402054, local_10 != 0)) {
      local_20 = (*DAT_65402054)(local_10,iVar5);
      iVar2 = (*pcVar1)(0);
      local_14 = iVar2;
      if (iVar2 != 0) {
        bVar7 = *(int *)(param_2 + 0x10) == 0;
        if (bVar7) {
          local_18 = (*pcVar6)(iVar2,*(undefined4 *)(param_2 + 0xc));
          (*DAT_65402018)(local_10,0,0,local_34,local_c,iVar2,0,local_c,0xcc0020);
        }
        else {
          local_18 = (*pcVar6)(iVar2,*(undefined4 *)(param_2 + 0x10));
          (*DAT_65402018)(local_10,0,0,local_34,local_c,iVar2,0,0,0xcc0020);
        }
        *param_3 = bVar7;
        (*DAT_65402054)(iVar2,local_18);
        uVar3 = (*DAT_65402054)(iVar2,*(undefined4 *)(param_2 + 0xc));
        (*DAT_65402018)(local_10,local_34,0,local_34,local_c,local_14,0,0,0xcc0020);
        iVar2 = local_14;
        (*DAT_65402054)(local_14,uVar3);
        if ((*param_3 == '\0') && (iVar5 = local_3c + local_34 * 4, iVar4 = local_c, 0 < local_c)) {
          do {
            iVar2 = 0;
            if (0 < local_34) {
              do {
                if (*(int *)(iVar5 + iVar2 * 4) == 0) {
                  *(undefined1 *)(local_3c + 3 + iVar2 * 4) = 0xff;
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < local_34);
            }
            iVar5 = iVar5 + local_44;
            local_3c = local_3c + local_44;
            iVar4 = iVar4 + -1;
            iVar2 = local_14;
          } while (iVar4 != 0);
        }
        (*DAT_65402010)(iVar2);
        pcVar6 = DAT_65402054;
      }
      iVar2 = local_10;
      iVar5 = (*pcVar6)(local_10,local_20);
      (*DAT_65402010)(iVar2);
    }
    pcVar1 = DAT_65402004;
    (*DAT_65402004)(*(undefined4 *)(param_2 + 0x10));
    (*pcVar1)(*(undefined4 *)(param_2 + 0xc));
  }
  return iVar5;
}



/* ===== 6545038e  FUN_6545038e  size=38 ===== */

void FUN_6545038e(void)

{
  if (DAT_6540c22c == 0) {
    DAT_6540c22c = (*DAT_65402288)(0,0,0,1,1,&DAT_65402720,&DAT_65402721);
  }
  return;
}



/* ===== 654503b4  FUN_654503b4  size=325 ===== */

undefined4 __thiscall
FUN_654503b4(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 1;
  bVar2 = FUN_65450549(0);
  if (!bVar2) {
    return 1;
  }
  *(undefined1 *)(param_1 + 0x45) = 1;
  if (((short)param_5 == 1) || (bVar2 = false, *(char *)((int)this + 0x27) != '\0')) {
    bVar2 = true;
  }
  iVar4 = (**(code **)(*(int *)this + 0x38))();
  iVar5 = FUN_6545038e();
  if ((iVar4 == 0) || (!bVar2)) {
    if ((short)param_5 != 0) {
      uVar6 = (*DAT_654021ac)(*(undefined4 *)(param_1 + 0x14),param_2,param_3,param_4,param_5);
    }
    if ((iVar4 == 0) || (!bVar2)) {
      cVar3 = (**(code **)(*(int *)this + 0x3c))();
      iVar4 = *(int *)((int)this + 0x18);
      if (cVar3 == '\0') {
        if (iVar4 == -1) {
          iVar4 = (*DAT_654022a0)();
        }
        if (iVar4 == iVar5) {
          (**(code **)(*(int *)this + 0x48))();
        }
        else {
          FUN_65450530();
          (**(code **)(*(int *)this + 0x40))(iVar4,iVar5);
        }
        param_5._3_1_ = FUN_6545011c();
      }
      else {
        if (iVar4 != -1) {
          FUN_65450530();
          *(undefined4 *)((int)this + 0x18) = 0xffffffff;
        }
        param_5._3_1_ = '\0';
      }
      (**(code **)(*(int *)this + 0x44))(param_5._3_1_);
      goto LAB_654504a5;
    }
  }
  iVar4 = (*DAT_654022a0)();
  cVar3 = (**(code **)(*(int *)this + 0x3c))();
  if (cVar3 != '\0') {
    (**(code **)(*(int *)this + 0x44))(0);
  }
  if (iVar4 != iVar5) {
    FUN_65450530();
  }
LAB_654504a5:
  uVar1 = DAT_6540c230;
  DAT_6540c240 = DAT_6540c240 + -1;
  *(undefined1 *)(param_1 + 0x45) = 0;
  (*DAT_6540215c)(uVar1);
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x654021ac) is written */
                    /* WARNING: Read-only address (ram,0x654022a0) is written */
  return uVar6;
}



/* ===== 654504f9  FUN_654504f9  size=55 ===== */

undefined4 __thiscall
FUN_654504f9(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  
  *param_5 = 0;
  if (param_2 == 0x20) {
    iVar1 = (*DAT_6540219c)(param_1,0xfffffff4);
    if (iVar1 != 0) {
      *(int *)((int)this + 0x18) = iVar1;
      *param_5 = 1;
    }
  }
  return 1;
}



/* ===== 65450530  FUN_65450530  size=25 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_65450530(void)

{
  if (*(code **)(DAT_6540c204 + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x65450540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_6540c204 + 0x50))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x65450543. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_6540228c)();
  return;
}



/* ===== 65450549  FUN_65450549  size=64 ===== */

bool __fastcall FUN_65450549(uint param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  
  bVar2 = false;
  if (DAT_6540c240 == 0) {
    uVar3 = 0;
    while( true ) {
      iVar1 = (*DAT_6540216c)(DAT_6540c230);
      bVar2 = iVar1 != 0;
      if (iVar1 != 0) break;
      if (param_1 <= uVar3) {
        return false;
      }
      (*DAT_65402150)(1);
      uVar3 = uVar3 + 1;
    }
    DAT_6540c240 = DAT_6540c240 + 1;
  }
                    /* WARNING: Read-only address (ram,0x65402150) is written */
                    /* WARNING: Read-only address (ram,0x6540216c) is written */
  return bVar2;
}



/* ===== 65450589  FUN_65450589  size=54 ===== */

undefined4 * __thiscall FUN_65450589(void *this,undefined1 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 in_stack_00000014;
  undefined1 in_stack_00000018;
  
  *(undefined1 *)((int)this + 0x29) = in_stack_00000014;
  *(undefined1 *)((int)this + 0x2a) = in_stack_00000018;
  *(undefined1 *)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x2b) = 0;
  puVar2 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return this;
}



/* ===== 654505bf  FUN_654505bf  size=79 ===== */

void __thiscall FUN_654505bf(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*(int *)this + 0x14))();
  iVar2 = DAT_6540c210;
  if (iVar3 != 0) {
    iVar1 = DAT_6540c210 + 0x318;
    (*DAT_65402160)(iVar1);
    if (*(char *)(iVar2 + 0x759) != '\0') {
      (*DAT_654021b8)(iVar3,0x401,0x44454745,param_1);
    }
    (*DAT_6540215c)(iVar1);
  }
  return;
}



/* ===== 6545060e  FUN_6545060e  size=487 ===== */

void __thiscall FUN_6545060e(void *this,int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_1c = this;
  FUN_654505bf(this,param_1);
  local_14 = (**(code **)(*(int *)this + 0x14))();
  if (local_14 != 0) {
    iVar5 = (**(code **)(*(int *)this + 0x10))();
    iVar8 = DAT_6540c210;
    local_8 = DAT_6540c210;
    local_18 = (int *)(&DAT_6540c2b0)[iVar5 * 0x8a];
    iVar5 = param_4;
    if ((param_4 == 0) && (iVar5 = 1, *(char *)(DAT_6540c210 + 0x7ea) == '\0')) {
      iVar5 = param_4;
    }
    param_4 = iVar5;
    iVar5 = *(int *)(DAT_6540c210 + 0x933);
    local_10 = *(uint *)(DAT_6540c210 + 0x937);
    local_c = 0;
    if (((iVar5 == 3) || ((iVar5 == 2 && (*(int *)(param_2 + 0x34) == 0x10)))) ||
       ((iVar5 == 1 &&
        ((*(int *)(param_2 + 0x34) == 0x10 &&
         (cVar4 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))
                            (*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24)),
         cVar4 != '\0')))))) {
      if (*(int *)(iVar8 + 0x92f) == 1) {
        local_c = 2;
      }
      else if (*(int *)(iVar8 + 0x92f) == 2) {
        local_c = 4;
      }
      if (local_10 == 0) {
        uVar1 = *(uint *)(param_2 + 0x18);
        uVar2 = *(uint *)(param_2 + 0x1c);
        piVar3 = *(int **)(param_2 + 4);
        uVar6 = (**(code **)(*piVar3 + 8))();
        uVar6 = uVar6 / uVar1;
        local_10 = (**(code **)(*piVar3 + 0xc))();
        local_10 = local_10 / uVar2;
        if (uVar6 == 0) {
          uVar6 = 1;
        }
        if (local_10 == 0) {
          local_10 = 1;
        }
        iVar8 = local_8;
        if (uVar6 < local_10) {
          local_10 = uVar6;
        }
      }
    }
    (**(code **)(**(int **)(param_2 + 4) + 0x20))
              (*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),0);
    (*DAT_654022e0)(&local_2c);
    if (((param_3 != (undefined4 *)0x0) && (iVar5 = (*DAT_654021b0)(param_3), iVar5 == 0)) &&
       (((*(byte *)(iVar8 + 0x826) & 4) != 0 ||
        (cVar4 = (**(code **)(*param_1 + 0x14))(), cVar4 != '\0')))) {
      local_2c = *param_3;
      uStack_28 = param_3[1];
      uStack_24 = param_3[2];
      uStack_20 = param_3[3];
    }
    FUN_65451755(param_2);
    uVar7 = FUN_65451755(param_2);
    if ((char)uVar7 == '\0') {
      local_34 = 0;
    }
    else {
      local_34 = *(undefined4 *)(local_8 + 0x802);
    }
    local_30 = *(undefined1 *)(local_8 + 0x7e7);
    local_50 = *(undefined4 *)(param_2 + 4);
    local_3c = local_c;
    local_38 = local_10;
    local_4c = local_2c;
    uStack_48 = uStack_28;
    uStack_44 = uStack_24;
    uStack_40 = uStack_20;
    (**(code **)(*local_18 + 0x7c))(local_14,param_1,param_4,&local_50);
    this = local_1c;
  }
  iVar8 = (**(code **)(*(int *)this + 0x10))();
  iVar8 = (**(code **)(*(int *)(&DAT_6540c2b0)[iVar8 * 0x8a] + 0x1c))();
  if (iVar8 != 1) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



/* ===== 654507f5  FUN_654507f5  size=456 ===== */

undefined4
FUN_654507f5(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int *param_12)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint3 local_28;
  undefined1 uStack_25;
  undefined1 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 local_14;
  void *local_10;
  int local_c;
  undefined4 *local_8;
  
  puVar10 = (undefined4 *)(param_3 + 4);
  bVar8 = (byte)param_4;
  uVar6 = param_1[1];
  local_8 = puVar10;
  if (param_1[1] == 0xffffffff) {
    uVar3 = (**(code **)(*(int *)*puVar10 + 8))();
    uVar3 = uVar3 >> (bVar8 & 0x1f);
    uVar6 = 1;
    if (uVar3 != 0) {
      uVar6 = uVar3;
    }
  }
  uVar3 = param_1[2];
  if (param_1[2] == 0xffffffff) {
    uVar4 = (**(code **)(*(int *)*puVar10 + 0xc))();
    uVar4 = uVar4 >> (bVar8 & 0x1f);
    uVar3 = 1;
    if (uVar4 != 0) {
      uVar3 = uVar4;
    }
  }
  if (param_4 == 0 && param_5 == 0) {
    local_20 = *puVar10;
  }
  else {
    local_20 = 0;
  }
  local_1c = param_6;
  local_18 = param_7;
  local_14 = 0;
  piVar5 = (int *)(**(code **)(*param_2 + 0x30))
                            (*param_1,uVar6,uVar3,param_1[3],param_1[4],param_1[5],param_1[6],
                             param_1[7],&local_20);
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    cVar2 = (**(code **)(*piVar5 + 0x38))();
    if (cVar2 == '\0') {
      local_24 = 1;
      local_30 = 0;
      local_2c = 0;
      _local_28 = 0;
      puVar10 = local_50;
      for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      if (param_6 == (undefined4 *)0x0) {
        uVar3 = *(uint *)(param_3 + 0x1c) >> (bVar8 & 0x1f);
        uVar4 = *(uint *)(param_3 + 0x18) >> (bVar8 & 0x1f);
        uVar6 = 1;
        if (uVar3 != 0) {
          uVar6 = uVar3;
        }
        uVar3 = 1;
        if (uVar4 != 0) {
          uVar3 = uVar4;
        }
        (*DAT_654022e8)(&local_40,0,0,uVar3,uVar6);
      }
      else {
        local_40 = *param_6;
        uStack_3c = param_6[1];
        uStack_38 = param_6[2];
        uStack_34 = param_6[3];
      }
      local_28 = (uint3)(byte)local_28;
      if (param_7 == (undefined4 *)0x0) {
        pcVar1 = *(code **)(*piVar5 + 8);
        uVar7 = (**(code **)(*piVar5 + 0xc))();
        uVar7 = (*pcVar1)(uVar7);
        (*DAT_654022e8)(local_50,0,0,uVar7);
      }
      else {
        local_50[0] = *param_7;
        local_50[1] = param_7[1];
        local_50[2] = param_7[2];
        local_50[3] = param_7[3];
      }
      (**(code **)(*param_2 + 0x84))(0,0,param_4,param_5,piVar5,*local_8,local_50);
    }
    if (param_12 != (int *)0x0) {
      (*DAT_65402290)(&local_c);
      (*DAT_654021b4)(0,*param_1,&local_c,1);
      (**(code **)(*piVar5 + 0x30))
                ((*param_12 * local_c) / param_12[1],(param_12[2] * (int)local_8) / param_12[3]);
    }
    uVar7 = FUN_6545060e(local_10,piVar5,param_3,param_8,param_9);
    uVar7 = CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return uVar7;
}



/* ===== 654509c3  FUN_654509c3  size=21 ===== */

int __fastcall FUN_654509c3(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  if (param_2 == 0) {
    param_2 = 0;
  }
  do {
    iVar1 = iVar1 + 1;
    param_2 = param_2 >> 1;
  } while (param_2 != 0);
  return iVar1;
}



/* ===== 654509d8  FUN_654509d8  size=120 ===== */

void __thiscall
FUN_654509d8(void *this,int param_1,uint param_2,undefined4 param_3,uint param_4,int param_5,
            uint param_6,uint param_7,undefined4 param_8,int param_9)

{
  uint uVar1;
  
  *(short *)((int)this + 10) = (short)param_2;
  *(char *)((int)this + 0x1c) = (char)param_6;
  *(undefined2 *)((int)this + 0xc) = 1;
  *(char *)((int)this + 0x1d) = (char)param_7;
  *(short *)((int)this + 8) = (short)param_1;
  *(int *)((int)this + 0x18) = param_5;
  *(char *)((int)this + 0x1e) = (char)(param_4 >> 3);
  uVar1 = FUN_65450bf4(param_1,param_4,param_6,param_5,param_9);
  *(uint *)((int)this + 0x10) = uVar1;
  if (param_5 != 0) {
    param_2 = ((param_2 - 1) + param_7 & -param_7) / param_7;
  }
  *(short *)((int)this + 0xe) = (short)param_2;
  *(uint *)((int)this + 0x14) = (param_2 & 0xffff) * uVar1;
  return;
}



/* ===== 65450a50  FUN_65450a50  size=348 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 __thiscall FUN_65450a50(void *this,uint param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  bool bVar7;
  ushort in_FPUControlWord;
  uint local_c;
  uint *local_8;
  
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = 0;
  if (((uVar4 != 0) && (uVar5 = 0, uVar4 <= param_1)) &&
     (param_1 < (uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14) + uVar4)) {
    local_8 = &local_c;
    local_c = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_c = (uint)in_FPUControlWord;
    }
    if (*(int *)((int)this + 0x24) == 0) {
      FUN_65450ed4((int)this);
      (**(code **)(*(int *)this + 4))();
      if (((*(byte *)((int)this + 0x34) & 1) == 0) &&
         (cVar3 = (*(code *)**(undefined4 **)this)(), cVar3 != '\0')) {
        (**(code **)(*(int *)this + 8))(0xffffffff);
      }
    }
    else {
      (**(code **)(*(int *)this + 4))();
      uVar4 = (int)(((int)(param_1 - uVar4) >> 0x1f & 0xfffU) + (param_1 - uVar4)) >> 0xc;
      local_8 = (uint *)(uVar4 & 7);
      uVar6 = uVar4 >> 3;
      bVar1 = (&DAT_65403758)[(int)local_8];
      if ((*(byte *)(uVar6 + *(int *)((int)this + 0x24)) & bVar1) == 0) {
        bVar2 = *(byte *)(uVar6 + *(int *)((int)this + 0x28));
        bVar7 = (bVar1 & bVar2) != 0;
        if ((bVar1 & bVar2) != 0) {
          cVar3 = (*(code *)**(undefined4 **)this)();
          bVar7 = bVar7 && cVar3 == '\0';
        }
        if ((bVar7) || (cVar3 = (**(code **)(*(int *)this + 8))(uVar4), cVar3 != '\0')) {
          *(byte *)(uVar6 + *(int *)((int)this + 0x24)) =
               *(byte *)(uVar6 + *(int *)((int)this + 0x24)) | (&DAT_65403758)[(int)local_8];
          *(byte *)(uVar6 + *(int *)((int)this + 0x28)) =
               *(byte *)(uVar6 + *(int *)((int)this + 0x28)) | (&DAT_65403758)[(int)local_8];
        }
      }
    }
    uVar4 = *(uint *)((int)this + 0x34);
    uVar5 = 1;
    *(uint *)((int)this + 0x34) = uVar4 | 1;
    *(uint *)((int)this + 0x34) = uVar4 | 5;
  }
  return uVar5;
}



/* ===== 65450bac  FUN_65450bac  size=72 ===== */

int __fastcall
FUN_65450bac(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5,uint param_6,
            uint param_7,uint param_8)

{
  if (param_8 == 0) {
    param_8 = FUN_65450bf4(param_1,param_4,param_6,param_5,1);
  }
  if (param_5 != 0) {
    param_2 = ((param_7 - 1) + param_2 & -param_7) / param_7;
  }
  return param_2 * param_8;
}



/* ===== 65450bf4  FUN_65450bf4  size=53 ===== */

uint __fastcall FUN_65450bf4(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  
  if (param_4 == 0) {
    uVar1 = (uint)(param_1 * param_2) >> 3;
  }
  else {
    uVar1 = ((param_1 + -1 + param_3 & -param_3) / param_3) * param_4;
  }
  return (uVar1 - 1) + param_5 & -param_5;
}



/* ===== 65450c29  FUN_65450c29  size=30 ===== */

uint __fastcall FUN_65450c29(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(ushort *)(param_1 + 8);
  uVar2 = (uint)*(byte *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar1 = ((uVar1 - 1) + uVar2 & -uVar2) / uVar2;
  }
  return uVar1;
}



/* ===== 65450c47  FUN_65450c47  size=36 ===== */

undefined4 FUN_65450c47(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  uVar1 = FUN_6544f0ea(&local_8);
  if (uVar1 == 0xffffffff) {
    uVar2 = FUN_6544f058(&local_8);
    return uVar2;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



/* ===== 65450c6b  FUN_65450c6b  size=299 ===== */

void __thiscall FUN_65450c6b(void *this,int param_1,int param_2,undefined4 param_3,void *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  cVar1 = *(char *)(DAT_6540c210 + 0x7ec);
  iVar2 = (uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14);
  iVar3 = iVar2 + param_2 * 2;
  if (param_1 == 0) {
    iVar3 = (*DAT_65402140)(0,iVar3,0x3000,4);
  }
  else {
    iVar3 = (*DAT_65402138)(param_1,0xf001f,0,0,iVar3);
  }
  bVar5 = true;
  if (iVar3 != 0) {
    *(int *)((int)this + 0x20) = param_2 + iVar3;
    if (param_1 == 0) {
      func_0x654ac945(param_2 + iVar3,0,iVar2);
    }
    bVar5 = *(int *)((int)this + 0x20) != 0;
    if ((cVar1 != '\0') && ((char)param_4 != '\0')) {
      iVar3 = ((uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14) + 0xfff >> 0xf) + 1;
      *(int *)((int)this + 0x2c) = iVar3;
      iVar3 = func_0x654ac7fe(iVar3);
      *(int *)((int)this + 0x24) = iVar3;
      if (iVar3 != 0) {
        iVar3 = func_0x654ac7fe(*(undefined4 *)((int)this + 0x2c));
        *(int *)((int)this + 0x28) = iVar3;
        if (iVar3 == 0) {
          func_0x654ac807(*(undefined4 *)((int)this + 0x24));
          *(undefined4 *)((int)this + 0x24) = 0;
        }
        else {
          func_0x654ac945(*(undefined4 *)((int)this + 0x24),0,*(undefined4 *)((int)this + 0x2c));
          func_0x654ac945(*(undefined4 *)((int)this + 0x28),0,*(undefined4 *)((int)this + 0x2c));
        }
      }
      FUN_65450e3c(this,0,0);
    }
    *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) & 0xffffffe7;
    param_4 = this;
    uVar4 = FUN_6544f0ea((int *)&param_4);
    if (uVar4 == 0xffffffff) {
      FUN_6544f058(&param_4);
    }
  }
  uVar4 = *(uint *)((int)this + 0x34) | 0x20;
  if (!bVar5) {
    uVar4 = *(uint *)((int)this + 0x34) & 0xffffffdf;
  }
  *(uint *)((int)this + 0x34) = uVar4;
  return;
}



/* ===== 65450d96  FUN_65450d96  size=166 ===== */

void __thiscall FUN_65450d96(void *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)this + 0x20);
  if ((*piVar3 != 0) && ((*(uint *)((int)this + 0x34) >> 3 & 1) == 0)) {
    func_0x654ac807(*(undefined4 *)((int)this + 0x24));
    func_0x654ac807(*(undefined4 *)((int)this + 0x28));
    if (param_1 == 0) {
      (*DAT_65402144)(*piVar3 - param_2,0,0x8000);
    }
    else {
      (*DAT_6540213c)(*piVar3 - param_2);
    }
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
  }
  param_2 = (int)this;
  uVar1 = FUN_6544f0ea(&param_2);
  if ((uVar1 != 0xffffffff) && (uVar1 < DAT_6540c2a4)) {
    while (uVar1 = uVar1 + 1, uVar1 < DAT_6540c2a4) {
      *(undefined4 *)(DAT_6540c2a0 + -4 + uVar1 * 4) = *(undefined4 *)(DAT_6540c2a0 + uVar1 * 4);
    }
    DAT_6540c2a4 = DAT_6540c2a4 - 1;
  }
  *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) & 0xffffffce;
  return;
}



/* ===== 65450e3c  FUN_65450e3c  size=152 ===== */

void __thiscall FUN_65450e3c(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_20 [20];
  uint local_c;
  
  iVar3 = param_2;
  if ((*(int *)((int)this + 0x20) != 0) &&
     ((((*(uint *)((int)this + 0x34) >> 1 & 1) == 0 || (*(int *)((int)this + 0x24) != 0)) &&
      ((*(uint *)((int)this + 0x34) >> 3 & 1) == 0)))) {
    iVar1 = (*DAT_65402134)(*(undefined4 *)((int)this + 0x20),local_20,0x1c);
    if (iVar1 != 0) {
      if (param_1 == 0 && iVar3 == 0) {
        iVar1 = (uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14);
        iVar3 = *(int *)((int)this + 0x20);
      }
      else {
        iVar1 = (iVar3 - param_1) * 0x1000;
        iVar3 = param_1 * 0x1000 + *(int *)((int)this + 0x20);
      }
      (*DAT_65402148)(iVar3,iVar1,local_c | 0x100,&param_2);
      if (*(int *)((int)this + 0x24) == 0) {
        uVar2 = *(uint *)((int)this + 0x34) | 2;
      }
      else {
        uVar2 = *(uint *)((int)this + 0x34) & 0xfffffffd;
      }
      *(uint *)((int)this + 0x34) = uVar2;
    }
  }
  return;
}



/* ===== 65450ed4  FUN_65450ed4  size=97 ===== */

void __fastcall FUN_65450ed4(int param_1)

{
  int iVar1;
  undefined1 local_24 [20];
  uint local_10;
  undefined1 local_8 [4];
  
  if ((*(int *)(param_1 + 0x20) != 0) &&
     ((((*(uint *)(param_1 + 0x34) >> 1 & 1) != 0 || (*(int *)(param_1 + 0x24) != 0)) &&
      ((*(uint *)(param_1 + 0x34) >> 3 & 1) == 0)))) {
    iVar1 = (*DAT_65402134)(*(undefined4 *)(param_1 + 0x20),local_24,0x1c);
    if (iVar1 != 0) {
      (*DAT_65402148)(*(undefined4 *)(param_1 + 0x20),
                      (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14),
                      local_10 & 0xfffffeff,local_8);
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffd;
    }
  }
  return;
}



/* ===== 65450f35  FUN_65450f35  size=126 ===== */

void __fastcall FUN_65450f35(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    for (uVar3 = *(uint *)(param_1 + 0x2c) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0xffffffff;
      puVar5 = puVar5 + 1;
    }
    puVar6 = (undefined1 *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) & 0xfffffffc));
    for (uVar3 = *(uint *)(param_1 + 0x2c) & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = 0xff;
      puVar6 = puVar6 + 1;
    }
    puVar5 = *(undefined4 **)(param_1 + 0x28);
    for (uVar3 = *(uint *)(param_1 + 0x2c) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0xffffffff;
      puVar5 = puVar5 + 1;
    }
    puVar6 = (undefined1 *)(*(int *)(param_1 + 0x28) + (*(uint *)(param_1 + 0x2c) & 0xfffffffc));
    for (uVar3 = *(uint *)(param_1 + 0x2c) & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = 0xff;
      puVar6 = puVar6 + 1;
    }
    uVar3 = (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) + 0xfff;
    uVar4 = uVar3 >> 0xf;
    bVar2 = (&DAT_65403750)[uVar3 >> 0xc & 7];
    pbVar1 = (byte *)(uVar4 + *(int *)(param_1 + 0x24));
    *pbVar1 = *pbVar1 & bVar2;
    pbVar1 = (byte *)(uVar4 + *(int *)(param_1 + 0x28));
    *pbVar1 = *pbVar1 & bVar2;
  }
  return;
}



/* ===== 65450fb3  FUN_65450fb3  size=357 ===== */

undefined4 __thiscall FUN_65450fb3(void *this,uint param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint local_20 [3];
  int local_14;
  int *local_10;
  uint local_c [2];
  
  if ((*(byte *)((int)this + 0x34) & 1) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  local_10 = this;
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_65450ed4((int)this);
    (**(code **)(*(int *)this + 0xc))();
    uVar1 = *(undefined4 *)((int)this + 0x20);
    if (*(char *)((int)this + 0x1f) == '\0') {
      if ((char)param_1 == '\0') {
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = FUN_65450c29((int)this);
        local_14 = *(ushort *)((int)this + 0xe) - 1;
        (**(code **)(*(int *)this + 0x1c))(local_20);
      }
      else {
        local_c[0] = 0;
        param_1 = 0;
        cVar2 = (**(code **)(*(int *)this + 0x28))(local_c,&param_1);
        if (cVar2 != '\0') {
          (**(code **)(*(int *)this + 0x14))
                    (uVar1,local_c[0],*(undefined2 *)((int)this + 8),*(undefined2 *)((int)this + 10)
                     ,*(undefined4 *)((int)this + 0x10),param_1);
          (**(code **)(*(int *)this + 0x2c))();
        }
      }
    }
    else {
      (**(code **)(*(int *)this + 0x24))();
    }
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    (**(code **)(*(int *)this + 0xc))();
    uVar3 = 0;
    uVar7 = 0;
    local_c[0] = 0x80;
    param_1 = 0;
    if (*(int *)((int)this + 0x2c) == 0) goto LAB_65451107;
    do {
      iVar4 = *(int *)((int)this + 0x24);
      bVar5 = (byte)local_c[0];
      if ((*(byte *)(param_1 + iVar4) & bVar5) == 0) {
        if (uVar7 != uVar6) {
          FUN_654511ae(this,local_20,uVar7,uVar6);
          (**(code **)(*(int *)this + 0x1c))(local_20);
          FUN_65450e3c(this,uVar7,uVar6);
          iVar4 = *(int *)((int)this + 0x24);
          bVar5 = (byte)local_c[0];
          uVar7 = uVar6;
        }
        uVar7 = uVar7 + 1;
      }
      this = local_10;
      *(byte *)(iVar4 + param_1) = *(byte *)(iVar4 + param_1) & ~bVar5;
      uVar6 = uVar6 + 1;
      local_c[0] = (uint)(bVar5 >> 1);
      if (bVar5 >> 1 == 0) {
        local_c[0] = 0x80;
      }
      uVar3 = param_1 + 1;
      if (bVar5 >> 1 != 0) {
        uVar3 = param_1;
      }
      param_1 = uVar3;
    } while (uVar3 < (uint)local_10[0xb]);
    if (uVar7 == uVar6) goto LAB_65451107;
    FUN_654511ae(local_10,local_20,uVar7,uVar6);
    (**(code **)(*(int *)this + 0x1c))(local_20);
  }
  uVar3 = FUN_65450e3c(this,uVar7,uVar6);
LAB_65451107:
  *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) & 0xfffffffe;
  return CONCAT31((int3)(uVar3 >> 8),1);
}



/* ===== 65451118  FUN_65451118  size=150 ===== */

undefined1 __thiscall FUN_65451118(void *this,undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  uVar1 = 0;
  if (*(short *)((int)this + 0xc) == 1) {
    if ((char)param_1 == '\0') {
      local_18 = 0;
      local_14 = 0;
      local_10 = FUN_65450c29((int)this);
      local_c = *(ushort *)((int)this + 0xe) - 1;
      uVar1 = (**(code **)(*(int *)this + 0x18))(&local_18);
    }
    else {
      local_8 = 0;
      param_1 = 0;
      cVar2 = (**(code **)(*(int *)this + 0x28))(&local_8,&param_1);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)this + 0x10))
                  (local_8,*(undefined4 *)((int)this + 0x20),*(undefined2 *)((int)this + 8),
                   *(undefined2 *)((int)this + 10),param_1,*(undefined4 *)((int)this + 0x10));
        (**(code **)(*(int *)this + 0x2c))();
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
    if ((char)param_1 == '\0') {
      uVar1 = (**(code **)(*(int *)this + 0x20))();
    }
  }
  return uVar1;
}



/* ===== 654511ae  FUN_654511ae  size=292 ===== */

uint * __thiscall FUN_654511ae(void *this,uint *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 < param_3) {
    uVar2 = *(ushort *)((int)this + 10);
    uVar7 = *(uint *)((int)this + 0x18);
    uVar9 = (uint)*(ushort *)((int)this + 8);
    uVar6 = *(uint *)((int)this + 0x10);
    uVar4 = (param_2 << 0xc) / uVar6;
    param_1[1] = uVar4;
    uVar8 = (param_2 << 0xc) % uVar6;
    uVar5 = (param_3 << 0xc) / uVar6;
    param_1[3] = uVar5;
    uVar3 = (ulonglong)(param_3 << 0xc) % (ulonglong)uVar6;
    if (uVar7 == 0) {
      bVar1 = *(byte *)((int)this + 0x1e);
      param_3 = uVar8 / bVar1;
      *param_1 = param_3;
      uVar6 = (uint)(uVar3 / (uint)bVar1);
      uVar7 = (uint)uVar2;
    }
    else {
      param_3 = uVar8 / uVar7;
      *param_1 = param_3;
      uVar6 = (uint)(uVar3 / uVar7);
      uVar9 = uVar9 / *(byte *)((int)this + 0x1c);
      uVar7 = (uint)uVar2 / (uint)*(byte *)((int)this + 0x1d);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      if (uVar7 == 0) {
        uVar7 = 1;
      }
    }
    param_1[2] = uVar6;
    if (uVar9 < param_3) {
      uVar4 = uVar4 + 1;
      *param_1 = 0;
      param_1[1] = uVar4;
    }
    if (uVar9 < uVar6) {
      param_1[2] = uVar9;
      uVar6 = uVar9;
    }
    if (uVar7 <= uVar4) {
      param_1[1] = uVar7;
    }
    if (uVar7 <= uVar5) {
      uVar5 = uVar7 - 1;
      param_1[2] = uVar9;
      param_1[3] = uVar5;
      uVar6 = uVar9;
    }
    if (uVar6 == 0) {
      param_1[2] = uVar9;
      param_1[3] = uVar5 - 1;
    }
  }
  return param_1;
}



/* ===== 654512d2  FUN_654512d2  size=233 ===== */

void FUN_654512d2(int param_1,int param_2,byte *param_3,byte *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  pbVar1 = param_4;
  for (; param_6 != 0; param_6 = param_6 + -1) {
    if (*(int *)(pbVar1 + 4) == 3) {
      if (param_5 != 0) {
        param_4 = (byte *)param_5;
        iVar2 = param_1;
        iVar3 = param_2;
        do {
          *(undefined1 *)(iVar3 + (uint)*pbVar1) = *(undefined1 *)(iVar2 + (uint)*param_3);
          *(undefined1 *)(iVar3 + (uint)pbVar1[1]) = *(undefined1 *)(iVar2 + (uint)param_3[1]);
          *(undefined1 *)(iVar3 + (uint)pbVar1[2]) = *(undefined1 *)(iVar2 + (uint)param_3[2]);
          iVar2 = iVar2 + *(int *)(param_3 + 4);
          iVar3 = iVar3 + *(int *)(pbVar1 + 4);
          param_4 = param_4 + -1;
        } while (param_4 != (byte *)0x0);
      }
    }
    else if (param_5 != 0) {
      param_4 = (byte *)param_5;
      iVar2 = param_1;
      iVar3 = param_2;
      do {
        *(undefined1 *)(iVar3 + (uint)*pbVar1) = *(undefined1 *)(iVar2 + (uint)*param_3);
        *(undefined1 *)(iVar3 + (uint)pbVar1[1]) = *(undefined1 *)(iVar2 + (uint)param_3[1]);
        *(undefined1 *)(iVar3 + (uint)pbVar1[2]) = *(undefined1 *)(iVar2 + (uint)param_3[2]);
        *(undefined1 *)(iVar3 + (uint)pbVar1[3]) = *(undefined1 *)(iVar2 + (uint)param_3[3]);
        iVar2 = iVar2 + *(int *)(param_3 + 4);
        iVar3 = iVar3 + *(int *)(pbVar1 + 4);
        param_4 = param_4 + -1;
      } while (param_4 != (byte *)0x0);
    }
    param_1 = param_1 + param_7;
    param_2 = param_2 + param_8;
  }
  return;
}



/* ===== 654513bb  FUN_654513bb  size=83 ===== */

undefined1 __thiscall FUN_654513bb(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)((int)this + 4);
  if ((*(int *)(iVar1 + 0x78) == 3) || (*(int *)(iVar1 + 0x78) == 4)) {
    cVar3 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x38))(param_1,*(undefined4 *)(iVar1 + 0x50));
    iVar2 = *(int *)(iVar1 + 0x60);
    if (cVar3 == '\0') {
      if (iVar2 == -1) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x38))
                          (param_1,*(undefined4 *)(*(int *)(iVar1 + 0x54) + iVar2 * 4));
      }
    }
    else {
      uVar4 = iVar2 == -1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 6545140e  FUN_6545140e  size=15 ===== */

void __thiscall FUN_6545140e(void *this,int param_1,undefined4 param_2)

{
  FUN_654518aa((void *)(*(int *)((int)this + 4) + 0x4c),param_1,param_2);
  return;
}



/* ===== 65451431  FUN_65451431  size=69 ===== */

undefined4 * __thiscall
FUN_65451431(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  func_0x654ac945((int)this + 0x34,0,0x30);
  *(undefined4 *)((int)this + 0x20) = param_3;
  *(undefined4 *)((int)this + 0x24) = param_4;
  return this;
}



/* ===== 65451476  FUN_65451476  size=415 ===== */

undefined4 __thiscall
FUN_65451476(void *this,int param_1,undefined4 param_2,int param_3,char param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_44c;
  undefined4 local_448;
  int local_444;
  undefined2 local_440;
  undefined2 local_43e;
  undefined4 local_43c;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined1 local_20 [12];
  undefined4 local_14;
  void *local_8;
  
  iVar5 = *(int *)((int)this + 0x44);
  if ((iVar5 == 0) || ((*(int *)((int)this + 0x34) == 8 && (param_4 != '\0')))) {
    local_8 = this;
    func_0x654ac945(&local_44c,0,0x2c);
    if (*(int *)((int)this + 0x34) == 8) {
      if (param_3 == 0) {
        local_424 = 0;
      }
      else {
        uVar6 = 0;
        do {
          *(undefined1 *)((int)&local_424 + uVar6 * 4 + 2) =
               *(undefined1 *)(param_3 + 2 + uVar6 * 4);
          *(undefined1 *)((int)&local_424 + uVar6 * 4 + 1) =
               *(undefined1 *)(param_3 + 1 + uVar6 * 4);
          *(undefined1 *)(&local_424 + uVar6) = *(undefined1 *)(param_3 + uVar6 * 4);
          *(undefined1 *)((int)&local_424 + uVar6 * 4 + 3) = 0;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x100);
      }
      if (iVar5 != 0) {
        uVar2 = (*DAT_65402058)(0);
        pcVar1 = DAT_65402054;
        uVar3 = (*DAT_65402054)(uVar2,*(undefined4 *)((int)this + 0x44));
        (*DAT_6540201c)(uVar2,0,0x100,&local_424);
        (*pcVar1)(uVar2,uVar3);
        (*DAT_65402010)(uVar2);
        this = local_8;
      }
    }
    else {
      local_424 = *(undefined4 *)((int)this + 0x38);
      local_420 = *(undefined4 *)((int)this + 0x3c);
      local_41c = *(undefined4 *)((int)this + 0x40);
    }
    iVar5 = *(int *)((int)this + 0x44);
    bVar7 = iVar5 == 0;
    if (!bVar7) goto LAB_6545160b;
    local_448 = *(undefined4 *)((int)this + 0x18);
    local_444 = -*(int *)((int)this + 0x1c);
    local_44c = 0x28;
    local_440 = 1;
    local_43e = *(undefined2 *)((int)this + 0x34);
    if ((*(int *)((int)this + 0x34) == 0x10) || (*(int *)((int)this + 0x34) == 0x20)) {
      local_43c = 3;
    }
    else {
      local_43c = 0;
    }
    iVar4 = (*DAT_65402014)(0,&local_44c,0,(int)this + 0x58,param_1,param_2);
    *(int *)((int)this + 0x44) = iVar4;
    iVar5 = 0;
    if (iVar4 != 0) {
      (*DAT_6540205c)(iVar4,0x18,local_20);
      *(undefined4 *)((int)this + 0x5c) = local_14;
      *(bool *)((int)this + 0x60) = param_1 != 0;
      iVar5 = *(int *)((int)this + 0x44);
    }
    *(undefined2 *)((int)this + 0x61) = 0;
  }
  bVar7 = iVar5 == 0;
LAB_6545160b:
  return CONCAT31((int3)((uint)iVar5 >> 8),!bVar7);
}



/* ===== 65451615  FUN_65451615  size=34 ===== */

void __fastcall FUN_65451615(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    (*DAT_65402004)(*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}



/* ===== 65451637  FUN_65451637  size=127 ===== */

void __fastcall FUN_65451637(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_8;
  
  if (((*(char *)(param_1 + 0x61) != '\0') && (iVar2 = *(int *)(param_1 + 0x50), iVar2 != 0)) &&
     (*(char *)(param_1 + 0x60) == '\0')) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x54)) {
      func_0x654ac980(iVar2,iVar1,
                      (*(uint *)(param_1 + 0x34) >> 3) * *(int *)(param_1 + 0x1c) *
                      *(int *)(param_1 + 0x18));
    }
    else {
      local_8 = 0;
      if (*(int *)(param_1 + 0x1c) != 0) {
        do {
          func_0x654ac980(iVar2,iVar1,
                          (uint)(*(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x18)) >> 3);
          iVar1 = iVar1 + *(int *)(param_1 + 0x5c);
          iVar2 = iVar2 + *(int *)(param_1 + 0x54);
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0x1c));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x61) = 0;
  return;
}



/* ===== 654516b6  FUN_654516b6  size=123 ===== */

void __fastcall FUN_654516b6(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_8;
  
  if ((*(char *)(param_1 + 0x62) == '\0') && (*(char *)(param_1 + 0x60) == '\0')) {
    iVar1 = *(int *)(param_1 + 0x58);
    iVar2 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x54)) {
      func_0x654ac980(iVar1,iVar2,
                      (*(uint *)(param_1 + 0x34) >> 3) * *(int *)(param_1 + 0x1c) *
                      *(int *)(param_1 + 0x18));
    }
    else {
      local_8 = 0;
      if (*(int *)(param_1 + 0x1c) != 0) {
        do {
          func_0x654ac980(iVar1,iVar2,
                          (uint)(*(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x18)) >> 3);
          iVar2 = iVar2 + *(int *)(param_1 + 0x54);
          iVar1 = iVar1 + *(int *)(param_1 + 0x5c);
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0x1c));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x62) = 1;
  return;
}



/* ===== 65451731  FUN_65451731  size=36 ===== */

void __fastcall FUN_65451731(undefined4 *param_1)

{
  if (param_1[5] != -1) {
    (**(code **)(*(int *)*param_1 + 0x40))(param_1[1],*(undefined4 *)(param_1[2] + param_1[5] * 4));
    param_1[5] = 0xffffffff;
  }
  return;
}



/* ===== 65451755  FUN_65451755  size=37 ===== */

uint __fastcall FUN_65451755(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))();
  if (uVar1 == *(uint *)(param_1 + 0x18)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
    if (uVar1 == *(uint *)(param_1 + 0x1c)) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



/* ===== 6545177a  FUN_6545177a  size=304 ===== */

byte __fastcall FUN_6545177a(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = 0;
  bVar3 = 1;
  local_c = param_1;
  local_8 = param_2;
  if (in_stack_00000018 != 0) {
    do {
      if (bVar3 == 0) {
        return 0;
      }
      FUN_65450589(&local_3c,1);
      bVar1 = (byte)uVar4;
      (*DAT_654022e8)(&local_2c,*in_stack_00000024 >> (bVar1 & 0x1f),
                      in_stack_00000024[1] >> (bVar1 & 0x1f),in_stack_00000024[2] >> (bVar1 & 0x1f),
                      in_stack_00000024[3] >> (bVar1 & 0x1f));
      (*DAT_654022e8)(&local_3c,in_stack_00000034 >> (bVar1 & 0x1f),
                      in_stack_00000038 >> (bVar1 & 0x1f),in_stack_0000003c >> (bVar1 & 0x1f),
                      in_stack_00000040 >> (bVar1 & 0x1f));
      if ((in_stack_0000001c == in_stack_00000020) &&
         (((((in_stack_0000001c == 0xe || (in_stack_0000001c == 0xf)) || (in_stack_0000001c == 0x10)
            ) || ((in_stack_0000001c == 0x11 || (in_stack_0000001c == 0x12)))) ||
          ((in_stack_0000001c == 0x13 || (in_stack_0000001c == 0x14)))))) {
        local_2c = local_2c & 0xfffffffc;
        local_24 = local_24 + 3 & 0xfffffffc;
        local_28 = local_28 & 0xfffffffc;
        local_3c = local_3c & 0xfffffffc;
        local_38 = local_38 & 0xfffffffc;
        local_20 = local_20 + 3 & 0xfffffffc;
        local_34 = local_34 + 3 & 0xfffffffc;
        local_30 = local_30 + 3 & 0xfffffffc;
      }
      iVar2 = (*DAT_654021b0)(&local_2c);
      if ((iVar2 == 0) && (iVar2 = (*DAT_654021b0)(&local_3c), iVar2 == 0)) {
        bVar1 = (**(code **)(*param_3 + 0x84))(uVar4,0,uVar4,0,local_c,local_8,&local_3c);
        bVar3 = bVar3 & bVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < in_stack_00000018);
  }
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return bVar3;
}



/* ===== 654518aa  FUN_654518aa  size=283 ===== */

int __thiscall FUN_654518aa(void *this,int param_1,undefined4 param_2)

{
  int *this_00;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar2 = *(int *)((int)this + 0x2c);
  if ((((iVar2 == 3) || (iVar2 == 4)) || (iVar5 = 0, iVar2 == 5)) &&
     ((iVar5 = *(int *)((int)this + 4), iVar2 == 3 || (iVar2 == 4)))) {
    cVar1 = (**(code **)(**(int **)this + 0x38))(param_1,iVar5);
    if (cVar1 == '\0') {
      uVar6 = 0;
      bVar7 = *(int *)((int)this + 0xc) == 0;
      if (*(int *)((int)this + 0xc) != 0) {
        do {
          cVar1 = (**(code **)(**(int **)this + 0x38))
                            (param_1,*(undefined4 *)(*(int *)((int)this + 8) + uVar6 * 4));
          if (cVar1 != '\0') break;
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)((int)this + 0xc));
        bVar7 = uVar6 == *(uint *)((int)this + 0xc);
      }
      if (bVar7) {
        param_1 = (**(code **)(**(int **)this + 0x3c))(param_1,param_2);
        if (param_1 != 0) {
          this_00 = (int *)((int)this + 8);
          if (*(int *)((int)this + 0x14) < 0) {
            uVar3 = *(undefined4 *)((int)this + 4);
          }
          else {
            uVar3 = *(undefined4 *)(*this_00 + *(int *)((int)this + 0x14) * 4);
          }
          (**(code **)(**(int **)this + 0x40))(param_1,uVar3);
          if (0xb < *(uint *)((int)this + 0xc)) {
            (**(code **)(**(int **)*this_00 + 0x10))();
            uVar6 = *(uint *)((int)this + 0xc);
            if (uVar6 != 0) {
              uVar4 = 1;
              if (1 < uVar6) {
                do {
                  *(undefined4 *)(*this_00 + -4 + uVar4 * 4) = *(undefined4 *)(*this_00 + uVar4 * 4)
                  ;
                  uVar4 = uVar4 + 1;
                  uVar6 = *(uint *)((int)this + 0xc);
                } while (uVar4 < uVar6);
              }
              *(uint *)((int)this + 0xc) = uVar6 - 1;
            }
          }
          *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0xc);
          FUN_6544cf8a(this_00,&param_1);
          iVar5 = param_1;
        }
      }
      else {
        iVar5 = *(int *)(*(int *)((int)this + 8) + uVar6 * 4);
        if (*(int *)((int)this + 0x14) < 0) {
          iVar2 = *(int *)((int)this + 4);
        }
        else {
          iVar2 = *(int *)(*(int *)((int)this + 8) + *(int *)((int)this + 0x14) * 4);
        }
        if (iVar5 != iVar2) {
          (**(code **)(**(int **)this + 0x40))(iVar5,iVar2);
        }
        *(uint *)((int)this + 0x14) = uVar6;
      }
    }
    else {
      FUN_65451731(this);
    }
  }
  return iVar5;
}



/* ===== 654519c5  FUN_654519c5  size=129 ===== */

undefined4 * __thiscall
FUN_654519c5(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_65451431((void *)((int)this + 0x4c),param_2,param_3,param_4,param_5);
  *(undefined4 *)((int)this + 4) = param_1;
  puVar2 = (undefined4 *)((int)this + 8);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)((int)this + 0x20);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined1 *)((int)this + 0x48) = param_6;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined **)this = &DAT_654037a8;
  return this;
}



/* ===== 65451a46  FUN_65451a46  size=17 ===== */

void __fastcall FUN_65451a46(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
            (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
  return;
}



/* ===== 65451a57  FUN_65451a57  size=29 ===== */

void __fastcall FUN_65451a57(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_65451a46(param_1);
  if (cVar1 == '\0') {
    FUN_65451637(param_1 + 0x4c);
  }
  *(undefined1 *)(param_1 + 0xae) = 0;
  return;
}



/* ===== 65451a74  FUN_65451a74  size=105 ===== */

void __thiscall FUN_65451a74(void *this,uint param_1)

{
  uint *puVar1;
  uint local_24 [4];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = FUN_65450c29((int)this);
  local_8 = *(ushort *)((int)this + 0xe) - 1;
  if (param_1 != 0xffffffff) {
    puVar1 = FUN_654511ae(this,local_24,param_1,param_1 + 1);
    local_14 = *puVar1;
    local_10 = puVar1[1];
    local_c = puVar1[2];
    local_8 = puVar1[3];
  }
  (**(code **)(**(int **)((int)this + 0x50) + 0x38))
            (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
             *(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x10),&local_14);
  return;
}



/* ===== 65451ae2  FUN_65451ae2  size=38 ===== */

void __thiscall
FUN_65451ae2(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  FUN_654512d2(param_1,param_2,(byte *)((int)this + 0x40),(byte *)((int)this + 0x38),param_3,param_4
               ,param_5,param_6);
  return;
}



/* ===== 65451b08  FUN_65451b08  size=38 ===== */

void __thiscall
FUN_65451b08(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  FUN_654512d2(param_1,param_2,(byte *)((int)this + 0x38),(byte *)((int)this + 0x40),param_3,param_4
               ,param_5,param_6);
  return;
}



/* ===== 65451b2e  FUN_65451b2e  size=32 ===== */

void __thiscall FUN_65451b2e(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0x50) + 0x38))
            (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
             *(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x10),param_1);
  return;
}



/* ===== 65451b4e  FUN_65451b4e  size=32 ===== */

void __thiscall FUN_65451b4e(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0x50) + 0x3c))
            (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
             *(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x10),param_1);
  return;
}



/* ===== 65451b71  FUN_65451b71  size=39 ===== */

undefined4 __thiscall FUN_65451b71(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0x2c))
                    (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0,1,param_1
                     ,param_2);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}



/* ===== 65451ba9  FUN_65451ba9  size=38 ===== */

void __fastcall FUN_65451ba9(undefined4 *param_1)

{
  *param_1 = &DAT_654037a8;
  func_0x654ac807(param_1[0x2d]);
  *param_1 = &DAT_65403760;
  func_0x654ac807(param_1[0x15]);
  return;
}



/* ===== 65451bcf  FUN_65451bcf  size=171 ===== */

int __fastcall FUN_65451bcf(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1[0x33] + -1;
  param_1[0x33] = iVar1;
  if (iVar1 == 0) {
    if (param_1[0x16] != 0) {
      uVar2 = 0;
      do {
        (**(code **)(**(int **)(param_1[0x15] + uVar2 * 4) + 0x10))();
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)param_1[0x16]);
    }
    func_0x654ac807(param_1[0x15]);
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    if (((uint)param_1[0xd] >> 3 & 1) == 0) {
      FUN_654521ae(param_1);
    }
    FUN_65451615((int)(param_1 + 0x13));
    if (((param_1[0x1b] == 0) && (param_1[0x1c] == 0)) && ((int *)param_1[0x14] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[0x14] + 0x10))();
    }
    FUN_6545210e((int)param_1);
    FUN_65451ba9(param_1);
    func_0x654ac7e1(param_1,0xd0);
  }
  return iVar1;
}



/* ===== 65451c7a  FUN_65451c7a  size=509 ===== */

int __thiscall
FUN_65451c7a(void *this,uint param_1,uint param_2,int *param_3,int *param_4,char param_5)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  char cStack00000017;
  uint local_24 [4];
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  iVar7 = 0;
  local_14 = 0;
  if (*(int *)((int)this + 0x24) == 0) {
    if (*(int *)((int)this + 0x20) == 0) {
      iVar7 = (**(code **)(**(int **)((int)this + 0x50) + 0x2c))
                        (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),param_1
                         ,param_2,param_3,param_4);
    }
    else {
      FUN_65450ed4((int)this);
      cVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                        (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
      if (cVar4 != '\0') {
        bVar5 = FUN_65451118(this,(uint)*(byte *)((int)this + 0x48));
        iVar7 = (uint)(bVar5 ^ 1) * 2;
        (**(code **)(**(int **)((int)this + 0x50) + 0x18))
                  (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0);
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
        *(undefined1 *)((int)this + 0xae) = 0;
      }
      *param_3 = *(int *)((int)this + 0x20);
      *param_4 = *(int *)((int)this + 0x10);
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x24);
    local_10 = piVar1;
    cVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                      (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
    if (cVar4 != '\0') {
      (**(code **)(**(int **)((int)this + 0x50) + 0x18))
                (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0);
      if (*piVar1 != 0) {
        puVar8 = *(undefined4 **)((int)this + 0x28);
        for (uVar6 = *(uint *)((int)this + 0x2c) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        puVar9 = (undefined1 *)
                 (*(int *)((int)this + 0x28) + (*(uint *)((int)this + 0x2c) & 0xfffffffc));
        for (uVar6 = *(uint *)((int)this + 0x2c) & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
      }
      *(undefined1 *)((int)this + 0xae) = 0;
      piVar1 = local_10;
    }
    local_10 = piVar1;
    *param_3 = *(int *)((int)this + 0x20);
    *param_4 = *(int *)((int)this + 0x10);
    if (param_5 != '\0') {
      cVar4 = '\0';
      param_1 = 0x80808080;
      local_c = 0;
      param_2 = 0;
      cStack00000017 = '\0';
      local_8 = 0;
      uVar6 = (uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14) + 0xfff >> 0xc;
      if (uVar6 != 0) {
        do {
          uVar3 = local_c;
          bVar5 = (byte)param_1;
          if ((*(byte *)(local_8 + *(int *)((int)this + 0x28)) & bVar5) != 0) {
            if (local_c != param_2) {
              if (cVar4 == '\0') {
                FUN_65450ed4((int)this);
                cStack00000017 = '\x01';
              }
              FUN_654511ae(this,local_24,uVar3,param_2);
              (**(code **)(*(int *)this + 0x18))(local_24);
              local_c = param_2;
              cVar4 = cStack00000017;
            }
            local_c = local_c + 1;
          }
          uVar3 = local_c;
          pbVar2 = (byte *)(local_8 + *(int *)((int)this + 0x28));
          *pbVar2 = *pbVar2 | bVar5;
          *(byte *)(local_8 + *local_10) = *(byte *)(local_8 + *local_10) | bVar5;
          local_8 = local_8 + (param_1 & 1);
          param_2 = param_2 + 1;
          param_1 = param_1 >> 1 | (uint)((param_1 & 1) != 0) << 0x1f;
        } while (param_2 < uVar6);
        if (local_c != param_2) {
          if (cVar4 == '\0') {
            FUN_65450ed4((int)this);
          }
          FUN_654511ae(this,local_24,uVar3,param_2);
          (**(code **)(*(int *)this + 0x18))(local_24);
        }
      }
      *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) | 1;
      iVar7 = local_14;
    }
    *param_3 = *(int *)((int)this + 0x20);
    *param_4 = *(int *)((int)this + 0x10);
  }
  return iVar7;
}



/* ===== 65451e77  FUN_65451e77  size=171 ===== */

int __thiscall
FUN_65451e77(void *this,uint param_1,uint param_2,int *param_3,int *param_4,char param_5)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  iVar2 = 0;
  if ((*(uint *)((int)this + 0x34) >> 5 & 1) == 0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                      (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
    if (cVar1 != '\0') {
      local_14 = 0;
      local_10 = 0;
      local_c = FUN_65450c29((int)this);
      local_8 = *(ushort *)((int)this + 0xe) - 1;
      cVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0x38))
                        (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
                         *(undefined4 *)((int)this + 0xa4),*(undefined4 *)((int)this + 0xa8),
                         &local_14);
      *(char *)((int)this + 0xae) = cVar1;
      iVar2 = 2;
      if (cVar1 != '\0') {
        iVar2 = 0;
      }
      (**(code **)(**(int **)((int)this + 0x50) + 0x18))
                (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0);
    }
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    iVar2 = FUN_65451c7a(this,param_1,param_2,param_3,param_4,param_5);
  }
  return iVar2;
}



/* ===== 65451f22  FUN_65451f22  size=69 ===== */

void __thiscall
FUN_65451f22(void *this,undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            byte param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9
            ,byte param_10)

{
  *(undefined1 *)((int)this + 0x38) = param_1;
  *(undefined1 *)((int)this + 0x39) = param_2;
  *(undefined1 *)((int)this + 0x3a) = param_3;
  *(undefined1 *)((int)this + 0x3b) = param_4;
  *(uint *)((int)this + 0x3c) = (uint)param_5;
  *(undefined1 *)((int)this + 0x40) = param_6;
  *(undefined1 *)((int)this + 0x41) = param_7;
  *(undefined1 *)((int)this + 0x42) = param_8;
  *(undefined1 *)((int)this + 0x43) = param_9;
  *(uint *)((int)this + 0x44) = (uint)param_10;
  return;
}



/* ===== 65451f67  FUN_65451f67  size=39 ===== */

void __fastcall FUN_65451f67(void *param_1)

{
  if (((*(uint *)((int)param_1 + 0x34) >> 5 & 1) == 0) && (*(char *)((int)param_1 + 0xad) != '\0'))
  {
    FUN_65452291((int)param_1);
    return;
  }
  FUN_65450fb3(param_1,(uint)*(byte *)((int)param_1 + 0x48));
  return;
}



/* ===== 65451f8e  FUN_65451f8e  size=149 ===== */

void __thiscall FUN_65451f8e(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)this + 0x48) == '\0') {
    local_1c = 0;
    local_18 = 0;
    local_14 = FUN_65450c29((int)this);
    local_10 = *(ushort *)((int)this + 0xe) - 1;
    (**(code **)(**(int **)((int)this + 0x50) + 0x3c))
              (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),param_1,param_2,
               &local_1c);
  }
  else {
    local_c = 0;
    local_8 = 0;
    iVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0x2c))
                      (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0,1,
                       &local_c,&local_8);
    if (iVar1 == 0) {
      FUN_654512d2(param_1,local_c,(byte *)((int)this + 0x38),(byte *)((int)this + 0x40),
                   *(int *)((int)this + 100),*(int *)((int)this + 0x68),param_2,local_8);
      (**(code **)(**(int **)((int)this + 0x50) + 0x30))
                (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
    }
  }
  return;
}



/* ===== 65452023  FUN_65452023  size=149 ===== */

void __thiscall FUN_65452023(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)this + 0x48) == '\0') {
    local_1c = 0;
    local_18 = 0;
    local_14 = FUN_65450c29((int)this);
    local_10 = *(ushort *)((int)this + 0xe) - 1;
    (**(code **)(**(int **)((int)this + 0x50) + 0x38))
              (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),param_1,param_2,
               &local_1c);
  }
  else {
    local_c = 0;
    local_8 = 0;
    iVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0x2c))
                      (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0,1,
                       &local_c,&local_8);
    if (iVar1 == 0) {
      FUN_654512d2(local_c,param_1,(byte *)((int)this + 0x40),(byte *)((int)this + 0x38),
                   *(int *)((int)this + 100),*(int *)((int)this + 0x68),local_8,param_2);
      (**(code **)(**(int **)((int)this + 0x50) + 0x30))
                (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
    }
  }
  return;
}



/* ===== 654520b8  FUN_654520b8  size=86 ===== */

void __fastcall FUN_654520b8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc4) == -1) {
    if ((*(byte *)(param_1 + 0x10) & 3) == 0) {
      uVar1 = (*DAT_65402128)(0xffffffff,0,0x8000004,0,
                              (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) +
                              (*(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000) * 2,0);
      *(undefined4 *)(param_1 + 0xc4) = uVar1;
      return;
    }
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return;
}



/* ===== 6545210e  FUN_6545210e  size=37 ===== */

void __fastcall FUN_6545210e(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if ((iVar1 != -1) && (iVar1 != 0)) {
    (*DAT_65402130)(iVar1);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  return;
}



/* ===== 65452133  FUN_65452133  size=54 ===== */

void __fastcall FUN_65452133(void *param_1)

{
  undefined4 extraout_ECX;
  
  FUN_654520b8((int)param_1);
  FUN_65450c6b(param_1,*(int *)((int)param_1 + 0xc4),
               *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,extraout_ECX,
               (void *)(uint)(*(char *)((int)param_1 + 0x48) == '\0'));
  return;
}



/* ===== 65452169  FUN_65452169  size=69 ===== */

undefined4 __fastcall FUN_65452169(void *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  
  FUN_654520b8((int)param_1);
  if ((*(uint *)((int)param_1 + 0x34) >> 4 & 1) != 0) {
    uVar1 = FUN_65450c6b(param_1,*(int *)((int)param_1 + 0xc4),
                         *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),*(char *)((int)param_1 + 0x48)),
                         (void *)(uint)(*(char *)((int)param_1 + 0x48) == '\0'));
    return uVar1;
  }
  return CONCAT31((uint3)(*(uint *)((int)param_1 + 0x34) >> 0xc),1);
}



/* ===== 654521ae  FUN_654521ae  size=29 ===== */

void __fastcall FUN_654521ae(void *param_1)

{
  FUN_65450d96(param_1,*(int *)((int)param_1 + 0xc4),
               *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000);
  return;
}



/* ===== 654521cb  FUN_654521cb  size=151 ===== */

uint __thiscall FUN_654521cb(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint3 uVar4;
  int iVar3;
  byte bVar5;
  
  FUN_654520b8((int)this);
  iVar1 = *(int *)((int)this + 0x90);
  uVar2 = FUN_65451476((void *)((int)this + 0x4c),*(int *)((int)this + 0xc4),
                       *(int *)((int)this + 0x10) * 0x40 + 0xfffU & 0xfffff000,param_1,
                       *(char *)((int)this + 0xaf));
  *(undefined1 *)((int)this + 0xaf) = 0;
  uVar4 = (uint3)((uint)uVar2 >> 8);
  bVar5 = 1;
  if ((*(int *)((int)this + 0xc4) == 0) && ((*(uint *)((int)this + 0x34) >> 5 & 1) != 0)) {
    iVar3 = (uint)uVar4 << 8;
  }
  else {
    iVar3 = CONCAT31(uVar4,1);
  }
  if (((iVar1 == 0) && ((char)uVar2 != '\0')) && ((char)iVar3 != '\0')) {
    iVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                      (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
    if ((char)iVar3 == '\0') goto LAB_65452252;
  }
  bVar5 = 0;
LAB_65452252:
  *(byte *)((int)this + 0xae) = *(byte *)((int)this + 0xae) | bVar5;
  return CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2);
}



/* ===== 65452262  FUN_65452262  size=47 ===== */

void __fastcall FUN_65452262(int param_1)

{
  if ((*(char *)(param_1 + 0xad) != '\0') && (*(int *)(param_1 + 0x9c) != 0)) {
    FUN_65450ed4(param_1);
    FUN_65450f35(param_1);
    FUN_65451637(param_1 + 0x4c);
    return;
  }
  return;
}



/* ===== 65452291  FUN_65452291  size=88 ===== */

bool __fastcall FUN_65452291(int param_1)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = FUN_65450c29(param_1);
  local_8 = *(ushort *)(param_1 + 0xe) - 1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x3c))
                    (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                     *(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),&local_14);
  *(bool *)(param_1 + 0xad) = cVar1 == '\0';
  return cVar1 != '\0';
}



/* ===== 654522e9  FUN_654522e9  size=474 ===== */

undefined4 __fastcall
FUN_654522e9(uint param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_1 < 0x321) && (param_2 < 0x259)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  iVar8 = iVar2 * 0x14;
  if ((&DAT_654109cc)[iVar2 * 5] == 0) {
    local_14 = iVar8;
    local_10 = (*DAT_654021bc)(DAT_6540c250,(&DAT_6540272c)[iVar2],0,0,0,0x2000);
    uVar7 = 0;
    if (local_10 != 0) {
      iVar3 = (*DAT_6540205c)(local_10,0x18,local_30);
      pcVar1 = DAT_65402058;
      uVar7 = 0;
      if (iVar3 != 0) {
        iVar3 = (*DAT_65402058)(0);
        local_c = iVar3;
        if (iVar3 != 0) {
          local_8 = (*pcVar1)(0);
          if (local_8 != 0) {
            local_58 = local_2c;
            local_54 = local_28;
            local_48 = 0;
            local_50 = 1;
            local_4e = 0x20;
            local_40 = 0;
            local_38 = 0;
            local_5c = 0x28;
            local_4c = 0;
            iVar4 = (*DAT_65402014)(0,&local_5c,0,local_18,0,0);
            (&DAT_654109cc)[iVar2 * 5] = iVar4;
            pcVar1 = DAT_65402054;
            if (iVar4 != 0) {
              uVar5 = (*DAT_65402054)(iVar3,iVar4);
              uVar6 = (*pcVar1)(local_8,local_10);
              (*DAT_65402018)(local_c,0,0,local_2c,local_28,local_8,0,0,0xcc0020);
              (*pcVar1)(local_c,uVar5);
              (*pcVar1)(local_8,uVar6);
              iVar8 = local_14;
              iVar3 = local_c;
            }
            (*DAT_65402010)(local_8);
          }
          (*DAT_65402010)(iVar3);
        }
        uVar7 = 0;
        if (*(int *)((int)&DAT_654109cc + iVar8) != 0) {
          iVar2 = (*DAT_6540205c)(*(int *)((int)&DAT_654109cc + iVar8),0x18,local_30);
          if (iVar2 == 0) {
            uVar7 = (*DAT_65402004)(*(undefined4 *)((int)&DAT_654109cc + iVar8));
            *(undefined4 *)((int)&DAT_654109cc + iVar8) = 0;
          }
          else {
            *(undefined4 *)((int)&DAT_654109d0 + iVar8) = local_1c;
            *(undefined4 *)((int)&DAT_654109d4 + iVar8) = local_24;
            *(undefined4 *)((int)&DAT_654109d8 + iVar8) = local_2c;
            *(uint *)((int)&DAT_654109dc + iVar8) = local_28;
            uVar7 = local_28;
          }
        }
      }
    }
    if (*(int *)((int)&DAT_654109cc + iVar8) == 0) {
      return uVar7 & 0xffffff00;
    }
  }
  uVar5 = *(undefined4 *)((int)&DAT_654109d4 + iVar8);
  *param_3 = *(undefined4 *)((int)&DAT_654109d0 + iVar8);
  *param_4 = uVar5;
  *param_5 = *(undefined4 *)((int)&DAT_654109d8 + iVar8);
  *param_6 = *(undefined4 *)((int)&DAT_654109dc + iVar8);
                    /* WARNING: Read-only address (ram,0x65402004) is written */
                    /* WARNING: Read-only address (ram,0x65402010) is written */
                    /* WARNING: Read-only address (ram,0x65402014) is written */
                    /* WARNING: Read-only address (ram,0x65402018) is written */
                    /* WARNING: Read-only address (ram,0x65402054) is written */
                    /* WARNING: Read-only address (ram,0x65402058) is written */
                    /* WARNING: Read-only address (ram,0x6540205c) is written */
                    /* WARNING: Read-only address (ram,0x654021bc) is written */
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}



/* ===== 654524c3  FUN_654524c3  size=74 ===== */

undefined8 FUN_654524c3(int *param_1)

{
  return CONCAT44(*param_1 << 0x10 | param_1[1],
                  (param_1[9] & 0xffff0000U |
                  (((param_1[10] << 10 | param_1[8]) << 2 | param_1[7]) << 4 | param_1[5]) << 2) <<
                  5 | param_1[4]);
}



/* ===== 6545250d  FUN_6545250d  size=133 ===== */

int * __thiscall FUN_6545250d(void *this,int *param_1,int param_2)

{
  int *piVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  *param_1 = 0;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  local_8 = this;
  (**(code **)(*(int *)**(undefined4 **)((int)this + 0x14) + 0x14))
            ((int *)**(undefined4 **)((int)this + 0x14),param_2,0,param_1);
  if ((*param_1 != 0) && ((*(byte *)(param_2 + 0x20) & 8) != 0)) {
    local_20 = *(undefined4 *)(param_2 + 0x10);
    local_1c = 5;
    local_18 = 0;
    local_14 = 0xffffffff;
    local_10 = 0;
    local_c = 1;
    (**(code **)(*(int *)**(undefined4 **)((int)local_8 + 0x14) + 0x1c))
              ((int *)**(undefined4 **)((int)local_8 + 0x14),*param_1,&local_20,piVar1);
    if (*piVar1 == 0) {
      (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
      *param_1 = 0;
    }
  }
  return param_1;
}



/* ===== 65452592  FUN_65452592  size=21 ===== */

undefined1 __fastcall FUN_65452592(int param_1)

{
  if (((param_1 != 3) && (param_1 != 4)) && (param_1 != 5)) {
    return 0;
  }
  return 1;
}



/* ===== 654525a7  FUN_654525a7  size=48 ===== */

undefined4 * __thiscall FUN_654525a7(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 0xc) = 1;
  uVar1 = func_0x654ac7fe(param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)this = uVar1;
  return this;
}



/* ===== 654525d7  FUN_654525d7  size=16 ===== */

void __fastcall FUN_654525d7(undefined4 *param_1)

{
  FUN_654525e7(param_1);
  FUN_654560ce(param_1);
  return;
}



/* ===== 654525e7  FUN_654525e7  size=163 ===== */

void __fastcall FUN_654525e7(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] == 0) {
      piVar3 = (int *)&DAT_00000004;
      goto LAB_6545260e;
    }
    do {
      piVar3 = (int *)((uVar4 << 4 | 0xc) + param_1[1]);
LAB_6545260e:
      piVar3 = (int *)*piVar3;
      iVar1 = param_1[4];
      iVar2 = param_1[5];
      (*DAT_65402160)(iVar1 + 0x4a0);
      if (piVar3 == *(int **)(iVar1 + 0x7f4 + iVar2 * 0x1510)) {
        *(undefined4 *)(iVar1 + 0x7f4 + iVar2 * 0x1510) = 0;
      }
      (**(code **)(*piVar3 + 8))(piVar3);
      (*DAT_6540215c)(iVar1 + 0x4a0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[2]);
  }
  func_0x654ac807(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 6545268a  FUN_6545268a  size=227 ===== */

undefined4 __thiscall FUN_6545268a(void *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int local_24;
  int local_20;
  int local_14;
  int local_10;
  undefined4 local_c [2];
  
  uVar3 = param_1;
  local_c[0] = 0;
  uVar7 = 0;
  if ((int)param_1 < 0) {
    uVar5 = FUN_6545633c(this,param_1,0);
    if (uVar5 != *(uint *)((int)this + 8)) {
      iVar1 = *(int *)((int)this + 4);
      iVar6 = uVar5 * 0x10;
      if (((*(uint *)(iVar6 + iVar1) == uVar3) && (*(int *)(iVar6 + 4 + iVar1) == 0)) &&
         (puVar8 = (undefined4 *)(iVar1 + 0xc + iVar6), puVar8 != (undefined4 *)0x0)) {
        return *puVar8;
      }
    }
    iVar6 = *(int *)((int)this + 0x14) * 0x1510;
    iVar1 = *(int *)((int)this + 0x10);
    local_14 = iVar1;
    local_10 = iVar6;
    FUN_654525a7(&local_24,0x100);
    uVar7 = 0x40;
    if (0xafff < *(int *)(iVar6 + 0x520 + iVar1)) {
      uVar7 = 0x50;
    }
    cVar4 = FUN_6546b1ba(uVar7,0,param_1,&local_24);
    if (cVar4 != '\0') {
      func_0x654969fc(local_24,local_20 - local_24);
      piVar2 = *(int **)(local_10 + 0x510 + local_14);
      (**(code **)(*piVar2 + 0x3c))(piVar2,local_24,local_20 - local_24,0,local_c);
      FUN_6545606b(this,&param_1,local_c);
    }
    func_0x654ac807(local_24);
    uVar7 = local_c[0];
  }
  return uVar7;
}



/* ===== 6545276d  FUN_6545276d  size=18 ===== */

void __fastcall FUN_6545276d(int *param_1)

{
  FUN_654527c9(param_1);
  func_0x654ac807(*param_1);
  return;
}



/* ===== 6545277f  FUN_6545277f  size=74 ===== */

void __thiscall FUN_6545277f(void *this,int param_1,char param_2)

{
  int iVar1;
  
  *(int *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x10) = 0;
  if (((param_2 == '\0') && (*(int *)(param_1 + 0x14) == 0x1002)) &&
     (((iVar1 = *(int *)(param_1 + 0x18), iVar1 == 0x15dd ||
       (((iVar1 == 0x15d8 || (iVar1 == 0x1636)) || (iVar1 == 0x67df)))) || (iVar1 == 0x1638)))) {
    *(undefined1 *)((int)this + 0x10) = 1;
  }
  return;
}



/* ===== 654527c9  FUN_654527c9  size=43 ===== */

void __fastcall FUN_654527c9(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[2] != 0) {
    do {
      piVar1 = *(int **)(*param_1 + 0xc + uVar2 * 0x10);
      (**(code **)(*piVar1 + 8))(piVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[2]);
  }
  param_1[2] = 0;
  return;
}



/* ===== 654527f4  FUN_654527f4  size=288 ===== */

undefined4 * __thiscall FUN_654527f4(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_6546b3ad(this,param_1);
  *(undefined **)this = &DAT_6540382c;
  *(undefined **)((int)this + 0xc) = &DAT_65403828;
  *(undefined4 *)((int)this + 0xcf00) = 0;
  *(undefined4 *)((int)this + 0xcf04) = 0;
  *(undefined4 *)((int)this + 0xcfb0) = 0;
  *(undefined4 *)((int)this + 0xcfb4) = 0;
  *(undefined4 *)((int)this + 0xcfb8) = 0;
  *(undefined4 *)((int)this + 0xcfbc) = 0;
  *(undefined4 *)((int)this + 0xcfc0) = 0;
  *(undefined4 *)((int)this + 0xcfc4) = 0;
  uVar1 = func_0x654ac7fe(0x80);
  *(undefined4 *)((int)this + 0xcfc8) = uVar1;
  *(undefined4 *)((int)this + 0xcfcc) = 8;
  *(undefined4 *)((int)this + 0xcfd0) = 0;
  *(undefined4 *)((int)this + 0xcfd4) = 0;
  *(undefined1 *)((int)this + 0xcfd8) = 0;
  *(undefined4 *)((int)this + 0xd1dc) = 0;
  *(undefined4 *)((int)this + 0xd1e0) = 0;
  uVar1 = func_0x654ac7fe(0x4000);
  *(undefined4 *)((int)this + 0xd1e4) = uVar1;
  *(undefined4 *)((int)this + 0xd1e8) = 0x100;
  *(undefined4 *)((int)this + 0xd1ec) = 0;
  *(undefined4 *)((int)this + 0xd1f0) = 0;
  *(undefined4 *)((int)this + 0xd1f4) = 0;
  *(undefined4 *)((int)this + 0xd1f8) = 0;
  *(undefined4 *)((int)this + 0xd1fc) = 0;
  *(undefined4 *)((int)this + 0xd200) = 0;
  func_0x654ac945((int)this + 53000,0,0xa0);
  *(undefined4 *)((int)this + 0xcfa8) = 0;
  *(undefined4 *)((int)this + 0xcfac) = 0;
  func_0x654ac945((int)this + 0xcfdc,0,0x100);
  func_0x654ac945((int)this + 0xd0dc,0,0x100);
  func_0x654ac945((int)this + 0xa8,0,0xc180);
  return this;
}



/* ===== 65452914  FUN_65452914  size=37 ===== */

undefined4 * __thiscall FUN_65452914(void *this,byte param_1)

{
  FUN_65452939(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0xd210);
  }
  return this;
}



/* ===== 65452939  FUN_65452939  size=63 ===== */

void __fastcall FUN_65452939(undefined4 *param_1)

{
  *param_1 = &DAT_6540382c;
  param_1[3] = &DAT_65403828;
  FUN_65454ef2((int)param_1);
  func_0x654ac807(param_1[0x3479]);
  FUN_6545276d(param_1 + 0x33f2);
  FUN_654525d7(param_1 + 0x33ec);
  FUN_6546b4e1(param_1);
  return;
}



/* ===== 65452978  FUN_65452978  size=181 ===== */

bool __thiscall FUN_65452978(void *this,int param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = (uint)param_3;
  local_10 = param_2;
  local_28 = 0x1000;
  local_20 = 8;
  local_1c = 0;
  local_18 = 0x40;
  local_14 = 0x10;
  local_c = 0;
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf04) + 0xc))
                    ((int *)**(undefined4 **)((int)this + 0xcf04),&local_28,&local_10,
                     (void *)((int)this + (param_1 + 0x33f7) * 4));
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    local_40 = 0;
    local_30 = 0;
    local_2c = 0;
    local_3c = 1;
    local_38 = 0;
    local_34 = 0x100;
    iVar1 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf04) + 0x1c))
                      ((int *)**(undefined4 **)((int)this + 0xcf04),
                       *(undefined4 *)((int)this + param_1 * 4 + 0xcfdc),&local_40,
                       (void *)((int)this + (param_1 + 0x3437) * 4));
    bVar2 = -1 < iVar1;
  }
  return bVar2;
}



/* ===== 65452a2d  FUN_65452a2d  size=235 ===== */

undefined4 __thiscall
FUN_65452a2d(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)((int)this + 0xd200);
  piVar3 = (int *)*piVar1;
  puVar2 = (undefined4 *)((int)this + 0xd1fc);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *piVar1 = 0;
    (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
    *puVar2 = 0;
  }
  local_54 = param_1;
  local_50 = param_2;
  local_3c = 0;
  local_4c = 1;
  local_48 = 1;
  local_40 = 1;
  local_38 = 1;
  local_10 = param_3;
  local_c = param_4;
  local_30 = 0;
  local_2c = 0;
  local_8 = 0;
  local_44 = 0x1c;
  local_34 = 8;
  iVar4 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf04) + 0x14))
                    ((int *)**(undefined4 **)((int)this + 0xcf04),&local_54,&local_10,puVar2);
  if (-1 < iVar4) {
    local_28 = 0x1c;
    local_18 = 0;
    local_14 = 0;
    local_24 = 4;
    local_20 = 0;
    local_1c = 0xffffffff;
    iVar4 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf04) + 0x1c))
                      ((int *)**(undefined4 **)((int)this + 0xcf04),*puVar2,&local_28,piVar1);
    if (iVar4 < 0) {
      uVar5 = (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
      *puVar2 = 0;
      return uVar5 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



/* ===== 65452b18  FUN_65452b18  size=1421 ===== */

undefined1 __thiscall FUN_65452b18(void *this,int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 unaff_EBX;
  uint uVar7;
  undefined1 uVar8;
  int iStack_11c;
  int *piStack_118;
  void *pvStack_114;
  int *piStack_110;
  int *piStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  void *local_fc;
  int iStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined *puStack_98;
  int *piStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined *puStack_64;
  int iStack_5c;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  
  local_fc = this;
  func_0x65494982(this,this);
  uVar7 = -(uint)(param_1 != 0) & param_1 - 0x88U;
  pvStack_100 = (void *)0x0;
  local_fc = (void *)0x0;
  piStack_108 = (int *)(uVar7 + 0xbc);
  piVar6 = (int *)(uVar7 + 0xac);
  piStack_110 = *(int **)(&DAT_65402f54 + *piStack_108 * 4);
  piStack_118 = *(int **)(uVar7 + 0x54);
  iStack_11c = *(int *)(*piVar6 + 0xd80);
  piStack_10c = piVar6;
  if (*(int **)(uVar7 + 0xb0) == (int *)0x0) goto LAB_65452d9d;
  cVar3 = (**(code **)(**(int **)(uVar7 + 0xb0) + 0x54))();
  if (cVar3 != '\0') {
    pvStack_114 = *(void **)(uVar7 + 0xb0);
    piVar1 = *(int **)((int)pvStack_114 + 0x54);
    if (piVar1 == (int *)0x0) goto LAB_65452d9d;
    (**(code **)(*piVar1 + 0x28))(piVar1,auStack_3c);
    cVar3 = func_0x65495a63(uStack_34);
    if (cVar3 == '\0') goto LAB_65452d9d;
    pvStack_100 = *(void **)((int)pvStack_114 + 0x58);
    iVar5 = 0x34;
    if (*(int *)((int)pvStack_114 + 0x1c) != 0x15) {
      iVar5 = 0x24;
    }
    piStack_110 = *(int **)(iVar5 + (int)this);
    iStack_11c = 0;
    FUN_65459943(pvStack_114,0,0,0);
    if (*(int *)((int)pvStack_114 + 0x58) == 0) {
      if (*(int *)((int)pvStack_114 + 0xc0) == 0) {
        FUN_65459181(pvStack_114);
      }
      iStack_11c = *(int *)((int)pvStack_114 + 0xc0);
    }
    if (iStack_11c != 0) {
      piStack_118 = *(int **)((int)pvStack_114 + 0x54);
      goto LAB_65452d9d;
    }
    func_0x65494f5c(*piVar6,1);
    iStack_11c = *(int *)(*piVar6 + 0xd80);
    piStack_118 = *(int **)(*piVar6 + 0xd70);
    if ((param_3[5] == 0) && (piStack_110 == *(int **)(&DAT_65402f54 + *piStack_108 * 4)))
    goto LAB_65452d9d;
  }
  if (*(int *)(*piVar6 + 0xd70) == 0) {
    func_0x65494f5c(*piVar6,1);
  }
  pcVar2 = DAT_654022e8;
  if (*(int *)(*piVar6 + 0xd70) != 0) {
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = CONCAT31(uStack_cc._1_3_,1);
    piVar6 = &iStack_f8;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    (*DAT_654022e8)(&uStack_e8,0,0,*(undefined4 *)(*(int *)(uVar7 + 0xb0) + 0x14),
                    *(undefined4 *)(*(int *)(uVar7 + 0xb0) + 0x18));
    (*pcVar2)(&piStack_10c,0,0,*(undefined4 *)(uVar7 + 0x14),*(undefined4 *)(uVar7 + 0x18));
    piVar6 = piStack_10c;
    if (*(int *)(uVar7 + 0x54) != *(int *)(*piStack_10c + 0xd70)) {
      FUN_65456a4f((void *)(uVar7 + 0x48),1,1);
      FUN_6545654c((void *)(uVar7 + 0x48),*(int **)(*piVar6 + 0xd70),*(int **)(*piVar6 + 0xd78));
    }
    FUN_65455890(0,0,0,0,-(uint)(uVar7 != 0) & uVar7 + 0x88,
                 -(uint)(*(int *)(uVar7 + 0xb0) != 0) & *(int *)(uVar7 + 0xb0) + 0x88U,&iStack_f8);
  }
  piStack_118 = *(int **)(*piVar6 + 0xd70);
  iStack_11c = *(int *)(*piVar6 + 0xd80);
  piStack_110 = *(int **)(&DAT_65402f54 + *piStack_108 * 4);
  pvStack_100 = local_fc;
LAB_65452d9d:
  func_0x654ac945(&iStack_68,0,0x2c);
  if (piStack_118 != (int *)0x0) {
    (**(code **)(*piStack_118 + 0x28))(piStack_118,&iStack_68);
  }
  iStack_9c = iStack_68;
  iStack_a4 = 0;
  iStack_a0 = 0;
  puStack_98 = puStack_64;
  iVar5 = (*DAT_654021b0)(param_3 + 1);
  piVar1 = piStack_108;
  if (iVar5 == 0) {
    iStack_a8 = param_3[1];
    iStack_a4 = param_3[2];
    iStack_a0 = param_3[3];
    iStack_9c = param_3[4];
    piVar6 = piStack_110;
  }
  if (param_3[5] != 0) {
    uVar7 = (uint)(iStack_11c == *(int *)(*piVar6 + 0xd70));
    func_0x65494f5c(*piVar6,uVar7 + 1);
    if (*(int *)(*piVar6 + 0xd70 + uVar7 * 4) != 0) {
      piVar6 = (int *)(*param_3 + -0x6c);
      if (*param_3 == 0) {
        piVar6 = (int *)&DAT_0000001c;
      }
      FUN_6546c34f(piVar1,*piVar6,iStack_5c,param_3[6]);
      func_0x65492634(piVar1[5],&DAT_65402d88);
      func_0x6549269d(piVar1[5],&DAT_65402f20,extraout_ECX);
      func_0x65492704(piVar1[5],extraout_ECX_00);
      local_fc = (void *)0x0;
      uStack_d0 = 0;
      iStack_f8 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_dc = 0;
      uStack_d4 = 0;
      uStack_d8 = 0;
      fStack_f4 = (float)((double)iStack_6c + (double)(&DAT_65406fd0)[-(iStack_6c >> 0x1f)]);
      uStack_cc = *(undefined4 *)(*piStack_110 + 0xd70 + uVar7 * 4);
      uStack_c8 = *(undefined4 *)(*piStack_110 + 0xd78 + uVar7 * 4);
      iStack_c0 = iStack_11c;
      uStack_c4 = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      fStack_f0 = (float)((double)iStack_68 + (double)(&DAT_65406fd0)[-(iStack_68 >> 0x1f)]);
      iVar5 = 0xcf84;
      if (param_3[5] == 4) {
        iVar5 = 0xcf88;
      }
      fStack_e4 = fStack_f4;
      fStack_e0 = fStack_f0;
      FUN_65453360(piVar1,&local_fc,*(undefined4 *)(iVar5 + (int)piVar1),0,0);
      piVar6 = piStack_110;
    }
    iStack_11c = *(int *)(*piVar6 + 0xd70 + uVar7 * 4);
    unaff_EBX = *(undefined4 *)(*piVar6 + 0xd80 + uVar7 * 4);
    pvStack_114 = *(void **)(&DAT_65402f54 + *piStack_10c * 4);
  }
  iVar5 = piVar1[1];
  piStack_90 = param_3;
  puStack_98 = &DAT_65403824;
  piStack_94 = piVar1;
  uStack_8c = *(undefined4 *)(iVar5 + 0xc);
  uStack_88 = *(undefined4 *)(iVar5 + 0x10);
  uStack_84 = *(undefined4 *)(iVar5 + 0x14);
  iStack_80 = iStack_a8;
  iStack_7c = iStack_a4;
  iStack_78 = iStack_a0;
  iStack_74 = iStack_9c;
  uStack_70 = *(undefined4 *)(&DAT_654038e0 + *(int *)(iVar5 + 0xca) * 4);
  func_0x65492008(*piStack_110,iStack_11c,unaff_EBX,uStack_104,pvStack_114,param_2,&uStack_8c,
                  &puStack_98);
  uVar8 = (undefined1)((uint)unaff_EBX >> 0x18);
  cVar3 = (char)((uint)uStack_104 >> 0x18);
  (*DAT_6540215c)(piVar1[0x33c0] + 0x4a0);
  uVar4 = 0;
  if (cVar3 != '\0') {
    uVar4 = uVar8;
    func_0x65495892(*piStack_110);
  }
  return uVar4;
}



/* ===== 654530a5  FUN_654530a5  size=568 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_654530a5(void *this,int param_1)

{
  float fVar1;
  void *this_00;
  int iVar2;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined *puStack_94;
  float local_90;
  float local_8c;
  undefined *local_88;
  float local_84;
  float local_80;
  
  iVar2 = *(int *)(*(int *)((int)this + 8) + 0x1c);
  if (iVar2 != 0) {
    fVar1 = *(float *)(param_1 + 0x1c);
    local_80 = (float)((double)iVar2 + (double)(&DAT_65406fd0)[-(iVar2 >> 0x1f)]) * fVar1;
    local_84 = (float)((double)*(int *)(param_1 + 0xc) +
                      (double)(&DAT_65406fd0)[-(*(int *)(param_1 + 0xc) >> 0x1f)]) *
               *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x28);
    local_88 = (undefined *)
               ((float)((double)*(int *)(param_1 + 8) +
                       (double)(&DAT_65406fd0)[-(*(int *)(param_1 + 8) >> 0x1f)]) * fVar1 +
               *(float *)(param_1 + 0x24));
    local_8c = *(float *)(param_1 + 0x20) * 0.0 + *(float *)(param_1 + 0x28);
    local_90 = fVar1 * 0.0 + *(float *)(param_1 + 0x24);
    puStack_94 = *(undefined **)(param_1 + 0x14);
    iStack_98 = *(undefined4 *)(param_1 + 0x10);
    iStack_9c = *(undefined4 *)(param_1 + 4);
    iStack_a0 = *(int *)(*(int *)((int)this + 4) + 0x14);
    func_0x65491dfd();
  }
  if (*(char *)(*(int *)((int)this + 8) + 0x20) != '\0') {
    local_80 = 5.820138e+22;
    FUN_6546be67(*(void **)((int)this + 4),*(int **)(param_1 + 0x18));
    if (*(int *)(*(int *)((int)this + 4) + 0xd200) != 0) {
      iVar2 = FUN_6546bf5a(*(int *)((int)this + 4));
      if ((char)iVar2 != '\0') {
        local_88 = &DAT_6540b030;
        local_8c = *(float *)(*(int *)((int)this + 4) + 0x14);
        local_90 = 5.820162e+22;
        func_0x65492634();
        local_90 = *(float *)((int)this + 4);
        puStack_94 = &DAT_65402f20;
        iStack_98 = *(int *)((int)local_90 + 0x14);
        iStack_9c = 0x654531f3;
        func_0x6549269d();
        iStack_9c = *(int *)((int)this + 4);
        iStack_a0 = *(int *)(iStack_9c + 0x14);
        func_0x65492704();
        iVar2 = *(int *)((int)this + 4);
        func_0x65492815(*(undefined4 *)(iVar2 + 0x14),iVar2,iVar2,&DAT_654037f0);
        this_00 = *(void **)((int)this + 4);
        FUN_6546bf16(this_00,&iStack_a0,*(int *)(param_1 + 0x18));
        local_90 = (float)iStack_a0;
        local_8c = (float)iStack_9c;
        local_88 = (undefined *)(float)iStack_98;
        local_84 = (float)(int)puStack_94;
        local_80 = (float)_DAT_65406f70;
        FUN_65453360(this_00,&local_90,*(undefined4 *)((int)this_00 + 0xcf80),0,0);
      }
    }
  }
  return;
}



/* ===== 654532dd  FUN_654532dd  size=29 ===== */

int FUN_654532dd(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0x88;
  if ((*(int *)(param_1 + 4) == 0) && (param_1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 654532fa  FUN_654532fa  size=22 ===== */

uint FUN_654532fa(int param_1)

{
  return -(uint)(param_1 != 0) & param_1 - 0x88U;
}



/* ===== 65453310  FUN_65453310  size=80 ===== */

void __fastcall FUN_65453310(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0xd0dc + uVar3 * 4);
    if (iVar1 != 0) {
      func_0x65492529(*(undefined4 *)(param_1 + 0x14),iVar1);
      *(undefined4 *)(param_1 + 0xd0dc + uVar3 * 4) = 0;
    }
    piVar2 = *(int **)(param_1 + 0xcfdc + uVar3 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(param_1 + 0xcfdc + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  return;
}



/* ===== 65453360  FUN_65453360  size=895 ===== */

void __thiscall
FUN_65453360(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            )

{
  float fVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float fVar3;
  undefined1 local_f4 [20];
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_b0;
  uint local_ac;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  if ((param_1[0x10] != 0) || (param_1[0x11] != 0)) {
    func_0x65492aaf(*(undefined4 *)((int)this + 0x14),4,&local_14,0);
  }
  if ((char)param_4 == '\0') {
    func_0x654ac945(local_f4,0,0x40);
    local_e0 = param_1[0x10];
    local_dc = param_1[0x11];
    func_0x654928a7(*(undefined4 *)((int)this + 0x14),extraout_ECX,0x10,local_f4);
  }
  local_14 = param_1[0xd];
  uStack_10 = param_1[0xe];
  func_0x65492aaf(*(undefined4 *)((int)this + 0x14),4,&local_14,param_1[0x13]);
  func_0x654929e0(*(undefined4 *)((int)this + 0x14),extraout_ECX_00,
                  *(undefined4 *)((int)this + 0xcfac),*(undefined4 *)((int)this + 0xcfa8),param_2,
                  extraout_ECX_00);
  piVar2 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
  (**(code **)(*piVar2 + 0x40))(piVar2,0,1,(int)this + 0xd1e0);
  piVar2 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
  (**(code **)(*piVar2 + 0x1c))(piVar2,0,1,(int)this + 0xd1e0);
  param_2 = 0x10;
  param_4 = 0;
  func_0x6549290e(*(undefined4 *)((int)this + 0x14),extraout_ECX_01,extraout_ECX_01,
                  (int)this + 0xd1dc,&param_2,&param_4);
  func_0x65492990(*(undefined4 *)((int)this + 0x14));
  piVar2 = (int *)param_1[0xc];
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)param_1[0x12];
  }
  (**(code **)(*piVar2 + 0x28))(piVar2,&local_b0);
  local_b0 = local_b0 >> ((byte)param_1[8] & 0x1f);
  local_ac = local_ac >> ((byte)param_1[8] & 0x1f);
  if (local_b0 == 0) {
    local_b0 = 1;
  }
  local_2c = 0;
  local_28 = 0;
  local_1c = 0;
  if (local_ac == 0) {
    local_ac = 1;
  }
  local_18 = 0x3f800000;
  local_24 = (float)(int)local_b0;
  local_20 = (float)(int)local_ac;
  func_0x65492775(*(undefined4 *)((int)this + 0x14),&local_2c);
  fVar1 = DAT_65406f24;
  *(float *)((int)this + 0xce30) = (float)(int)local_b0;
  *(float *)((int)this + 0xce34) = (float)(int)local_ac;
  *(undefined4 *)((int)this + 0xce90) = param_1[10];
  *(undefined4 *)((int)this + 0xce94) = param_1[0xb];
  *(float *)((int)this + 0xcee0) =
       (float)((double)(int)param_1[10] + (double)(&DAT_65406fd0)[-((int)param_1[10] >> 0x1f)]);
  *(float *)((int)this + 0xcee4) =
       (float)((double)(int)param_1[0xb] + (double)(&DAT_65406fd0)[-((int)param_1[0xb] >> 0x1f)]);
  fVar3 = (float)param_1[6];
  if (fVar3 < (float)param_1[4] || fVar3 == (float)param_1[4]) {
    fVar3 = (float)param_1[4];
  }
  else {
    fVar3 = fVar3 - fVar1;
  }
  *(float *)((int)this + 0xce98) = fVar3;
  fVar3 = (float)param_1[7];
  if (fVar3 < (float)param_1[5] || fVar3 == (float)param_1[5]) {
    fVar3 = (float)param_1[5];
  }
  else {
    fVar3 = fVar3 - fVar1;
  }
  *(float *)((int)this + 0xce9c) = fVar3;
  piVar2 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
  (**(code **)(*piVar2 + 0xc0))
            (piVar2,*(undefined4 *)((int)this + 0xd1e0),0,0,(float *)((int)this + 0xce30),0xd0,0xd0)
  ;
  local_80 = param_1[1];
  local_78 = param_1[5];
  local_84 = *param_1;
  local_7c = param_1[4];
  local_74 = param_1[2];
  local_6c = param_1[6];
  local_44[0] = *(int *)((int)this + 0xcef0);
  local_60 = param_1[3];
  local_58 = param_1[7];
  if (local_44[0] == 0x100) {
    *(undefined4 *)((int)this + 0xcef0) = 0;
    local_44[0] = 0;
  }
  local_44[0] = local_44[0] * 0x40;
  local_44[3] = local_44[0] + 0x40;
  local_44[1] = 0;
  local_34 = 1;
  local_30 = 1;
  local_44[2] = 0;
  piVar2 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
  local_70 = local_80;
  local_68 = local_78;
  local_64 = local_84;
  local_5c = local_7c;
  local_54 = local_74;
  local_50 = local_60;
  local_4c = local_6c;
  local_48 = local_58;
  (**(code **)(*piVar2 + 0xc0))
            (piVar2,*(undefined4 *)((int)this + 0xd1dc),0,local_44,&local_84,0x40,0x40);
  piVar2 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
  (**(code **)(*piVar2 + 0x34))(piVar2,4,*(int *)((int)this + 0xcef0) << 2);
  *(int *)((int)this + 0xcef0) = *(int *)((int)this + 0xcef0) + 1;
  return;
}



/* ===== 654536df  FUN_654536df  size=382 ===== */

uint __thiscall
FUN_654536df(void *this,int *param_1,int *param_2,int *param_3,undefined4 *param_4,byte param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 local_78;
  byte local_68;
  undefined4 local_5c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  
  local_c = this;
  (**(code **)(*param_1 + 0x28))(param_1,&local_88);
  local_88 = local_88 >> (param_5 & 0x1f);
  local_1c = 0;
  local_18 = 0;
  uVar3 = 1;
  if (local_88 != 0) {
    uVar3 = local_88;
  }
  local_84 = local_84 >> (param_5 & 0x1f);
  uVar4 = 1;
  if (local_84 != 0) {
    uVar4 = local_84;
  }
  local_14 = uVar3;
  local_10 = uVar4;
  (*DAT_654021c0)(&local_2c,param_7,&local_1c);
  local_44 = 0;
  local_80 = 1;
  local_40 = 0;
  local_3c = 0;
  local_30 = 1;
  local_38 = uVar3;
  local_34 = uVar4;
  if ((local_68 & 0x40) == 0) {
    uVar3 = FUN_6546b6f2(uVar3);
    uVar4 = FUN_6546b6f2(uVar4);
    local_44 = local_2c;
    local_40 = local_28;
    local_38 = local_24;
    local_34 = local_20;
    local_80 = extraout_EDX;
  }
  local_88 = uVar3;
  local_84 = uVar4;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x20))(param_2);
    local_78 = local_5c;
  }
  piVar1 = (int *)((int)this + 0xd1e4);
  uVar8 = FUN_654524c3((int *)&local_88);
  uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar3 = (uint)uVar8;
  uVar4 = FUN_6545638e(piVar1,uVar3,uVar6);
  iVar7 = uVar4 * 0x40;
  if (((uVar4 == *(uint *)((int)this + 0xd1ec)) || (*(uint *)(iVar7 + *piVar1) != uVar3)) ||
     (*(uint *)(iVar7 + 4 + *piVar1) != uVar6)) {
    FUN_654563e0(piVar1,uVar4,uVar3,uVar6,&local_88);
  }
  iVar2 = *(int *)(iVar7 + 0x34 + *piVar1);
  uVar5 = *(undefined4 *)(iVar7 + 0x38 + *piVar1);
  if (iVar2 == 0) {
    uVar3 = FUN_654560e8(piVar1,(int *)&local_88);
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar5;
    }
    piVar1 = *(int **)(*(int *)((int)local_c + 0xcf04) + 4);
    uVar5 = (**(code **)(*piVar1 + 0xb8))
                      (piVar1,iVar2,0,local_44,local_40,0,param_1,param_6,&local_44);
    uVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar3;
}



/* ===== 6545385d  FUN_6545385d  size=999 ===== */

void __thiscall
FUN_6545385d(void *this,float *param_1,int param_2,uint param_3,uint param_4,char param_5,
            float *param_6)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float local_64 [17];
  float local_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [2];
  uint local_c;
  float local_8;
  
  if ((char)param_6 == '\0') {
    local_c = -((int)param_4 >> 0x1f);
    fVar10 = param_1[6];
    fVar12 = param_1[4];
    fVar9 = param_1[7];
    fVar13 = param_1[5];
    pfVar14 = (float *)(((fVar10 - fVar12) / (param_1[2] - *param_1)) * DAT_65406f24);
    fVar15 = ((fVar9 - fVar13) / (param_1[3] - param_1[1])) * DAT_65406f24;
    param_6 = pfVar14;
    local_8 = fVar15;
    if (local_c == 0) {
      if ((param_4 == 5) || (param_4 == 4)) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
    }
    else {
      uVar2 = FUN_6546b156(param_4);
      cVar4 = (char)uVar2;
    }
    if (cVar4 != '\0') {
      (**(code **)(*(int *)param_1[0xf] + 0x28))((int *)param_1[0xf],local_64 + 5);
      uVar6 = (uint)local_64[5] >> (SUB41(param_1[10],0) & 0x1f);
      uVar7 = (uint)local_64[6] >> (SUB41(param_1[10],0) & 0x1f);
      uVar2 = 1;
      if (uVar6 != 0) {
        uVar2 = uVar6;
      }
      uVar6 = 1;
      if (uVar7 != 0) {
        uVar6 = uVar7;
      }
      fVar10 = (float)((double)(int)uVar2 + (double)(&DAT_65406fd0)[-((int)uVar2 >> 0x1f)]);
      pfVar14 = (float *)((float)param_6 / fVar10);
      fVar9 = (float)((double)(int)uVar6 + (double)(&DAT_65406fd0)[-((int)uVar6 >> 0x1f)]);
      fVar15 = local_8 / fVar9;
      fVar11 = DAT_65406f28;
      if (param_5 != '\0') {
        fVar11 = DAT_65406f30;
      }
      fVar12 = (fVar11 + param_1[4]) / fVar10;
      fVar13 = (fVar11 + param_1[5]) / fVar9;
      fVar10 = (fVar11 + param_1[6]) / fVar10;
      fVar9 = (fVar11 + param_1[7]) / fVar9;
    }
    param_1[4] = fVar12 - (float)pfVar14;
    param_1[5] = fVar13 - fVar15;
    param_1[6] = fVar10 - (float)pfVar14;
    param_1[7] = fVar9 - fVar15;
    uVar2 = local_c;
  }
  else {
    uVar2 = param_4 >> 0x1f;
  }
  if ((uVar2 != 0) && (((byte)param_4 & 0xf) == 2)) {
    FUN_6546dc13((uint *)&param_6,(int)this,param_3);
    param_4 = ~((int)param_6 << 8) & 0x40000000U | ((uint)param_6 & 0xfff00) << 10 |
              param_4 & 0x8003ffff;
  }
  param_6 = (float *)-((int)param_4 >> 0x1f);
  if (param_6 == (float *)0x0) {
    local_8 = *(float *)((int)this + param_4 * 4 + 53000);
  }
  else {
    local_8 = (float)FUN_6545268a((void *)((int)this + 0xcfb0),param_4);
  }
  fVar10 = 0.0;
  fVar12 = 0.0;
  fVar9 = 0.0;
  fVar13 = 0.0;
  local_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  afStack_14[0] = 0.0;
  if (param_6 == (float *)0x0) {
    bVar8 = FUN_65455b85(this,local_64,local_64 + 1,local_64 + 2,local_64 + 3,param_3);
    if (!bVar8) {
      local_64[3] = 0.0;
      local_64[2] = 0.0;
      local_64[1] = 0.0;
      local_64[0] = 0.0;
    }
    if (param_2 == 0) {
      local_64[4] = *(float *)((int)this + 0xd0e4);
    }
    else {
      local_64[4] = 0.0;
    }
    uVar2 = 7;
    local_64[5] = param_1[0x10];
    local_64[6] = param_1[0x11];
  }
  else {
    bVar1 = FUN_6546b18a(param_4);
    param_6 = (float *)CONCAT13(bVar1,param_6._0_3_);
    if ((bVar1 & 0x3c) != 0) {
      FUN_65455b85(this,&local_20,&fStack_1c,&fStack_18,afStack_14,param_3);
      bVar1 = param_6._3_1_;
    }
    bVar8 = (bVar1 & 1) != 0;
    if (bVar8) {
      local_64[0] = param_1[0x10];
    }
    uVar2 = (uint)bVar8;
    if ((bVar1 & 2) != 0) {
      local_64[uVar2] = param_1[0x11];
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 4) != 0) {
      local_64[uVar2] = local_20;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 8) != 0) {
      local_64[uVar2] = fStack_1c;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 0x10) != 0) {
      local_64[uVar2] = fStack_18;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 0x20) != 0) {
      local_64[uVar2] = afStack_14[0];
      uVar2 = uVar2 + 1;
    }
    if ((char)bVar1 < '\0') {
      local_64[uVar2] = *(float *)((int)this + 0xd0e4);
      uVar2 = uVar2 + 1;
    }
    param_6 = param_1 + 0x11;
    if (uVar2 == 0) goto LAB_65453bb5;
  }
  param_6 = param_1 + 0x11;
  local_20 = fVar10;
  fStack_1c = fVar12;
  fStack_18 = fVar9;
  afStack_14[0] = fVar13;
  func_0x65492aaf(*(undefined4 *)((int)this + 0x14),4,&local_20,0);
  uVar5 = extraout_ECX;
  if (uVar2 < 0x10) {
    pfVar14 = local_64 + uVar2;
    for (uVar6 = uVar2 * -4 + 0x40 >> 2; uVar5 = 0, uVar6 != 0; uVar6 = uVar6 - 1) {
      *pfVar14 = 0.0;
      pfVar14 = pfVar14 + 1;
    }
  }
  func_0x654928a7(*(undefined4 *)((int)this + 0x14),uVar5,0x10,local_64);
LAB_65453bb5:
  param_1[0x10] = 0.0;
  *param_6 = 0.0;
  FUN_6546c34f(this,param_2,0,0);
  func_0x65492634(*(undefined4 *)((int)this + 0x14),&DAT_65402d88);
  puVar3 = &DAT_65402f20;
  if (param_1[0xc] == 0.0) {
    puVar3 = &DAT_65402e90;
  }
  func_0x6549269d(*(undefined4 *)((int)this + 0x14),puVar3,extraout_ECX_00);
  func_0x65492704(*(undefined4 *)((int)this + 0x14),extraout_ECX_01);
  puVar3 = &DAT_65402d54;
  if (param_5 == '\0') {
    puVar3 = &DAT_65402ec4;
  }
  func_0x65492815(*(undefined4 *)((int)this + 0x14),&DAT_65402ec4,&DAT_65402ec4,puVar3);
  FUN_65453360(this,param_1,local_8,extraout_ECX_02,1);
  return;
}



/* ===== 65453c44  FUN_65453c44  size=221 ===== */

char FUN_65453c44(float *param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  undefined1 local_38 [20];
  int local_24;
  void *local_c;
  char local_5;
  
  local_5 = '\x01';
  piVar2 = *(int **)(param_3 + 0x58);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(param_3 + 0x54);
  }
  (**(code **)(*piVar2 + 0x28))(piVar2,local_38);
  uVar6 = 0xf;
  cVar1 = local_5;
  if (local_24 != 1) {
    if (local_24 == 2) {
      uVar6 = 0x10;
    }
    else if (local_24 == 4) {
      uVar6 = 0x11;
    }
    else if (local_24 == 8) {
      uVar6 = 0x12;
    }
    else if (local_24 == 0x10) {
      uVar6 = 0x13;
    }
    else {
      cVar1 = '\0';
    }
  }
  cVar3 = '\0';
  if (*(int *)(param_3 + 0x5c) != 0) {
    cVar3 = cVar1;
  }
  if (cVar3 != '\0') {
    fVar5 = *(float *)(param_2 + 0x58);
    if (fVar5 == 0.0) {
      fVar5 = *(float *)(param_2 + 0x54);
    }
    iVar4 = ((int)param_1[9] * *(int *)(param_2 + 0x2c) + (int)param_1[8]) * 0x1c;
    if (*(int *)(iVar4 + 4 + *(int *)(param_2 + 0x60)) == 0) {
      cVar3 = '\0';
    }
    else {
      param_1[0x12] = fVar5;
      param_1[0x13] = *(float *)(iVar4 + 4 + *(int *)(param_2 + 0x60));
      param_1[0x10] = *(float *)(param_3 + 0x5c);
      FUN_6545385d(local_c,param_1,*(int *)(param_2 + 0x1c),*(uint *)(param_3 + 0x1c),uVar6,'\0',
                   (float *)0x0);
    }
  }
  return cVar3;
}



/* ===== 65453d21  FUN_65453d21  size=220 ===== */

void FUN_65453d21(int param_1,byte param_2,undefined4 param_3,byte param_4,undefined4 param_5,
                 int *param_6,int *param_7)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(*(int **)(param_1 + 8),&local_5c);
  (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),&local_30);
  uVar4 = 1;
  if ((((*param_6 == 0) && (param_6[1] == 0)) && (param_6[2] == local_5c >> (param_2 & 0x1f))) &&
     (param_6[3] == local_58 >> (param_2 & 0x1f))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((*param_7 == 0) && (param_7[1] == 0)) &&
     ((param_7[2] == local_30 >> (param_4 & 0x1f) && (param_7[3] == local_2c >> (param_4 & 0x1f)))))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(undefined4 *)(param_1 + 0x10) = local_20;
  *(undefined4 *)(param_1 + 0x14) = local_4c;
  *(undefined4 *)(param_1 + 0x18) = local_1c;
  *(undefined4 *)(param_1 + 0x1c) = local_48;
  if ((bVar1) && (bVar2)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x46) = uVar3;
  if (((((!bVar1) || (!bVar2)) || (local_28 != 1)) || ((local_54 != 1 || (local_24 != 1)))) ||
     (local_50 != 1)) {
    uVar4 = 0;
  }
  *(undefined1 *)(param_1 + 0x45) = uVar4;
  return;
}



/* ===== 65453dfd  FUN_65453dfd  size=53 ===== */

uint FUN_65453dfd(int *param_1,int *param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_2[7] == 0) && (param_1[7] == 0)) {
    in_EAX = (**(code **)(*param_2 + 0x54))();
    if ((char)in_EAX == '\0') {
      in_EAX = (**(code **)(*param_1 + 0x54))();
      if ((char)in_EAX == '\0') goto LAB_65453e2b;
    }
    uVar1 = CONCAT31((int3)(in_EAX >> 8),1);
  }
  else {
LAB_65453e2b:
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 65453e32  FUN_65453e32  size=399 ===== */

int * FUN_65453e32(int *param_1,int *param_2,int *param_3,char param_4,int param_5,int param_6,
                  int param_7,uint param_8,int *param_9,int *param_10)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined1 local_2c [36];
  int local_8;
  
  piVar7 = param_3;
  uVar10 = 1;
  local_8 = param_3[0xb] * param_8 + param_7;
  iVar8 = param_2[0xb] * param_6 + param_5;
  if (param_3[0x20] == 0) {
LAB_65453e7f:
    bVar2 = true;
  }
  else {
    iVar5 = (*DAT_654021b0)(local_8 * 0x1c + param_3[0x20] + 0xc);
    bVar2 = false;
    if (iVar5 != 0) goto LAB_65453e7f;
  }
  if ((param_2[0x20] == 0) ||
     (iVar5 = (*DAT_654021b0)(iVar8 * 0x1c + param_2[0x20] + 0xc), iVar5 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (param_4 != '\0' || bVar1) {
LAB_65453ebf:
    param_8 = 2;
  }
  else {
    cVar3 = (**(code **)(*param_2 + 0x54))();
    param_8 = 0;
    if (cVar3 != '\0') goto LAB_65453ebf;
  }
  if ((!bVar2) && (cVar3 = (**(code **)(*param_3 + 0x54))(), cVar3 == '\0')) {
    uVar10 = 0;
  }
  piVar11 = (int *)(uVar10 | param_8);
  if ((((param_4 == '\0') && (cVar3 = (**(code **)(*param_2 + 0x4c))(), cVar3 != '\0')) &&
      (param_2[0x1d] != 0)) &&
     (((param_3[0x1d] != 0 &&
       (iVar5 = (*DAT_654021b0)(param_3[0x18] + local_8 * 0x1c + 0xc), iVar5 != 0)) &&
      (iVar8 = (*DAT_654021b0)(iVar8 * 0x1c + param_2[0x18] + 0xc), iVar8 != 0)))) {
    piVar11 = (int *)0x0;
  }
  param_3 = piVar11;
  iVar8 = piVar7[0x16];
  if (iVar8 == 0) {
    iVar8 = piVar7[0x15];
  }
  iVar5 = param_2[0x16];
  if (iVar5 == 0) {
    iVar5 = param_2[0x15];
  }
  iVar9 = piVar7[0x17];
  if (param_3 == (int *)0x0) {
    iVar5 = param_2[0x1d];
  }
  else if (param_3 != (int *)0x2) goto LAB_65453f5d;
  iVar9 = piVar7[0x1f];
  iVar8 = piVar7[0x1d];
LAB_65453f5d:
  param_1[1] = iVar8;
  param_1[2] = iVar5;
  *param_1 = iVar9;
  param_1[3] = (int)param_3;
  uVar6 = FUN_65453dfd(param_2,piVar7);
  *(char *)(param_1 + 0x11) = (char)uVar6;
  uVar4 = FUN_65452592(piVar7[0xd]);
  *(undefined1 *)((int)param_1 + 0x47) = uVar4;
  piVar7 = (int *)FUN_6546c9ba((int)local_2c,param_2,piVar7,param_9,param_10,(byte)param_3);
  piVar11 = param_1 + 8;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar11 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar11 = piVar11 + 1;
  }
  piVar7 = param_1 + 0xc;
  FUN_65453d21((int)param_1,(byte)param_5,piVar7,(byte)param_7,piVar7,param_1 + 8,piVar7);
  return param_1;
}



/* ===== 65453fc1  FUN_65453fc1  size=1886 ===== */

char __thiscall
FUN_65453fc1(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,
            undefined4 *param_7,int *param_8,int *param_9)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_ec;
  undefined1 local_e8 [16];
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;
  void *local_10;
  char local_9;
  
  local_10 = this;
  func_0x65494982(this,this);
  local_9 = '\x01';
  local_30 = param_7[0xc];
  local_1c = param_7[0xd];
  local_2c = param_7[8];
  local_28 = param_7[9];
  local_24 = param_7[10];
  local_20 = param_7[0xb];
  uVar5 = (**(code **)(*param_6 + 0x20))(param_3);
  uVar6 = (**(code **)(*param_6 + 0x24))(param_3);
  uVar7 = (**(code **)(*param_5 + 0x20))(param_1);
  local_68 = (**(code **)(*param_5 + 0x24))(param_1);
  local_74 = 0;
  local_70 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = uVar5;
  local_78 = uVar6;
  local_6c = uVar7;
  if ((*(char *)((int)param_7 + 0x41) == '\0') && (*(char *)(param_7 + 0x10) == '\0')) {
    local_11 = '\0';
  }
  else {
    local_11 = '\x01';
    (*DAT_654021c0)(&local_2c,&local_2c,&local_74);
  }
  iVar11 = local_1c;
  iVar9 = local_30;
  (*DAT_654021c4)(&local_2c,local_30 - param_7[8],local_1c - param_7[9]);
  if (local_11 != '\0') {
    (*DAT_654021c0)(&local_2c,&local_2c,&local_84);
  }
  (*DAT_654021c4)(&local_2c,param_7[8] - iVar9,param_7[9] - iVar11);
  local_58 = (local_24 - local_2c) + iVar9;
  local_60 = iVar11;
  local_54 = (local_20 - local_28) + iVar11;
  local_64 = iVar9;
  local_5c = 0;
  local_50 = 1;
  local_18 = param_5[0xb] * param_2 + param_1;
  if (((*(int *)(*(int *)((int)local_10 + 0x14) * 0x1510 + 0x520 + *(int *)((int)local_10 + 0xcf00))
        == 0xa000) && (cVar4 = FUN_65452592(param_6[0xd]), cVar4 != '\0')) &&
     (cVar4 = (**(code **)(*param_5 + 0x54))(), cVar4 != '\0')) {
    (**(code **)(*param_6 + 4))(param_1,param_2,0);
    (**(code **)(*param_5 + 4))(param_1,param_2,0);
    local_d8 = (float)local_2c;
    local_b8 = param_1;
    local_d4 = (float)local_28;
    local_ac = param_4;
    local_d0 = (float)local_24;
    iVar9 = (local_24 - local_2c) + local_30;
    local_cc = (float)local_20;
    iVar11 = (local_20 - local_28) + local_1c;
    local_c8 = (float)((double)local_30 + (double)(&DAT_65406fd0)[-(local_30 >> 0x1f)]);
    local_b4 = param_2;
    local_b0 = param_3;
    local_c4 = (float)((double)local_1c + (double)(&DAT_65406fd0)[-(local_1c >> 0x1f)]);
    local_c0 = (float)((double)iVar9 + (double)(&DAT_65406fd0)[-(iVar9 >> 0x1f)]);
    local_bc = (float)((double)iVar11 + (double)(&DAT_65406fd0)[-(iVar11 >> 0x1f)]);
    local_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    local_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    local_9 = FUN_65453c44(&local_d8,(int)param_5,(int)param_6);
    (**(code **)(*param_5 + 0xc))(local_18,param_8);
    goto LAB_65454700;
  }
  cVar4 = (**(code **)(*param_6 + 0x54))();
  local_1c = param_4;
  if (cVar4 != '\0') {
    (**(code **)(*param_6 + 4))(param_3,param_4,*(char *)((int)param_7 + 0x45) == '\0');
  }
  cVar4 = (**(code **)(*param_5 + 0x54))();
  if (cVar4 != '\0') {
    (**(code **)(*param_5 + 4))(param_1,param_2,0);
  }
  piVar1 = param_9;
  if ((int *)param_7[1] == (int *)param_7[2]) {
    local_40 = local_64;
    local_3c = local_60;
    local_38 = local_58;
    local_34 = local_54;
    param_9 = (int *)0x0;
    uVar5 = FUN_654536df(local_10,(int *)param_7[1],(int *)*param_7,(int *)&param_9,
                         (undefined4 *)0x0,(byte)param_3,param_6[0xb] * param_4 + param_3,&local_40)
    ;
    local_9 = (char)uVar5;
    if (local_9 != '\0') {
      param_3 = 0;
      local_1c = 0;
      param_7[1] = param_9;
      FUN_65453d21((int)param_7,(byte)param_1,0,0,0,param_8,piVar1);
    }
  }
  iVar9 = param_6[0xb] * local_1c + param_3;
  if (local_9 == '\0') goto LAB_65454700;
  iVar11 = param_7[3];
  if (iVar11 == 0) {
    iVar11 = (*DAT_654021c0)(local_e8,param_6[0x18] + 0xc + iVar9 * 0x1c,piVar1);
    if (iVar11 != 0) {
      (**(code **)*param_6)(param_3,local_1c);
    }
    (**(code **)*param_5)(param_1,param_2);
    uVar2 = *(uint *)(&DAT_65402820 + param_6[7] * 4);
    if (((uVar2 < 8) || (0x20 < piVar1[2] - *piVar1)) || (0x20 < piVar1[3] - piVar1[1])) {
      piVar1 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
      if (*(char *)((int)param_7 + 0x45) == '\0') {
        (**(code **)(*piVar1 + 0xb8))
                  (piVar1,param_5[0x1d],local_18,*param_8,param_8[1],0,param_7[1],iVar9,&local_64);
      }
      else {
        (**(code **)(*piVar1 + 0xbc))(piVar1,param_5[0x1d],param_7[1]);
      }
    }
    else {
      piVar3 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
      iVar11 = (**(code **)(*piVar3 + 0x38))(piVar3,param_7[1],iVar9,1,0,&local_4c);
      if (-1 < iVar11) {
        piVar3 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
        iVar11 = (**(code **)(*piVar3 + 0x38))(piVar3,param_7[2],local_18,2,0,&local_3c);
        if (-1 < iVar11) {
          iVar11 = piVar1[1];
          param_3 = 0;
          iVar8 = piVar1[3] - iVar11;
          iVar10 = param_8[1] * local_38 + local_3c;
          local_4c = iVar11 * local_48 + local_4c;
          if (uVar2 == 0x10) {
            if (piVar1[3] != iVar11 && -1 < iVar8) {
              do {
                param_6 = (int *)0x0;
                if (piVar1[2] != *piVar1 && -1 < piVar1[2] - *piVar1) {
                  do {
                    *(undefined2 *)(iVar10 + (*param_8 + (int)param_6) * 2) =
                         *(undefined2 *)(local_4c + (*piVar1 + (int)param_6) * 2);
                    param_6 = (int *)((int)param_6 + 1);
                  } while ((int)param_6 < piVar1[2] - *piVar1);
                }
                iVar10 = iVar10 + local_38;
                local_4c = local_4c + local_48;
                param_3 = param_3 + 1;
              } while (param_3 < piVar1[3] - piVar1[1]);
            }
          }
          else if (0 < iVar8) {
            do {
              if (uVar2 == 8) {
                param_6 = (int *)0x0;
                if (piVar1[2] != *piVar1 && -1 < piVar1[2] - *piVar1) {
                  do {
                    *(undefined1 *)((int)param_6 + iVar10 + *param_8) =
                         *(undefined1 *)((int)param_6 + local_4c + *piVar1);
                    param_6 = (int *)((int)param_6 + 1);
                  } while ((int)param_6 < piVar1[2] - *piVar1);
                }
              }
              else if (((uVar2 == 0x20) || (uVar2 == 0x18)) &&
                      (param_6 = (int *)0x0, piVar1[2] != *piVar1 && -1 < piVar1[2] - *piVar1)) {
                do {
                  *(undefined4 *)(iVar10 + (*param_8 + (int)param_6) * 4) =
                       *(undefined4 *)(local_4c + (*piVar1 + (int)param_6) * 4);
                  param_6 = (int *)((int)param_6 + 1);
                } while ((int)param_6 < piVar1[2] - *piVar1);
              }
              iVar10 = iVar10 + local_38;
              local_4c = local_4c + local_48;
              param_3 = param_3 + 1;
            } while (param_3 < piVar1[3] - piVar1[1]);
          }
          piVar1 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
          (**(code **)(*piVar1 + 0x3c))(piVar1,param_7[2],local_18);
        }
        piVar1 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
        (**(code **)(*piVar1 + 0x3c))(piVar1,param_7[1],iVar9);
      }
    }
    (**(code **)(*param_5 + 8))(local_18,param_8);
    goto LAB_65454700;
  }
  if (iVar11 == 1) {
    (**(code **)(*param_5 + 4))(param_1,param_2,0);
LAB_654543d8:
    if (*(char *)((int)param_7 + 0x45) == '\0') {
      piVar1 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
      (**(code **)(*piVar1 + 0xb8))
                (piVar1,param_7[2],local_18,local_2c,local_28,0,param_7[1],iVar9,&local_64);
    }
    else if (((uint)param_7[6] < 2) || (param_7[7] != 1)) {
      piVar1 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
      (**(code **)(*piVar1 + 0xbc))(piVar1,param_7[2],param_7[1]);
    }
    else {
      if ((uint)param_5[7] < 0xe) {
        uVar5 = *(undefined4 *)((int)local_10 + 0x28);
      }
      else {
        iVar11 = FUN_6546ddf0(param_5,&local_ec);
        uVar5 = *(undefined4 *)(iVar11 + 4);
      }
      piVar1 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
      (**(code **)(*piVar1 + 0xe4))(piVar1,param_7[2],local_18,param_7[1],iVar9,uVar5);
    }
  }
  else {
    if (iVar11 != 2) {
      if (iVar11 != 3) goto LAB_65454700;
      goto LAB_654543d8;
    }
    piVar1 = *(int **)(*(int *)((int)local_10 + 0xcf04) + 4);
    if (*(char *)((int)param_7 + 0x45) == '\0') {
      (**(code **)(*piVar1 + 0xb8))
                (piVar1,param_5[0x15],local_18,local_2c,local_28,0,param_6[0x1d],iVar9,&local_64);
    }
    else {
      (**(code **)(*piVar1 + 0xbc))(piVar1,param_5[0x15],param_6[0x1d]);
    }
  }
  (**(code **)(*param_5 + 0xc))(local_18,param_8);
LAB_65454700:
  (*DAT_6540215c)(*(int *)((int)local_10 + 0xcf00) + 0x4a0);
  return local_9;
}



/* ===== 6545471f  FUN_6545471f  size=1288 ===== */

char __thiscall
FUN_6545471f(void *this,float *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
            uint param_6,uint param_7,int *param_8,undefined4 param_9,undefined4 param_10,
            int *param_11)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  void *pvVar7;
  float10 fVar8;
  undefined1 local_b8 [16];
  int local_a8;
  undefined1 local_8c [16];
  uint local_7c;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int *local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  uint local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  float local_18;
  float local_14;
  void *local_10;
  char local_a;
  char local_9;
  
  local_10 = this;
  func_0x65494982(this,this);
  piVar2 = &local_50;
  if (param_5 == (int *)0x0) {
    piVar2 = FUN_6546b692(piVar2,param_1[2],param_1[3]);
  }
  else {
    local_50 = *param_5;
    iStack_4c = param_5[1];
    iStack_48 = param_5[2];
    iStack_44 = param_5[3];
  }
  local_34 = 1;
  local_60 = *piVar2;
  param_5 = (int *)CONCAT13(1,param_5._0_3_);
  local_9 = '\x01';
  iStack_5c = piVar2[1];
  iStack_58 = piVar2[2];
  iStack_54 = piVar2[3];
  fVar8 = (float10)(**(code **)(*param_3 + 0x2c))();
  local_18 = (float)fVar8;
  fVar8 = (float10)(**(code **)(*param_3 + 0x30))();
  local_14 = (float)fVar8;
  fVar8 = (float10)(**(code **)(*param_2 + 0x2c))();
  local_38 = (float)fVar8;
  fVar8 = (float10)(**(code **)(*param_2 + 0x30))();
  local_40 = (int)param_1[0xb] * param_3[0xb] + (int)param_1[10];
  local_20 = (int *)(float)fVar8;
  local_28 = (int)param_1[9] * param_2[0xb] + (int)param_1[8];
  local_24 = param_3 + 0x12;
  local_1c = param_2 + 0x12;
  local_3c = (int *)0x0;
  local_a = '\0';
  uVar3 = FUN_65453dfd(param_2,param_3);
  if ((char)uVar3 == '\0') {
    local_2c = local_18;
    local_18 = local_38;
    local_30 = (float)local_20;
LAB_654548ce:
    (**(code **)(*param_3 + 4))(param_1[10],param_1[0xb],1);
  }
  else {
    cVar1 = (**(code **)(*param_3 + 0x54))();
    local_30 = DAT_65406f30;
    local_2c = local_18;
    if (cVar1 != '\0') {
      FUN_65459f6d(param_3,(int)param_1[10],(int)param_1[0xb]);
      local_24 = param_3 + 0x3a;
      local_14 = DAT_65406f30;
      param_5 = (int *)((uint)param_5 & 0xffffff);
      local_2c = DAT_65406f30;
    }
    cVar1 = (**(code **)(*param_2 + 0x54))();
    if (cVar1 == '\0') {
      local_18 = local_38;
      local_30 = (float)local_20;
    }
    else {
      local_3c = param_2;
      FUN_65459f6d(param_2,(int)param_1[8],(int)param_1[9]);
      local_1c = param_2 + 0x3a;
      local_18 = DAT_65406f30;
      local_9 = '\0';
    }
    local_a = '\x01';
    if (param_5._3_1_ != '\0') goto LAB_654548ce;
  }
  if (local_9 != '\0') {
    (**(code **)(*param_2 + 4))(param_1[8],param_1[9],0);
  }
  param_1[4] = local_2c * param_1[4];
  param_1[5] = local_14 * param_1[5];
  param_1[6] = local_2c * param_1[6];
  param_1[7] = local_14 * param_1[7];
  *param_1 = local_18 * *param_1;
  param_1[1] = local_30 * param_1[1];
  param_1[2] = local_18 * param_1[2];
  param_1[3] = local_30 * param_1[3];
  local_20 = (int *)local_24[4];
  if (local_20 == (int *)0x0) {
    local_20 = (int *)local_24[3];
  }
  (**(code **)(*local_20 + 0x28))(local_20,local_b8);
  cVar1 = FUN_65452592(param_3[0xd]);
  pvVar7 = local_10;
  if (cVar1 != '\0') {
    cVar1 = FUN_65453c44(param_1,(int)param_2,(int)param_3);
    if (cVar1 != '\0') {
      (**(code **)(*param_2 + 0xc))(local_28,&local_60);
    }
    goto LAB_65454c0b;
  }
  (**(code **)(*(int *)local_1c[3] + 0x28))((int *)local_1c[3],local_8c);
  FUN_6546c280(local_10,param_3[7],param_6,param_7,(byte)param_8,*(byte *)((int)local_10 + 0xcef8),
               (char)param_9,(char)param_10,(byte)param_11);
  if (local_a == '\0') {
    if (local_a8 == 0x3c) {
      FUN_65455be4(local_10,1,param_3[2]);
    }
    if (((char)param_4 == '\0') && (local_7c == 0x3c)) {
      FUN_65455be4(local_10,2,param_2[2]);
    }
  }
  puVar4 = (uint *)(**(code **)(*param_3 + 0x10))(&param_4);
  FUN_6546c4b0(local_10,(uint *)&param_5,param_3[7],param_2[7],local_a8,local_7c,*puVar4 >> 0x14 & 3
               ,(byte)param_9,(byte)param_10,(byte)param_8,(byte)param_11);
  piVar2 = param_5;
  if ((char)param_8 == '\0' && (char)param_11 == '\0') {
    param_4 = (int *)((uint)param_4 & 0xffffff);
    if ((char)param_9 != (char)param_10) goto LAB_65454a4c;
  }
  else {
LAB_65454a4c:
    param_4 = (int *)CONCAT13(1,param_4._0_3_);
  }
  param_8 = (int *)local_24[5];
  param_11 = param_8;
  if (((param_5 == (int *)&DAT_00000008) && (local_24[3] != local_1c[3])) && (param_4._3_1_ == '\0')
     ) {
LAB_65454a88:
    param_5 = (int *)((param_3[9] != 1) + 4);
LAB_65454a9f:
    param_8 = (int *)(**(code **)(*param_3 + 0x60))(0);
    param_1[0xf] = (float)local_20;
    piVar6 = param_8;
    piVar2 = param_5;
    param_11 = param_8;
  }
  else {
    param_4 = param_8;
    uVar5 = FUN_6546b156((uint)param_5);
    piVar6 = param_4;
    if ((char)uVar5 != '\0') {
      if (piVar2 == (int *)&DAT_00000008) goto LAB_65454a88;
      goto LAB_65454a9f;
    }
  }
  if (piVar6 != (int *)0x0) {
    if (local_24[3] == local_1c[3]) {
      param_4 = (int *)0x0;
      (**(code **)(*param_8 + 0x1c))(param_8,&param_4);
      FUN_6546cb09(&local_50,param_1[6],param_1[7]);
      uVar3 = FUN_654536df(local_10,param_4,param_8,(int *)(param_1 + 0xf),&param_11,
                           SUB41(param_1[10],0),local_40,&local_50);
      (**(code **)(*param_4 + 8))(param_4);
      param_1[10] = 0.0;
      param_1[0xb] = 0.0;
      uVar3 = CONCAT31((int3)((uint)param_1 >> 8),(char)uVar3);
      piVar6 = param_11;
      piVar2 = param_5;
      local_34 = uVar3;
    }
    else {
      uVar3 = 1;
      piVar6 = param_8;
    }
    pvVar7 = local_10;
    if ((char)uVar3 == '\0') {
      cVar1 = (char)local_34;
      goto LAB_65454c0b;
    }
    param_4 = (int *)(local_28 * 0x1c);
    if (*(int *)((int)param_4 + local_1c[6]) != 0) {
      param_1[0xc] = (float)local_1c[3];
      param_1[0xd] = *(float *)((int)param_4 + local_1c[6]);
      param_1[0x10] = (float)piVar6;
      FUN_6545385d(local_10,param_1,param_2[7],param_3[7],(uint)piVar2,(char)param_9,(float *)0x0);
      if (local_3c == (int *)0x0) {
        (**(code **)(*param_2 + 0xc))(local_28,&local_60);
      }
      else {
        FUN_6545a0be(local_3c,local_28,&local_60);
      }
      cVar1 = (char)local_34;
      goto LAB_65454c0b;
    }
  }
  cVar1 = '\0';
  pvVar7 = local_10;
LAB_65454c0b:
  (*DAT_6540215c)(*(int *)((int)pvVar7 + 0xcf00) + 0x4a0);
  return cVar1;
}



/* ===== 65454c27  FUN_65454c27  size=715 ===== */

uint __thiscall FUN_65454c27(void *this,int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 local_34;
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
  
  iVar2 = param_2;
  iVar6 = param_1;
  *(int *)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  iVar4 = func_0x65493384(0);
  *(int *)((int)this + 0xcf00) = iVar4;
  uVar7 = 0;
  if (iVar4 != 0) {
    *(int *)((int)this + 0x10) = iVar4;
    *(int *)((int)this + 4) = iVar6;
    *(int *)((int)this + 8) = iVar2;
    FUN_6546b5f7(this,param_3);
    func_0x65494982(extraout_ECX,this);
    puVar5 = (undefined4 *)func_0x6548f798(&local_2c);
    local_14 = *puVar5;
    local_10 = puVar5[1];
    local_c = puVar5[2];
    local_8 = puVar5[3];
    cVar3 = func_0x65495eee(*(undefined4 *)((int)this + 0x14),local_14,local_c,local_10,local_8);
    uVar8 = DAT_6540c250;
    if (cVar3 != '\0') {
      iVar6 = *(int *)((int)this + 0x14);
      *(int *)((int)this + 0x18) = iVar6 * 0x28 + 0x18 + *(int *)((int)this + 0xcf00);
      *(int *)((int)this + 0xcf04) = iVar6 * 0x1510 + 0x510 + *(int *)((int)this + 0xcf00);
      cVar3 = func_0x65492141(iVar6,uVar8,0x28,&DAT_654092a0,(int)this + 53000);
      if (cVar3 != '\0') {
        cVar3 = func_0x6549224a(*(undefined4 *)((int)this + 0x14),DAT_6540c250,1,&DAT_65409298,
                                &DAT_65409290,(int)this + 0xcfa8,(int)this + 0xcfac);
        uVar8 = extraout_ECX_00;
        if (cVar3 != '\0') {
          local_2c = 4;
          local_34 = 0xd0;
          puVar5 = (undefined4 *)((int)this + 0xd1e0);
          local_20 = 0xd0;
          local_30 = 0;
          local_28 = 0;
          local_24 = 0;
          iVar6 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf04) + 0xc))
                            ((int *)**(undefined4 **)((int)this + 0xcf04),&local_34,0,puVar5);
          uVar8 = extraout_ECX_01;
          if (-1 < iVar6) {
            puVar1 = (undefined4 *)((int)this + 0xd1dc);
            local_1c = 0x4000;
            local_18 = 0;
            local_10 = 0;
            local_c = 0;
            local_14 = 1;
            local_8 = 0x40;
            iVar6 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf04) + 0xc))
                              ((int *)**(undefined4 **)((int)this + 0xcf04),&local_1c,0,puVar1);
            if (-1 < iVar6) {
              uVar7 = FUN_6546bced(this);
              if ((char)uVar7 != '\0') {
                FUN_6546be19(this);
                param_1 = 0;
                (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf04) + 0x74))
                          ((int *)**(undefined4 **)((int)this + 0xcf04),0x1e,&param_1);
                *(int *)((int)this + 0xd1f4) = *(int *)((int)this + 0x14);
                *(int *)((int)this + 0xd1f0) = *(int *)((int)this + 0xcf00);
                *(int *)((int)this + 0xd1f8) =
                     *(int *)((int)this + 0x14) * 0x1510 + *(int *)((int)this + 0xcf00) + 0x510;
                *(undefined4 *)((int)this + 0xcfc0) = *(undefined4 *)((int)this + 0xcf00);
                *(undefined4 *)((int)this + 0xcfc4) = *(undefined4 *)((int)this + 0x14);
                FUN_6545277f((void *)((int)this + 0xcfc8),*(int *)((int)this + 0xcf04),
                             *(char *)(*(int *)((int)this + 4) + 0x1f8));
                func_0x65496692();
                uVar8 = (*DAT_6540215c)(*(int *)((int)this + 0xcf00) + 0x4a0);
                return CONCAT31((int3)((uint)uVar8 >> 8),1);
              }
              FUN_65453310((int)this);
              (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
              *puVar1 = 0;
            }
            (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
            *puVar5 = 0;
            uVar8 = extraout_ECX_02;
          }
          func_0x6549235b(uVar8,1,(int)this + 0xcfa8,(int)this + 0xcfac);
          uVar8 = extraout_ECX_03;
        }
        func_0x6549221b(uVar8,0x28,(int)this + 53000);
      }
      func_0x65496235(*(undefined4 *)((int)this + 0x14));
    }
    (*DAT_6540215c)(*(int *)((int)this + 0xcf00) + 0x4a0);
    *(undefined4 *)((int)this + 0x10) = 0;
    uVar7 = func_0x65491dda();
    *(undefined4 *)((int)this + 0xcf00) = 0;
  }
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
  return uVar7 & 0xffffff00;
}



/* ===== 65454ef2  FUN_65454ef2  size=303 ===== */

void __fastcall FUN_65454ef2(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xcf00) != 0) {
    FUN_654527c9((int *)(param_1 + 0xcfc8));
    FUN_654525e7((undefined4 *)(param_1 + 0xcfb0));
    uVar3 = 0;
    if (*(int *)(param_1 + 0xd1ec) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xd1e4) + 0x34 + uVar3 * 0x40);
        piVar1 = *(int **)(*(int *)(param_1 + 0xd1e4) + 0x38 + uVar3 * 0x40);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xd1ec));
    }
    *(undefined4 *)(param_1 + 0xd1ec) = 0;
    if (*(int *)(param_1 + 0xd200) != 0) {
      func_0x65492529(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0xd200));
      *(undefined4 *)(param_1 + 0xd200) = 0;
    }
    piVar2 = *(int **)(param_1 + 0xd1fc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(param_1 + 0xd1fc) = 0;
    }
    FUN_65453310(param_1);
    func_0x6549258b(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xd1dc));
    *(undefined4 *)(param_1 + 0xd1dc) = 0;
    (**(code **)(**(int **)(param_1 + 0xd1e0) + 8))(*(int **)(param_1 + 0xd1e0));
    *(undefined4 *)(param_1 + 0xd1e0) = 0;
    func_0x6549221b(extraout_ECX,0x28,param_1 + 53000);
    func_0x6549235b(extraout_ECX_00,1,param_1 + 0xcfa8,param_1 + 0xcfac);
    piVar2 = (int *)(*(int *)(param_1 + 0xcf00) + 0x49c);
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
    func_0x65496235(*(undefined4 *)(param_1 + 0x14));
    func_0x65491dda();
    *(undefined4 *)(param_1 + 0xcf00) = 0;
  }
  return;
}



/* ===== 65455021  FUN_65455021  size=30 ===== */

void __fastcall FUN_65455021(int param_1)

{
  if (*(int *)(param_1 + 0xcf00) != 0) {
    func_0x654933cb();
    *(undefined4 *)(param_1 + 0xcf00) = 0;
  }
  return;
}



/* ===== 65455043  FUN_65455043  size=122 ===== */

undefined4 * __thiscall
FUN_65455043(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8,uint param_9)

{
  bool bVar1;
  void *this_00;
  undefined4 *puVar2;
  uint local_8;
  
  this_00 = (void *)func_0x654ac7ca(0x184);
  if (this_00 != (void *)0x0) {
    local_8 = CONCAT31((int3)((uint)this >> 8),*(int *)(*(int *)((int)this + 4) + 0x7c) != 2);
    puVar2 = FUN_654587dc(this_00,(int)this,param_3,param_4,param_6,param_7,param_1,param_2,param_5,
                          param_8,param_9,local_8);
    if (puVar2 != (undefined4 *)0x0) {
      bVar1 = FUN_65457860(puVar2);
      if (bVar1) {
        return puVar2 + 0x22;
      }
      FUN_65458937(puVar2);
      func_0x654ac7e1(puVar2,0x184);
    }
  }
  return (undefined4 *)0x0;
}



/* ===== 654550bd  FUN_654550bd  size=37 ===== */

undefined4 * __thiscall FUN_654550bd(void *this,byte param_1)

{
  FUN_65458937(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x184);
  }
  return this;
}



/* ===== 654550e2  FUN_654550e2  size=102 ===== */

int * __thiscall
FUN_654550e2(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            int param_5,uint param_6)

{
  char cVar1;
  void *this_00;
  int *piVar2;
  uint local_8;
  
  this_00 = (void *)func_0x654ac7ca(0xdc);
  if (this_00 != (void *)0x0) {
    local_8 = CONCAT31((int3)((uint)this >> 8),*(int *)(*(int *)((int)this + 4) + 0x7c) != 2);
    piVar2 = FUN_65456c08(this_00,(int)this,param_1,param_2,param_3,param_4,param_5,param_6,local_8)
    ;
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x70))();
      if (cVar1 != '\0') {
        return piVar2 + 0x22;
      }
      (**(code **)piVar2[0x22])(1);
    }
  }
  return (int *)0x0;
}



/* ===== 65455148  FUN_65455148  size=215 ===== */

undefined4 * __thiscall
FUN_65455148(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8,int *param_9)

{
  undefined4 *puVar1;
  void *this_00;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != 0) {
    local_10 = 0;
    local_14 = 0;
    local_c = 1;
    local_8 = 1;
    puVar1 = FUN_6546cb74(this,param_1);
    if (puVar1 != (undefined4 *)0x0) {
      local_10 = puVar1[6];
      local_14 = puVar1[5];
      local_c = puVar1[7];
      local_8 = puVar1[8];
      if (param_5 == 2) {
        param_5 = puVar1[4];
      }
      if (param_6 == 2) {
        param_6 = puVar1[3];
      }
    }
    this_00 = (void *)func_0x654ac7ca(200);
    if ((this_00 != (void *)0x0) &&
       (puVar1 = FUN_6545a805(this_00,(int)this,*(undefined4 *)((int)this + 4),local_14,local_10,
                              param_1,param_2,param_3,local_c,local_8,param_7,param_8,param_4,
                              param_5,param_6), puVar1 != (undefined4 *)0x0)) {
      uVar2 = FUN_6545aa3b(puVar1,param_9);
      if ((char)uVar2 != '\0') {
        return puVar1 + 0x22;
      }
      FUN_6545a943((int)(puVar1 + 0x22));
    }
  }
  return (undefined4 *)0x0;
}



/* ===== 6545521f  FUN_6545521f  size=93 ===== */

uint FUN_6545521f(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = -(uint)(param_1 != 0) & param_1 - 0x88U;
  uVar1 = param_2 - 0x88;
  uVar2 = -(uint)(param_2 != 0) & uVar1;
  if ((param_1 == 0) ||
     (((uVar1 = *(uint *)(uVar3 + 0xdc), uVar1 == *(uint *)(uVar2 + 0xdc) &&
       (uVar1 = *(uint *)(uVar3 + 0xe0), uVar1 == *(uint *)(uVar2 + 0xe0))) &&
      (uVar1 = *(uint *)(uVar3 + 0xe4), uVar1 == *(uint *)(uVar2 + 0xe4))))) {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}



/* ===== 6545527c  FUN_6545527c  size=186 ===== */

undefined4 * __thiscall FUN_6545527c(void *this,int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  void *this_00;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = -(uint)(param_1 != 0) & param_1 - 0x88U;
  bVar1 = *(byte *)(uVar5 + 0x30);
  uVar6 = -(uint)(param_2 != 0) & param_2 - 0x88U;
  uVar2 = *(uint *)(uVar5 + 0x30);
  this_00 = (void *)func_0x654ac7ca(0x184);
  if ((this_00 != (void *)0x0) &&
     (puVar4 = FUN_654587dc(this_00,(int)this,*(int *)(uVar5 + 0x14),*(int *)(uVar5 + 0x18),
                            *(int *)(uVar6 + 0x1c),1,*(int *)(uVar5 + 0xdc),*(int *)(uVar5 + 0xe0),
                            *(undefined4 *)(uVar5 + 0xe4),*(int *)(uVar6 + 0x34),
                            (uVar2 >> 3 & 1) << 3 | bVar1 & 1,0), puVar4 != (undefined4 *)0x0)) {
    bVar3 = FUN_65457860(puVar4);
    if (bVar3) {
      FUN_6545a51f(puVar4);
      return puVar4 + 0x22;
    }
    FUN_65458937(puVar4);
    func_0x654ac7e1(puVar4,0x184);
  }
  return (undefined4 *)0x0;
}



/* ===== 65455336  FUN_65455336  size=168 ===== */

void FUN_65455336(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_38 [4];
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  local_c = 1;
  uVar4 = -(uint)(param_1 != 0) & param_1 - 0x88U;
  uVar5 = *(uint *)(uVar4 + 0x18);
  uVar2 = -(uint)(param_2 != 0) & param_2 - 0x88U;
  uVar4 = *(uint *)(uVar4 + 0x14);
  uVar1 = *(uint *)(uVar2 + 0x14);
  uVar2 = *(uint *)(uVar2 + 0x18);
  iVar3 = 8;
  local_18 = 0;
  if (uVar2 < uVar5) {
    uVar5 = uVar2;
  }
  local_14 = 0;
  local_10 = 0;
  puVar6 = local_38;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if (uVar1 < uVar4) {
    uVar4 = uVar1;
  }
  (*DAT_654022e8)(local_28,0,0,uVar4,uVar5);
  FUN_65455890(0,0,0,0,param_1,param_2,(int *)&stack0xffffffb4);
  return;
}



/* ===== 654553de  FUN_654553de  size=1202 ===== */

undefined1 __thiscall
FUN_654553de(void *this,float param_1,float param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,float param_7,float param_8)

{
  void *pvVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 uVar14;
  undefined4 uVar15;
  int *piVar16;
  float10 fVar17;
  float fVar18;
  undefined *puVar19;
  int iVar20;
  undefined1 *puVar21;
  float fVar22;
  int *piStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  float afStack_5c [6];
  undefined1 auStack_44 [8];
  int iStack_3c;
  
  func_0x65494982();
  piVar16 = (int *)(param_3 + -0x88);
  if ((*(int *)(param_3 + 4) == 0) && (param_3 == 0)) {
    piVar16 = (int *)0x0;
  }
  fVar22 = param_1;
  (**(code **)(*piVar16 + 0x58))(param_1);
  fVar17 = (float10)(**(code **)(*piVar16 + 0x2c))();
  pvVar1 = (void *)(float)fVar17;
  fVar17 = (float10)(**(code **)(*piVar16 + 0x30))();
  iVar7 = piVar16[0xb];
  pvStack_c4 = (void *)(float)fVar17;
  piStack_bc = (int *)0x0;
  piStack_c8 = piVar16 + 0x12;
  cVar4 = (**(code **)(*piVar16 + 0x54))();
  pvStack_c0 = pvVar1;
  if ((((cVar4 == '\0') || (cVar4 = FUN_65452592(piVar16[0xd]), cVar4 != '\0')) ||
      (piVar16[0x3d] == 0)) ||
     (iVar7 = (*DAT_654021b0)(piVar16[0x40] + (iVar7 * (int)param_2 + (int)param_1) * 0x1c + 0xc),
     iVar7 != 0)) {
LAB_654554cf:
    (**(code **)(*piVar16 + 4))(param_1,param_2,0);
  }
  else {
    piStack_c8 = piVar16 + 0x3a;
    pvStack_c4 = DAT_65406f30;
    pvStack_c0 = DAT_65406f30;
    piStack_bc = piVar16;
    if (piVar16 == (int *)0x0) goto LAB_654554cf;
  }
  fVar18 = param_7;
  FUN_6546b692((int *)&uStack_b8,param_7,param_8);
  piVar12 = (int *)piStack_c8[4];
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)piStack_c8[3];
  }
  puVar21 = auStack_44;
  (**(code **)(*piVar12 + 0x28))(piVar12);
  if ((((iStack_3c == 0x1b) || (iStack_3c == 0x1c)) ||
      ((iStack_3c == 0x17 || ((iStack_3c == 0x18 || (iStack_3c == 0x38)))))) ||
     ((iStack_3c == 0x21 || (((iStack_3c == 0x23 || (iStack_3c == 9)) || (iStack_3c == 0xb)))))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  bVar3 = false;
  uVar9 = 1;
  if (((iStack_3c == 0x29) || (iStack_3c == 0x10)) ||
     (((iStack_3c == 2 || ((iStack_3c == 0x36 || (iStack_3c == 0x22)))) || (iStack_3c == 10)))) {
    bVar3 = true;
  }
  if (*(int *)(param_3 + 4) == 0) {
LAB_654555b9:
    cVar4 = '\0';
  }
  else {
    piVar10 = (int *)(param_3 + -0x54);
    if (param_3 == 0) {
      piVar10 = (int *)&DAT_00000034;
    }
    cVar5 = FUN_65452592(*piVar10);
    cVar4 = (char)extraout_EDX;
    uVar9 = extraout_EDX;
    if (cVar5 == '\0') goto LAB_654555b9;
  }
  if ((pvStack_c0 == (void *)0x0) && (piStack_bc == (int *)0x0)) {
    uVar8 = (uint)piVar16[5] >> (SUB41(param_1,0) & 0x1f);
    if (uVar8 == 0) {
      uVar8 = uVar9;
    }
    if (uStack_b8 != uVar8) goto LAB_654556f8;
    uVar8 = (uint)piVar16[6] >> (SUB41(param_1,0) & 0x1f);
    if (uVar8 == 0) {
      uVar8 = uVar9;
    }
    if (uStack_b4 != uVar8) goto LAB_654556f8;
    if (cVar4 == '\0') {
      if (*(int *)(param_3 + 4) == 0) {
        iVar7 = 0;
      }
      else {
        piVar10 = (int *)(param_3 + -0x80);
        if (param_3 == 0) {
          piVar10 = (int *)&DAT_00000008;
        }
        iVar7 = *piVar10;
      }
      bVar6 = FUN_6546c0ec(piVar16[7],iVar7,param_4,'\x01' - (bVar2 || bVar3),afStack_5c);
      if ((bVar6) && (*(int *)(*(int *)((int)this + 0xcf04) + 0x14) != 0x1002)) {
        piVar10 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
        (**(code **)(*piVar10 + 200))
                  (piVar10,*(undefined4 *)(piVar12[6] + (int)this * 0x1c),afStack_5c);
        goto LAB_6545583a;
      }
      goto LAB_65455709;
    }
    FUN_6546b8a8();
    uVar9 = 0;
    cVar4 = (**(code **)(*piVar16 + 0x44))();
    uVar15 = extraout_EDX_00;
    if (cVar4 != '\0') {
      uVar9 = FUN_6546b8f7(piVar16[7],param_4);
      uVar9 = uVar9 & 0xff;
      uVar15 = 3;
    }
    iVar7 = *(int *)(piVar12[6] + 4 + (int)this * 0x1c);
    if (iVar7 == 0) {
      uVar14 = 0;
      goto LAB_65455841;
    }
    piVar12 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
    (**(code **)(*piVar12 + 0xd4))(piVar12,iVar7,uVar15,fVar18,uVar9);
  }
  else {
LAB_654556f8:
    if (cVar4 == '\0') {
LAB_65455709:
      iVar7 = 0xcf68;
      if (!bVar2 && !bVar3) {
        iVar7 = 0xcf6c;
      }
    }
    else {
      iVar7 = 0xcf70;
    }
    if (*(int *)(param_3 + 4) == 0) {
      iVar11 = 0;
    }
    else {
      piVar12 = (int *)(param_3 + -0x80);
      if (param_3 == 0) {
        piVar12 = (int *)&DAT_00000008;
      }
      iVar11 = *piVar12;
    }
    iVar20 = piVar16[7];
    FUN_6546c215(this,iVar20,iVar11,param_4);
    cVar4 = (char)((uint)iVar20 >> 8);
    func_0x65492634(*(undefined4 *)((int)this + 0x14),&DAT_65402d88);
    func_0x65492704(*(undefined4 *)((int)this + 0x14),extraout_ECX);
    pvStack_c4 = (void *)(param_2 * param_7);
    uStack_a4 = 0;
    uStack_a0 = 0;
    pvStack_c0 = (void *)(fVar22 * param_8);
    fStack_ac = param_1;
    puVar13 = (undefined4 *)(iVar11 * 0x1c + *(int *)(puVar21 + 0x18));
    piStack_bc = (int *)0x0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    fStack_a8 = param_2;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    if (cVar4 == '\0') {
      uStack_98 = *puVar13;
      puVar19 = &DAT_65402f20;
      uStack_9c = param_4;
    }
    else {
      uStack_80 = puVar13[1];
      puVar19 = &DAT_65402e90;
      uStack_84 = param_4;
    }
    func_0x6549269d(*(undefined4 *)((int)this + 0x14),puVar19,param_4);
    FUN_65453360(this,&uStack_b0,*(undefined4 *)(iVar7 + (int)this),extraout_ECX_00,0);
  }
LAB_6545583a:
  uVar14 = 1;
LAB_65455841:
  if (pvStack_c4 == (void *)0x0) {
    (**(code **)(*piVar16 + 0xc))(this,&pvStack_c0);
  }
  else {
    FUN_6545a0be(pvStack_c4,(uint)this,&pvStack_c0);
  }
  (**(code **)(*piVar16 + 0x5c))(param_1,param_2);
  (*DAT_6540215c)(*(int *)((int)this + 0xcf00) + 0x4a0);
  return uVar14;
}



/* ===== 65455890  FUN_65455890  size=757 ===== */

char FUN_65455890(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int *param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  undefined4 unaff_ESI;
  int *piVar7;
  void *unaff_EDI;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  byte bStack_71;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  char cStack_28;
  char cStack_27;
  char cStack_24;
  char cStack_23;
  byte bStack_22;
  char cStack_21;
  
  piVar8 = (int *)(param_5 + -0x88);
  piVar7 = (int *)(-(uint)(param_6 != 0) & param_6 - 0x88U);
  if ((*(int *)(param_5 + 4) == 0) && (param_5 == 0)) {
    piVar8 = (int *)0x0;
  }
  (**(code **)(*piVar7 + 0x58))(param_3);
  (**(code **)(*piVar8 + 0x58))(param_1,param_2);
  if ((char)param_7[0xb] == '\0') {
LAB_65455ae5:
    iVar4 = *(int *)(param_5 + 4);
    bVar6 = *(byte *)((int)param_7 + 0x2b);
    bVar1 = *(byte *)((int)param_7 + 0x2a);
    bVar2 = *(byte *)((int)param_7 + 0x29);
    bVar3 = *(byte *)(param_7 + 10);
    uVar10 = param_7[9];
    uVar9 = param_7[8];
    param_7 = (int *)0x0;
  }
  else {
    if ((((((char)param_7[10] == '\0') && (*(char *)((int)param_7 + 0x2b) == '\0')) &&
         (FUN_65453e32((int *)&stack0xffffff98,piVar8,piVar7,(char)unaff_ESI,param_1,param_2,param_3
                       ,param_4,param_7,param_7 + 4), iStack_58 == iStack_54)) &&
        ((piVar7[7] == piVar8[7] && (iStack_30 - iStack_38 == iStack_40 - iStack_48)))) &&
       (iStack_2c - iStack_34 == iStack_3c - iStack_44)) {
      if (cStack_21 == '\0') {
        bVar6 = 1;
        if (iStack_50 == iStack_4c) {
          if (iStack_4c == 1) {
            if (cStack_28 != cStack_27) goto LAB_654559a8;
LAB_654559b7:
            bStack_71 = 1;
          }
          else {
LAB_654559a8:
            if (bStack_22 != 0) goto LAB_654559b7;
            bStack_71 = 0;
          }
          if ((iStack_4c != 1) &&
             (*(int *)(*(int *)((int)unaff_EDI + 0x14) * 0x1510 + 0x520 +
                      *(int *)((int)unaff_EDI + 0xcf00)) < 0xa001)) {
            bVar6 = 0;
          }
          bStack_71 = bStack_71 & bVar6;
        }
        else if ((iStack_4c == 1) && (cStack_23 != '\0')) {
          bStack_71 = 1;
        }
        else {
          bStack_71 = 0;
        }
        bStack_22 = 0;
        if (cStack_24 == '\0') {
          bStack_22 = bStack_71;
        }
      }
      else if (iStack_50 != iStack_4c) goto LAB_65455a2c;
      if (bStack_22 != 0) {
        cVar5 = FUN_65453fc1(unaff_EDI,param_1,param_2,param_3,param_4,piVar8,piVar7,
                             (undefined4 *)&stack0xffffff98,param_7,param_7 + 4);
        goto LAB_65455b5e;
      }
    }
LAB_65455a2c:
    if ((char)param_7[0xb] == '\0') goto LAB_65455ae5;
    iVar4 = *(int *)(param_5 + 4);
    bVar6 = *(byte *)((int)param_7 + 0x2b);
    bVar1 = *(byte *)((int)param_7 + 0x2a);
    bVar2 = *(byte *)((int)param_7 + 0x29);
    bVar3 = *(byte *)(param_7 + 10);
    uVar10 = param_7[9];
    uVar9 = param_7[8];
  }
  cVar5 = FUN_6545471f(unaff_EDI,(float *)&stack0xffffff98,piVar8,piVar7,
                       (int *)CONCAT31((int3)((uint)unaff_ESI >> 8),iVar4 == 0),param_7,uVar9,uVar10
                       ,(int *)(uint)bVar3,(uint)bVar2,(uint)bVar1,(int *)(uint)bVar6);
LAB_65455b5e:
  (**(code **)(*piVar7 + 0x5c))(param_3,param_4);
  (**(code **)(*piVar8 + 0x5c))(param_1,param_2);
  return cVar5;
}



/* ===== 65455b85  FUN_65455b85  size=95 ===== */

bool __thiscall
FUN_65455b85(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 *param_4,uint param_5)

{
  if (param_5 < 0xe) {
    *param_1 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x3c) * 4 + 0xd0dc);
    *param_2 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x3d) * 4 + 0xd0dc);
    *param_3 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x3e) * 4 + 0xd0dc);
    *param_4 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x3f) * 4 + 0xd0dc);
  }
  return param_5 < 0xe;
}



/* ===== 65455be4  FUN_65455be4  size=82 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_65455be4(void *this,int param_1,int param_2)

{
  int *piVar1;
  undefined1 local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x65455bf1;
  FUN_6546c05f(param_2,(int)local_1004);
  piVar1 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
  (**(code **)(*piVar1 + 0xc0))
            (piVar1,*(undefined4 *)((int)this + param_1 * 4 + 0xcfdc),0,0,local_1004,0x400,0x400);
  return;
}



/* ===== 65455c36  FUN_65455c36  size=638 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall
FUN_65455c36(void *this,uint param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,int *param_11
            ,undefined4 param_12)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float local_1084 [1025];
  undefined1 local_80 [16];
  int local_70;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x65455c43;
  func_0x65494982(this,this);
  (**(code **)(*param_11 + 0x28))(param_11,local_80);
  *(undefined4 *)((int)this + 0xce38) = 0;
  *(undefined4 *)((int)this + 0xce3c) = 0;
  *(undefined4 *)((int)this + 0xce74) = 0;
  *(undefined4 *)((int)this + 0xce78) = 0;
  if (local_70 == 0x3c) {
    uVar6 = 0;
    if ((&DAT_65402804)[param_1] == '\0') {
      uVar6 = 0x4000;
    }
    uVar6 = uVar6 | *(uint *)(&DAT_65402890 + param_1 * 4) & 0xf | 0x80000010;
    func_0x654ac945(local_1084,0,0x1000);
    if (param_4 != 0) {
      uVar4 = 0;
      do {
        bVar1 = *(byte *)(param_4 + 1 + uVar4 * 4);
        local_1084[uVar4 * 4] = (float)*(byte *)(param_4 + 2 + uVar4 * 4);
        bVar2 = *(byte *)(param_4 + uVar4 * 4);
        local_1084[uVar4 * 4 + 1] = (float)bVar1;
        bVar1 = *(byte *)(param_4 + 3 + uVar4 * 4);
        uVar5 = uVar4 + 1;
        local_1084[uVar4 * 4 + 2] = (float)((double)bVar2 + DAT_65406fd0);
        local_1084[uVar4 * 4 + 3] = (float)bVar1;
        uVar4 = uVar5;
      } while (uVar5 < 0x100);
    }
    piVar3 = *(int **)(*(int *)((int)this + 0xcf04) + 4);
    (**(code **)(*piVar3 + 0xc0))
              (piVar3,*(undefined4 *)((int)this + 0xcfe0),0,0,local_1084,0x400,0x400);
  }
  else if ((local_70 == 0x44) || (local_70 == 0x45)) {
    uVar6 = 0x80004017;
  }
  else if (((local_70 == 0x46) || (local_70 == 0x49)) || (local_70 == 0x4c)) {
    uVar6 = 0x80000016;
  }
  else {
    uVar6 = 0;
    if ((&DAT_65402804)[param_1] == '\0') {
      uVar6 = 0x4000;
    }
    uVar6 = uVar6 | *(uint *)(&DAT_65402890 + param_1 * 4) & 0xf | 0x80000010;
  }
  local_30 = param_3;
  local_28 = param_3;
  local_1c = 0;
  local_10 = 0;
  local_54 = (float)((double)param_5 + (&DAT_65406fd0)[-(param_5 >> 0x1f)]);
  local_c = 0;
  local_8 = 0;
  local_34 = param_2;
  local_2c = param_2;
  local_50 = (float)((double)param_6 + (&DAT_65406fd0)[-(param_6 >> 0x1f)]);
  local_4c = (float)((double)param_7 + (&DAT_65406fd0)[-(param_7 >> 0x1f)]);
  local_24 = param_9;
  local_20 = param_10;
  local_48 = (float)((double)param_8 + (&DAT_65406fd0)[-(param_8 >> 0x1f)]);
  local_18 = param_11;
  local_14 = param_12;
  local_44 = local_54;
  local_40 = local_50;
  local_3c = local_4c;
  local_38 = local_48;
  FUN_6545385d(this,&local_54,6,param_1,uVar6,'\0',(float *)0x0);
  (*DAT_6540215c)(*(int *)((int)this + 0xcf00) + 0x4a0);
  return;
}



/* ===== 65455eb4  FUN_65455eb4  size=254 ===== */

void __thiscall
FUN_65455eb4(void *this,int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,float param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,char param_23,uint param_24,byte param_25)

{
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  func_0x65494982(this,this);
  FUN_6546c280(this,param_2,0,0,0,0,param_23,param_23,0);
  local_38 = param_3;
  local_28 = param_15;
  local_24 = param_16;
  local_20 = param_17;
  local_1c = param_18;
  local_18 = param_19;
  local_14 = param_20;
  local_10 = param_21;
  local_58 = param_7;
  local_c = param_22;
  local_54 = param_8;
  local_50 = param_9;
  local_4c = param_10;
  local_48 = param_11;
  local_44 = param_12;
  local_40 = param_13;
  local_34 = param_4;
  local_3c = param_14;
  local_30 = param_5;
  local_2c = param_6;
  FUN_6545385d(this,&local_58,param_1,param_2,param_24,param_23,(float *)(uint)(param_25 ^ 1));
  (*DAT_6540215c)(*(int *)((int)this + 0xcf00) + 0x4a0);
  return;
}



/* ===== 65455fb2  FUN_65455fb2  size=19 ===== */

void __fastcall FUN_65455fb2(undefined4 *param_1)

{
  FUN_65452939(param_1);
  func_0x654ac8bd(param_1[-1]);
  return;
}



/* ===== 65455fc5  FUN_65455fc5  size=166 ===== */

undefined4 __thiscall FUN_65455fc5(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *param_1;
  uVar5 = (int)uVar1 >> 0x1f;
  uVar8 = 0;
  uVar4 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar2 = *(int *)this;
    uVar6 = *(uint *)((int)this + 8);
    do {
      uVar4 = uVar6 + uVar8 >> 1;
      uVar3 = *(uint *)(iVar2 + 4 + uVar4 * 0x10);
      if ((uVar3 < uVar5) ||
         ((uVar7 = uVar4, uVar3 <= uVar5 && (*(uint *)(iVar2 + uVar4 * 0x10) <= uVar1)))) {
        uVar8 = *(uint *)(iVar2 + 4 + uVar4 * 0x10);
        if ((uVar5 < uVar8) || ((uVar5 <= uVar8 && (uVar1 <= *(uint *)(iVar2 + uVar4 * 0x10)))))
        break;
        uVar4 = uVar4 + 1;
        uVar7 = uVar6;
        uVar8 = uVar4;
      }
      uVar6 = uVar7;
    } while (uVar7 != uVar8);
  }
  if (((uVar4 == *(uint *)((int)this + 8)) || (*(uint *)(*(int *)this + uVar4 * 0x10) != uVar1)) ||
     (*(uint *)(*(int *)this + 4 + uVar4 * 0x10) != uVar5)) {
    FUN_65456153(this,uVar4,uVar1,uVar5,param_1);
  }
  return *(undefined4 *)(*(int *)this + 0xc + uVar4 * 0x10);
}



/* ===== 6545606b  FUN_6545606b  size=99 ===== */

int __thiscall FUN_6545606b(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = FUN_6545633c(this,uVar1,0);
  iVar4 = uVar3 * 0x10;
  if (((uVar3 == *(uint *)((int)this + 8)) ||
      (iVar2 = *(int *)((int)this + 4), *(uint *)(iVar4 + iVar2) != uVar1)) ||
     (*(int *)(iVar4 + 4 + iVar2) != 0)) {
    FUN_6545626a(this,uVar3,uVar1,0,param_1,param_2);
  }
  else {
    *(undefined4 *)(iVar4 + 0xc + iVar2) = *param_2;
  }
  return *(int *)((int)this + 4) + iVar4 + 8;
}



/* ===== 654560ce  FUN_654560ce  size=26 ===== */

void __fastcall FUN_654560ce(undefined4 *param_1)

{
  func_0x654ac807(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 654560e8  FUN_654560e8  size=107 ===== */

uint __thiscall FUN_654560e8(void *this,int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_654524c3(param_1);
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
  uVar1 = FUN_6545638e(this,(uint)uVar7,uVar4);
  uVar2 = *(uint *)((int)this + 8);
  if (uVar1 != uVar2) {
    if ((*(uint *)(uVar1 * 0x40 + *(int *)this) == (uint)uVar7) &&
       (*(uint *)(uVar1 * 0x40 + 4 + *(int *)this) == uVar4)) {
      while (uVar1 = uVar1 + 1, uVar1 < uVar2) {
        puVar5 = (undefined4 *)(uVar1 * 0x40 + *(int *)this);
        puVar6 = puVar5 + -0x10;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        uVar2 = *(uint *)((int)this + 8);
      }
      *(uint *)((int)this + 8) = uVar2 - 1;
      return CONCAT31((int3)(uVar2 - 1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



/* ===== 65456153  FUN_65456153  size=145 ===== */

void __thiscall
FUN_65456153(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x10;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    if (iVar3 != 0) {
      uVar5 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar4 = uVar5 * 0x10;
          puVar6 = (undefined4 *)(*(int *)this + iVar4);
          uVar5 = uVar5 + 1;
          puVar7 = (undefined4 *)(iVar4 + iVar3);
          *puVar7 = *puVar6;
          puVar7[1] = puVar6[1];
          puVar7[2] = puVar6[2];
          puVar7[3] = puVar6[3];
        } while (uVar5 < *(uint *)((int)this + 4));
      }
      func_0x654ac807(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar3;
    }
  }
  for (uVar5 = *(uint *)((int)this + 8); param_1 < uVar5; uVar5 = uVar5 - 1) {
    puVar7 = (undefined4 *)(uVar5 * 0x10 + *(int *)this);
    *puVar7 = puVar7[-4];
    puVar7[1] = puVar7[-3];
    puVar7[2] = puVar7[-2];
    puVar7[3] = puVar7[-1];
  }
  FUN_654561e4(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}



/* ===== 654561e4  FUN_654561e4  size=134 ===== */

void __thiscall
FUN_654561e4(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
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
  
  iVar2 = param_1;
  local_14 = 3;
  local_c = 0x10000;
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + param_1 * 0x10) = param_2;
  *(undefined4 *)(iVar1 + 4 + param_1 * 0x10) = param_3;
  *(undefined4 *)(*(int *)this + 8 + param_1 * 0x10) = *param_4;
  local_30 = 0x400;
  local_2c = 0x400;
  local_20 = *param_4;
  local_28 = 1;
  local_24 = 1;
  local_1c = 1;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  param_1 = 0;
  (**(code **)(*(int *)**(undefined4 **)((int)this + 0xc) + 0x14))
            ((int *)**(undefined4 **)((int)this + 0xc),&local_30,0,&param_1);
  *(int *)(*(int *)this + 0xc + iVar2 * 0x10) = param_1;
  return;
}



/* ===== 6545626a  FUN_6545626a  size=210 ===== */

void __thiscall
FUN_6545626a(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 == *(int *)((int)this + 8)) {
    if (iVar2 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    iVar3 = func_0x654ac7fe(iVar2 << 4);
    if (iVar3 != 0) {
      uVar4 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar6 = (undefined4 *)(iVar3 + uVar4 * 0x10);
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 0x10);
          uVar4 = uVar4 + 1;
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
          puVar6[2] = puVar5[2];
          puVar6[3] = puVar5[3];
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      func_0x654ac807(*(undefined4 *)this);
      *(int *)this = iVar3;
      *(int *)((int)this + 4) = iVar3;
      *(int *)((int)this + 0xc) = iVar2;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    piVar1 = (int *)((int)this + 4);
    for (; param_1 < uVar4; uVar4 = uVar4 - 1) {
      puVar5 = (undefined4 *)(uVar4 * 0x10 + *piVar1);
      *puVar5 = puVar5[-4];
      puVar5[1] = puVar5[-3];
      puVar5[2] = puVar5[-2];
      puVar5[3] = puVar5[-1];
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



/* ===== 6545633c  FUN_6545633c  size=82 ===== */

uint __thiscall FUN_6545633c(void *this,uint param_1,uint param_2)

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
LAB_6545637c:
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
          goto LAB_6545637c;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 6545638e  FUN_6545638e  size=82 ===== */

uint __thiscall FUN_6545638e(void *this,uint param_1,uint param_2)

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
      uVar1 = *(uint *)(*(int *)this + uVar3 * 0x40);
      uVar2 = *(uint *)(*(int *)this + 4 + uVar3 * 0x40);
      if (uVar2 < param_2) {
LAB_654563ce:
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
          goto LAB_654563ce;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 654563e0  FUN_654563e0  size=150 ===== */

void __thiscall
FUN_654563e0(void *this,uint param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x40;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    if (iVar3 != 0) {
      uVar6 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar4 = uVar6 * 0x40;
          uVar6 = uVar6 + 1;
          puVar7 = (undefined4 *)(*(int *)this + iVar4);
          puVar8 = (undefined4 *)(iVar4 + iVar3);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        } while (uVar6 < *(uint *)((int)this + 4));
      }
      func_0x654ac807(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar3;
    }
  }
  uVar6 = *(uint *)((int)this + 8);
  while (param_1 < uVar6) {
    puVar8 = (undefined4 *)(uVar6 * 0x40 + *(int *)this);
    uVar6 = uVar6 - 1;
    puVar7 = puVar8 + -0x10;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  FUN_65456476(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}



/* ===== 65456476  FUN_65456476  size=86 ===== */

void __thiscall
FUN_65456476(void *this,int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = param_1 * 0x40;
  iVar4 = *(int *)this;
  *(int *)(iVar3 + iVar4) = param_2;
  *(undefined4 *)(iVar3 + 4 + iVar4) = param_3;
  puVar5 = param_4;
  puVar6 = (undefined4 *)(*(int *)this + iVar3 + 8);
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  piVar2 = FUN_6545250d(this,&param_2,(int)param_4);
  iVar4 = piVar2[1];
  iVar1 = *(int *)this;
  *(int *)(iVar3 + 0x34 + iVar1) = *piVar2;
  *(int *)(iVar3 + 0x38 + iVar1) = iVar4;
  return;
}



/* ===== 654564cc  FUN_654564cc  size=53 ===== */

int * __thiscall FUN_654564cc(void *this,int param_1,int param_2)

{
  *(int *)((int)this + 4) = param_2;
  *(int *)this = param_1;
  *(int *)((int)this + 8) = param_2 * 0x1510 + 0x510 + param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return this;
}



/* ===== 65456501  FUN_65456501  size=75 ===== */

bool __thiscall FUN_65456501(void *this,int param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = false;
  if (*(int *)((int)this + 0x18) == 0) {
    lVar1 = (ulonglong)(uint)(param_1 * param_2) * 0x1c;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    *(int *)((int)this + 0x18) = iVar3;
    if (iVar3 != 0) {
      func_0x654ac945(iVar3,0,param_1 * param_2 * 0x1c);
    }
    bVar4 = *(int *)((int)this + 0x18) == 0;
  }
  return !bVar4;
}



/* ===== 6545654c  FUN_6545654c  size=48 ===== */

void __thiscall FUN_6545654c(void *this,int *param_1,int *param_2)

{
  FUN_65456501(this,1,1);
  *(int **)((int)this + 0xc) = param_1;
  **(undefined4 **)((int)this + 0x18) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  (**(code **)(*param_1 + 4))(param_1);
  return;
}



/* ===== 6545657c  FUN_6545657c  size=480 ===== */

bool __thiscall
FUN_6545657c(void *this,uint param_1,uint param_2,int param_3,uint param_4,uint param_5,char param_6
            )

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  piVar1 = (int *)((int)this + 0x14);
  piVar2 = (int *)**(undefined4 **)((int)this + 8);
  *piVar1 = 0;
  bVar3 = FUN_65456501(this,param_4,param_5);
  if ((bVar3) && (param_1 != 0)) {
    iVar4 = *(int *)((int)this + 0x10);
    if ((iVar4 == 0) || (param_6 == '\0')) {
      iVar4 = *(int *)((int)this + 0xc);
    }
    iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,iVar4,param_1,piVar1);
    if (iVar4 < 0) {
      bVar3 = false;
    }
  }
  iVar4 = *(int *)((int)this + 0x10);
  if (bVar3 != false) {
    if (((param_2 != 0) || (param_3 != 0)) && (uVar8 = 0, param_5 != 0)) {
      do {
        param_1 = 0;
        if (param_4 != 0) {
          do {
            if (param_2 == 0) {
              if (iVar4 == 0) {
                *(undefined4 *)(param_3 + 0x14) = 1;
                uVar6 = uVar8;
                uVar7 = param_1;
              }
              else {
                uVar6 = 1;
                uVar7 = uVar8;
              }
              *(uint *)(param_3 + 0xc) = uVar7;
              *(uint *)(param_3 + 0x10) = uVar6;
              iVar5 = 0xc;
              if (iVar4 != 0) {
                iVar5 = 0x10;
              }
              iVar5 = (**(code **)(*piVar2 + 0x28))
                                (piVar2,*(undefined4 *)(iVar5 + (int)this),param_3,
                                 *(int *)((int)this + 0x18) + (param_1 + uVar8 * param_4) * 0x1c + 4
                                );
            }
            else {
              if (iVar4 == 0) {
                *(undefined4 *)(param_2 + 0x10) = 1;
                uVar6 = uVar8;
                uVar7 = param_1;
              }
              else {
                uVar6 = 1;
                uVar7 = uVar8;
              }
              *(uint *)(param_2 + 8) = uVar7;
              *(uint *)(param_2 + 0xc) = uVar6;
              iVar5 = 0xc;
              if (iVar4 != 0) {
                iVar5 = 0x10;
              }
              iVar5 = (**(code **)(*piVar2 + 0x24))
                                (piVar2,*(undefined4 *)(iVar5 + (int)this),param_2,
                                 (param_1 + uVar8 * param_4) * 0x1c + *(int *)((int)this + 0x18));
            }
            if (iVar5 < 0) {
              bVar3 = false;
              break;
            }
            param_1 = param_1 + 1;
          } while (param_1 < param_4);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_5);
    }
    if (bVar3 != false) {
      return bVar3;
    }
  }
  param_2 = 0;
  if (param_5 != 0) {
    do {
      _param_6 = 0;
      if (param_4 != 0) {
        do {
          iVar4 = _param_6 * 0x1c + param_2 * param_4 * 0x1c;
          piVar2 = *(int **)(iVar4 + *(int *)((int)this + 0x18));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            *(undefined4 *)(iVar4 + *(int *)((int)this + 0x18)) = 0;
          }
          _param_6 = _param_6 + 1;
        } while (_param_6 < param_4);
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_5);
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  return false;
}



/* ===== 6545675c  FUN_6545675c  size=234 ===== */

bool __thiscall
FUN_6545675c(void *this,int param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
            undefined4 param_7,char param_8)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = false;
  piVar3 = (int *)**(undefined4 **)((int)this + 8);
  if (((*(int *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x18) == 0)) ||
     (iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,param_1,0,(int)this + 0x10), -1 < iVar2)) {
    *(int *)(param_1 + 0x18) = 0;
    bVar1 = false;
    *(undefined4 *)(param_1 + 0x14) = 1;
    iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,param_1,param_7,(int)this + 0xc);
    if ((-1 < iVar2) &&
       (bVar1 = FUN_6545657c(this,param_2,param_3,param_4,param_5,param_6,param_8), !bVar1)) {
      (**(code **)(**(int **)((int)this + 0xc) + 8))(*(int **)((int)this + 0xc));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    if ((bVar1 == false) && (piVar3 = *(int **)((int)this + 0x10), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *(int *)((int)this + 0x10) = 0;
    }
  }
  piVar3 = (int *)((int)this + 0x10);
  if (*piVar3 == 0) {
    if (*(int *)((int)this + 0xc) != 0) {
      *(int *)((int)this + 0xc) =
           *(int *)((int)this + 0xc) +
           *(int *)(*(int *)((int)this + 4) * 0x28 + 0x30 + *(int *)this);
    }
  }
  else {
    *piVar3 = *piVar3 + *(int *)(*(int *)((int)this + 4) * 0x28 + 0x30 + *(int *)this);
  }
  return bVar1;
}



/* ===== 65456846  FUN_65456846  size=86 ===== */

undefined4 *
FUN_65456846(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte param_5,char param_6,byte param_7)

{
  int iVar1;
  
  iVar1 = 5;
  if ((param_5 & 0x40) != 0) {
    iVar1 = param_7 + 5;
  }
  if (param_6 != '\0') {
    iVar1 = 9;
  }
  *param_1 = param_4;
  param_1[1] = iVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (iVar1 != 4) {
    if (iVar1 == 5) {
      param_1[5] = param_3;
    }
    else if (iVar1 != 9) {
      return param_1;
    }
  }
  param_1[3] = 0xffffffff;
  return param_1;
}



/* ===== 6545689c  FUN_6545689c  size=254 ===== */

void FUN_6545689c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 char param_15,char param_16)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c [6];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  local_78 = param_1;
  local_74 = param_2;
  local_68 = param_6;
  local_5c = param_10;
  local_54 = param_12;
  local_70 = param_3;
  local_64 = param_5;
  local_60 = 0;
  local_58 = param_11;
  local_50 = param_13;
  local_6c = param_4;
  if ((param_5 == 1) || (param_16 == '\0')) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  FUN_65456846(local_4c,param_11,param_4,param_7,(byte)param_11,param_15,bVar1);
  local_34 = param_9;
  local_18 = (param_5 != 1) + 5;
  local_1c = param_8;
  local_10 = 0;
  local_c = 0;
  local_30 = 3;
  if (param_5 != 1) {
    local_30 = 5;
  }
  local_14 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0;
  piVar2 = &local_34;
  if (param_9 == 0) {
    piVar2 = (int *)0x0;
  }
  local_28 = 0;
  piVar3 = &local_1c;
  if (param_8 == 0) {
    piVar3 = (int *)0x0;
  }
  puVar4 = local_4c;
  if (param_7 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  FUN_6545675c(local_8,(int)&local_78,(uint)puVar4,(uint)piVar3,(int)piVar2,param_3,param_4,param_14
               ,param_16);
  return;
}



/* ===== 6545699a  FUN_6545699a  size=181 ===== */

bool __thiscall
FUN_6545699a(void *this,int *param_1,int param_2,undefined4 param_3,int param_4,char param_5)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined1 local_78 [8];
  uint local_70;
  uint local_6c;
  byte local_58;
  undefined4 local_4c [6];
  int local_34 [12];
  
  bVar1 = false;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,local_78);
    FUN_65456846(local_4c,extraout_ECX,local_6c,param_2,local_58,param_5,0);
    local_34[9] = 0;
    local_34[10] = 0;
    local_34[4] = 0;
    local_34[5] = 0;
    piVar2 = local_34;
    if (param_4 == 0) {
      piVar2 = (int *)0x0;
    }
    local_34[0] = param_4;
    local_34[6] = 0;
    puVar3 = local_4c;
    local_34[7] = 5;
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    local_34[8] = 0;
    local_34[1] = 4;
    local_34[2] = 0;
    local_34[3] = 0;
    *(int **)((int)this + 0xc) = param_1;
    bVar1 = FUN_6545657c(this,(uint)puVar3,0,(int)piVar2,local_70,local_6c,'\0');
    if (bVar1) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))(*(int **)((int)this + 0xc));
    }
    else {
      *(undefined4 *)((int)this + 0xc) = 0;
    }
  }
  return bVar1;
}



/* ===== 65456a4f  FUN_65456a4f  size=286 ===== */

void __thiscall FUN_65456a4f(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if ((*(int *)((int)this + 0x18) != 0) && (local_8 = 0, param_2 != 0)) {
    do {
      uVar4 = 0;
      if (param_1 != 0) {
        do {
          iVar2 = (local_8 * param_1 + uVar4) * 0x1c;
          if (*(int *)(iVar2 + *(int *)((int)this + 0x18)) != 0) {
            func_0x654924dc(*(undefined4 *)((int)this + 4),
                            *(undefined4 *)(iVar2 + *(int *)((int)this + 0x18)));
          }
          piVar1 = *(int **)(*(int *)((int)this + 0x18) + 4 + iVar2);
          if (piVar1 != (int *)0x0) {
            iVar2 = *(int *)this;
            iVar3 = *(int *)((int)this + 4) * 0x1510;
            (*DAT_65402160)(iVar2 + 0x4a0);
            if (piVar1 == *(int **)(iVar2 + 0x80c + iVar3)) {
              *(undefined4 *)(iVar2 + 0x80c + iVar3) = 0;
            }
            (**(code **)(*piVar1 + 8))(piVar1);
            (*DAT_6540215c)(iVar2 + 0x4a0);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_1);
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  func_0x654ac807(*(undefined4 *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x18) = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    func_0x65492529(*(undefined4 *)((int)this + 4),*(undefined4 *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  return;
}



/* ===== 65456b6d  FUN_65456b6d  size=35 ===== */

undefined4 * __thiscall FUN_65456b6d(void *this,byte param_1)

{
  *(undefined **)this = &DAT_654039d0;
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,4);
  }
  return this;
}



/* ===== 65456b90  FUN_65456b90  size=32 ===== */

bool __thiscall FUN_65456b90(void *this,int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 * 0x10 + param_1;
  return (*(byte *)((int)this + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4 + 8) >> (uVar1 & 7) &
         1) != 0;
}



/* ===== 65456bb0  FUN_65456bb0  size=28 ===== */

void __thiscall FUN_65456bb0(void *this,int param_1,int param_2,char param_3)

{
  FUN_65458799((void *)((int)this + 8),param_2 * 0x10 + param_1,param_3);
  return;
}



/* ===== 65456bcc  FUN_65456bcc  size=32 ===== */

bool __thiscall FUN_65456bcc(void *this,int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 * 0x10 + param_1;
  return (*(byte *)((int)this + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4 + 0x14) >> (uVar1 & 7)
         & 1) != 0;
}



/* ===== 65456bec  FUN_65456bec  size=28 ===== */

void __thiscall FUN_65456bec(void *this,int param_1,int param_2,char param_3)

{
  FUN_65458799((void *)((int)this + 0x14),param_2 * 0x10 + param_1,param_3);
  return;
}



/* ===== 65456c08  FUN_65456c08  size=155 ===== */

undefined4 * __thiscall
FUN_65456c08(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,int param_6,uint param_7,uint param_8)

{
  FUN_6545a715(this,param_1,*(int *)(param_1 + 0x14),param_2,param_3,param_4,param_5,param_6,param_7
               ,param_8);
  *(undefined4 *)((int)this + 0x8c) = 1;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined **)this = &DAT_65403948;
  *(undefined **)((int)this + 0x88) = &DAT_654038f4;
  *(int *)((int)this + 0xa8) = param_1;
  FUN_654564cc((void *)((int)this + 0xac),*(int *)(param_1 + 0xcf00),*(int *)((int)this + 0x10));
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0x100;
  *(undefined4 *)((int)this + 0x8c) = 1;
  return this;
}



/* ===== 65456ca3  FUN_65456ca3  size=37 ===== */

undefined4 * __thiscall FUN_65456ca3(void *this,byte param_1)

{
  FUN_65456cc8(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0xdc);
  }
  return this;
}



/* ===== 65456cc8  FUN_65456cc8  size=51 ===== */

void __fastcall FUN_65456cc8(undefined4 *param_1)

{
  *param_1 = &DAT_65403948;
  param_1[0x22] = &DAT_654038f4;
  FUN_65457998((int)param_1);
  param_1[0x22] = &DAT_654039d0;
  *param_1 = &DAT_654040e4;
  func_0x654ac807(param_1[3]);
  return;
}



/* ===== 65456d14  FUN_65456d14  size=33 ===== */

void __thiscall
FUN_65456d14(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  FUN_65455b85(*(void **)((int)this + 0xa8),param_1,param_2,param_3,param_4,
               *(uint *)((int)this + 0x1c));
  return;
}



/* ===== 65456d56  FUN_65456d56  size=50 ===== */

void __thiscall FUN_65456d56(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  *(undefined1 *)((int)this + 0xdb) = 0;
  uVar2 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  pbVar1 = (byte *)((int)this + ((int)(uVar2 & 0x1f) >> 3) + (uVar2 >> 5) * 4 + 0xcc);
  *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
  if (*(char *)((int)this + 0x3d) == '\x01') {
    *(undefined1 *)((int)this + 0x3d) = 2;
  }
  return;
}



/* ===== 65456d88  FUN_65456d88  size=69 ===== */

void __fastcall FUN_65456d88(int *param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  
  uVar2 = 5;
  if (param_1[0xd] == 0) {
    uVar2 = 7;
  }
  if (((uVar2 < *(uint *)(&DAT_65402820 + param_1[7] * 4)) || (param_1[10] != 0)) &&
     (cVar1 = FUN_65452592(param_1[0xd]), cVar1 == '\0')) {
    FUN_6545744c(extraout_ECX);
    return;
  }
  FUN_6545739f(param_1);
  return;
}



/* ===== 65456e05  FUN_65456e05  size=465 ===== */

uint __thiscall
FUN_65456e05(void *this,int *param_1,int *param_2,int param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined1 local_74 [8];
  int local_6c;
  int local_68;
  undefined1 local_48 [20];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  uVar4 = (*DAT_654021b0)(param_5);
  if (uVar4 == 0) {
    (**(code **)(*param_2 + 0x28))(param_2,local_74);
    local_14 = *(undefined4 *)((int)this + 0x14);
    local_10 = *(undefined4 *)((int)this + 0x18);
    local_1c = 0;
    local_18 = 0;
    func_0x65494982(extraout_ECX,this);
    iVar5 = (*DAT_654021cc)(&local_1c,param_5);
    if (((iVar5 == 0) || (local_6c != 1)) || (local_68 != 1)) {
      local_c = local_c & 0xffffff00;
      cVar2 = FUN_65452592(*(int *)((int)this + 0x34));
      if (cVar2 == '\0') {
        bVar3 = (byte)local_c;
      }
      else {
        (**(code **)(*param_1 + 0x28))(param_1,local_48);
        uVar4 = local_28;
        (**(code **)(*param_2 + 0x28))(param_2,local_48);
        bVar3 = (byte)(local_28 >> 6) & 1;
        if ((uVar4 & 0x40) != 0) {
          bVar3 = 1;
        }
      }
      iVar5 = *(int *)((int)this + 0x2c) * param_4 + param_3;
      if (bVar3 == 0) {
        local_34 = *param_5;
        local_30 = param_5[1];
        local_28 = param_5[2];
        local_24 = param_5[3];
        local_20 = 1;
        local_2c = 0;
        uVar4 = (uint)(byte)(&DAT_65402990)[*(int *)((int)this + 0x1c)];
        if ((*(uint *)((int)this + 0x14) >> ((byte)param_3 & 0x1f) < uVar4) &&
           ((&DAT_65402900)[*(int *)((int)this + 0x1c)] != '\0')) {
          local_28 = uVar4 + param_5[2] + -1 & -uVar4;
        }
        uVar4 = (uint)(byte)(&DAT_654029ac)[*(int *)((int)this + 0x1c)];
        if ((*(uint *)((int)this + 0x18) >> ((byte)param_3 & 0x1f) < uVar4) &&
           ((&DAT_65402900)[*(int *)((int)this + 0x1c)] != '\0')) {
          local_24 = param_5[3] + -1 + uVar4 & -uVar4;
        }
        piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
        (**(code **)(*piVar1 + 0xb8))
                  (piVar1,param_1,iVar5,*param_5,param_5[1],0,param_2,iVar5,&local_34);
      }
      else {
        piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
        (**(code **)(*piVar1 + 0xb8))(piVar1,param_1,iVar5,0,0,0,param_2,iVar5,0);
      }
    }
    else {
      piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
      (**(code **)(*piVar1 + 0xbc))(piVar1,param_1,param_2);
    }
    (*DAT_654022e0)(param_5);
    uVar6 = (*DAT_6540215c)(*(int *)((int)this + 0x40) + 0x4a0);
    uVar4 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  else {
    uVar4 = uVar4 & 0xffffff00;
  }
  return uVar4;
}



/* ===== 65456fd6  FUN_65456fd6  size=56 ===== */

void __thiscall FUN_65456fd6(void *this,int param_1,int param_2)

{
  if (*(int *)((int)this + 0x74) != 0) {
    FUN_65456e05(this,*(int **)((int)this + 0x74),*(int **)((int)this + 0x54),param_1,param_2,
                 (undefined4 *)
                 (*(int *)((int)this + 0x60) + 0xc +
                 (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x1c));
  }
  return;
}



/* ===== 6545700e  FUN_6545700e  size=102 ===== */

uint __thiscall FUN_6545700e(void *this,int param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x74) == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    iVar3 = (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x1c;
    if (*(int *)((int)this + 0xc4) != 0) {
      iVar2 = *(int *)((int)this + 0xc4) + 0xc + iVar3;
      (*DAT_654021c8)(iVar2,iVar2,*(int *)((int)this + 0x80) + 0xc + iVar3);
    }
    uVar1 = FUN_65456e05(this,*(int **)((int)this + 0x54),*(int **)((int)this + 0x74),param_1,
                         param_2,(undefined4 *)(*(int *)((int)this + 0x80) + 0xc + iVar3));
  }
  return uVar1;
}



/* ===== 65457074  FUN_65457074  size=33 ===== */

void __thiscall FUN_65457074(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x80) + param_1 * 0x1c + 0xc;
  (*DAT_654021c8)(iVar1,iVar1,param_2);
  return;
}



/* ===== 65457095  FUN_65457095  size=89 ===== */

void __thiscall FUN_65457095(void *this,uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x60) + 0xc + param_1 * 0x1c;
  (*DAT_654021c8)(iVar2,iVar2,param_2);
  if (*(int *)((int)this + 0xc4) != 0) {
    iVar2 = *(int *)((int)this + 0xc4) + 0xc + param_1 * 0x1c;
    (*DAT_654021c8)(iVar2,iVar2,param_2);
  }
  *(undefined1 *)((int)this + 0xdb) = 0;
  pbVar1 = (byte *)((int)this + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4 + 0xcc);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  return;
}



/* ===== 654570ee  FUN_654570ee  size=16 ===== */

void __thiscall FUN_654570ee(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0xda) = param_1;
  return;
}



/* ===== 65457105  FUN_65457105  size=92 ===== */

void __fastcall FUN_65457105(void *param_1)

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
          (*DAT_654022e8)(*(int *)((int)param_1 + 0xc4) + 0xc +
                          (*(int *)((int)param_1 + 0x2c) * uVar4 + uVar3) * 0x1c,0,0,uVar2,uVar1);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)param_1 + 0x20));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)param_1 + 0x24));
  }
  return;
}



/* ===== 65457161  FUN_65457161  size=89 ===== */

void __fastcall FUN_65457161(void *param_1)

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
          (*DAT_654022e8)(*(int *)((int)param_1 + 0x60) + 0xc +
                          (*(int *)((int)param_1 + 0x2c) * uVar4 + uVar3) * 0x1c,0,0,uVar2,uVar1);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)param_1 + 0x20));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)param_1 + 0x24));
  }
  return;
}



/* ===== 654571ba  FUN_654571ba  size=485 ===== */

char __thiscall FUN_654571ba(void *this,char param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_ECX;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint local_4c8;
  uint local_4b8;
  int local_4b4;
  undefined4 local_49c;
  int local_498;
  int local_490;
  undefined4 local_488 [289];
  
  cVar4 = '\x01';
  if (*(int *)((int)this + 0x54) == 0) {
    FUN_6546ddf0(this,&local_49c);
    uVar1 = *(uint *)(&DAT_65402820 + *(int *)((int)this + 0x1c) * 4);
    uVar5 = 5;
    if (*(int *)((int)this + 0x34) == 0) {
      uVar5 = 7;
    }
    if (((uVar5 < uVar1) || (*(int *)((int)this + 0x28) != 0)) || (*(int *)((int)this + 0x24) == 1))
    {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
    puVar10 = (uint *)((int)this + 0x24);
    local_4b4 = local_498;
    if ((*(int *)(*(int *)((int)this + 0x10) * 0x1510 + 0x520 + *(int *)((int)this + 0x40)) ==
         0xa000) && (local_4b4 = 0, bVar3 == 0)) {
      local_4b4 = local_498;
    }
    iVar9 = *(int *)((int)this + 0xc);
    if ((iVar9 != 0) && (local_4b8 = 0, *puVar10 != 0)) {
      uVar5 = *(uint *)((int)this + 0x2c);
      do {
        local_4c8 = 0;
        if (uVar5 != 0) {
          uVar2 = *(uint *)((int)this + 0x20);
          do {
            iVar6 = local_4c8 + uVar5 * local_4b8;
            iVar8 = (-(uint)(local_4c8 < uVar2) & local_4c8) + uVar2 * local_4b8;
            local_488[iVar6 * 3] = *(undefined4 *)(iVar9 + iVar8 * 8);
            local_488[iVar6 * 3 + 1] = *(undefined4 *)(iVar9 + 4 + iVar8 * 8);
            local_4c8 = local_4c8 + 1;
            local_488[iVar6 * 3 + 2] = 0;
          } while (local_4c8 < uVar5);
        }
        local_4b8 = local_4b8 + 1;
      } while (local_4b8 < *puVar10);
      iVar9 = *(int *)((int)this + 0xc);
    }
    puVar7 = local_488;
    if (iVar9 == 0) {
      puVar7 = (undefined4 *)0x0;
    }
    cVar4 = FUN_6545689c(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                         *(uint *)((int)this + 0x2c),*puVar10,1,local_49c,local_4b4,local_490,0,0,
                         (-(uint)(uVar1 < 8) & 0xffffffe0) + 0x28,0,(uint)bVar3 << 2,puVar7,'\0',
                         '\0');
    if (((cVar4 != '\0') && (param_1 != '\0')) && (bVar3 != 0)) {
      cVar4 = FUN_6545699a((void *)((int)this + 0xac),*(int **)((int)this + 0x54),local_498,
                           extraout_ECX,0,'\x01');
      FUN_65457105(this);
      if (!(bool)cVar4) {
        FUN_65456a4f((void *)((int)this + 0x48),1,1);
      }
    }
  }
  return cVar4;
}



/* ===== 6545739f  FUN_6545739f  size=173 ===== */

int __fastcall FUN_6545739f(int *param_1)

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
      iVar2 = param_1[0x31];
      if (((iVar2 != 0) || (iVar2 = param_1[0x18], iVar2 != 0)) &&
         (iVar2 = (*DAT_654021b0)(param_1[0xb] * uVar3 * 0x1c + iVar2 + 0xc), iVar2 == 0)) {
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
  iVar2 = param_1[0x30];
  if (iVar2 == 0) {
    iVar2 = param_1[0x17];
  }
  if (uVar4 != 0) {
    FUN_65457a03(param_1,(int)(param_1 + 0x12),0,uVar4,param_1[0xb]);
  }
  return iVar2;
}



/* ===== 6545744c  FUN_6545744c  size=587 ===== */

int __fastcall FUN_6545744c(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int *piVar6;
  int iVar7;
  int *local_20;
  uint local_1c;
  uint local_18;
  
  piVar6 = (int *)0x0;
  local_20 = (int *)0x0;
  puVar1 = (uint *)(param_1 + 9);
  if (param_1[0x2e] == 0) {
    uVar2 = param_1[10];
    iVar4 = 0x1c;
    if ((&DAT_654029cc)[param_1[7]] != '\0') {
      iVar4 = 0x1f;
    }
    if (uVar2 == 0) {
      uVar2 = param_1[8];
    }
    FUN_6545689c(param_1[5],param_1[6],uVar2,*puVar1,1,0x1b,iVar4,0x1c,0,0,0x28,0,
                 -(uint)(*puVar1 != 1) & 4,0,*puVar1 != 1,'\0');
    FUN_65457105(param_1);
  }
  iVar4 = param_1[0x30];
  if (param_1[0x2e] != 0) {
    local_18 = 0;
    if (*puVar1 != 0) {
      do {
        local_1c = 0;
        if (param_1[8] != 0) {
          do {
            (**(code **)(*param_1 + 4))(local_1c,local_18,1);
            iVar7 = *local_20;
            if (iVar7 == 0) {
              iVar7 = param_1[8];
            }
            iVar7 = (iVar7 * local_18 + unaff_EBX) * 0x1c;
            if (*(char *)((int)param_1 + 0xd9) != '\0') {
              uVar2 = (uint)param_1[6] >> ((byte)unaff_EBX & 0x1f);
              uVar5 = (uint)param_1[5] >> ((byte)unaff_EBX & 0x1f);
              if (uVar2 == 0) {
                uVar2 = 1;
              }
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              (*DAT_654022e8)(param_1[0x31] + 0xc + iVar7,0,0,uVar5,uVar2);
            }
            iVar3 = (*DAT_654021b0)(param_1[0x31] + 0xc + iVar7);
            if (iVar3 == 0) {
              iVar3 = param_1[0x31];
              FUN_65455c36((void *)param_1[0x2a],param_1[7],local_1c,local_18,param_1[2],
                           *(int *)(iVar7 + 0xc + iVar3),*(int *)(iVar7 + 0x10 + iVar3),
                           *(int *)(iVar7 + 0x14 + iVar3),*(int *)(iVar7 + 0x18 + iVar3),
                           param_1[0x2e],*(undefined4 *)(iVar7 + iVar3),(int *)param_1[0x15],
                           param_1[0x17]);
              (*DAT_654022e0)(param_1[0x31] + 0xc + iVar7);
              func_0x65492b30(param_1[4],param_1[0x30]);
              local_20 = (int *)((uint)local_20 | 1 << (local_18 & 0x1f));
            }
            local_1c = local_1c + 1;
            piVar6 = local_20;
          } while (local_1c < (uint)param_1[8]);
        }
        local_18 = local_18 + 1;
      } while (local_18 < *puVar1);
    }
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    if (*(char *)((int)param_1 + 0x3d) == '\x01') {
      FUN_65456a4f(param_1 + 0x12,param_1[8],*puVar1);
      *(undefined1 *)((int)param_1 + 0x3d) = 2;
    }
    if (piVar6 != (int *)0x0) {
      iVar7 = 0xac;
      if (param_1[0x30] == 0) {
        iVar7 = 0x48;
      }
      uVar2 = param_1[10];
      if (uVar2 == 0) {
        uVar2 = param_1[8];
      }
      FUN_65457a03(param_1,iVar7 + (int)param_1,0,(uint)piVar6,uVar2);
    }
  }
  return iVar4;
}



/* ===== 654576a6  FUN_654576a6  size=85 ===== */

bool __fastcall FUN_654576a6(void *param_1)

{
  bool bVar1;
  undefined4 local_18 [5];
  
  bVar1 = false;
  if (*(int *)((int)param_1 + 0x74) == 0) {
    FUN_6546ddf0(param_1,local_18);
    FUN_6545689c(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                 *(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),1,local_18[0],0,0,0,3
                 ,0,0x30000,0,0,'\0','\0');
    FUN_65457161(param_1);
    bVar1 = *(int *)((int)param_1 + 0x74) == 0;
  }
  return !bVar1;
}



/* ===== 654576fb  FUN_654576fb  size=49 ===== */

uint __thiscall FUN_654576fb(void *this,undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar4;
  uint uVar3;
  
  iVar2 = (**(code **)(*(int *)this + 100))();
  uVar3 = 0;
  if (iVar2 != 0) {
    bVar1 = FUN_654576a6(this);
    uVar3 = CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      uVar4 = (*(code *)**(undefined4 **)this)(param_1,param_2);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



/* ===== 6545772c  FUN_6545772c  size=138 ===== */

char __thiscall
FUN_6545772c(void *this,int param_1,int param_2,uint param_3,char param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  undefined4 local_10;
  undefined4 local_c;
  
  cVar5 = '\x02';
  uVar2 = FUN_654576fb(this,param_1,param_2);
  if ((char)uVar2 != '\0') {
    cVar4 = '\x03';
    if (param_4 != '\0') {
      if ((param_3 & 1) == 0) {
        if ((param_3 & 2) != 0) {
          cVar4 = cVar5;
        }
      }
      else {
        cVar4 = '\x01';
      }
    }
    piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
    iVar3 = (**(code **)(*piVar1 + 0x38))
                      (piVar1,*(undefined4 *)((int)this + 0x74),
                       *(int *)((int)this + 0x2c) * param_2 + param_1,cVar4,(param_3 & 4) << 0x12,
                       &local_10);
    cVar5 = '\0';
    if (iVar3 < 0) {
      cVar5 = (iVar3 != -0x7785fff6) + '\x01';
    }
    else {
      *param_5 = local_10;
      *param_6 = local_c;
    }
  }
  return cVar5;
}



/* ===== 654577b6  FUN_654577b6  size=35 ===== */

undefined4 __thiscall FUN_654577b6(void *this,int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
  (**(code **)(*piVar1 + 0x3c))
            (piVar1,*(undefined4 *)((int)this + 0x74),*(int *)((int)this + 0x2c) * param_2 + param_1
            );
  return 0;
}



/* ===== 654577dd  FUN_654577dd  size=131 ===== */

undefined4 __thiscall FUN_654577dd(void *this,int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  func_0x65494982(this,(void *)((int)this + -0x88));
  bVar2 = FUN_654576a6((void *)((int)this + -0x88));
  uVar4 = 0;
  if (bVar2) {
    piVar1 = *(int **)(*(int *)((int)this + -0x44) + 4);
    iVar3 = (**(code **)(*piVar1 + 0x38))
                      (piVar1,*(undefined4 *)((int)this + -0x14),
                       *(int *)((int)this + -0x5c) * param_2 + param_1,3,0,local_10);
    if (-1 < iVar3) {
      piVar1 = *(int **)(*(int *)((int)this + -0x44) + 4);
      (**(code **)(*piVar1 + 0x3c))
                (piVar1,*(undefined4 *)((int)this + -0x14),
                 *(int *)((int)this + -0x5c) * param_2 + param_1);
      uVar4 = local_c;
    }
  }
  (*DAT_6540215c)(*(int *)((int)this + -0x48) + 0x4a0);
  return uVar4;
}



/* ===== 65457860  FUN_65457860  size=312 ===== */

bool __fastcall FUN_65457860(void *param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 local_1c;
  int local_18;
  int local_c;
  
  *(undefined1 *)((int)param_1 + 0xd8) = 0;
  cVar2 = FUN_65452592(*(int *)((int)param_1 + 0x34));
  if (cVar2 == '\0') {
    if (*(int *)((int)param_1 + 0x1c) == 0) {
      iVar4 = func_0x654ac7fe(0x400);
      *(int *)((int)param_1 + 8) = iVar4;
      if (iVar4 == 0) goto LAB_65457979;
    }
    cVar2 = FUN_654571ba(param_1,'\x01');
    bVar3 = cVar2 != '\0';
    *(char *)((int)param_1 + 0xd8) = cVar2;
  }
  else {
    FUN_6546ddf0(param_1,&local_1c);
    uVar1 = *(uint *)((int)param_1 + 0x24);
    if (*(int *)(*(int *)((int)param_1 + 0x10) * 0x1510 + 0x520 + *(int *)((int)param_1 + 0x40)) ==
        0xa000) {
      cVar2 = FUN_6545689c(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18)
                           ,*(uint *)((int)param_1 + 0x20),uVar1,1,local_1c,local_18,0,0,0,8,0,0,0,
                           '\0','\0');
      if (cVar2 != '\0') {
LAB_6545793e:
        *(undefined1 *)((int)param_1 + 0xd8) = 1;
      }
    }
    else {
      cVar2 = FUN_6545689c(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18)
                           ,*(uint *)((int)param_1 + 0x20),uVar1,1,local_1c,local_18,0,local_c,0,
                           0x48,0,-(uint)(uVar1 != 1) & 4,0,'\0','\0');
      if (cVar2 != '\0') {
        if (uVar1 == 1) goto LAB_6545793e;
        bVar3 = FUN_6545699a((void *)((int)param_1 + 0xac),*(int **)((int)param_1 + 0x54),local_18,
                             extraout_ECX,0,'\x01');
        *(bool *)((int)param_1 + 0xd8) = bVar3;
        FUN_65457105(param_1);
      }
    }
    if (*(char *)((int)param_1 + 0xd8) != '\0') {
      return true;
    }
    FUN_65456a4f((void *)((int)param_1 + 0x48),*(uint *)((int)param_1 + 0x20),
                 *(uint *)((int)param_1 + 0x24));
LAB_65457979:
    bVar3 = false;
  }
  return bVar3;
}



/* ===== 65457998  FUN_65457998  size=107 ===== */

void __fastcall FUN_65457998(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(param_1 + 0x20);
    }
    FUN_65456a4f((void *)(param_1 + 0xac),uVar1,*(uint *)(param_1 + 0x24));
    FUN_65456a4f((void *)(param_1 + 0x48),*(uint *)(param_1 + 0x2c),*(uint *)(param_1 + 0x24));
    FUN_65456a4f((void *)(param_1 + 0x68),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
    func_0x654ac807(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x40) + 0x49c);
    *(undefined1 *)(param_1 + 0xd8) = 0;
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
  }
  return;
}



/* ===== 65457a03  FUN_65457a03  size=881 ===== */

uint __thiscall FUN_65457a03(void *this,int param_1,int param_2,uint param_3,int param_4)

{
  double dVar1;
  double dVar2;
  undefined4 in_EAX;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  void *unaff_EDI;
  uint uVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  uint uVar20;
  int *piVar21;
  void *local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [12];
  undefined4 uStack_94;
  undefined4 uStack_8c;
  int local_80 [6];
  int aiStack_68 [4];
  undefined1 auStack_58 [20];
  undefined4 uStack_44;
  undefined1 local_34 [48];
  
  uVar15 = 1;
  if ((1 < *(uint *)((int)this + 0x28)) && (param_3 != 0)) {
    local_b8 = this;
    FUN_654564cc(local_80,*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
    piVar21 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar21 + 0x28))(piVar21,local_34);
    if (param_2 == 0) {
      piVar3 = *(int **)(param_1 + 0x14);
    }
    else {
      piVar3 = *(int **)(param_2 + 0x14);
    }
    (**(code **)(*piVar3 + 0x20))(piVar3,aiStack_68);
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x18) + 0x20))
              ((int *)**(undefined4 **)(param_1 + 0x18),auStack_58);
    uVar4 = (**(code **)(*(int *)this + 0x20))(0);
    uVar5 = (**(code **)(*(int *)this + 0x24))(0);
    in_EAX = FUN_6545689c(uVar4,uVar5,1,1,1,uStack_44,local_80[0],aiStack_68[0],0,0,0x28,0,0,0,'\0',
                          '\0');
    if ((char)in_EAX == '\0') {
      uVar15 = 0;
    }
    else {
      uVar16 = 0;
      if (*(int *)((int)this + 0x24) != 0) {
        do {
          if (((param_3 & 1 << ((byte)uVar16 & 0x1f)) != 0) &&
             (uVar20 = 1, 1 < *(uint *)((int)this + 0x28))) {
            iVar6 = uVar16 * param_4;
            iVar7 = iVar6 * 0x1c;
            dVar17 = (double)(int)uVar5;
            dVar1 = (double)(&DAT_65406fd0)[-((int)uVar5 >> 0x1f)];
            dVar18 = (double)(int)piVar21;
            dVar2 = (double)(&DAT_65406fd0)[-((int)piVar21 >> 0x1f)];
            do {
              bVar12 = (char)uVar20 - 1;
              uStack_a4 = 1;
              uVar8 = (uint)piVar21 >> (bVar12 & 0x1f);
              uVar13 = uVar15;
              if (uVar8 != 0) {
                uVar13 = uVar8;
              }
              uVar9 = uVar5 >> (bVar12 & 0x1f);
              iVar14 = *(int *)((int)this + 0xb8);
              uVar8 = uVar15;
              if (uVar9 != 0) {
                uVar8 = uVar9;
              }
              local_b8 = (void *)0x0;
              uStack_b4 = 0;
              uStack_b0 = 0;
              if (iVar14 == 0) {
                iVar14 = *(int *)((int)this + 0x54);
              }
              piVar3 = *(int **)(*(int *)((int)this + 0x44) + 4);
              uStack_ac = uVar13;
              uStack_a8 = uVar8;
              (**(code **)(*piVar3 + 0xb8))
                        (piVar3,uStack_94,0,0,0,0,iVar14,uVar20 + iVar6 + -1,&local_b8);
              uVar10 = (uint)piVar21 >> ((byte)uVar20 & 0x1f);
              uVar9 = uVar15;
              if (uVar10 != 0) {
                uVar9 = uVar10;
              }
              uVar11 = uVar5 >> ((byte)uVar20 & 0x1f);
              uVar10 = uVar15;
              if (uVar11 != 0) {
                uVar10 = uVar11;
              }
              fVar19 = DAT_65406f28;
              if (*(char *)((int)unaff_EDI + 0x3c) != '\0') {
                fVar19 = DAT_65406f30;
              }
              FUN_65455eb4(*(void **)((int)unaff_EDI + 0xa8),*(int *)((int)unaff_EDI + 0x1c),
                           *(uint *)((int)unaff_EDI + 0x1c),uVar20,uVar16,0,0,0.495,0x3efd70a4,
                           (float)((double)(int)uVar9 +
                                  (double)(&DAT_65406fd0)[-((int)uVar9 >> 0x1f)]) + DAT_65406f24,
                           (float)((double)(int)uVar10 +
                                  (double)(&DAT_65406fd0)[-((int)uVar10 >> 0x1f)]) + DAT_65406f24,
                           fVar19 / (float)(dVar18 + dVar2),fVar19 / (float)(dVar17 + dVar1),
                           ((float)((double)(int)uVar13 +
                                   (double)(&DAT_65406fd0)[-((int)uVar13 >> 0x1f)]) + fVar19) /
                           (float)(dVar18 + dVar2),
                           ((float)((double)(int)uVar8 +
                                   (double)(&DAT_65406fd0)[-((int)uVar8 >> 0x1f)]) + fVar19) /
                           (float)(dVar17 + dVar1),*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar20 * 0x1c + iVar7),0,
                           uStack_94,uStack_8c,0,0,0,*(char *)((int)unaff_EDI + 0x3c),0x80000016,0);
              uVar20 = uVar20 + 1;
              this = unaff_EDI;
            } while (uVar20 < *(uint *)((int)unaff_EDI + 0x28));
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)((int)this + 0x24));
      }
      in_EAX = FUN_65456a4f(auStack_a0,1,1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),(char)uVar15);
}



/* ===== 65457d74  FUN_65457d74  size=74 ===== */

char __thiscall
FUN_65457d74(void *this,int param_1,int param_2,uint param_3,char param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  char cVar1;
  
  func_0x65494982(this,(void *)((int)this + -0x88));
  cVar1 = FUN_6545772c((void *)((int)this + -0x88),param_1,param_2,param_3,param_4,param_5,param_6);
  (*DAT_6540215c)(*(int *)((int)this + -0x48) + 0x4a0);
  return cVar1;
}



/* ===== 65457dbe  FUN_65457dbe  size=147 ===== */

undefined4 __thiscall FUN_65457dbe(void *this,int param_1,int param_2)

{
  int *this_00;
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  
  this_00 = (int *)((int)this + -0x88);
  local_8 = this;
  func_0x65494982(this,this_00);
  uVar1 = FUN_654577b6(this_00,param_1,param_2);
  local_18 = 0;
  local_14 = 0;
  local_10 = FUN_6546dd86(this_00,*(uint *)((int)local_8 + -0x74),(byte)param_1);
  local_c = FUN_6546ddbb(this_00,*(uint *)((int)local_8 + -0x70),(byte)param_1);
  (**(code **)(*this_00 + 8))(*(int *)((int)local_8 + -0x5c) * param_2 + param_1,&local_18);
  (*DAT_6540215c)(*(int *)((int)local_8 + -0x48) + 0x4a0);
  return uVar1;
}



/* ===== 65457e51  FUN_65457e51  size=15 ===== */

void __thiscall FUN_65457e51(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_654576fb((void *)((int)this + -0x88),param_1,param_2);
  return;
}



/* ===== 65457e60  FUN_65457e60  size=317 ===== */

undefined1 __thiscall
FUN_65457e60(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 local_44 [44];
  void *local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  piVar1 = param_5;
  param_5._3_1_ = 0;
  local_18 = this;
  func_0x65494982(this,(void *)((int)this + -0x88));
  local_10 = 0;
  local_c = 0;
  cVar2 = FUN_6545772c((void *)((int)this + -0x88),param_1,param_2,1,'\x01',&local_10,&local_c);
  if (CONCAT31(extraout_var,cVar2) == 0) {
    (**(code **)(**(int **)((int)this + -0x14) + 0x28))(*(int **)((int)this + -0x14),local_44);
    uVar4 = *(uint *)(&DAT_65402820 + *(int *)((int)this + -0x6c) * 4);
    if (*(uint *)(&DAT_65402820 + *(int *)((int)this + -0x6c) * 4) == 0x18) {
      uVar4 = 0x20;
    }
    local_14 = *(uint *)(&DAT_65402920 + *(int *)((int)this + -0x6c) * 4);
    if (7 < uVar4) {
      local_14 = uVar4 >> 3;
    }
    param_5 = (int *)*piVar1;
    local_8 = FUN_6546dd86((void *)((int)this + -0x88),*(uint *)((int)this + -0x74),(byte)param_1);
    if (uVar4 < 8) {
      local_8 = local_8 / (byte)(&DAT_65402990)[*(int *)((int)this + -0x6c)];
    }
    uVar4 = piVar1[1];
    bVar5 = uVar4 == piVar1[3];
    uVar3 = local_8;
    if (uVar4 <= (uint)piVar1[3]) {
      do {
        if (bVar5) {
          uVar3 = piVar1[2];
        }
        func_0x654ac980(uVar4 * param_4 + (int)param_5 * local_14 + param_3,
                        uVar4 * local_c + (int)param_5 * local_14 + local_10,
                        (uVar3 - (int)param_5) * local_14);
        uVar4 = uVar4 + 1;
        param_5 = (int *)0x0;
        bVar5 = uVar4 == piVar1[3];
        this = local_18;
      } while (uVar4 <= (uint)piVar1[3]);
    }
    FUN_654577b6((void *)((int)this + -0x88),param_1,param_2);
    param_5._3_1_ = 1;
  }
  (*DAT_6540215c)(*(int *)((int)this + -0x48) + 0x4a0);
  return param_5._3_1_;
}



/* ===== 65457f9d  FUN_65457f9d  size=355 ===== */

int __thiscall FUN_65457f9d(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  char cVar2;
  uint3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_5;
  local_c = 0;
  local_8 = 0;
  local_24 = this;
  cVar2 = FUN_6545772c(this,param_1,param_2,2,'\x01',&local_c,&local_8);
  if (CONCAT31(extraout_var,cVar2) == 0) {
    iVar3 = *(int *)((int)this + 0x1c);
    local_1c = (uint)(byte)(&DAT_65402990)[iVar3];
    local_18 = (uint)(byte)(&DAT_654029ac)[iVar3];
    local_14 = *(uint *)(&DAT_65402820 + iVar3 * 4);
    if (*(uint *)(&DAT_65402820 + iVar3 * 4) == 0x18) {
      local_14 = 0x20;
    }
    local_20 = *(uint *)(&DAT_65402920 + iVar3 * 4);
    if (7 < local_14) {
      local_20 = local_14 >> 3;
    }
    local_10 = *param_5;
    param_5 = (int *)FUN_6546dd86(this,*(uint *)((int)this + 0x14),(byte)param_1);
    if (local_14 < 8) {
      param_5 = (int *)((uint)param_5 / local_1c);
    }
    uVar5 = piVar1[1];
    if (uVar5 <= (uint)piVar1[3]) {
      iVar3 = *piVar1;
      bVar6 = uVar5 == piVar1[3];
      do {
        if (bVar6) {
          param_5 = (int *)piVar1[2];
        }
        func_0x654ac980(uVar5 * local_8 + iVar3 * local_20 + local_c,
                        uVar5 * param_4 + iVar3 * local_20 + param_3,
                        ((int)param_5 - local_10) * local_20);
        iVar3 = 0;
        local_10 = 0;
        uVar5 = uVar5 + 1;
        bVar6 = uVar5 == piVar1[3];
        this = local_24;
      } while (uVar5 <= (uint)piVar1[3]);
    }
    FUN_654577b6(this,param_1,param_2);
    local_30 = piVar1[1];
    local_34 = 0;
    if (local_14 < 8) {
      local_30 = local_30 * local_18;
    }
    local_2c = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
    if (local_2c == 0) {
      local_2c = 1;
    }
    local_28 = piVar1[3] + 1;
    if (local_14 < 8) {
      local_28 = local_28 * local_18;
    }
    uVar4 = (**(code **)(*(int *)this + 8))
                      (*(int *)((int)this + 0x2c) * param_2 + param_1,&local_34);
    iVar3 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  else {
    iVar3 = (uint)extraout_var << 8;
  }
  return iVar3;
}



/* ===== 65458100  FUN_65458100  size=573 ===== */

void __thiscall
FUN_65458100(void *this,undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            uint *param_5,int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_94 [16];
  uint local_84 [7];
  int local_68;
  int local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  void *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = *(int *)((int)this + 0xa8);
  local_34 = this;
  if (*(char *)(iVar2 + 0xcfd8) != '\0') {
    (**(code **)(*param_3 + 0x28))(param_3,local_94);
    local_14 = FUN_65455fc5((void *)(iVar2 + 0xcfc8),local_84);
    if (local_14 != 0) {
      if (param_5[3] <= *param_5) {
        return;
      }
      if (param_5[4] <= param_5[1]) {
        return;
      }
      if (param_5[5] <= param_5[2]) {
        return;
      }
      local_3c = param_5[3] - *param_5;
      uVar3 = param_5[4] - param_5[1];
      local_18 = 0;
      if (uVar3 == 0) {
        return;
      }
      local_28 = 0x400;
      local_44 = uVar3;
      local_40 = local_3c;
      do {
        local_8 = 0;
        uVar4 = uVar3 - local_18;
        if (0x400 < uVar3 - local_18) {
          uVar4 = local_28;
        }
        local_24 = local_18 + uVar4;
        local_38 = uVar4;
        if (local_3c != 0) {
          do {
            local_3c = local_3c - local_8;
            if (0x400 < local_3c) {
              local_3c = 0x400;
            }
            local_20 = local_3c + local_8;
            piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
            iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,local_14,0,2,0,&local_68);
            if (-1 < iVar2) {
              iVar2 = *(int *)((int)this + 0x1c);
              if (*(uint *)(&DAT_65402820 + iVar2 * 4) < 8) {
                uVar3 = *(uint *)(&DAT_65402920 + iVar2 * 4);
              }
              else {
                uVar3 = *(uint *)(&DAT_65402820 + iVar2 * 4) >> 3;
              }
              local_2c = local_8 / (byte)(&DAT_65402990)[iVar2];
              local_1c = local_18 / (byte)(&DAT_654029ac)[iVar2];
              local_c = local_20 / (byte)(&DAT_65402990)[iVar2];
              local_30 = local_24 / (byte)(&DAT_654029ac)[iVar2] - local_1c;
              local_10 = 0;
              if (local_30 != 0) {
                uVar6 = 0;
                iVar2 = local_c - local_2c;
                iVar5 = local_2c * uVar3;
                do {
                  func_0x654ac980(local_64 * uVar6 + local_68,
                                  (uVar6 + local_1c) * param_7 + iVar5 + param_6,iVar2 * uVar3);
                  uVar6 = uVar6 + 1;
                  uVar4 = local_38;
                  this = local_34;
                } while (uVar6 < local_30);
              }
              piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
              (**(code **)(*piVar1 + 0x3c))(piVar1,local_14,0);
              local_50 = local_3c;
              local_5c = 0;
              local_58 = 0;
              local_54 = 0;
              local_48 = 1;
              piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
              local_4c = uVar4;
              (**(code **)(*piVar1 + 0xb8))
                        (piVar1,param_3,param_4,*param_5 + local_8,param_5[1] + local_18,0,local_14,
                         0,&local_5c);
            }
            local_8 = local_20;
            local_3c = local_40;
            uVar3 = local_44;
          } while (local_20 < local_40);
        }
        local_18 = local_24;
      } while (local_24 < uVar3);
      return;
    }
  }
  piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
  (**(code **)(*piVar1 + 0xc0))
            (piVar1,*(undefined4 *)((int)this + 0x54),param_4,param_5,param_6,param_7,0);
  return;
}



/* ===== 6545833d  FUN_6545833d  size=824 ===== */

undefined1 __thiscall
FUN_6545833d(void *this,int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  void *this_00;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  this_00 = (void *)((int)this + -0x88);
  func_0x65494982(this,this_00);
  FUN_654571ba(this_00,'\0');
  iVar11 = *(int *)((int)this + -0x5c) * param_2 + param_1;
  if (((*(int *)((int)this + -0x14) == 0) ||
      (iVar5 = (*DAT_654021b0)(*(int *)((int)this + -0x28) + 0xc + iVar11 * 0x1c), iVar5 == 0)) &&
     (cVar4 = FUN_65452592(*(int *)((int)this + -0x54)), cVar4 == '\0')) {
    uVar1 = param_5[2];
    uVar10 = param_5[1];
    uVar2 = param_5[3];
    iVar5 = *(int *)((int)this + -0x6c);
    uVar6 = (uint)(byte)(&DAT_65402990)[iVar5];
    uVar7 = (uint)(byte)(&DAT_654029ac)[iVar5];
    uVar3 = *(uint *)(&DAT_65402820 + iVar5 * 4);
    if (uVar3 < 8) {
      uVar8 = *(uint *)(&DAT_65402920 + iVar5 * 4);
    }
    else {
      uVar8 = uVar3 >> 3;
    }
    uVar9 = FUN_6546dd86((void *)((int)this + -0x88),*(uint *)((int)this + -0x74),(byte)param_1);
    if (uVar3 < 8) {
      uVar9 = uVar9 / uVar6;
    }
    uVar12 = uVar10;
    if (*param_5 != 0) {
      uVar12 = uVar10 + 1;
      uStack_1c = uVar1;
      if (uVar2 != uVar10) {
        uStack_1c = uVar9;
      }
      uStack_20 = 0;
      uStack_14 = 1;
      uStack_28 = *param_5;
      uStack_24 = uVar10;
      uStack_18 = uVar12;
      if (uVar3 < 8) {
        uStack_1c = uStack_1c * uVar6;
        uStack_28 = *param_5 * uVar6;
        uStack_24 = uVar10 * uVar7;
        uStack_18 = uVar12 * uVar7;
      }
      FUN_65458100((void *)((int)this + -0x88),param_5,param_5,*(int **)((int)this + -0x34),iVar11,
                   &uStack_28,uVar10 * param_4 + uVar8 * *param_5 + param_3,param_4);
      uStack_40 = uVar12;
    }
    if (uVar12 < uVar2) {
      uStack_40 = uVar2 + 1;
      uStack_18 = uVar2;
      if (uVar1 == uVar9) {
        uStack_18 = uStack_40;
      }
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_14 = 1;
      uVar10 = uVar3;
      uStack_24 = uVar12;
      uStack_1c = uVar9;
      if (uVar3 < 8) {
        uStack_24 = uVar12 * uVar7;
        uStack_1c = uVar9 * uVar6;
        uStack_18 = uStack_18 * uVar7;
        uVar10 = uVar7;
      }
      FUN_65458100((void *)((int)this + -0x88),uVar10,uVar10,*(int **)((int)this + -0x34),iVar11,
                   &uStack_28,uVar12 * param_4 + param_3,param_4);
      uVar12 = uStack_40;
      if (uVar1 != uVar9) {
        uVar12 = uVar2;
      }
    }
    if (uVar2 == uVar12) {
      uStack_18 = uVar2 + 1;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_14 = 1;
      uStack_24 = uVar12;
      uStack_1c = uVar1;
      if (uVar3 < 8) {
        uStack_24 = uVar12 * uVar7;
        uStack_1c = uVar1 * uVar6;
        uStack_18 = uStack_18 * uVar7;
      }
      FUN_65458100((void *)((int)this + -0x88),uStack_18,uStack_18,*(int **)((int)this + -0x34),
                   iVar11,&uStack_28,uVar12 * param_4 + param_3,param_4);
    }
    uStack_38 = 0;
    uStack_34 = param_5[1];
    if (uVar3 < 8) {
      uStack_34 = uStack_34 * uVar7;
    }
    uStack_30 = *(uint *)((int)this + -0x74) >> ((byte)param_1 & 0x1f);
    if (uStack_30 == 0) {
      uStack_30 = 1;
    }
    iStack_2c = param_5[3] + 1;
    if (uVar3 < 8) {
      iStack_2c = iStack_2c * uVar7;
    }
    (**(code **)(*(int *)((int)this + -0x88) + 0xc))(iVar11,&uStack_38);
  }
  else {
    FUN_65457f9d(this_00,param_1,param_2,param_3,param_4,(int *)param_5);
  }
  (*DAT_6540215c)(*(int *)((int)this + -0x48) + 0x4a0);
  return (undefined1)uStack_40;
}



/* ===== 65458675  FUN_65458675  size=73 ===== */

void __thiscall FUN_65458675(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + -0x80);
  if (puVar2 != (undefined4 *)0x0) {
    if (param_1 == (undefined4 *)0x0) {
      func_0x654ac945(puVar2,0,0x400);
    }
    else {
      for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_1;
        param_1 = param_1 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    *(undefined1 *)((int)this + 0x51) = 1;
    FUN_654571ba((void *)((int)this + -0x88),'\0');
  }
  return;
}



/* ===== 654586be  FUN_654586be  size=94 ===== */

void __thiscall FUN_654586be(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)((int)this + -0x14) != 0) {
    uVar2 = 0;
    if (*(int *)((int)this + -100) != 0) {
      do {
        uVar1 = 0;
        if (*(int *)((int)this + -0x68) != 0) {
          do {
            (**(code **)(*(int *)((int)this + -0x88) + 4))(uVar1,uVar2,1);
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(uint *)((int)this + -0x68));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + -100));
    }
    FUN_65456a4f((void *)((int)this + -0x20),1,1);
  }
  FUN_6546dba0((void *)((int)this + -0x88),param_1);
  return;
}



/* ===== 6545871c  FUN_6545871c  size=111 ===== */

void __thiscall FUN_6545871c(void *this,char param_1)

{
  int *this_00;
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if ((*(int *)((int)this + -0x60) != 0) && (*(char *)((int)this + -0x4c) != param_1)) {
    uVar1 = 0;
    *(char *)((int)this + -0x4c) = param_1;
    if (*(int *)((int)this + -100) != 0) {
      this_00 = (int *)((int)this + -0x88);
      do {
        local_14 = 0;
        local_10 = local_14;
        local_c = FUN_6546dd86(this_00,*(uint *)((int)this + -0x74),0);
        local_8 = FUN_6546ddbb(this_00,*(uint *)((int)this + -0x70),0);
        (**(code **)(*this_00 + 0xc))(*(int *)((int)this + -0x5c) * uVar1,&local_14);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)this + -100));
    }
  }
  return;
}



/* ===== 65458799  FUN_65458799  size=34 ===== */

void __thiscall FUN_65458799(void *this,uint param_1,char param_2)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = (int)(param_1 & 0x1f) >> 3;
  if (param_2 == '\0') {
    pbVar2 = (byte *)((int)this + iVar1 + (param_1 >> 5) * 4);
    *pbVar2 = *pbVar2 & ~('\x01' << (param_1 & 7));
  }
  else {
    pbVar2 = (byte *)((int)this + iVar1 + (param_1 >> 5) * 4);
    *pbVar2 = *pbVar2 | '\x01' << (param_1 & 7);
  }
  return;
}



/* ===== 654587dc  FUN_654587dc  size=347 ===== */

undefined4 * __thiscall
FUN_654587dc(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,int param_9,uint param_10,uint param_11)

{
  double dVar1;
  double dVar2;
  
  FUN_65456c08(this,param_1,param_2,param_3,param_4,param_5,param_9,param_10,param_11);
  *(undefined **)this = &DAT_654039d8;
  *(undefined **)((int)this + 0x88) = &DAT_65403a60;
  *(int *)((int)this + 0xdc) = param_6;
  *(int *)((int)this + 0xe0) = param_7;
  *(undefined4 *)((int)this + 0xe4) = param_8;
  FUN_654564cc((void *)((int)this + 0xe8),*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
  FUN_654564cc((void *)((int)this + 0x108),*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
  FUN_654564cc((void *)((int)this + 0x128),*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
  *(undefined2 *)((int)this + 0x151) = 0;
  *(float *)((int)this + 0x148) =
       (float)((double)param_6 + (double)(&DAT_65406fd0)[-(param_6 >> 0x1f)]) /
       (float)((double)param_2 + (double)(&DAT_65406fd0)[-(param_2 >> 0x1f)]);
  dVar1 = (double)(&DAT_65406fd0)[-(param_7 >> 0x1f)];
  dVar2 = (double)(&DAT_65406fd0)[-(param_3 >> 0x1f)];
  *(bool *)((int)this + 0x150) = *(uint *)((int)this + 0x1c) < 0xe;
  *(float *)((int)this + 0x14c) =
       (float)((double)param_7 + dVar1) / (float)((double)param_3 + dVar2);
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x8c) = 2;
  return this;
}



/* ===== 65458937  FUN_65458937  size=32 ===== */

void __fastcall FUN_65458937(undefined4 *param_1)

{
  *param_1 = &DAT_654039d8;
  param_1[0x22] = &DAT_65403a60;
  FUN_6545a4bf((int)param_1);
  FUN_65456cc8(param_1);
  return;
}



/* ===== 65458978  FUN_65458978  size=26 ===== */

uint __thiscall FUN_65458978(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0xdc) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 65458992  FUN_65458992  size=26 ===== */

uint __thiscall FUN_65458992(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0xe0) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 654589ac  FUN_654589ac  size=40 ===== */

float10 __fastcall FUN_654589ac(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x151) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x148);
  }
  return (float10)local_8;
}



/* ===== 654589d4  FUN_654589d4  size=40 ===== */

float10 __fastcall FUN_654589d4(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x151) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x14c);
  }
  return (float10)local_8;
}



/* ===== 65458a28  FUN_65458a28  size=24 ===== */

undefined1 __fastcall FUN_65458a28(int param_1)

{
  if ((*(char *)(param_1 + 0x151) != '\0') && (*(char *)(param_1 + 0x152) != '\0')) {
    return 1;
  }
  return 0;
}



/* ===== 65458a40  FUN_65458a40  size=51 ===== */

int __fastcall FUN_65458a40(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + 0xcef4);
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



/* ===== 65458a73  FUN_65458a73  size=641 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_65458a73(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint extraout_EDX;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int local_18;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)((int)this + 0x24) != 0) {
    do {
      uVar8 = 0;
      uVar5 = local_8;
      if (*(int *)((int)this + 0x20) != 0) {
        do {
          uVar3 = *(uint *)((int)this + 0x14) >> ((byte)uVar8 & 0x1f);
          uVar6 = 1;
          if (uVar3 != 0) {
            uVar6 = uVar3;
          }
          uVar4 = *(uint *)((int)this + 0x18) >> ((byte)uVar8 & 0x1f);
          uVar3 = 1;
          if (uVar4 != 0) {
            uVar3 = uVar4;
          }
          uVar4 = *(int *)((int)this + 0x2c) * uVar5 + uVar8;
          cVar2 = FUN_65452592(*(int *)((int)this + 0x34));
          if (cVar2 == '\0') {
            iVar7 = *(int *)((int)this + 0x1c);
            if (iVar7 == 0) {
              FUN_65455be4(*(void **)((int)this + 0xa8),1,*(int *)((int)this + 8));
              iVar7 = *(int *)((int)this + 0x1c);
            }
            if (*(char *)((int)this + 0x150) == '\0') {
              uVar5 = *(uint *)(&DAT_654029e8 + iVar7 * 4);
            }
            else {
              uVar5 = 1;
            }
            uVar5 = *(uint *)(&DAT_65402890 + iVar7 * 4) & 0xf | (uVar5 & 7 | 0xf8000000) << 4;
            local_c = *(int *)(param_1 + 0x10);
            if (local_c == 0) {
              local_c = *(int *)(param_1 + 0xc);
            }
            uVar20 = 0;
            uVar19 = *(undefined4 *)(param_1 + 0x14);
            fVar12 = *(float *)((int)this + 0x14c) * _DAT_65406f1c;
            uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + uVar4 * 0x1c);
            uVar14 = *(uint *)((int)this + 0x1c);
            uVar17 = *(undefined4 *)(param_2 + 0xc);
            fVar10 = *(float *)((int)this + 0x14c) * (float)(int)uVar3;
            fVar13 = *(float *)((int)this + 0x148) * _DAT_65406f1c;
            fVar11 = *(float *)((int)this + 0x148) * (float)(int)uVar6;
            uVar15 = uVar14;
            uVar16 = local_8;
            local_18 = local_c;
            local_c = 0;
LAB_65458ca5:
            FUN_65455eb4(*(void **)((int)this + 0xa8),uVar14,uVar15,uVar8,uVar16,uVar8,uVar16,fVar13
                         ,fVar12,fVar11,fVar10,0,0,(float)(int)uVar6,(float)(int)uVar3,uVar17,uVar18
                         ,0,local_18,uVar19,0,local_c,uVar20,'\0',uVar5,1);
            uVar5 = local_8;
          }
          else {
            uVar5 = extraout_EDX;
            if (*(int *)((int)this + 0xf4) != 0) {
              local_c = *(int *)(param_2 + 0x10);
              if (local_c == 0) {
                local_c = *(int *)(param_2 + 0xc);
              }
              uVar5 = 0xf;
              local_18 = *(int *)(param_1 + 0x10);
              if (local_18 == 0) {
                local_18 = *(int *)(param_1 + 0xc);
              }
              fVar12 = *(float *)((int)this + 0x14c) * _DAT_65406f1c;
              fVar13 = *(float *)((int)this + 0x148) * _DAT_65406f1c;
              uVar20 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4 + uVar4 * 0x1c);
              uVar19 = *(undefined4 *)(param_1 + 0x14);
              fVar10 = *(float *)((int)this + 0x14c) * (float)(int)uVar3;
              fVar11 = *(float *)((int)this + 0x148) * (float)(int)uVar6;
              uVar18 = 0;
              uVar17 = 0;
              uVar15 = *(uint *)((int)this + 0x1c);
              uVar14 = *(uint *)((int)this + 0x1c);
              uVar16 = extraout_EDX;
              goto LAB_65458ca5;
            }
          }
          iVar9 = (uVar4 >> 5) * 4;
          iVar7 = (int)(uVar4 & 0x1f) >> 3;
          pbVar1 = (byte *)((int)this + iVar7 + iVar9 + 0x154);
          *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
          pbVar1 = (byte *)((int)this + iVar7 + iVar9 + 0x178);
          *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
          pbVar1 = (byte *)((int)this + iVar7 + iVar9 + 0x90);
          *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)((int)this + 0x20));
      }
      local_8 = uVar5 + 1;
    } while (local_8 < *(uint *)((int)this + 0x24));
  }
  return;
}



/* ===== 65458cf4  FUN_65458cf4  size=769 ===== */

byte __fastcall FUN_65458cf4(void *param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  void *this;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  int local_60;
  int local_54 [4];
  int local_44;
  undefined4 local_40 [6];
  undefined4 local_28 [9];
  
  cVar2 = FUN_65452592(*(int *)((int)param_1 + 0x34));
  if (((((cVar2 == '\0') ||
        (*(uint *)(&DAT_65402820 + *(int *)((int)param_1 + 0x1c) * 4) <
         *(uint *)(*(int *)((int)param_1 + 0xa8) + 0xcef4))) ||
       (*(int *)(*(int *)((int)param_1 + 0x10) * 0x1510 + 0x520 + *(int *)((int)param_1 + 0x40)) ==
        0xa000)) ||
      ((*(float *)((int)param_1 + 0x148) != DAT_65406f30 ||
       (*(float *)((int)param_1 + 0x14c) != DAT_65406f30)))) || (*(int *)((int)param_1 + 0xe4) != 1)
     ) {
    bVar3 = 1;
  }
  else {
    bVar3 = 0;
  }
  *(byte *)((int)param_1 + 0x152) = bVar3;
  bVar3 = bVar3 ^ 1;
  if (bVar3 == 0) {
    uVar4 = *(uint *)((int)param_1 + 0x28);
    if (uVar4 == 0) {
      uVar4 = *(uint *)((int)param_1 + 0x20);
    }
    FUN_65456a4f((void *)((int)param_1 + 0xac),uVar4,*(uint *)((int)param_1 + 0x24));
    uVar4 = *(uint *)((int)param_1 + 0x28);
    if (uVar4 == 0) {
      uVar4 = *(uint *)((int)param_1 + 0x20);
    }
    FUN_65456a4f((void *)((int)param_1 + 0x128),uVar4,*(uint *)((int)param_1 + 0x24));
    FUN_654564cc(local_28,*(int *)((int)param_1 + 0x40),*(int *)((int)param_1 + 0x10));
    cVar2 = FUN_65452592(*(int *)((int)param_1 + 0x34));
    if (cVar2 == '\0') {
      FUN_6546ddf0(param_1,local_54);
      if (*(char *)((int)param_1 + 0x150) == '\0') {
        local_60 = local_54[0];
      }
      else {
        bVar12 = *(int *)((int)param_1 + 0x1c) != 0x15;
        iVar8 = 0x2c;
        if (bVar12) {
          iVar8 = 0x1c;
        }
        local_60 = *(int *)(iVar8 + *(int *)((int)param_1 + 4));
        iVar8 = 0x30;
        if (bVar12) {
          iVar8 = 0x20;
        }
        local_54[1] = *(int *)(iVar8 + *(int *)((int)param_1 + 4));
        iVar8 = 0x34;
        if (bVar12) {
          iVar8 = 0x24;
        }
        local_54[3] = *(int *)(iVar8 + *(int *)((int)param_1 + 4));
      }
      uVar4 = *(uint *)((int)param_1 + 0x28);
      if (uVar4 == 0) {
        uVar4 = *(uint *)((int)param_1 + 0x20);
      }
      uVar1 = *(uint *)((int)param_1 + 0x24);
      if ((1 < uVar4) || (1 < uVar1)) {
        *(undefined4 *)((int)param_1 + 0xe4) = 1;
      }
      if ((*(int *)(*(int *)((int)param_1 + 0x10) * 0x1510 + 0x520 + *(int *)((int)param_1 + 0x40))
           == 0xa000) && (uVar1 != 1)) {
        local_54[1] = 0;
      }
      cVar2 = FUN_6545689c(*(undefined4 *)((int)param_1 + 0xdc),*(undefined4 *)((int)param_1 + 0xe0)
                           ,uVar4,uVar1,*(int *)((int)param_1 + 0xe4),local_60,local_54[1],
                           local_54[3],0,0,0x28,0,-(uint)(uVar1 != 1) & 4,0,'\0','\0');
      if (cVar2 == '\0') {
        return 0;
      }
      puVar9 = (undefined4 *)((int)param_1 + 0x48);
      FUN_65458a73(param_1,(int)puVar9,(int)local_28);
      if (*(int *)((int)param_1 + 0x1c) == 0) {
        iVar8 = *(int *)((int)param_1 + 0x74);
        puVar11 = (undefined4 *)((int)param_1 + 0xe8);
        for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        if (iVar8 != 0) {
          FUN_65458ff5(param_1);
        }
      }
      else {
        FUN_65456a4f(puVar9,*(uint *)((int)param_1 + 0x2c),*(uint *)((int)param_1 + 0x24));
      }
      *(uint *)((int)param_1 + 0x2c) = uVar4;
    }
    else {
      this = (void *)FUN_65458a40((int)param_1);
      piVar5 = FUN_6546d9b4(this,local_40);
      iVar8 = *(int *)((int)param_1 + 0x40);
      piVar10 = local_54;
      for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar10 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar10 = piVar10 + 1;
      }
      uVar6 = 0x48;
      if (*(int *)(*(int *)((int)param_1 + 0x10) * 0x1510 + 0x520 + iVar8) == 0xa000) {
        bVar12 = *(int *)((int)param_1 + 0xe4) != 1;
        if (bVar12) {
          local_54[1] = 0;
        }
        uVar6 = 0x40;
        if (!bVar12) {
          uVar6 = 0x48;
        }
        if (*(int *)((int)param_1 + 0x24) != 1) {
          local_54[1] = 0;
        }
      }
      cVar2 = FUN_6545689c(*(undefined4 *)((int)param_1 + 0xdc),*(undefined4 *)((int)param_1 + 0xe0)
                           ,*(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),
                           *(int *)((int)param_1 + 0xe4),local_54[0],local_54[1],0,local_44,0,uVar6,
                           0,-(uint)(*(int *)((int)param_1 + 0x24) != 1) & 4,0,'\0','\x01');
      if (cVar2 == '\0') {
        return 0;
      }
      FUN_65458a73(param_1,(int)param_1 + 0x48,(int)local_28);
      FUN_65456a4f((void *)((int)param_1 + 0x48),1,1);
    }
    bVar3 = 1;
    puVar9 = local_28;
    puVar11 = (undefined4 *)((int)param_1 + 0x48);
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
  }
                    /* WARNING: Read-only address (ram,0x65406f30) is written */
  return bVar3;
}



/* ===== 65458ff5  FUN_65458ff5  size=396 ===== */

bool __fastcall FUN_65458ff5(void *param_1)

{
  uint *puVar1;
  char cVar2;
  uint *extraout_EDX;
  uint *local_24;
  undefined4 local_1c;
  int local_18;
  int local_10;
  int local_c;
  
  FUN_6546ddf0(param_1,&local_1c);
  puVar1 = (uint *)((int)param_1 + 0x24);
  cVar2 = FUN_65452592(*(int *)((int)param_1 + 0x34));
  local_24 = extraout_EDX;
  if (cVar2 == '\0') {
    if (*(int *)((int)param_1 + 0xf4) == 0) {
      FUN_6545689c(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                   *extraout_EDX,*puVar1,1,local_1c,local_18,local_10,0,0,0x28,0,
                   -(uint)(*puVar1 != 1) & 4,0,'\0','\0');
    }
    if (*(int *)((int)param_1 + 0x114) == 0) {
      FUN_6545689c(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                   *extraout_EDX,*puVar1,1,local_1c,local_18,local_10,0,0,0x28,0,
                   -(uint)(*puVar1 != 1) & 4,0,'\0','\0');
    }
  }
  else if (*(int *)((int)param_1 + 0xf4) == 0) {
    FUN_6545689c(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                 *extraout_EDX,*puVar1,1,local_1c,local_18,0,0,0,8,0,0,0,'\0','\0');
    FUN_6545689c(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                 *(uint *)((int)param_1 + 0x20),*puVar1,1,local_1c,local_18,0,local_c,0,0x48,0,0,0,
                 '\0','\0');
    local_24 = (uint *)((int)param_1 + 0x20);
  }
  if ((*(int *)((int)param_1 + 0xf4) == 0) || (*(int *)((int)param_1 + 0x114) == 0)) {
    FUN_65456a4f((void *)((int)param_1 + 0xe8),*local_24,*puVar1);
    FUN_65456a4f((void *)((int)param_1 + 0x108),*local_24,*puVar1);
  }
  return *(int *)((int)param_1 + 0xf4) != 0;
}



/* ===== 65459181  FUN_65459181  size=142 ===== */

void __fastcall FUN_65459181(void *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_6546ddf0(param_1,&local_18);
  if (*(char *)((int)param_1 + 0x150) != '\0') {
    iVar1 = 0x34;
    if (*(int *)((int)param_1 + 0x1c) != 0x15) {
      iVar1 = 0x24;
    }
    local_14 = *(undefined4 *)(iVar1 + *(int *)((int)param_1 + 4));
  }
  local_28 = 0;
  local_24 = 0xffffffff;
  bVar2 = *(int *)((int)param_1 + 0x24) == 1;
  if (bVar2) {
    local_2c = 5;
  }
  else {
    local_2c = 9;
  }
  local_1c = (uint)bVar2;
  local_20 = 0;
  local_30 = local_14;
  (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x44) + 0x1c))
            ((int *)**(undefined4 **)((int)param_1 + 0x44),*(undefined4 *)((int)param_1 + 0x54),
             &local_30,(int)param_1 + 0xc0);
  return;
}



/* ===== 6545920f  FUN_6545920f  size=385 ===== */

undefined4 __fastcall FUN_6545920f(void *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  int *extraout_ECX;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint local_3c;
  uint local_38;
  int aiStack_34 [4];
  int iStack_24;
  undefined4 auStack_20 [7];
  
  cVar1 = FUN_65452592(*(int *)((int)param_1 + 0x34));
  cVar2 = FUN_65458a28((int)param_1);
  if (cVar2 == '\0') {
    uVar5 = FUN_65456d88(extraout_ECX);
  }
  else {
    uVar7 = 0;
    local_3c = 0;
    if (*(int *)((int)param_1 + 0x24) != 0) {
      do {
        local_38 = 0;
        if (*(int *)((int)param_1 + 0x20) != 0) {
          do {
            if ((*(int *)((int)param_1 + 0x60) != 0) &&
               (iVar3 = (*DAT_654021b0)(*(int *)((int)param_1 + 0x2c) * uVar7 * 0x1c +
                                        *(int *)((int)param_1 + 0x60) + 0xc), iVar3 == 0)) {
              local_3c = local_3c | 1 << (uVar7 & 0x1f);
            }
            cVar2 = FUN_65459943(param_1,local_38,uVar7,1);
            if (cVar2 != '\0') {
              local_3c = local_3c | 1 << (uVar7 & 0x1f);
            }
            local_38 = local_38 + 1;
          } while (local_38 < *(uint *)((int)param_1 + 0x20));
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)((int)param_1 + 0x24));
    }
    if (cVar1 == '\0') {
      if (*(int *)((int)param_1 + 0xc0) == 0) {
        FUN_65459181(param_1);
      }
      uVar5 = *(undefined4 *)((int)param_1 + 0xc0);
      if (local_3c != 0) {
        FUN_65457a03(param_1,(int)param_1 + 0x48,(int)param_1 + 0xac,local_3c,
                     *(int *)((int)param_1 + 0x2c));
      }
    }
    else {
      if ((*(int *)((int)param_1 + 0xb8) == 0) &&
         ((*(int *)(*(int *)((int)param_1 + 0x10) * 0x1510 + 0x520 + *(int *)((int)param_1 + 0x40))
           != 0xa000 || (*(int *)((int)param_1 + 0xe4) == 1)))) {
        this = (void *)FUN_65458a40((int)param_1);
        piVar4 = FUN_6546d9b4(this,auStack_20);
        iVar3 = *(int *)((int)param_1 + 0x24);
        piVar8 = aiStack_34;
        for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_6545699a((void *)((int)param_1 + 0xac),*(int **)((int)param_1 + 0x54),aiStack_34[1],0,
                     iStack_24,iVar3 != 1);
      }
      uVar5 = *(undefined4 *)((int)param_1 + 0xc0);
    }
  }
  if (*(char *)((int)param_1 + 0xda) != '\0') {
    uVar5 = FUN_65459d87(param_1);
  }
  return uVar5;
}



/* ===== 65459390  FUN_65459390  size=526 ===== */

void __thiscall FUN_65459390(void *this,uint param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  uVar2 = 0xffffffff;
  iVar4 = *(int *)((int)this + 0xe4);
  iVar3 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  if (iVar4 == 1) {
    uVar2 = 0xf;
  }
  else if (iVar4 == 2) {
    uVar2 = 0x10;
  }
  else if (iVar4 == 4) {
    uVar2 = 0x11;
  }
  else if (iVar4 == 8) {
    uVar2 = 0x12;
  }
  else if (iVar4 == 0x10) {
    uVar2 = 0x13;
  }
  if (param_3 == 2) {
    iVar4 = *(int *)((int)this + 0x58);
    if (iVar4 == 0) {
      iVar4 = *(int *)((int)this + 0x54);
    }
    FUN_65455eb4(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),*(uint *)((int)this + 0x1c)
                 ,param_1,param_2,param_1,param_2,0.0,0,
                 (float)((double)*(int *)((int)this + 0x14) +
                        (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x14) >> 0x1f)]),
                 (float)((double)*(int *)((int)this + 0x18) +
                        (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x18) >> 0x1f)]),0,0,
                 (float)((double)*(int *)((int)this + 0xdc) +
                        (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0xdc) >> 0x1f)]),
                 (float)((double)*(int *)((int)this + 0xe0) +
                        (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0xe0) >> 0x1f)]),0,0,0,iVar4,
                 *(undefined4 *)((int)this + 0x5c),0,*(undefined4 *)((int)this + 0x114),
                 *(undefined4 *)(*(int *)((int)this + 0x120) + 4 + iVar3 * 0x1c),'\0',uVar2,1);
  }
  else if (param_3 == 1) {
    iVar4 = *(int *)((int)this + 0x58);
    if (iVar4 == 0) {
      iVar4 = *(int *)((int)this + 0x54);
    }
    fVar6 = (float)((double)*(int *)((int)this + 0xe0) +
                   (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0xe0) >> 0x1f)]);
    fVar5 = (float)((double)*(int *)((int)this + 0xdc) +
                   (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0xdc) >> 0x1f)]);
    FUN_65455eb4(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),*(uint *)((int)this + 0x1c)
                 ,param_1,param_2,param_1,param_2,0.0,0,fVar5,fVar6,0,0,fVar5,fVar6,0,0,0,iVar4,
                 *(undefined4 *)((int)this + 0x5c),0,*(undefined4 *)((int)this + 0xb8),
                 *(undefined4 *)(*(int *)((int)this + 0xc4) + 4 + iVar3 * 0x1c),'\0',uVar2,1);
    pbVar1 = (byte *)((int)this + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4 + 0x154);
    *pbVar1 = *pbVar1 | '\x01' << (param_1 & 7);
  }
  return;
}



/* ===== 6545959e  FUN_6545959e  size=503 ===== */

void __thiscall
FUN_6545959e(void *this,int param_1,int param_2,float param_3,float param_4,float param_5,
            byte param_6)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  float in_XMM3_Da;
  void *local_c;
  
  local_c = *(void **)((int)this + 0xa8);
  cVar1 = *(char *)(*(int *)((int)local_c + 4) + 0x84);
  uVar4 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  uVar10 = uVar4 >> 5;
  iVar2 = (int)(uVar4 & 0x1f) >> 3;
  bVar12 = (*(byte *)((int)this + iVar2 + uVar10 * 4 + 0x160) >> (uVar4 & 7) & 1) != 0;
  iVar7 = *(int *)((int)this + 0x1c);
  if (iVar7 == 0) {
    FUN_65455be4(local_c,1,*(int *)((int)this + 8));
    iVar7 = *(int *)((int)this + 0x1c);
    bVar12 = (bool)(bVar12 & 1U - ((*(byte *)((int)this + iVar2 + uVar10 * 4 + 0x16c) >> (uVar4 & 7)
                                   & 1) != 0));
    local_c = *(void **)((int)this + 0xa8);
  }
  bVar8 = (param_6 ^ 1) & bVar12;
  if (*(char *)((int)this + 0x150) == '\0') {
    uVar11 = *(uint *)(&DAT_654029e8 + iVar7 * 4);
  }
  else {
    uVar11 = 1;
  }
  uVar6 = 0;
  if ((&DAT_65402804)[iVar7] == '\0') {
    uVar6 = 0x10;
  }
  uVar5 = 0;
  if (cVar1 != '\0') {
    uVar5 = 0x18;
  }
  if (bVar8 == 0) {
    _param_6 = 0;
  }
  else {
    _param_6 = *(undefined4 *)((int)this + 0x11c);
  }
  iVar9 = *(int *)((int)this + 0xf8);
  if (iVar9 == 0) {
    iVar9 = *(int *)((int)this + 0xf4);
  }
  FUN_65455eb4(local_c,iVar7,iVar7,param_1,param_2,param_1,param_2,
               *(float *)((int)this + 0x148) * in_XMM3_Da,*(float *)((int)this + 0x14c) * param_3,
               *(float *)((int)this + 0x148) * param_4,*(float *)((int)this + 0x14c) * param_5,
               in_XMM3_Da,param_3,param_4,param_5,*(undefined4 *)((int)this + 0x54),
               *(undefined4 *)(uVar4 * 0x1c + *(int *)((int)this + 0x60)),0,iVar9,
               *(undefined4 *)((int)this + 0xfc),_param_6,0,0,cVar1,
               ((uVar6 | bVar8 | 0xffe00000) << 6 | uVar5 | uVar11 & 7) << 4 |
               *(uint *)(&DAT_65402890 + iVar7 * 4) & 0xf,1);
  pbVar3 = (byte *)((int)this + iVar2 + uVar10 * 4 + 0x16c);
  *pbVar3 = *pbVar3 & ~('\x01' << (uVar4 & 7));
  pbVar3 = (byte *)((int)this + iVar2 + uVar10 * 4 + 0x154);
  *pbVar3 = *pbVar3 & ~('\x01' << (uVar4 & 7));
  pbVar3 = (byte *)((int)this + iVar2 + uVar10 * 4 + 0x90);
  *pbVar3 = *pbVar3 | '\x01' << (uVar4 & 7);
  pbVar3 = (byte *)((int)this + iVar2 + uVar10 * 4 + 0x160);
  *pbVar3 = *pbVar3 & ~('\x01' << (uVar4 & 7));
  (*DAT_654022e0)(*(int *)((int)this + 0x100) + uVar4 * 0x1c + 0xc);
  return;
}



/* ===== 65459795  FUN_65459795  size=430 ===== */

void __thiscall FUN_65459795(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int local_8;
  
  iVar2 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  if (*(int *)((int)this + 0x1c) == 0) {
    FUN_65455be4(*(void **)((int)this + 0xa8),2,*(int *)((int)this + 8));
  }
  uVar4 = 0x16;
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar3 = *(int *)((int)this + 0x1c) * 4;
    if (*(char *)((int)this + 0x150) == '\0') {
      uVar4 = *(uint *)(&DAT_65402890 + iVar3);
    }
    else {
      uVar4 = 6;
    }
    uVar4 = (*(uint *)(&DAT_654029e8 + iVar3) & 7 | 0xf8000020) << 4 | uVar4 & 0xf;
  }
  local_8 = *(int *)((int)this + 0xc0);
  if (local_8 == 0) {
    local_8 = FUN_6545920f(this);
  }
  iVar3 = 1 << ((byte)param_1 & 0x1f);
  fVar5 = (float)((double)iVar3 + (double)(&DAT_65406fd0)[-(iVar3 >> 0x1f)]);
  if (*(int *)((int)this + 0x114) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 * 0x1c + *(int *)((int)this + 0x120));
  }
  iVar3 = *(int *)((int)this + 0x58);
  if (iVar3 == 0) {
    iVar3 = *(int *)((int)this + 0x54);
  }
  FUN_65455eb4(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),*(uint *)((int)this + 0x1c),
               param_1,param_2,param_1,param_2,0.0,0,
               (float)((double)*(int *)((int)this + 0x14) +
                      (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x14) >> 0x1f)]) / fVar5,
               (float)((double)*(int *)((int)this + 0x18) +
                      (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0x18) >> 0x1f)]) / fVar5,0,0,
               (float)((double)*(int *)((int)this + 0xdc) +
                      (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0xdc) >> 0x1f)]) / fVar5,
               (float)((double)*(int *)((int)this + 0xe0) +
                      (double)(&DAT_65406fd0)[-(*(int *)((int)this + 0xe0) >> 0x1f)]) / fVar5,
               *(undefined4 *)((int)this + 0xf4),
               *(undefined4 *)(*(int *)((int)this + 0x100) + iVar2 * 0x1c),uVar1,iVar3,local_8,0,0,0
               ,'\0',uVar4,1);
  return;
}



/* ===== 65459943  FUN_65459943  size=1092 ===== */

undefined1 __thiscall FUN_65459943(void *this,uint param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  undefined4 extraout_ECX;
  undefined4 uVar10;
  int *extraout_EDX;
  uint uVar11;
  int iVar12;
  uint unaff_EDI;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined1 local_31;
  float fStack_24;
  float local_20;
  
  local_31 = 0;
  uVar13 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  iVar12 = uVar13 * 0x1c;
  bVar8 = (byte)param_1;
  if ((*(int *)((int)this + 0x80) == 0) ||
     (iVar4 = (*DAT_654021b0)(*(int *)((int)this + 0x80) + 0xc + iVar12), iVar4 != 0)) {
    if (*(int *)((int)this + 0x1c) == 0) {
      local_20 = (float)(uVar13 >> 5);
      iVar4 = (int)(uVar13 & 0x1f) >> 3;
      if (((*(byte *)((int)this + iVar4 + (int)local_20 * 4 + 0x16c) >> (uVar13 & 7) & 1) != 0) ||
         (iVar6 = (*DAT_654021b0)(*(int *)((int)this + 0x100) + 0xc + iVar12), iVar6 == 0)) {
        iVar1 = *(int *)((int)this + 0x100);
        fStack_24 = *(float *)(iVar1 + 0xc + iVar12);
        uVar5 = *(uint *)(iVar1 + 0x14 + iVar12);
        iVar6 = (int)local_20 * 4;
        uVar7 = *(uint *)(iVar1 + 0x18 + iVar12);
        local_20 = *(float *)(iVar1 + 0x10 + iVar12);
        if ((*(byte *)((int)this + iVar4 + iVar6 + 0x16c) >> (uVar13 & 7) & 1) != 0) {
          uVar7 = *(uint *)((int)this + 0x14) >> (bVar8 & 0x1f);
          uVar11 = *(uint *)((int)this + 0x18) >> (bVar8 & 0x1f);
          fStack_24 = 0.0;
          local_20 = 0.0;
          uVar5 = 1;
          if (uVar7 != 0) {
            uVar5 = uVar7;
          }
          uVar7 = 1;
          if (uVar11 != 0) {
            uVar7 = uVar11;
          }
        }
        FUN_6545959e(this,param_1,param_2,(float)(int)local_20,(float)(int)uVar5,(float)(int)uVar7,0
                    );
        local_31 = 1;
      }
    }
  }
  else {
    if ((*(int *)((int)this + 0xf4) != 0) && (*(int *)((int)this + 0x74) != 0)) {
      iVar4 = *(int *)((int)this + 0x80);
      local_31 = 1;
      piVar9 = (int *)(iVar4 + 0xc + iVar12);
      local_20 = (float)*piVar9;
      fStack_24 = (float)*(int *)(iVar4 + 0x10 + iVar12);
      fVar14 = (float)*(int *)(iVar4 + 0x14 + iVar12);
      fVar15 = (float)*(int *)(iVar4 + 0x18 + iVar12);
      cVar3 = FUN_65452592(*(int *)((int)this + 0x34));
      if (cVar3 == '\0') {
        FUN_65456e05(this,extraout_EDX,*(int **)((int)this + 0x74),param_1,param_2,piVar9);
        FUN_6545959e(this,param_1,param_2,fStack_24,fVar14,fVar15,0);
      }
      else {
        FUN_65456e05(this,extraout_EDX,*(int **)((int)this + 0x74),uVar13,0,piVar9);
        iVar4 = *(int *)((int)this + 0x58);
        if (iVar4 == 0) {
          iVar4 = *(int *)((int)this + 0x54);
        }
        iVar6 = *(int *)((int)this + 0xf8);
        if (iVar6 == 0) {
          iVar6 = *(int *)((int)this + 0xf4);
        }
        FUN_65455eb4(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),
                     *(uint *)((int)this + 0x1c),param_1,param_2,param_1,param_2,
                     *(float *)((int)this + 0x148) * local_20,
                     *(float *)((int)this + 0x14c) * fStack_24,
                     *(float *)((int)this + 0x148) * fVar14,*(float *)((int)this + 0x14c) * fVar15,
                     local_20,fStack_24,fVar14,fVar15,0,0,0,iVar6,*(undefined4 *)((int)this + 0xfc),
                     *(undefined4 *)((int)this + 0x11c),iVar4,
                     *(undefined4 *)(*(int *)((int)this + 0x60) + 4 + iVar12),'\0',0x17,1);
        uVar5 = uVar13 >> 5;
        iVar4 = (int)(uVar13 & 0x1f) >> 3;
        pbVar2 = (byte *)((int)this + iVar4 + uVar5 * 4 + 0x154);
        *pbVar2 = *pbVar2 & ~('\x01' << (uVar13 & 7));
        pbVar2 = (byte *)((int)this + iVar4 + uVar5 * 4 + 0x178);
        *pbVar2 = *pbVar2 | '\x01' << (uVar13 & 7);
        pbVar2 = (byte *)((int)this + iVar4 + uVar5 * 4 + 0x90);
        *pbVar2 = *pbVar2 | '\x01' << (uVar13 & 7);
        (*DAT_654022e8)(*(int *)((int)this + 0x60) + 0xc + iVar12,0,0,
                        *(uint *)((int)this + 0x14) >> (bVar8 & 0x1f),
                        *(uint *)((int)this + 0x18) >> (bVar8 & 0x1f));
      }
    }
    (*DAT_654022e0)(*(int *)((int)this + 0x80) + 0xc + iVar12);
  }
  cVar3 = FUN_65452592(*(int *)((int)this + 0x34));
  if (cVar3 == '\0') {
    if ((param_3 == 1) && (*(int *)((int)this + 0x58) != 0)) {
      local_20 = (float)(uVar13 & 0x1f);
      if ((*(byte *)((int)this + ((int)local_20 >> 3) + (uVar13 >> 5) * 4 + 0x154) >> (uVar13 & 7) &
          1) == 0) {
        func_0x65494982(extraout_ECX,this);
        if (*(char *)((int)this + 0x150) == '\0') {
          iVar12 = FUN_6546ddf0(this,&fStack_24);
          uVar10 = *(undefined4 *)(iVar12 + 4);
        }
        else {
          iVar12 = 0x38;
          if (*(int *)((int)this + 0x1c) != 0x15) {
            iVar12 = 0x28;
          }
          uVar10 = *(undefined4 *)(iVar12 + *(int *)((int)this + 4));
        }
        piVar9 = *(int **)(*(int *)((int)this + 0x44) + 4);
        (**(code **)(*piVar9 + 0xe4))
                  (piVar9,*(undefined4 *)((int)this + 0x54),uVar13,*(undefined4 *)((int)this + 0x58)
                   ,uVar13,uVar10);
        pbVar2 = (byte *)((int)this + ((int)unaff_EDI >> 3) + (uVar13 >> 5) * 4 + 0x154);
        *pbVar2 = *pbVar2 | '\x01' << (unaff_EDI & 7);
        (*DAT_6540215c)(*(int *)((int)this + 0x40) + 0x4a0);
      }
    }
  }
  else if (*(int *)((int)this + 0x58) != 0) {
    if (param_3 == 2) {
      if (*(int *)((int)this + 0x11c) == 0) {
        return local_31;
      }
      if ((*(byte *)((int)this + ((int)(uVar13 & 0x1f) >> 3) + (uVar13 >> 5) * 4 + 0x178) >>
           (uVar13 & 7) & 1) != 0) {
        return local_31;
      }
      iVar12 = 2;
    }
    else {
      if (param_3 != 1) {
        return local_31;
      }
      if (*(int *)((int)this + 0xc0) == 0) {
        return local_31;
      }
      if ((*(byte *)((int)this + ((int)(uVar13 & 0x1f) >> 3) + (uVar13 >> 5) * 4 + 0x154) >>
           (uVar13 & 7) & 1) != 0) {
        return local_31;
      }
      iVar12 = 1;
    }
    FUN_65459390(this,param_1,param_2,iVar12);
  }
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654022e0) is written */
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return local_31;
}



/* ===== 65459d87  FUN_65459d87  size=486 ===== */

undefined4 __fastcall FUN_65459d87(void *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_30;
  int local_2c;
  void *local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_1c = param_1;
  if (*(int *)((int)param_1 + 0x134) == 0) {
    FUN_6546ddf0(param_1,&local_30);
    if (*(char *)((int)param_1 + 0x150) != '\0') {
      bVar9 = *(int *)((int)param_1 + 0x1c) != 0x15;
      iVar7 = 0x2c;
      if (bVar9) {
        iVar7 = 0x1c;
      }
      local_30 = *(undefined4 *)(iVar7 + *(int *)((int)param_1 + 4));
      iVar7 = 0x34;
      if (bVar9) {
        iVar7 = 0x24;
      }
      local_2c = *(int *)(iVar7 + *(int *)((int)param_1 + 4));
    }
    uVar5 = *(uint *)((int)param_1 + 0x28);
    if (uVar5 == 0) {
      uVar5 = *(uint *)((int)param_1 + 0x20);
    }
    FUN_6545689c(*(undefined4 *)((int)param_1 + 0xdc),*(undefined4 *)((int)param_1 + 0xe0),uVar5,
                 *(uint *)((int)param_1 + 0x24),1,local_30,local_2c,0,0,0,8,0,
                 -(uint)(*(int *)((int)param_1 + 0x24) != 1) & 4,0,
                 *(int *)((int)param_1 + 0x24) != 1,'\0');
    *(undefined1 *)((int)param_1 + 0xdb) = 0;
    *(undefined4 *)((int)param_1 + 0xcc) = 0;
    *(undefined4 *)((int)param_1 + 0xd0) = 0;
    *(undefined4 *)((int)param_1 + 0xd4) = 0;
  }
  local_10 = (int)param_1 + 0xcc;
  if (*(int *)((int)param_1 + 0x134) == 0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0xdb) != '\0') goto LAB_65459f5e;
  uVar5 = *(uint *)((int)param_1 + 0x24);
  local_8 = 0;
  uVar8 = 0;
  local_18 = uVar5 & 0x1f;
  local_c = uVar5;
  if (uVar5 == 0) {
LAB_65459f0d:
    piVar3 = *(int **)(*(int *)((int)param_1 + 0x44) + 4);
    (**(code **)(*piVar3 + 0xbc))
              (piVar3,*(undefined4 *)((int)param_1 + 0x134),*(undefined4 *)((int)param_1 + 0x54));
    if (uVar5 != 0) {
      uVar8 = 0;
      do {
        uVar1 = uVar8 + 0x20;
        uVar6 = 0xffffffff;
        if (uVar5 < uVar1) {
          uVar6 = 0xffffffff >> (0x20U - (char)local_18 & 0x1f);
        }
        puVar2 = (uint *)(local_10 + (uVar8 >> 5) * 4);
        *puVar2 = *puVar2 | uVar6;
        uVar8 = uVar1;
        param_1 = local_1c;
      } while (uVar1 < uVar5);
    }
  }
  else {
    local_14 = 0xffffffff >> (0x20U - (char)local_18 & 0x1f);
    do {
      if (uVar8 != 0) goto LAB_65459ebb;
      uVar1 = local_8 + 0x20;
      uVar8 = 0xffffffff;
      if (uVar5 < uVar1) {
        uVar8 = local_14;
      }
      uVar8 = *(uint *)((int)param_1 + (local_8 >> 5) * 4 + 0xcc) & uVar8;
      local_8 = uVar1;
    } while (uVar1 < uVar5);
    if (uVar8 == 0) goto LAB_65459f0d;
LAB_65459ebb:
    uVar8 = 0;
    do {
      local_14 = uVar8 & 0x1f;
      if ((*(byte *)((int)param_1 + ((int)local_14 >> 3) + (uVar8 >> 5) * 4 + 0xcc) >> (uVar8 & 7) &
          1) == 0) {
        piVar3 = *(int **)(*(int *)((int)param_1 + 0x44) + 4);
        (**(code **)(*piVar3 + 0xb8))
                  (piVar3,*(undefined4 *)((int)param_1 + 0x134),uVar8,0,0,0,
                   *(undefined4 *)((int)param_1 + 0x54),uVar8,0);
        pbVar4 = (byte *)((int)param_1 + ((int)local_14 >> 3) + (uVar8 >> 5) * 4 + 0xcc);
        *pbVar4 = *pbVar4 | '\x01' << (local_14 & 7);
        uVar5 = local_c;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  *(undefined1 *)((int)param_1 + 0xdb) = 1;
LAB_65459f5e:
  return *(undefined4 *)((int)param_1 + 0x13c);
}



/* ===== 65459f6d  FUN_65459f6d  size=337 ===== */

void __thiscall FUN_65459f6d(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((*(int *)((int)this + 0xf4) == 0) || (*(int *)((int)this + 0x114) == 0)) {
    FUN_65458ff5(this);
  }
  if (*(int *)((int)this + 0xf4) != 0) {
    uVar6 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    iVar7 = uVar6 * 0x1c;
    pbVar4 = (byte *)((int)this + ((int)(uVar6 & 0x1f) >> 3) + (uVar6 >> 5) * 4 + 0x160);
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    iVar5 = (*DAT_654021b0)(*(int *)((int)this + 0x60) + 0xc + iVar7);
    if (iVar5 == 0) {
      FUN_65459795(this,param_1,param_2);
      iVar5 = *(int *)((int)this + 0x120) + 0xc + iVar7;
      (*DAT_654021c8)(iVar5,iVar5,*(int *)((int)this + 0x60) + 0xc + iVar7);
      (*DAT_654022e0)(*(int *)((int)this + 0x60) + 0xc + iVar7);
    }
    else if (*(int *)((int)this + 0x80) != 0) {
      iVar5 = (*DAT_654021b0)(*(int *)((int)this + 0x80) + 0xc + iVar7);
      if (iVar5 == 0) {
        iVar5 = *(int *)((int)this + 0x80);
        iVar1 = *(int *)(iVar5 + 0x10 + iVar7);
        iVar2 = *(int *)(iVar5 + 0x14 + iVar7);
        iVar3 = *(int *)(iVar5 + 0x18 + iVar7);
        FUN_65456e05(this,*(int **)((int)this + 0xf4),*(int **)((int)this + 0x74),param_1,param_2,
                     (undefined4 *)(iVar5 + 0xc + iVar7));
        FUN_6545959e(this,param_1,param_2,(float)iVar1,(float)iVar2,(float)iVar3,0);
      }
    }
  }
  return;
}



/* ===== 6545a0be  FUN_6545a0be  size=120 ===== */

void __thiscall FUN_6545a0be(void *this,uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 0x100) + 0xc + param_1 * 0x1c;
  (*DAT_654021c8)(iVar2,iVar2,param_2);
  iVar2 = *(int *)((int)this + 0x120) + param_1 * 0x1c + 0xc;
  (*DAT_654021c8)(iVar2,iVar2,param_2);
  uVar3 = param_1 >> 5;
  iVar2 = (int)(param_1 & 0x1f) >> 3;
  pbVar1 = (byte *)((int)this + iVar2 + uVar3 * 4 + 0x154);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  pbVar1 = (byte *)((int)this + iVar2 + uVar3 * 4 + 0x178);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  pbVar1 = (byte *)((int)this + iVar2 + uVar3 * 4 + 0x160);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  *(undefined1 *)((int)this + 0xdb) = 0;
  pbVar1 = (byte *)((int)this + iVar2 + uVar3 * 4 + 0xcc);
  *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  return;
}



/* ===== 6545a136  FUN_6545a136  size=631 ===== */

void __thiscall FUN_6545a136(void *this,uint param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int extraout_ECX;
  int iVar5;
  uint uVar6;
  int unaff_EDI;
  uint uVar7;
  int local_1c [6];
  
  cVar3 = FUN_65458a28((int)this);
  if (cVar3 == '\0') {
    FUN_65456fd6(this_00,param_1,param_2);
  }
  else {
    uVar7 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    if (*(int *)((int)this + 0xfc) != 0) {
      local_1c[0] = uVar7 * 0x1c;
      iVar4 = (*DAT_654021b0)();
      if (iVar4 == 0) {
        iVar4 = *(int *)((int)this + 0x100);
        FUN_6545959e(this,param_1,param_2,(float)*(int *)(iVar4 + 0x10 + local_1c[0]),
                     (float)*(int *)(iVar4 + 0x14 + local_1c[0]),
                     (float)*(int *)(iVar4 + 0x18 + local_1c[0]),1);
      }
    }
    local_1c[0] = uVar7 * 0x1c;
    iVar4 = (*DAT_654021b0)();
    if (iVar4 == 0) {
      if ((*(int *)((int)this + 0xfc) != 0) && (*(int *)((int)this + 0x74) != 0)) {
        iVar4 = extraout_ECX;
        func_0x65494982();
        iVar5 = unaff_EDI + 0xc + *(int *)((int)this + 0x120);
        (*DAT_654021c8)(iVar5,iVar5,*(int *)((int)this + 0x60) + unaff_EDI + 0xc);
        cVar3 = FUN_65452592(*(int *)((int)this + 0x34));
        if (cVar3 == '\0') {
          if (*(int *)((int)this + 0x58) != 0) {
            piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
            iVar5 = 0x38;
            if (*(int *)((int)this + 0x1c) != 0x15) {
              iVar5 = 0x28;
            }
            (**(code **)(*piVar1 + 0xe4))
                      (piVar1,*(undefined4 *)((int)this + 0x54),uVar7,
                       *(undefined4 *)((int)this + 0x58),uVar7,
                       *(undefined4 *)(iVar5 + *(int *)((int)this + 4)));
          }
          pbVar2 = (byte *)((int)this + ((int)(uVar7 & 0x1f) >> 3) + (uVar7 >> 5) * 4 + 0x154);
          *pbVar2 = *pbVar2 | '\x01' << (uVar7 & 7);
          FUN_65459795(this,param_1,param_2);
        }
        else {
          FUN_65459390(this,param_1,param_2,2);
          piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
          (**(code **)(*piVar1 + 0xbc))
                    (piVar1,*(undefined4 *)((int)this + 0xf4),*(undefined4 *)((int)this + 0x114));
        }
        FUN_65456e05(this,*(int **)((int)this + 0x74),*(int **)((int)this + 0xf4),param_1,param_2,
                     (undefined4 *)(*(int *)((int)this + 0x120) + iVar4 + 0xc));
        (*DAT_6540215c)(*(int *)((int)this + 0x40) + 0x4a0);
      }
      (*DAT_654022e0)();
    }
    else if ((*(byte *)((int)this + ((int)(uVar7 & 0x1f) >> 3) + (uVar7 >> 5) * 4 + 0x160) >>
              (uVar7 & 7) & 1) == 0) {
      uVar6 = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      (*DAT_654022e8)(local_1c,0,0);
      if (*(int **)((int)this + 0xf4) != (int *)0x0) {
        FUN_65456e05(this,*(int **)((int)this + 0x114),*(int **)((int)this + 0xf4),param_1,param_2,
                     (undefined4 *)&stack0xffffffd0);
      }
      if (*(int *)((int)this + 0x74) != 0) {
        FUN_65456e05(this,*(int **)((int)this + 0x74),*(int **)((int)this + 0xf4),param_1,param_2,
                     (undefined4 *)(*(int *)((int)this + 0x120) + uVar6 + 0xc));
      }
    }
    pbVar2 = (byte *)((int)this + ((int)(uVar7 & 0x1f) >> 3) + (uVar7 >> 5) * 4 + 0x160);
    *pbVar2 = *pbVar2 | '\x01' << (uVar7 & 7);
  }
  return;
}



/* ===== 6545a3ad  FUN_6545a3ad  size=95 ===== */

char __thiscall FUN_6545a3ad(void *this,uint param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  char cVar2;
  void *this_00;
  uint uVar3;
  
  cVar2 = FUN_65458a28((int)this);
  if (cVar2 == '\0') {
    uVar3 = FUN_6545700e(this_00,param_1,param_2);
    cVar2 = (char)uVar3;
  }
  else {
    cVar2 = FUN_65459943(this_00,param_1,param_2,param_3 & 0xff);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)this + 0xdb) = 0;
      uVar3 = *(int *)((int)this + 0x2c) * param_2 + param_1;
      pbVar1 = (byte *)((int)this + ((int)(uVar3 & 0x1f) >> 3) + (uVar3 >> 5) * 4 + 0xcc);
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
    }
  }
  return cVar2;
}



/* ===== 6545a40c  FUN_6545a40c  size=9 ===== */

void __thiscall FUN_6545a40c(void *this,int param_1,undefined4 param_2)

{
  FUN_65457074(this,param_1,param_2);
  return;
}



/* ===== 6545a415  FUN_6545a415  size=99 ===== */

void __thiscall FUN_6545a415(void *this,uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  uint uVar4;
  
  cVar2 = FUN_65458a28((int)this);
  if (cVar2 == '\0') {
    FUN_65457095(this_00,param_1,param_2);
  }
  else {
    iVar3 = *(int *)((int)this + 0x60) + param_1 * 0x1c + 0xc;
    (*DAT_654021c8)(iVar3,iVar3,param_2);
    uVar4 = param_1 >> 5;
    iVar3 = (int)(param_1 & 0x1f) >> 3;
    pbVar1 = (byte *)((int)this + iVar3 + uVar4 * 4 + 0x154);
    *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
    pbVar1 = (byte *)((int)this + iVar3 + uVar4 * 4 + 0x178);
    *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
    *(undefined1 *)((int)this + 0xdb) = 0;
    pbVar1 = (byte *)((int)this + iVar3 + uVar4 * 4 + 0xcc);
    *pbVar1 = *pbVar1 & ~('\x01' << (param_1 & 7));
  }
  return;
}



/* ===== 6545a478  FUN_6545a478  size=66 ===== */

int __fastcall FUN_6545a478(int param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  cVar1 = FUN_65458a28(param_1);
  if (cVar1 != '\0') {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_65458ff5(this);
    }
    iVar2 = 0;
    if (*(int *)(param_1 + 0xf4) != 0) {
      iVar2 = param_1 + 0xe8;
    }
    return iVar2;
  }
  FUN_654571ba(this,'\0');
  return param_1 + 0x48;
}



/* ===== 6545a4bf  FUN_6545a4bf  size=96 ===== */

void __fastcall FUN_6545a4bf(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x151) != '\0') {
    FUN_65456a4f((void *)(param_1 + 0xe8),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
    FUN_65456a4f((void *)(param_1 + 0x108),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(param_1 + 0x20);
    }
    FUN_65456a4f((void *)(param_1 + 0x128),uVar1,*(uint *)(param_1 + 0x24));
    piVar2 = (int *)(*(int *)(param_1 + 0x40) + 0x49c);
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
  }
  FUN_65457998(param_1);
  return;
}



/* ===== 6545a51f  FUN_6545a51f  size=29 ===== */

byte __fastcall FUN_6545a51f(void *param_1)

{
  byte bVar1;
  
  if (*(char *)((int)param_1 + 0x151) == '\0') {
    bVar1 = FUN_65458cf4(param_1);
    *(byte *)((int)param_1 + 0x151) = bVar1;
    return bVar1;
  }
  return 1;
}



/* ===== 6545a53c  FUN_6545a53c  size=106 ===== */

undefined4 __thiscall
FUN_6545a53c(void *this,int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  
  if (*(char *)((int)this + 0xc9) == '\0') {
    uVar1 = FUN_6545833d(this,param_1,param_2,param_3,param_4,param_5);
    uVar3 = extraout_var_00;
  }
  else {
    func_0x65494982(this,(void *)((int)this + -0x88));
    uVar2 = FUN_65457f9d((void *)((int)this + -0x88),param_1,param_2,param_3,param_4,(int *)param_5)
    ;
    uVar1 = (undefined1)uVar2;
    (*DAT_6540215c)(*(int *)((int)this + -0x48) + 0x4a0);
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,uVar1);
}



/* ===== 6545a5a6  FUN_6545a5a6  size=316 ===== */

void __thiscall FUN_6545a5a6(void *this,undefined4 *param_1)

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
  
  if (*(int *)((int)this + -0x80) != 0) {
    uVar5 = 0;
    iVar3 = 0;
    do {
      if (param_1[iVar3] != *(int *)(*(int *)((int)this + -0x80) + iVar3 * 4)) {
        if ((*(int *)((int)this + -0x6c) == 0) && (*(char *)((int)this + 0xc9) != '\0')) {
          if ((*(int *)((int)this + 0x6c) == 0) || (*(int *)((int)this + 0x8c) == 0)) {
            FUN_65458ff5((void *)((int)this + -0x88));
          }
          if (*(int *)((int)this + -100) != 0) {
            do {
              local_20 = 0;
              if (*(int *)((int)this + -0x68) != 0) {
                do {
                  uVar6 = *(int *)((int)this + -0x5c) * uVar5 + local_20;
                  local_1c = uVar6 * 0x1c;
                  iVar3 = (*DAT_654021b0)(*(int *)((int)this + -0x28) + 0xc + local_1c);
                  if (iVar3 == 0) {
                    FUN_65459795((void *)((int)this + -0x88),local_20,uVar5);
                    (*DAT_654022e0)(*(int *)((int)this + -0x28) + local_1c + 0xc);
                    uVar2 = *(uint *)((int)this + -0x70) >> (bStack_24 & 0x1f);
                    uVar4 = *(uint *)((int)this + -0x74) >> (bStack_24 & 0x1f);
                    if (uVar2 == 0) {
                      uVar2 = 1;
                    }
                    if (uVar4 == 0) {
                      uVar4 = 1;
                    }
                    (*DAT_654022e8)(&local_1c,0,0,uVar4,uVar2);
                    FUN_6545a0be((void *)((int)this + -0x88),uVar6,auStack_18);
                  }
                  pbVar1 = (byte *)((int)this + ((int)(uVar6 & 0x1f) >> 3) + (uVar6 >> 5) * 4 + 0xe4
                                   );
                  *pbVar1 = *pbVar1 | '\x01' << (uVar6 & 7);
                  local_20 = local_20 + 1;
                } while (local_20 < *(uint *)((int)this + -0x68));
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(uint *)((int)this + -100));
          }
        }
        FUN_65458675(this,param_1);
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x100);
  }
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x654022e0) is written */
                    /* WARNING: Read-only address (ram,0x654022e8) is written */
  return;
}



/* ===== 6545a715  FUN_6545a715  size=116 ===== */

undefined4 * __thiscall
FUN_6545a715(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,uint param_8,uint param_9)

{
  FUN_6546dafc(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *(undefined **)this = &DAT_65403ab4;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0xcf00);
  FUN_654564cc((void *)((int)this + 0x48),*(int *)(param_1 + 0xcf00),param_2);
  FUN_654564cc((void *)((int)this + 0x68),*(int *)(param_1 + 0xcf00),param_2);
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x40) + param_2 * 0x1510 + 0x510;
  return this;
}



/* ===== 6545a789  FUN_6545a789  size=124 ===== */

undefined4 * __thiscall
FUN_6545a789(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined1 param_15,undefined1 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  *(undefined4 *)((int)this + 0x10) = param_5;
  *(undefined4 *)((int)this + 0x14) = param_6;
  *(undefined4 *)((int)this + 0x18) = param_7;
  *(undefined4 *)((int)this + 0x1c) = param_8;
  *(undefined4 *)((int)this + 0x20) = param_9;
  *(undefined4 *)((int)this + 0x24) = param_10;
  *(undefined4 *)((int)this + 0x2c) = param_12;
  *(undefined4 *)((int)this + 0x30) = param_13;
  *(undefined4 *)((int)this + 0x34) = param_14;
  *(undefined1 *)((int)this + 0x38) = param_15;
  *(undefined1 *)((int)this + 0x39) = param_16;
  *(undefined4 *)((int)this + 0x40) = param_18;
  *(undefined4 *)((int)this + 0x44) = param_19;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  return this;
}



/* ===== 6545a805  FUN_6545a805  size=230 ===== */

undefined4 * __thiscall
FUN_6545a805(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  FUN_6545a715(this,param_1,*(int *)(param_1 + 0x14),param_6,param_7,iVar1,0,0,0,0);
  *(undefined4 *)((int)this + 0x90) = param_2;
  *(undefined4 *)((int)this + 0x98) = param_3;
  *(undefined4 *)((int)this + 0x9c) = param_4;
  *(undefined4 *)((int)this + 0xa0) = param_8;
  *(undefined4 *)((int)this + 0xa4) = param_9;
  *(undefined4 *)((int)this + 0xa8) = param_5;
  *(int *)((int)this + 0x94) = param_1;
  *(undefined4 *)((int)this + 0xb4) = param_10;
  *(undefined4 *)((int)this + 0x8c) = 1;
  *(undefined **)this = &DAT_65403b54;
  *(undefined **)((int)this + 0x88) = &DAT_65403b18;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb8) = param_11;
  uVar2 = FUN_6546cd54(param_12);
  *(undefined4 *)((int)this + 0xbc) = uVar2;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(uint *)((int)this + 0xc0) = (uint)(param_14 == extraout_EDX);
  *(uint *)((int)this + 0xc4) = 3 - (uint)(param_13 != 1);
  return this;
}



/* ===== 6545a8eb  FUN_6545a8eb  size=37 ===== */

undefined4 * __thiscall FUN_6545a8eb(void *this,byte param_1)

{
  FUN_6545a910(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,200);
  }
  return this;
}



/* ===== 6545a910  FUN_6545a910  size=51 ===== */

void __fastcall FUN_6545a910(undefined4 *param_1)

{
  *param_1 = &DAT_65403b54;
  param_1[0x22] = &DAT_65403b18;
  FUN_6545ab86((int)param_1);
  param_1[0x22] = &DAT_654039d0;
  *param_1 = &DAT_654040e4;
  func_0x654ac807(param_1[3]);
  return;
}



/* ===== 6545a943  FUN_6545a943  size=33 ===== */

void __fastcall FUN_6545a943(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + -0x88);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_6545a910(puVar1);
    func_0x654ac7e1(puVar1,200);
  }
  return;
}



/* ===== 6545a997  FUN_6545a997  size=164 ===== */

bool __thiscall FUN_6545a997(void *this,int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
LAB_6545aa32:
    bVar2 = false;
  }
  else {
    iVar3 = *param_1 + -0x88;
    if (*param_1 == 0) {
      iVar3 = 0;
    }
    *(int *)((int)this + 0xb0) = iVar3;
    if ((((((char)param_1[3] == '\0') && (iVar3 != 0)) &&
         (iVar3 = (**(code **)(*(int *)(iVar3 + 0x88) + 0x24))(), iVar3 == 1)) &&
        (iVar3 = *(int *)((int)this + 0xb0), *(int *)(iVar3 + 0x24) == 1)) &&
       ((piVar1 = (int *)param_1[1], piVar1 == (int *)0x0 ||
        (((*piVar1 == 0 && (piVar1[1] == 0)) &&
         ((*(int *)(iVar3 + 0x14) == piVar1[2] && (*(int *)(iVar3 + 0x18) == piVar1[3])))))))) {
      piVar1 = (int *)param_1[2];
      if (piVar1 == (int *)0x0) goto LAB_6545aa32;
      if (((*piVar1 == 0) && (piVar1[1] == 0)) &&
         (*(int *)(*(int *)((int)this + 0xac) + 0x10) == piVar1[2])) {
        return *(int *)(*(int *)((int)this + 0xac) + 0x14) != piVar1[3];
      }
    }
    bVar2 = true;
  }
  return bVar2;
}



/* ===== 6545aa3b  FUN_6545aa3b  size=331 ===== */

uint __thiscall FUN_6545aa3b(void *this,int *param_1)

{
  ulonglong uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  
  uVar4 = func_0x654950b4(*(undefined4 *)((int)this + 0xa8));
  if ((uVar4 == 0) || (uVar4 == *(uint *)((int)this + 0x94))) {
    iVar5 = *(int *)((int)this + 0x90);
    FUN_6545a789(&stack0xffffffac,*(uint *)((int)this + 0x94),*(undefined4 *)((int)this + 0x10),
                 *(undefined4 *)((int)this + 0xa8),*(undefined4 *)((int)this + 0x14),
                 *(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0xa0),
                 *(undefined4 *)((int)this + 0xa4),*(undefined4 *)((int)this + 0xb4),
                 *(undefined4 *)((int)this + 0xb8),
                 *(undefined4 *)(&DAT_65402f78 + *(int *)(iVar5 + 0x1c) * 4),iVar5,
                 *(undefined4 *)((int)this + 0xbc),
                 *(undefined4 *)(&DAT_65402f64 + *(int *)(iVar5 + 0xce) * 4),
                 *(undefined4 *)((int)this + 0xc0),*(undefined1 *)(iVar5 + 0x26),
                 *(int *)(iVar5 + 0x18) == 1,iVar5,*(undefined4 *)(iVar5 + 0xda),
                 *(undefined4 *)(iVar5 + 0xde));
    iVar5 = func_0x654949b6(extraout_ECX);
    *(int *)((int)this + 0xac) = iVar5;
    uVar4 = 0;
    if (iVar5 != 0) {
      bVar2 = FUN_6545a997(this,param_1);
      if (bVar2) {
        *(undefined4 *)((int)this + 0xb0) = 0;
        cVar3 = func_0x65494f5c(*(undefined4 *)((int)this + 0xac),1);
        if (cVar3 == '\0') {
          uVar4 = func_0x65494f9f(*(undefined4 *)((int)this + 0xa8),0);
          goto LAB_6545ab2f;
        }
      }
      iVar5 = *(int *)((int)this + 0xac);
      if ((*(int *)(iVar5 + 0xd80) != 0) && (*(int **)(iVar5 + 0xd78) != (int *)0x0)) {
        FUN_6545654c((void *)((int)this + 0x48),*(int **)(iVar5 + 0xd70),*(int **)(iVar5 + 0xd78));
      }
      iVar5 = *(int *)((int)this + 0xac);
      *(uint *)((int)this + 0x14) = *(uint *)(iVar5 + 0x10) / *(uint *)(iVar5 + 0x18);
      uVar1 = (ulonglong)*(uint *)(iVar5 + 0x14) / (ulonglong)*(uint *)(iVar5 + 0x1c);
      *(int *)((int)this + 0x18) = (int)uVar1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
LAB_6545ab2f:
  *(undefined4 *)((int)this + 0xa8) = 0;
  return uVar4 & 0xffffff00;
}



/* ===== 6545ab86  FUN_6545ab86  size=48 ===== */

void __fastcall FUN_6545ab86(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    func_0x65494f9f(*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_65456a4f((void *)(param_1 + 0x48),1,1);
  return;
}



/* ===== 6545ac13  FUN_6545ac13  size=77 ===== */

undefined4 __fastcall FUN_6545ac13(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_40;
  int local_3c;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x24);
  if ((*(int *)(iVar1 + 0x18) == 1) && (*(int *)(iVar1 + 0x1c) == 1)) {
    if (*(int *)(iVar1 + 0x28) == 0) goto LAB_6545ac5a;
    if (*(int *)(iVar1 + 0x28) == 1) {
      (**(code **)(**(int **)(iVar1 + 4) + 0x30))(*(int **)(iVar1 + 4),&local_40);
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
      if ((iVar1 == local_40) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x14), iVar1 == local_3c)) goto LAB_6545ac5a;
    }
  }
  uVar2 = 0;
LAB_6545ac5a:
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar2);
}



/* ===== 6545ac60  FUN_6545ac60  size=49 ===== */

void __thiscall FUN_6545ac60(void *this,undefined4 *param_1)

{
  (**(code **)(**(int **)((int)this + -0x48) + 0x1c))
            (*(undefined4 *)((int)this + 0x24),*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
             param_1[5],param_1[6],param_1[7],param_1[8]);
  return;
}



/* ===== 6545ac91  FUN_6545ac91  size=28 ===== */

void __thiscall FUN_6545ac91(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x24);
  *(undefined4 *)(iVar1 + 0xc38) = param_1;
  *(undefined4 *)(iVar1 + 0xc3c) = param_2;
  return;
}



/* ===== 6545acad  FUN_6545acad  size=19 ===== */

void __thiscall FUN_6545acad(void *this,undefined1 param_1)

{
  *(undefined1 *)(*(int *)((int)this + 0x24) + 0xd5a) = param_1;
  return;
}



/* ===== 6545ace9  FUN_6545ace9  size=271 ===== */

undefined4 * __thiscall FUN_6545ace9(void *this,undefined4 *param_1,int param_2)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24 [7];
  void *local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = *(undefined4 *)((int)this + 0xc);
  param_1[2] = 0;
  local_8 = this;
  piVar2 = (int *)func_0x654972b3(*(undefined4 *)((int)this + 0x10),param_2,uVar3);
  if (piVar2 != (int *)0x0) {
    if ((*(int *)(param_2 + 0x20) == 0x2d) || (*(int *)(param_2 + 0x20) == 0x2c)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    iVar4 = func_0x654977bf(uVar3);
    if (iVar4 == -1) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    else {
      local_30 = 5;
      local_34 = *(undefined4 *)(param_2 + 0x20);
      local_2c = 0x1688;
      puVar7 = local_24;
      for (iVar6 = 6; pvVar1 = local_8, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_24[0] = 0;
      local_24[2] = 0;
      local_24[4] = 0;
      local_24[1] = 1;
      local_24[3] = 1;
      func_0x65497a7b(&param_2,iVar4,0);
      piVar5 = *(int **)(*(int *)((int)pvVar1 + 0x10) * 0x18 + 0x520 + *(int *)((int)pvVar1 + 0xc));
      (**(code **)(*piVar5 + 0x48))(piVar5,piVar2,&local_34,param_2);
      this_00 = (void *)func_0x654ac7ca(0x3c);
      if (this_00 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_6546048d(this_00,*(int *)((int)pvVar1 + 0xc),*(int *)((int)pvVar1 + 0x10));
      }
      param_1[2] = piVar5;
      FUN_65460b3c(piVar5,piVar2,iVar4,0xffffffff,0);
      *param_1 = piVar2;
      param_1[1] = iVar4;
    }
  }
  return param_1;
}



/* ===== 6545adf8  FUN_6545adf8  size=102 ===== */

void FUN_6545adf8(int *param_1,undefined4 param_2,void *param_3)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined1 local_40 [32];
  int local_20;
  
  uVar1 = 1;
  FUN_6546100f(param_3,1,1);
  if (param_3 != (void *)0x0) {
    func_0x654ac7e1(param_3,0x3c);
  }
  (**(code **)(*param_1 + 0x28))(param_1,local_40);
  if ((local_20 == 0x2d) || (local_20 == 0x2c)) {
    uVar1 = 2;
  }
  func_0x654978b3(param_2,uVar1,0,0,0);
  func_0x65496f0e(param_1,extraout_ECX);
  return;
}



/* ===== 6545ae5e  FUN_6545ae5e  size=82 ===== */

undefined4 * __thiscall
FUN_6545ae5e(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined2 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0xffffffff;
  *(undefined4 *)((int)this + 0x44) = 0xffffffff;
  return this;
}



/* ===== 6545aeb0  FUN_6545aeb0  size=25 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_6545aeb0(undefined4 *param_1)

{
  *param_1 = 0;
  (*DAT_65402150)(100);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6545aec9  FUN_6545aec9  size=16 ===== */

void __fastcall FUN_6545aec9(undefined4 *param_1)

{
  FUN_6545aed9(param_1);
  FUN_654560ce(param_1);
  return;
}



/* ===== 6545aed9  FUN_6545aed9  size=135 ===== */

void __fastcall FUN_6545aed9(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  
  uVar1 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] == 0) {
      iVar2 = 0;
      goto LAB_6545af13;
    }
    do {
      iVar2 = (uVar1 << 4 | 8) + param_1[1];
LAB_6545af13:
      local_8 = *(undefined4 *)(iVar2 + 4);
      func_0x6549a705(&local_8);
      (**(code **)(**(int **)(iVar2 + 4) + 8))(*(int **)(iVar2 + 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  func_0x654ac807(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 6545af60  FUN_6545af60  size=200 ===== */

undefined4 __thiscall FUN_6545af60(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int local_1c;
  int local_18;
  undefined4 local_c [2];
  
  uVar2 = param_1;
  uVar6 = 0;
  local_c[0] = 0;
  if ((int)param_1 < 0) {
    uVar4 = FUN_6545633c(this,param_1,0);
    if (uVar4 != *(uint *)((int)this + 8)) {
      iVar1 = *(int *)((int)this + 4);
      iVar5 = uVar4 * 0x10;
      if (((*(uint *)(iVar5 + iVar1) == uVar2) && (*(int *)(iVar5 + 4 + iVar1) == 0)) &&
         (puVar7 = (undefined4 *)(iVar1 + 0xc + iVar5), puVar7 != (undefined4 *)0x0)) {
        return *puVar7;
      }
    }
    iVar1 = *(int *)((int)this + 0x14);
    iVar5 = *(int *)((int)this + 0x10);
    FUN_654525a7(&local_1c,0x100);
    cVar3 = FUN_6546b1ba((0xbfff < *(int *)(iVar1 * 0x16c0 + 0x6c0 + iVar5)) + 0x50,1,param_1,
                         &local_1c);
    if (cVar3 != '\0') {
      func_0x654969fc(local_1c,local_18 - local_1c);
      local_c[0] = func_0x6549b747();
      FUN_6545606b(this,&param_1,local_c);
    }
    uVar6 = local_c[0];
    func_0x654ac807(local_1c);
  }
  return uVar6;
}



/* ===== 6545b028  FUN_6545b028  size=254 ===== */

undefined4 * __thiscall FUN_6545b028(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_6546b3ad(this,param_1);
  *(undefined **)this = &DAT_65403bc0;
  *(undefined **)((int)this + 0xc) = &DAT_65403828;
  *(undefined4 *)((int)this + 0xcf00) = 0;
  *(undefined4 *)((int)this + 0xcf04) = 0;
  *(undefined4 *)((int)this + 53000) = 0;
  *(undefined4 *)((int)this + 0xcf7c) = 0;
  *(undefined4 *)((int)this + 0xcf80) = 0;
  *(undefined4 *)((int)this + 0xd02c) = 0;
  *(undefined4 *)((int)this + 0xd030) = 0;
  *(undefined4 *)((int)this + 0xd034) = 0;
  *(undefined4 *)((int)this + 0xd038) = 0;
  *(undefined4 *)((int)this + 0xd03c) = 0;
  *(undefined4 *)((int)this + 0xd040) = 0;
  *(undefined4 *)((int)this + 0xd044) = 0;
  *(undefined4 *)((int)this + 0xd048) = 0xffffffff;
  *(undefined4 *)((int)this + 0xd04c) = 0;
  *(undefined4 *)((int)this + 0xd050) = 0;
  *(undefined4 *)((int)this + 0xd054) = 0;
  *(undefined4 *)((int)this + 0xd058) = 0;
  *(undefined4 *)((int)this + 0xd05c) = 0;
  *(undefined4 *)((int)this + 0xd060) = 0;
  uVar1 = func_0x654ac7fe(0x5000);
  *(undefined4 *)((int)this + 0xd064) = uVar1;
  *(undefined4 *)((int)this + 0xd068) = 0x100;
  *(undefined4 *)((int)this + 0xd06c) = 0;
  *(undefined4 *)((int)this + 0xd070) = 0;
  *(undefined4 *)((int)this + 0xd074) = 0;
  *(undefined4 *)((int)this + 0xd078) = 0;
  func_0x654ac945((int)this + 0xcf0c,0,0x70);
  func_0x654ac945((int)this + 0xcf84,0,0xa0);
  *(undefined4 *)((int)this + 0xd024) = 0;
  *(undefined4 *)((int)this + 0xd028) = 0;
  return this;
}



/* ===== 6545b126  FUN_6545b126  size=37 ===== */

undefined4 * __thiscall FUN_6545b126(void *this,byte param_1)

{
  FUN_6545b14b(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0xd080);
  }
  return this;
}



/* ===== 6545b14b  FUN_6545b14b  size=52 ===== */

void __fastcall FUN_6545b14b(undefined4 *param_1)

{
  *param_1 = &DAT_65403bc0;
  param_1[3] = &DAT_65403828;
  FUN_6545d4b7((int)param_1);
  func_0x654ac807(param_1[0x3419]);
  FUN_6545aec9(param_1 + 0x340b);
  FUN_6546b4e1(param_1);
  return;
}



/* ===== 6545b190  FUN_6545b190  size=62 ===== */

void __thiscall FUN_6545b190(void *this,int param_1,undefined4 param_2)

{
  func_0x654a03bd(*(undefined4 *)((int)this + 53000),*(int *)((int)this + 0xcf04) + 0x1430,
                  param_1 * 0x1000,param_1 * 0x1000 + 0x1000,param_2,0,0);
  return;
}



/* ===== 6545b1ce  FUN_6545b1ce  size=505 ===== */

undefined4 __thiscall FUN_6545b1ce(void *this,int param_1,int param_2,int *param_3)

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
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 extraout_ECX;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined1 local_50 [76];
  
  LOCK();
  *(int *)((int)this + 0xd05c) = *(int *)((int)this + 0xd05c) + 1;
  UNLOCK();
  uVar14 = -(uint)(param_1 != 0) & param_1 - 0xc0U;
  FUN_6545ae5e(local_50,this,*(undefined4 *)(uVar14 + 0x10),*(undefined4 *)(uVar14 + 0xe0));
  puVar10 = (undefined4 *)func_0x654949b6(extraout_ECX);
  iVar1 = *(int *)((int)this + 0xcf04);
  puVar15 = (undefined4 *)(iVar1 + 0x11c0);
  iVar9 = param_3[8];
  iVar12 = param_3[7];
  iVar2 = param_3[6];
  iVar3 = param_3[5];
  iVar4 = param_3[4];
  iVar5 = param_3[3];
  iVar6 = param_3[2];
  iVar7 = param_3[1];
  iVar8 = *param_3;
  func_0x654ab370();
  if (*(char *)(iVar1 + 0x12ec) == '\0') {
LAB_6545b326:
    puVar11 = *(undefined4 **)(iVar1 + 0x12d0);
    *puVar11 = this;
    puVar11[1] = param_1;
    puVar11[2] = param_2;
    puVar11[3] = iVar8;
    puVar11[4] = iVar7;
    puVar11[5] = iVar6;
    puVar11[6] = iVar5;
    puVar11[7] = iVar4;
    puVar11[8] = iVar3;
    puVar11[9] = iVar2;
    puVar11[10] = iVar12;
    *(char *)(puVar11 + 0xb) = (char)iVar9;
    iVar12 = FUN_6545b3c7(puVar11);
  }
  else {
    puVar11 = (undefined4 *)func_0x654ab290(0x30);
    if (puVar11 == (undefined4 *)0x0) {
      FUN_6545aeb0(puVar15);
      goto LAB_6545b326;
    }
    LOCK();
    *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
    UNLOCK();
    puVar11[1] = 0x30;
    puVar11[2] = this;
    puVar11[3] = param_1;
    puVar11[4] = param_2;
    puVar11[5] = iVar8;
    puVar11[6] = iVar7;
    puVar11[7] = iVar6;
    puVar11[8] = iVar5;
    puVar11[9] = iVar4;
    puVar11[10] = iVar3;
    puVar11[0xb] = iVar2;
    puVar11[0xc] = iVar12;
    *(char *)(puVar11 + 0xd) = (char)iVar9;
    puVar13 = (undefined4 *)((int)puVar11 + 0x3bU & 0xfffffffc);
    *puVar13 = 0;
    *puVar11 = &DAT_653af7c7;
    iVar12 = *(int *)(iVar1 + 0x12e4) * 0x14;
    puVar15[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar13;
    if (*(char *)(iVar1 + 0x12ed) != '\0') {
      *puVar15 = 0;
      iVar12 = (*DAT_654020d4)(*(undefined4 *)(iVar1 + 0x1220));
      goto LAB_6545b386;
    }
  }
  *puVar15 = 0;
LAB_6545b386:
  if (param_2 != 0) {
    iVar12 = func_0x654abca0();
  }
  if (puVar10 != (undefined4 *)0x0) {
    func_0x65495892(puVar10);
    iVar12 = func_0x65494f9f(*puVar10,0);
  }
  return CONCAT31((int3)((uint)iVar12 >> 8),1);
}



/* ===== 6545b3c7  FUN_6545b3c7  size=104 ===== */

void __cdecl FUN_6545b3c7(undefined4 *param_1)

{
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_28 = param_1[3];
  local_24 = param_1[4];
  local_20 = param_1[5];
  local_1c = param_1[6];
  local_18 = param_1[7];
  local_14 = param_1[8];
  local_10 = param_1[9];
  local_c = param_1[10];
  local_8 = *(undefined1 *)(param_1 + 0xb);
  FUN_6545f8cc((void *)*param_1,(undefined4 *)param_1[1],param_1[2],&local_28);
  return;
}



/* ===== 6545b42f  FUN_6545b42f  size=29 ===== */

int FUN_6545b42f(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0xc0;
  if ((*(int *)(param_1 + 4) == 0) && (param_1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 6545b44c  FUN_6545b44c  size=22 ===== */

uint FUN_6545b44c(int param_1)

{
  return -(uint)(param_1 != 0) & param_1 - 0xc0U;
}



/* ===== 6545b462  FUN_6545b462  size=325 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_6545b462(int param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  undefined *local_18 [4];
  undefined4 local_8;
  
  if ((DAT_65410ba8 & 1) == 0) {
    DAT_65410ba8 = DAT_65410ba8 | 1;
    local_18[1] = (undefined *)0x0;
    local_18[2] = (undefined *)0x0;
    local_8 = 0;
    local_18[0] = (undefined *)0x2;
    iVar2 = 5;
    ppuVar3 = local_18;
    puVar4 = &DAT_65410a30;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_18[0] = (undefined *)0x3;
    local_8 = 5;
    local_18[1] = (undefined *)0x0;
    local_18[2] = (undefined *)0x0;
    ppuVar3 = local_18;
    puVar4 = &DAT_65410a44;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_18[0] = (undefined *)0x3;
    local_8 = 5;
    local_18[1] = (undefined *)0x1;
    local_18[2] = (undefined *)0x0;
    ppuVar3 = local_18;
    puVar4 = &DAT_65410a58;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_18[0] = (undefined *)0x3;
    local_8 = 5;
    local_18[1] = (undefined *)0x2;
    local_18[2] = (undefined *)0x0;
    ppuVar3 = local_18;
    puVar4 = &DAT_65410a6c;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_18[0] = (undefined *)0x3;
    local_18[1] = (undefined *)0x3;
    local_8 = 5;
    local_18[2] = (undefined *)0x0;
    ppuVar3 = local_18;
    puVar4 = &DAT_65410a80;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_18[0] = (undefined *)0x3;
    local_8 = 5;
    local_18[1] = (undefined *)0x4;
    local_18[2] = (undefined *)0x0;
    ppuVar3 = local_18;
    puVar4 = &DAT_65410a94;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_8 = 5;
    local_18[0] = (undefined *)0x0;
    local_18[1] = (undefined *)0x1;
    local_18[2] = &DAT_6540c030;
    ppuVar3 = local_18;
    puVar4 = &DAT_65410aa8;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    _DAT_65410acc = 5;
    _DAT_65410ac4 = 0;
    _DAT_65410abc = 1;
    _DAT_65410ac0 = 1;
    _DAT_65410ac8 = 2;
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0xcf00) + 0x50c) + 4))
            (*(undefined4 *)(param_1 + 0x14),1,&DAT_6540c07c,0);
  return;
}



/* ===== 6545b5a7  FUN_6545b5a7  size=86 ===== */

void __fastcall FUN_6545b5a7(int param_1)

{
  undefined4 local_8;
  
  *(int *)(param_1 + 0xcf04) =
       *(int *)(param_1 + 0xcf00) + *(int *)(param_1 + 0x14) * 0x16c0 + 0x6c0;
  local_8 = *(undefined4 *)(param_1 + 0xd028);
  func_0x6549aa0b(&local_8);
  func_0x654ac7e1(*(undefined4 *)(param_1 + 0xd028),8);
  *(undefined4 *)(param_1 + 0xd028) = 0;
  return;
}



/* ===== 6545b5fd  FUN_6545b5fd  size=138 ===== */

uint __fastcall FUN_6545b5fd(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x65497206(param_1[5],0x40000,0,1);
  param_1[0x33c2] = iVar1;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_6546bced(param_1);
    if ((char)uVar2 != '\0') {
      func_0x6549e7d4(param_1[0x33c2],0,1,0);
      uVar3 = func_0x6549e596(0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = func_0x654ac7e1(param_1[0x33c2],4);
    param_1[0x33c2] = 0;
  }
  return uVar2 & 0xffffff00;
}



/* ===== 6545b687  FUN_6545b687  size=76 ===== */

undefined4 __fastcall FUN_6545b687(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x65496f32(DAT_6540c250,1,&DAT_65409378,param_1 + 0xd024);
  if ((char)uVar1 != '\0') {
    uVar2 = func_0x65496f32(DAT_6540c250,0x28,&DAT_65409328,param_1 + 0xcf84);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = FUN_6545b6d3(param_1);
  }
  return uVar1 & 0xffffff00;
}



/* ===== 6545b6d3  FUN_6545b6d3  size=33 ===== */

void __fastcall FUN_6545b6d3(int param_1)

{
  func_0x65496fe0(1,param_1 + 0xd024);
  func_0x65496fe0(0x28,param_1 + 0xcf84);
  return;
}



/* ===== 6545b6f4  FUN_6545b6f4  size=511 ===== */

bool __thiscall
FUN_6545b6f4(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_8c;
  int *local_88 [18];
  undefined4 auStack_40 [2];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  puStack_a0 = *(undefined4 **)((int)this + 0xd044);
  if (puStack_a0 != (undefined4 *)0x0) {
    uStack_9c = 0;
    uStack_a4 = 0x6545b725;
    func_0x6549c10b();
    iStack_a8 = *(undefined4 *)((int)this + 0xd044);
    uStack_ac = 0x6545b733;
    func_0x65496f0e();
  }
  iVar3 = *(int *)((int)this + 0xd048);
  piVar1 = (int *)((int)this + 0xcf04);
  local_88[0] = piVar1;
  if (iVar3 == -1) {
    uStack_9c = 1;
    puStack_a0 = (undefined4 *)0x6545b759;
    iVar3 = func_0x654977bf();
    *(int *)((int)this + 0xd048) = iVar3;
  }
  if (iVar3 != -1) {
    uStack_30 = param_1;
    uStack_9c = 0;
    uStack_28 = param_2;
    puStack_a0 = auStack_40;
    uStack_2c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_a4 = *(undefined4 *)((int)this + 0x14);
    auStack_40[0] = 3;
    uStack_38 = 0;
    uStack_24 = 1;
    uStack_22 = 1;
    uStack_20 = 0x1c;
    uStack_1c = 1;
    iStack_a8 = 0x6545b7e3;
    iVar3 = func_0x654972b3();
    *(int *)((int)this + 0xd044) = iVar3;
    if (iVar3 != 0) {
      iStack_a8 = *piVar1;
      uStack_ac = 0;
      uStack_b0 = param_4;
      uStack_8c = 0;
      uStack_b4 = param_3;
      local_88[0] = (int *)0x0;
      local_88[1] = (int *)0x0;
      local_88[2] = (int *)param_1;
      local_88[3] = (int *)param_2;
      local_88[4] = (int *)0x1;
      cVar2 = func_0x654a08cb(iVar3,0,iStack_a8 + 0x1430,&uStack_8c);
      if (cVar2 == '\0') {
        (**(code **)(**(int **)((int)this + 0xd044) + 8))(*(int **)((int)this + 0xd044));
        *(undefined4 *)((int)this + 0xd044) = 0;
      }
      else {
        func_0x6549e596(0);
        ppiVar5 = local_88;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *ppiVar5 = (int *)0x0;
          ppiVar5 = ppiVar5 + 1;
        }
        local_88[0] = (int *)0x0;
        local_88[2] = (int *)0x0;
        local_88[3] = (int *)0x0;
        local_88[1] = (int *)0xffffffff;
        puVar4 = (undefined4 *)func_0x65497a7b(&uStack_b4,*(undefined4 *)((int)this + 0xd048),0);
        piVar1 = *(int **)(*(int *)((int)this + 0x14) * 0x18 + 0x520 + *(int *)((int)this + 0xcf00))
        ;
        (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)((int)this + 0xd044),&uStack_a4,*puVar4)
        ;
      }
    }
  }
  return *(int *)((int)this + 0xd044) != 0;
}



/* ===== 6545b8f3  FUN_6545b8f3  size=126 ===== */

void __fastcall FUN_6545b8f3(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xcf04) + 0x1304);
  func_0x6549b137(&local_14,2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xcf04) + 0x1300) + 0xc),
                  *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  if (local_c != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(param_1 + 0xce30);
    for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
      *local_c = *puVar2;
      puVar2 = puVar2 + 1;
      local_c = local_c + 1;
    }
    func_0x6549b181();
    func_0x6549ef89(*(undefined4 *)(*(int *)(param_1 + 0xcf04) + 0x1304),0,local_14,local_10);
  }
  return;
}



/* ===== 6545b971  FUN_6545b971  size=177 ===== */

void __thiscall FUN_6545b971(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  
  *(void **)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x634);
  *piVar1 = *piVar1 + 1;
  func_0x6549e7d4(param_1,param_2,0,0);
  lVar3 = func_0x6549ea8d();
  cVar2 = func_0x6549e755(0);
  if ((cVar2 == '\0') || (lVar3 == 0)) {
    func_0x6549c10b(param_1,param_2);
  }
  else {
    func_0x6549eacc(lVar3);
  }
  return;
}



/* ===== 6545ba22  FUN_6545ba22  size=900 ===== */

void __thiscall FUN_6545ba22(void *this,undefined4 *param_1,undefined4 param_2)

{
  double dVar1;
  double dVar2;
  float fVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  undefined1 local_b8 [16];
  uint local_a8;
  uint local_a0;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_80 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  
  *(undefined4 *)((int)this + 0xcf14) = param_2;
  *(undefined4 *)((int)this + 0xcf10) = *(undefined4 *)((int)this + 0xd024);
  *(undefined4 *)((int)this + 0xcf38) = *(undefined4 *)((int)this + 0xd028);
  piVar4 = (int *)param_1[0xe];
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)param_1[0x16];
  }
  (**(code **)(*piVar4 + 0x28))(piVar4,local_b8);
  *(undefined4 *)((int)this + 0xcf70) = local_90;
  *(undefined4 *)((int)this + 0xcf6c) = local_94;
  uVar5 = func_0x6549a484((int)this + 0xcf0c);
  func_0x6549e7aa(uVar5);
  func_0x6549ee6f(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),uVar5);
  func_0x6549eeaa(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),5);
  local_20 = local_a8 >> ((byte)param_1[8] & 0x1f);
  local_1c = local_a0 >> ((byte)param_1[8] & 0x1f);
  local_40 = 0;
  local_3c = 0;
  local_30 = 0;
  if (local_20 == 0) {
    local_20 = 1;
  }
  local_2c = 0x3f800000;
  local_28 = 0;
  local_24 = 0;
  if (local_1c == 0) {
    local_1c = 1;
  }
  dVar10 = (double)(int)local_20;
  dVar1 = (double)(&DAT_65406fd0)[-((int)local_20 >> 0x1f)];
  dVar11 = (double)(int)local_1c;
  dVar2 = (double)(&DAT_65406fd0)[-((int)local_1c >> 0x1f)];
  local_38 = (float)(dVar10 + dVar1);
  local_34 = (float)(dVar11 + dVar2);
  func_0x6549f72e(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),1,&local_40);
  func_0x6549f6a3(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),1,&local_28);
  *(float *)((int)this + 0xce30) = (float)(dVar10 + dVar1);
  *(float *)((int)this + 0xce34) = (float)(dVar11 + dVar2);
  *(undefined4 *)((int)this + 0xce90) = param_1[0xb];
  *(undefined4 *)((int)this + 0xce94) = param_1[0xc];
  fVar3 = DAT_65406f24;
  *(float *)((int)this + 0xcee0) =
       (float)((double)(int)param_1[0xb] + (double)(&DAT_65406fd0)[-((int)param_1[0xb] >> 0x1f)]);
  *(float *)((int)this + 0xcee4) =
       (float)((double)(int)param_1[0xc] + (double)(&DAT_65406fd0)[-((int)param_1[0xc] >> 0x1f)]);
  fVar9 = (float)param_1[6];
  if (fVar9 < (float)param_1[4] || fVar9 == (float)param_1[4]) {
    fVar9 = (float)param_1[4];
  }
  else {
    fVar9 = fVar9 - fVar3;
  }
  *(float *)((int)this + 0xce98) = fVar9;
  fVar9 = (float)param_1[7];
  if (fVar9 < (float)param_1[5] || fVar9 == (float)param_1[5]) {
    fVar9 = (float)param_1[5];
  }
  else {
    fVar9 = fVar9 - fVar3;
  }
  *(float *)((int)this + 0xce9c) = fVar9;
  FUN_6545b8f3((int)this);
  local_80[1] = param_1[1];
  local_80[3] = param_1[5];
  uVar5 = 1;
  local_80[0] = *param_1;
  local_80[2] = param_1[4];
  local_70 = param_1[2];
  local_68 = param_1[6];
  local_5c = param_1[3];
  local_54 = param_1[7];
  if (*(int *)((int)this + 0xcef0) == 0x100) {
    *(undefined4 *)((int)this + 0xcef0) = 0;
    uVar5 = 2;
  }
  iVar6 = *(int *)(*(int *)((int)this + 0xcf04) + 0x1304);
  local_6c = local_80[1];
  local_64 = local_80[3];
  local_60 = local_80[0];
  local_58 = local_80[2];
  local_50 = local_70;
  local_4c = local_5c;
  local_48 = local_68;
  local_44 = local_54;
  func_0x6549b137(local_18,uVar5,
                  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1300) + 0xc),
                  *(undefined4 *)(iVar6 + 0x938),*(undefined4 *)(iVar6 + 0x93c));
  if (local_10 != 0) {
    puVar7 = local_80;
    puVar8 = (undefined4 *)(*(int *)((int)this + 0xcef0) * 0x40 + local_10);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    func_0x6549b181();
  }
  local_10 = 0x4000;
  local_c = 0x10;
  func_0x6549f215(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),0,1,local_18);
  func_0x6549f959(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),4,1,
                  *(int *)((int)this + 0xcef0) << 2,0);
  *(int *)((int)this + 0xcef0) = *(int *)((int)this + 0xcef0) + 1;
  return;
}



/* ===== 6545bda6  FUN_6545bda6  size=486 ===== */

int FUN_6545bda6(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  char extraout_DL;
  undefined1 local_b0 [56];
  undefined4 local_78 [4];
  uint local_68;
  uint local_60;
  undefined2 local_5a;
  int local_58;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  int local_2c [2];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined1 local_10;
  undefined3 uStack_f;
  void *local_c;
  
  (**(code **)(**(int **)(param_2 + 0xc) + 0x28))(*(int **)(param_2 + 0xc),local_78);
  local_68 = local_68 >> ((byte)param_3 & 0x1f);
  local_3c = 0;
  local_38 = 0;
  uVar3 = 1;
  if (local_68 != 0) {
    uVar3 = local_68;
  }
  local_60 = local_60 >> ((byte)param_3 & 0x1f);
  uVar4 = 1;
  if (local_60 != 0) {
    uVar4 = local_60;
  }
  local_34 = uVar3;
  local_30 = uVar4;
  (*DAT_654021c0)(&local_20,param_5,&local_3c);
  cVar1 = FUN_65452592(*(int *)(param_1 + 0x34));
  if ((cVar1 == '\0') ||
     (*(char *)(*(int *)((int)local_c + 0x14) * 0x18 + 0x532 + *(int *)((int)local_c + 0xcf00)) !=
      '\0')) {
    uVar3 = FUN_6546b6f2(uVar3);
    uVar4 = FUN_6546b6f2(uVar4);
  }
  else {
    (*DAT_654022e8)(&local_20,0,0,uVar3,uVar4);
  }
  local_58 = *(int *)(param_2 + 0x2c);
  local_5a = 1;
  FUN_6545e866((void *)((int)local_c + 0xd064),local_2c,local_78);
  iVar5 = 0;
  if (local_2c[0] != 0) {
    if ((((local_20 == 0) && (local_1c == 0)) && (local_18 == uVar3)) && (local_14 == uVar4)) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    if (((*(int *)(param_1 + 0x20) == 1) && (*(int *)(param_1 + 0x24) == 1)) && (cVar1 != '\0')) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    _local_10 = CONCAT31(uStack_f,uVar6);
    cVar2 = FUN_65452592(*(int *)(param_1 + 0x34));
    if (((cVar2 != '\0') && (extraout_DL == '\0')) &&
       (((&DAT_65402a58)[*(int *)(param_1 + 0x1c)] != '\0' &&
        ((local_58 == 0x2c || (local_58 == 0x2d)))))) {
      FUN_6545e43a(local_c,param_2,local_24,*(undefined4 *)(param_2 + 0xc),local_2c[0],uVar3,uVar4,
                   (*(int *)(param_1 + 0x24) + param_4) * *(int *)(param_1 + 0x2c) + param_3,uVar3,
                   uVar4,1,local_58,local_58,0,local_20,local_1c,&local_20,1,1,'\0','\0');
    }
    iVar5 = *(int *)(param_1 + 0x2c);
    (**(code **)(**(int **)(local_24 + 0xc) + 0x28))(*(int **)(local_24 + 0xc),local_b0);
    FUN_6545e43a(local_c,param_2,local_24,*(undefined4 *)(param_2 + 0xc),local_2c[0],uVar3,uVar4,
                 iVar5 * param_4 + param_3,uVar3,uVar4,0,local_58,local_58,0,local_20,local_1c,
                 &local_20,1,1,(char)_local_10,cVar1);
    iVar5 = local_24;
  }
  return iVar5;
}



/* ===== 6545bf8c  FUN_6545bf8c  size=1672 ===== */

void __thiscall
FUN_6545bf8c(void *this,float *param_1,int param_2,uint param_3,uint param_4,char param_5,
            float *param_6,float param_7)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  float **ppfVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong lVar18;
  undefined1 local_78 [16];
  uint local_68;
  uint local_60;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  
  uVar9 = param_4;
  local_c = this;
  if (param_7._0_1_ == '\0') {
    local_1c = (float)-((int)param_4 >> 0x1f);
    fVar12 = param_1[6];
    fVar14 = param_1[4];
    fVar11 = param_1[7];
    fVar15 = param_1[5];
    fVar16 = ((fVar12 - fVar14) / (param_1[2] - *param_1)) * DAT_65406f24;
    fVar17 = ((fVar11 - fVar15) / (param_1[3] - param_1[1])) * DAT_65406f24;
    local_14 = fVar17;
    local_10 = fVar16;
    if (local_1c == 0.0) {
      if ((param_4 == 5) || (param_4 == 4)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
    else {
      uVar3 = FUN_6546b156(param_4);
      cVar2 = (char)uVar3;
    }
    param_7 = (float)CONCAT31(param_7._1_3_,cVar2);
    uVar3 = uVar9;
    if (cVar2 != '\0') {
      (**(code **)(*(int *)param_1[0x12] + 0x28))((int *)param_1[0x12],local_78);
      local_68 = local_68 >> (SUB41(param_1[0xb],0) & 0x1f);
      local_60 = local_60 >> (SUB41(param_1[0xb],0) & 0x1f);
      uVar3 = 1;
      if (local_68 != 0) {
        uVar3 = local_68;
      }
      uVar4 = 1;
      if (local_60 != 0) {
        uVar4 = local_60;
      }
      fVar12 = (float)((double)(int)uVar3 + (double)(&DAT_65406fd0)[-((int)uVar3 >> 0x1f)]);
      fVar16 = local_10 / fVar12;
      fVar11 = (float)((double)(int)uVar4 + (double)(&DAT_65406fd0)[-((int)uVar4 >> 0x1f)]);
      fVar17 = local_14 / fVar11;
      fVar13 = DAT_65406f28;
      if ((char)param_6 != '\0') {
        fVar13 = DAT_65406f30;
      }
      fVar14 = (fVar13 + param_1[4]) / fVar12;
      fVar15 = (fVar13 + param_1[5]) / fVar11;
      fVar12 = (fVar13 + param_1[6]) / fVar12;
      fVar11 = (fVar13 + param_1[7]) / fVar11;
      uVar3 = param_4;
    }
    param_1[4] = fVar14 - fVar16;
    param_1[5] = fVar15 - fVar17;
    param_1[6] = fVar12 - fVar16;
    param_1[7] = fVar11 - fVar17;
    fVar12 = local_1c;
  }
  else {
    fVar12 = (float)(param_4 >> 0x1f);
    uVar3 = param_4;
  }
  if ((fVar12 != 0.0) && (((byte)uVar3 & 0xf) == 2)) {
    FUN_6546dc13((uint *)&param_6,(int)this,param_3);
    uVar9 = ~((int)param_6 << 8) & 0x40000000U | ((uint)param_6 & 0xfff00) << 10 |
            uVar3 & 0x8003ffff;
    param_4 = uVar9;
  }
  if ((int)uVar9 < 0) {
    local_10 = (float)FUN_6545af60((void *)((int)this + 0xd02c),uVar9);
  }
  else {
    local_10 = *(float *)((int)this + uVar9 * 4 + 0xcf84);
  }
  *(void **)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x634);
  *piVar1 = *piVar1 + 1;
  func_0x6549e7aa(*(undefined4 *)((int)this + 0xcf0c));
  func_0x6549ede5(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),
                  *(undefined4 *)((int)this + 0xcf0c));
  FUN_6546c34f(this,param_2,0,0);
  func_0x6549e7d4(*(undefined4 *)((int)this + 53000),0,1,0x80);
  pfVar10 = param_1;
  func_0x6549e7d4(param_1[0x12],param_1[0xd],0,0x80);
  if (pfVar10[0x13] != 0.0) {
    func_0x6549e7d4(pfVar10[0x13],pfVar10[0xd],0,0x80);
  }
  param_6 = pfVar10 + 10;
  if (pfVar10[0xe] != 0.0) {
    func_0x6549e7d4(pfVar10[0xe],*param_6,0,4);
  }
  if (pfVar10[0xf] != 0.0) {
    func_0x6549e7d4(pfVar10[0xf],pfVar10[10],0,4);
  }
  if (pfVar10[0x16] != 0.0) {
    func_0x6549e7d4(pfVar10[0x16],*param_6,0,0x10);
  }
  uVar3 = param_3;
  param_6 = (float *)0x2;
  if (uVar9 != 4) {
    if (uVar9 != 5) {
      if (uVar9 == 6) goto LAB_6545c412;
      if (uVar9 != 7) {
        if (param_7._0_1_ == '\0') {
          if (param_3 < 0xe) {
            lVar18 = (**(code **)(**(int **)((int)this + 53000) + 0x2c))
                               (*(int **)((int)this + 53000));
            this = local_c;
            func_0x6549f026(*(undefined4 *)(*(int *)((int)local_c + 0xcf04) + 0x1304),1,
                            lVar18 + (ulonglong)
                                     (uint)(*(char *)((int)local_c + uVar3 * 4 + 0x3c) * 0x1000));
            func_0x6549f026(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),2,
                            lVar18 + (ulonglong)
                                     (uint)(*(char *)((int)this + param_3 * 4 + 0x3d) * 0x1000));
            func_0x6549f026(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),3,
                            lVar18 + (ulonglong)
                                     (uint)(*(char *)((int)this + param_3 * 4 + 0x3e) * 0x1000));
            func_0x6549f026(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),4,
                            lVar18 + (ulonglong)
                                     (uint)(*(char *)((int)this + param_3 * 4 + 0x3f) * 0x1000));
            pfVar10 = param_1;
          }
          if (param_2 == 0) {
            lVar18 = (**(code **)(**(int **)((int)this + 53000) + 0x2c))
                               (*(int **)((int)this + 53000));
            func_0x6549f026(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),5,lVar18 + 0x2000
                           );
          }
        }
        goto LAB_6545c44a;
      }
    }
    param_7 = (float)((double)(int)pfVar10[0xc] +
                     (double)(&DAT_65406fd0)[-((int)pfVar10[0xc] >> 0x1f)]);
    func_0x6549eed7(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),7,param_7,1);
  }
LAB_6545c412:
  param_7 = (float)((double)(int)pfVar10[0xb] +
                   (double)(&DAT_65406fd0)[-((int)pfVar10[0xb] >> 0x1f)]);
  func_0x6549eed7(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),7,param_7,0);
LAB_6545c44a:
  iVar8 = *(int *)(*(int *)((int)this + 0xcf04) + 0x1304);
  cVar2 = func_0x6549dcb0(2,*(undefined4 *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1300) + 0xc),
                          *(undefined4 *)(iVar8 + 0x938),*(undefined4 *)(iVar8 + 0x93c),&local_40);
  if (cVar2 != '\0') {
    func_0x6549ed69(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),1,local_34);
    local_20 = pfVar10[0x14];
    local_1c = pfVar10[0x15];
    local_28 = 1;
    local_24 = 1;
    param_7 = (float)((local_1c != 0.0) + 1);
    piVar1 = *(int **)(*(int *)((int)this + 0x14) * 0x18 + 0x520 + *(int *)((int)this + 0xcf00));
    (**(code **)(*piVar1 + 0x5c))(piVar1,1,local_38,&param_7,param_7,&local_20,&local_28,0);
    func_0x6549efd4(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),6,local_40,local_3c);
    local_14 = pfVar10[0x11];
    local_18 = pfVar10[0x10];
    param_1 = (float *)pfVar10[0x17];
    if (local_14 == 0.0) {
      param_6 = (float *)(uint)(local_18 != 0.0);
    }
    ppfVar5 = &param_1;
    if (param_1 == (float *)0x0) {
      ppfVar5 = (float **)0x0;
    }
    func_0x6549f512(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),param_6,&local_18,0,
                    ppfVar5);
    uVar6 = FUN_6545ea5b((void *)(*(int *)((int)this + 0xcf04) + 0x1600),(undefined4 *)&DAT_654030a0
                        );
    *(undefined4 *)((int)this + 0xcf28) = uVar6;
    if (param_5 == '\0') {
      puVar7 = (undefined4 *)&DAT_65403040;
      if (pfVar10[0xe] == 0.0) {
        puVar7 = (undefined4 *)&DAT_6540321c;
      }
    }
    else {
      puVar7 = (undefined4 *)&DAT_654031e8;
    }
    uVar6 = FUN_6545eb0a((void *)(*(int *)((int)this + 0xcf04) + 0x15f0),puVar7);
    *(undefined4 *)((int)this + 0xcf34) = uVar6;
    uVar6 = FUN_6545e949((void *)(*(int *)((int)this + 0xcf04) + 0x1620),(uint *)&DAT_65403074);
    *(undefined4 *)((int)this + 0xcf30) = uVar6;
    *(undefined4 *)((int)this + 0xcf38) = *(undefined4 *)((int)this + 0xd028);
    *(float *)((int)this + 0xcf48) = pfVar10[0x18];
    *(float *)((int)this + 0xcf4c) = pfVar10[0x19];
    *(float *)((int)this + 0xcf68) = pfVar10[0x1a];
    iVar8 = 0;
    if (pfVar10[0xe] != 0.0) {
      iVar8 = (pfVar10[0xf] != 0.0) + 1;
    }
    *(int *)((int)this + 0xcf44) = iVar8;
    FUN_6545ba22(this,pfVar10,local_10);
  }
  func_0x6549e755(0);
  return;
}



/* ===== 6545c614  FUN_6545c614  size=473 ===== */

uint FUN_6545c614(float *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_50 [56];
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  
  piVar1 = param_3;
  iVar2 = (**(code **)(*param_3 + 0x28))();
  if (iVar2 == 1) {
    uVar5 = 0xf;
    uVar6 = 0x22;
  }
  else if (iVar2 == 2) {
    uVar5 = 0x10;
    uVar6 = 0x23;
  }
  else if (iVar2 == 4) {
    uVar5 = 0x11;
    uVar6 = 0x24;
  }
  else if (iVar2 == 8) {
    uVar5 = 0x12;
    uVar6 = 0x25;
  }
  else {
    if (iVar2 - 0x10U != 0) {
      return iVar2 - 0x10U & 0xffffff00;
    }
    uVar5 = 0x13;
    uVar6 = 0x26;
  }
  func_0x65497a7b(&local_14,piVar1[0x18],0);
  func_0x65497a7b(&local_18,*(undefined4 *)(param_2 + 0x68),param_1[10]);
  iVar2 = param_2;
  param_3 = (int *)piVar1[0x16];
  if (param_3 == (int *)0x0) {
    param_3 = (int *)piVar1[0x15];
  }
  local_10 = *(float *)(param_2 + 0x58);
  if (local_10 == 0.0) {
    local_10 = *(float *)(param_2 + 0x54);
  }
  param_1[0x12] = (float)param_3;
  param_1[0x14] = local_14;
  param_1[0x16] = local_10;
  param_1[0x17] = local_18;
  param_1[0x1a] = *(float *)(param_2 + 0x7c);
  FUN_6545bf8c(local_c,param_1,*(int *)(param_2 + 0x1c),piVar1[7],uVar5,'\0',(float *)0x0,0.0);
  if (((*(char *)(*(int *)((int)local_c + 0x14) * 0x18 + 0x531 + *(int *)((int)local_c + 0xcf00)) !=
        '\0') && ((&DAT_65402a58)[piVar1[7]] != '\0')) &&
     ((&DAT_65402a58)[*(int *)(iVar2 + 0x1c)] != '\0')) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_3,local_50);
    param_2 = *(int *)(iVar3 + 0x20);
    iVar3 = (**(code **)(*param_3 + 0x28))(param_3,local_50);
    if (((param_2 == 0x2c) || (param_2 == 0x2d)) &&
       ((*(int *)(iVar3 + 0x20) == 0x2c || (*(int *)(iVar3 + 0x20) == 0x2d)))) {
      param_1[10] = (float)(((int)param_1[9] + *(int *)(iVar2 + 0x24)) * *(int *)(iVar2 + 0x2c) +
                           (int)param_1[8]);
      param_1[0xd] = (float)(((int)param_1[0xc] + piVar1[9]) * piVar1[0xb] + (int)param_1[0xb]);
      pfVar4 = (float *)func_0x65497a7b(&param_2,piVar1[0x18],1);
      param_1[0x14] = *pfVar4;
      FUN_6545bf8c(local_c,param_1,*(int *)(iVar2 + 0x1c),piVar1[7],uVar6,'\x01',(float *)0x0,0.0);
    }
  }
  return 1;
}



/* ===== 6545c7ed  FUN_6545c7ed  size=212 ===== */

void FUN_6545c7ed(int param_1,byte param_2,undefined4 param_3,byte param_4,undefined4 param_5,
                 int *param_6,int *param_7)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 local_78 [16];
  uint local_68;
  uint local_60;
  short local_5c;
  short local_5a;
  undefined4 local_54;
  undefined1 local_40 [16];
  uint local_30;
  uint local_28;
  short local_24;
  short local_22;
  undefined4 local_1c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(*(int **)(param_1 + 0xc),local_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(*(int **)(param_1 + 8),local_40);
  uVar4 = 1;
  if ((((*param_6 == 0) && (param_6[1] == 0)) && (param_6[2] == local_68 >> (param_2 & 0x1f))) &&
     (param_6[3] == local_60 >> (param_2 & 0x1f))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((*param_7 == 0) && (param_7[1] == 0)) &&
     ((param_7[2] == local_30 >> (param_4 & 0x1f) && (param_7[3] == local_28 >> (param_4 & 0x1f)))))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(undefined4 *)(param_1 + 0x1c) = local_1c;
  *(undefined4 *)(param_1 + 0x20) = local_54;
  if ((bVar1) && (bVar2)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x4a) = uVar3;
  if (((((!bVar1) || (!bVar2)) || (local_22 != 1)) || ((local_5a != 1 || (local_24 != 1)))) ||
     (local_5c != 1)) {
    uVar4 = 0;
  }
  *(undefined1 *)(param_1 + 0x49) = uVar4;
  return;
}



/* ===== 6545c8c1  FUN_6545c8c1  size=180 ===== */

int * FUN_6545c8c1(int *param_1,int *param_2,int *param_3,byte param_4,undefined4 param_5,
                  byte param_6,undefined4 param_7,int *param_8,int *param_9)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_40 [20];
  undefined1 local_2c [40];
  
  *param_1 = (int)(param_3 + 0x12);
  param_1[1] = (int)(param_2 + 0x12);
  iVar2 = param_3[0x16];
  if (iVar2 == 0) {
    iVar2 = param_3[0x15];
  }
  param_1[2] = iVar2;
  piVar4 = (int *)param_2[0x16];
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)param_2[0x15];
  }
  param_1[3] = (int)piVar4;
  iVar2 = (**(code **)(*piVar4 + 0x28))(piVar4,local_40);
  param_1[6] = *(int *)(iVar2 + 0x20);
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x28))((int *)param_1[2],local_40);
  param_1[5] = *(int *)(iVar2 + 0x20);
  param_1[4] = 3;
  uVar3 = FUN_65453dfd(param_2,param_3);
  *(char *)(param_1 + 0x12) = (char)uVar3;
  uVar1 = FUN_65452592(param_3[0xd]);
  *(undefined1 *)((int)param_1 + 0x4b) = uVar1;
  piVar4 = (int *)FUN_6546c9ba((int)local_2c,param_2,param_3,param_8,param_9,(byte)param_1[4]);
  piVar5 = param_1 + 9;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar4 = param_1 + 0xd;
  FUN_6545c7ed((int)param_1,param_4,piVar4,param_6,piVar4,param_1 + 9,piVar4);
  return param_1;
}



/* ===== 6545c975  FUN_6545c975  size=815 ===== */

void FUN_6545c975(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined4 local_6c [5];
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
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
  void *local_10;
  int local_c;
  
  local_c = param_7[0xd];
  local_38 = param_7[9];
  iVar1 = param_7[0xe];
  local_34 = param_7[10];
  local_30 = param_7[0xb];
  local_2c = param_7[0xc];
  local_18 = (local_30 - local_38) + local_c;
  local_14 = (local_2c - local_34) + iVar1;
  cVar3 = (**(code **)(*param_6 + 0x54))();
  if (cVar3 != '\0') {
    (**(code **)(*param_6 + 4))(param_3,param_4,*(char *)((int)param_7 + 0x49) == '\0');
  }
  cVar3 = (**(code **)(*param_5 + 0x54))();
  if (cVar3 != '\0') {
    (**(code **)(*param_5 + 4))(param_1,param_2,0);
  }
  bVar2 = true;
  local_1c = param_6[0xb] * param_4 + param_3;
  local_24 = param_5[0xb] * param_2 + param_1;
  local_20 = (param_6[9] + param_4) * param_6[0xb] + param_3;
  local_28 = (param_5[9] + param_2) * param_5[0xb] + param_1;
  if (((param_7[2] == param_7[3]) && (param_3 == param_1)) && (param_4 == param_2)) {
    local_48 = local_c;
    local_40 = local_18;
    local_3c = local_14;
    local_44 = iVar1;
    iVar4 = FUN_6545bda6((int)param_6,(int)(param_6 + 0x12),param_3,param_4,&local_48);
    if (iVar4 == 0) {
      return;
    }
    *param_7 = iVar4;
    iVar7 = *(int *)(iVar4 + 0x10);
    if (iVar7 == 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
    }
    param_7[2] = iVar7;
    FUN_6545c7ed((int)param_7,(byte)param_1,iVar7,0,iVar7,param_8,param_9);
    param_4 = 0;
    param_3 = 0;
    local_1c = 0;
    local_20 = 1;
  }
  bVar9 = 0;
  uVar5 = (**(code **)(*param_6 + 0x20))(0,param_3);
  local_18 = FUN_6546dd86(param_6,uVar5,bVar9);
  bVar9 = 0;
  uVar5 = (**(code **)(*param_6 + 0x24))(0,param_3);
  local_14 = FUN_6546ddbb(param_6,uVar5,bVar9);
  bVar9 = 0;
  uVar5 = (**(code **)(*param_5 + 0x20))(0,param_1);
  uVar5 = FUN_6546dd86(param_5,uVar5,bVar9);
  bVar9 = 0;
  uVar6 = (**(code **)(*param_5 + 0x24))(0,param_1);
  uVar6 = FUN_6546ddbb(param_5,uVar6,bVar9);
  (**(code **)(*param_6 + 4))(param_3,param_4,0);
  (**(code **)(*param_5 + 4))(param_1,param_2,0);
  local_50 = local_18;
  local_48 = 0;
  local_44 = 0;
  local_58 = 0;
  local_54 = 0;
  local_4c = local_14;
  local_40 = uVar5;
  local_3c = uVar6;
  if ((*(char *)((int)param_7 + 0x45) == '\0') && ((char)param_7[0x11] == '\0')) {
    bVar2 = false;
  }
  else {
    (*DAT_654021c0)(&local_38,&local_38,&local_48);
  }
  (*DAT_654021c4)(&local_38,local_c - param_7[9],iVar1 - param_7[10]);
  if (bVar2) {
    (*DAT_654021c0)(&local_38,&local_38,&local_58);
  }
  (*DAT_654021c4)(&local_38,param_7[9] - local_c,param_7[10] - iVar1);
  if ((uint)param_5[7] < 0xe) {
    uVar8 = *(undefined4 *)((int)local_10 + 0x28);
  }
  else {
    iVar4 = FUN_6546ddf0(param_5,local_6c);
    uVar8 = *(undefined4 *)(iVar4 + 4);
  }
  FUN_6545e43a(local_10,*param_7,param_7[1],param_7[2],param_7[3],local_18,local_14,local_1c,uVar5,
               uVar6,local_24,param_7[5],param_7[6],uVar8,local_c,iVar1,&local_38,param_7[7],
               param_7[8],*(char *)((int)param_7 + 0x49),*(char *)((int)param_7 + 0x4a));
  if ((((*(char *)((int)param_7 + 0x49) == '\0') && ((&DAT_65402a58)[param_6[7]] != '\0')) &&
      (((&DAT_65402a58)[param_5[7]] != '\0' && ((param_7[5] == 0x2c || (param_7[5] == 0x2d)))))) &&
     ((param_7[6] == 0x2c || (param_7[6] == 0x2d)))) {
    FUN_6545e43a(local_10,*param_7,param_7[1],param_7[2],param_7[3],local_18,local_14,local_20,uVar5
                 ,uVar6,local_28,param_7[5],param_7[6],uVar8,local_c,iVar1,&local_38,param_7[7],
                 param_7[8],'\0','\0');
  }
  (**(code **)(*param_5 + 0xc))(local_24,param_8);
                    /* WARNING: Read-only address (ram,0x654021c0) is written */
                    /* WARNING: Read-only address (ram,0x654021c4) is written */
  return;
}



/* ===== 6545cca4  FUN_6545cca4  size=1301 ===== */

void __thiscall
FUN_6545cca4(void *this,float *param_1,int *param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,float param_7,undefined4 param_8,float *param_9,undefined4 param_10,
            undefined4 param_11)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  undefined1 local_c0 [32];
  int local_a0;
  undefined1 local_88 [32];
  uint local_68;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  int *local_10;
  void *local_c;
  
  piVar2 = param_3;
  piVar7 = &local_40;
  local_c = this;
  if (param_5 == (int *)0x0) {
    piVar7 = FUN_6546b692(piVar7,param_1[2],param_1[3]);
  }
  else {
    local_40 = *param_5;
    iStack_3c = param_5[1];
    iStack_38 = param_5[2];
    iStack_34 = param_5[3];
  }
  param_5 = (int *)CONCAT13(1,param_5._0_3_);
  bVar10 = true;
  local_50 = *piVar7;
  iStack_4c = piVar7[1];
  iStack_48 = piVar7[2];
  iStack_44 = piVar7[3];
  fVar11 = (float10)(**(code **)(*param_3 + 0x2c))();
  local_18 = (float)fVar11;
  fVar11 = (float10)(**(code **)(*param_3 + 0x30))();
  local_14 = (float)fVar11;
  fVar11 = (float10)(**(code **)(*param_2 + 0x2c))();
  local_28 = (float)fVar11;
  fVar11 = (float10)(**(code **)(*param_2 + 0x30))();
  local_1c = param_3 + 0x12;
  local_10 = param_2 + 0x12;
  local_2c = (float)fVar11;
  local_30 = (int *)0x0;
  bVar1 = false;
  uVar4 = FUN_65453dfd(param_2,param_3);
  if ((char)uVar4 == '\0') {
    local_20 = local_18;
    local_18 = local_28;
    local_24 = local_2c;
LAB_6545ce26:
    (**(code **)(*param_3 + 4))(param_1[0xb],param_1[0xc],1);
  }
  else {
    cVar3 = (**(code **)(*param_3 + 0x54))();
    local_24 = DAT_65406f30;
    local_20 = local_18;
    if (cVar3 != '\0') {
      FUN_6546636c(param_3,(int)param_1[0xb],(int)param_1[0xc]);
      local_1c = param_3 + 0x4f;
      local_14 = DAT_65406f30;
      param_5 = (int *)((uint)param_5 & 0xffffff);
      local_20 = DAT_65406f30;
    }
    cVar3 = (**(code **)(*param_2 + 0x54))();
    bVar10 = cVar3 == '\0';
    if (bVar10) {
      local_18 = local_28;
      local_24 = local_2c;
    }
    else {
      local_30 = param_2;
      FUN_6546636c(param_2,(int)param_1[8],(int)param_1[9]);
      local_10 = param_2 + 0x4f;
      local_18 = DAT_65406f30;
    }
    bVar1 = true;
    if (param_5._3_1_ != '\0') goto LAB_6545ce26;
  }
  if (bVar10) {
    (**(code **)(*param_2 + 4))(param_1[8],param_1[9],0);
  }
  param_1[4] = local_20 * param_1[4];
  param_1[5] = local_14 * param_1[5];
  param_1[6] = local_20 * param_1[6];
  param_1[7] = local_14 * param_1[7];
  *param_1 = local_18 * *param_1;
  param_1[1] = local_24 * param_1[1];
  param_1[2] = local_18 * param_1[2];
  param_1[3] = local_24 * param_1[3];
  piVar7 = (int *)local_1c[4];
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)local_1c[3];
  }
  (**(code **)(*piVar7 + 0x28))(piVar7,local_c0);
  cVar3 = FUN_65452592(param_3[0xd]);
  if (cVar3 != '\0') {
    uVar6 = FUN_6545c614(param_1,(int)param_2,param_3);
    if ((char)uVar6 == '\0') {
      return;
    }
    goto LAB_6545d1a4;
  }
  FUN_6546c280(local_c,param_3[7],param_6,(uint)param_7,(byte)param_8,
               *(byte *)((int)local_c + 0xcef8),(char)param_9,(char)param_10,(byte)param_11);
  (**(code **)(*(int *)local_10[3] + 0x28))((int *)local_10[3],local_88);
  if (!bVar1) {
    if (local_a0 == 0x3c) {
      FUN_6545debc(local_c,1,param_3[2]);
    }
    if (((char)param_4 == '\0') && (local_68 == 0x3c)) {
      FUN_6545debc(local_c,2,param_2[2]);
    }
  }
  puVar5 = (uint *)(**(code **)(*param_3 + 0x10))(&param_4);
  FUN_6546c4b0(local_c,(uint *)&param_5,param_3[7],param_2[7],local_a0,local_68,*puVar5 >> 0x14 & 3,
               (byte)param_9,(byte)param_10,(byte)param_8,(byte)param_11);
  piVar7 = (int *)local_1c[3];
  param_3 = (int *)local_10[4];
  if (param_3 == (int *)0x0) {
    param_3 = (int *)local_10[3];
  }
  func_0x65497a7b(&param_7,local_1c[6],0);
  param_4 = param_4 & 0xffffff;
  if (((char)param_8 == '\0' && (char)param_11 == '\0') && ((char)param_9 == (char)param_10)) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  if (((param_5 != (int *)&DAT_00000008) || (local_1c[3] == local_10[3])) || (bVar10)) {
    uVar6 = FUN_6546b156((uint)param_5);
    if ((char)uVar6 != '\0') {
      if (param_5 == (int *)&DAT_00000008) goto LAB_6545d008;
      goto LAB_6545d028;
    }
  }
  else {
LAB_6545d008:
    if ((char)param_9 == '\0') {
      param_5 = (int *)((piVar2[9] != 1) + 4);
    }
    else {
      param_5 = (int *)((piVar2[9] != 1) + 6);
    }
LAB_6545d028:
    piVar7 = (int *)(**(code **)(*piVar2 + 0x7c))();
    uVar4 = (**(code **)(*piVar2 + 0x8c))(0,1,0);
    pfVar8 = (float *)func_0x65497a7b(&param_4,uVar4);
    param_7 = *pfVar8;
    param_1[0x12] = (float)piVar7;
    param_4 = CONCAT13(1,(undefined3)param_4);
  }
  if (((piVar7 == param_3) && (param_1[0xb] == param_1[8])) && (param_1[0xc] == param_1[9])) {
    FUN_6546cb09(&local_40,param_1[6],param_1[7]);
    piVar7 = local_1c;
    if (param_4._3_1_ != '\0') {
      piVar7 = (int *)(**(code **)(*piVar2 + 0x78))();
    }
    iVar9 = FUN_6545bda6((int)piVar2,(int)piVar7,(int)param_1[0xb],(int)param_1[0xc],&local_40);
    if (iVar9 == 0) {
      return;
    }
    param_1[0xd] = 0.0;
    param_1[0xc] = 0.0;
    param_1[0xb] = 0.0;
    piVar7 = *(int **)(iVar9 + 0xc);
    pfVar8 = (float *)func_0x65497a7b(&param_4,*(undefined4 *)(iVar9 + 0x18),0);
    param_7 = *pfVar8;
  }
  param_1[0xe] = (float)param_3;
  param_1[0x12] = (float)piVar7;
  pfVar8 = (float *)func_0x65497a7b(&param_4,local_10[7],param_1[10]);
  param_1[0x10] = *pfVar8;
  param_1[0x14] = param_7;
  param_1[0x18] = (float)local_10[0xd];
  param_1[0x1a] = (float)local_10[0xd];
  FUN_6545bf8c(local_c,param_1,param_2[7],piVar2[7],(uint)param_5,'\0',param_9,0.0);
  if (local_30 != (int *)0x0) {
    FUN_6546647e(local_30,(uint)param_1[10],&local_50);
    return;
  }
LAB_6545d1a4:
  (**(code **)(*param_2 + 0xc))(param_1[10],&local_50);
                    /* WARNING: Read-only address (ram,0x65406f30) is written */
  return;
}



/* ===== 6545d1b9  FUN_6545d1b9  size=732 ===== */

uint __thiscall FUN_6545d1b9(void *this,int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  
  *(int **)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  iVar2 = func_0x65493384(0);
  *(int *)((int)this + 0xcf00) = iVar2;
  if (iVar2 != 0) {
    *(int *)((int)this + 0x10) = iVar2;
    *(int **)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_2;
    FUN_6546b5f7(this,param_3);
    func_0x65494982(extraout_ECX,this);
    uVar3 = 0xb000;
    if ((*param_1 != 5) && (*param_1 == 6)) {
      uVar3 = 0xc000;
    }
    cVar1 = func_0x6549d2bf(*(undefined4 *)((int)this + 0x14),uVar3);
    if (cVar1 != '\0') {
      *(int *)((int)this + 0x18) =
           *(int *)((int)this + 0x14) * 0x28 + 0x18 + *(int *)((int)this + 0xcf00);
      *(int *)((int)this + 0xcf04) =
           *(int *)((int)this + 0x14) * 0x16c0 + *(int *)((int)this + 0xcf00) + 0x6c0;
      uVar3 = FUN_6545b687((int)this);
      if ((char)uVar3 != '\0') {
        iVar2 = FUN_6545b462((int)this);
        *(int *)((int)this + 0xcf0c) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)((int)this + 0xcf2c) = 0xffffffff;
          *(undefined4 *)((int)this + 0xcf3c) = 0;
          *(undefined4 *)((int)this + 0xcf74) = 1;
          *(undefined4 *)((int)this + 0xcf78) = 0;
          *(undefined4 *)((int)this + 0xcf40) = 3;
          puVar4 = (undefined4 *)func_0x654ac7ca(8);
          *(undefined4 **)((int)this + 0xd028) = puVar4;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = &DAT_6540c044;
            *(undefined4 *)(*(int *)((int)this + 0xd028) + 4) = 2;
            uVar3 = FUN_6545b5fd(this);
            if ((char)uVar3 != '\0') {
              iVar2 = func_0x6549b0aa(*(int *)((int)this + 0xcf04) + 0x1310,0xc0,0);
              *(int *)((int)this + 0xcf80) = iVar2;
              if (iVar2 != 0) {
                iVar2 = func_0x6549b0aa(*(int *)((int)this + 0xcf04) + 0x1370,0x4000,
                                        -(uint)(*(int *)((int)this + 0xcf00) != 0) &
                                        *(int *)((int)this + 0xcf00) + 0x508U);
                *(int *)((int)this + 0xcf7c) = iVar2;
                if (iVar2 != 0) {
                  FUN_6546be19(this);
                  uVar3 = *(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x15d8);
                  *(undefined4 *)((int)this + 0xd070) = *(undefined4 *)((int)this + 0xcf00);
                  *(undefined4 *)((int)this + 0xd074) = *(undefined4 *)((int)this + 0x14);
                  *(undefined4 *)((int)this + 0xd078) = uVar3;
                  *(undefined4 *)((int)this + 0xd03c) = *(undefined4 *)((int)this + 0xcf00);
                  *(undefined4 *)((int)this + 0xd040) = *(undefined4 *)((int)this + 0x14);
                  *(undefined4 *)((int)this + 0xd05c) = 0;
                  uVar3 = (*DAT_654020c0)(0,0,0,0);
                  *(undefined4 *)((int)this + 0xd060) = uVar3;
                  func_0x65496692();
                  uVar3 = (*DAT_6540215c)(*(int *)((int)this + 0xcf00) + 0x4a0);
                  return CONCAT31((int3)((uint)uVar3 >> 8),1);
                }
                iVar2 = *(int *)((int)this + 0xcf80);
                if (iVar2 != 0) {
                  func_0x6549b025();
                  func_0x654ac7e1(iVar2,0x78);
                }
                *(undefined4 *)((int)this + 0xcf80) = 0;
              }
            }
            func_0x654ac7e1(*(undefined4 *)((int)this + 53000),4);
            *(undefined4 *)((int)this + 53000) = 0;
          }
          (**(code **)(**(int **)((int)this + 0xcf0c) + 8))(*(int **)((int)this + 0xcf0c));
          *(undefined4 *)((int)this + 0xcf0c) = 0;
        }
        FUN_6545b6d3((int)this);
      }
      func_0x6549d5f5(*(undefined4 *)((int)this + 0x14));
    }
    (*DAT_6540215c)(*(int *)((int)this + 0xcf00) + 0x4a0);
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  uVar5 = func_0x65491dda();
  *(undefined4 *)((int)this + 0xcf00) = 0;
                    /* WARNING: Read-only address (ram,0x654020c0) is written */
                    /* WARNING: Read-only address (ram,0x6540215c) is written */
  return uVar5 & 0xffffff00;
}



/* ===== 6545d495  `scalar_deleting_destructor'  size=34 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall Concurrency::details::UMSFreeVirtualProcessorRoot::`scalar
   deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall
Concurrency::details::UMSFreeVirtualProcessorRoot::_scalar_deleting_destructor_
          (UMSFreeVirtualProcessorRoot *this,uint param_1)

{
  func_0x6549b025();
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x78);
  }
  return this;
}



/* ===== 6545d4b7  FUN_6545d4b7  size=545 ===== */

void __fastcall FUN_6545d4b7(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int aiStack_34 [4];
  uint local_c;
  
  if (*(int *)(param_1 + 0xcf00) != 0) {
    FUN_6545aed9((undefined4 *)(param_1 + 0xd02c));
    local_c = 0;
    if (*(int *)(param_1 + 0xd06c) != 0) {
      do {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0xd064) + local_c * 0x50 + 0x40);
        aiStack_34[3] = 0x6545d506;
        FUN_6545adf8((int *)*puVar3,puVar3[1],(void *)puVar3[2]);
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0xd06c));
    }
    *(undefined4 *)(param_1 + 0xd06c) = 0;
    func_0x654abca0();
    func_0x6549e596();
    aiStack_34[3] = 0x6545d560;
    func_0x65496f0e();
    aiStack_34[3] = 0;
    aiStack_34[2] = 0;
    aiStack_34[1] = 0;
    aiStack_34[0] = 1;
    *(undefined4 *)(param_1 + 0xd044) = 0;
    func_0x654978b3(*(undefined4 *)(param_1 + 0xd048));
    func_0x65496f0e(*(undefined4 *)(param_1 + 53000),extraout_ECX);
    *(undefined4 *)(param_1 + 53000) = 0;
    FUN_6545b5a7(param_1);
    iVar1 = *(int *)(param_1 + 0xcf7c);
    if (iVar1 != 0) {
      func_0x6549b025();
      func_0x654ac7e1(iVar1,0x78);
    }
    iVar1 = *(int *)(param_1 + 0xcf80);
    *(undefined4 *)(param_1 + 0xcf7c) = 0;
    if (iVar1 != 0) {
      func_0x6549b025();
      func_0x654ac7e1(iVar1,0x78);
    }
    *(undefined4 *)(param_1 + 0xcf80) = 0;
    aiStack_34[0] = *(int *)(param_1 + 0xd024);
    if (aiStack_34[0] != 0) {
      func_0x6549a705(aiStack_34);
    }
    uVar4 = 0;
    do {
      aiStack_34[0] = *(int *)(param_1 + 0xcf84 + uVar4 * 4);
      if (aiStack_34[0] != 0) {
        func_0x6549a705(aiStack_34);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x28);
    aiStack_34[0] = *(int *)(param_1 + 0xcf0c);
    func_0x6549a663(aiStack_34);
    if (*(int *)(param_1 + 0xcf0c) != 0) {
      func_0x6549baaf(*(int *)(param_1 + 0xcf0c),0,1);
    }
    (**(code **)(**(int **)(param_1 + 0xcf0c) + 8))(*(int **)(param_1 + 0xcf0c));
    *(undefined4 *)(param_1 + 0xcf0c) = 0;
    FUN_6545b6d3(param_1);
    piVar2 = (int *)(*(int *)(param_1 + 0xcf00) + 0x49c);
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
    func_0x6549d5f5(*(undefined4 *)(param_1 + 0x14));
    func_0x65491dda();
    *(undefined4 *)(param_1 + 0xcf00) = 0;
    (*DAT_65402130)(*(undefined4 *)(param_1 + 0xd060));
    *(undefined4 *)(param_1 + 0xd060) = 0;
  }
  return;
}



/* ===== 6545d6ed  FUN_6545d6ed  size=122 ===== */

undefined4 * __thiscall
FUN_6545d6ed(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8,uint param_9)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_8;
  
  this_00 = (void *)func_0x654ac7ca(0x1f0);
  if (this_00 != (void *)0x0) {
    local_8 = CONCAT31((int3)((uint)this >> 8),*(int *)(*(int *)((int)this + 4) + 0x7c) != 2);
    puVar1 = FUN_654641d0(this_00,(int)this,param_3,param_4,param_6,param_7,param_1,param_2,param_5,
                          param_8,param_9,local_8);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_65463970(puVar1);
      if ((char)uVar2 != '\0') {
        return puVar1 + 0x30;
      }
      FUN_65464317(puVar1);
      func_0x654ac7e1(puVar1,0x1f0);
    }
  }
  return (undefined4 *)0x0;
}



/* ===== 6545d767  FUN_6545d767  size=37 ===== */

undefined4 * __thiscall FUN_6545d767(void *this,byte param_1)

{
  FUN_65464317(this);
  if ((param_1 & 1) != 0) {
    func_0x654ac7e1(this,0x1f0);
  }
  return this;
}



/* ===== 6545d78c  FUN_6545d78c  size=102 ===== */

int * __thiscall
FUN_6545d78c(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            int param_5,uint param_6)

{
  char cVar1;
  void *this_00;
  int *piVar2;
  uint local_8;
  
  this_00 = (void *)func_0x654ac7ca(0x130);
  if (this_00 != (void *)0x0) {
    local_8 = CONCAT31((int3)((uint)this >> 8),*(int *)(*(int *)((int)this + 4) + 0x7c) != 2);
    piVar2 = FUN_654612dd(this_00,(int)this,param_1,param_2,param_3,param_4,param_5,param_6,local_8)
    ;
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x6c))();
      if (cVar1 != '\0') {
        return piVar2 + 0x30;
      }
      (**(code **)piVar2[0x30])(1);
    }
  }
  return (int *)0x0;
}



/* ===== 6545d7f2  FUN_6545d7f2  size=215 ===== */

int __thiscall
FUN_6545d7f2(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8,int *param_9)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != 0) {
    local_10 = 0;
    local_14 = 0;
    local_c = 1;
    local_8 = 1;
    puVar1 = FUN_6546cb74(this,param_1);
    if (puVar1 != (undefined4 *)0x0) {
      local_10 = puVar1[6];
      local_14 = puVar1[5];
      local_c = puVar1[7];
      local_8 = puVar1[8];
      if (param_5 == 2) {
        param_5 = puVar1[4];
      }
      if (param_6 == 2) {
        param_6 = puVar1[3];
      }
    }
    pvVar2 = (void *)func_0x654ac7ca(0x108);
    if ((pvVar2 != (void *)0x0) &&
       (pvVar2 = (void *)FUN_65466f53(pvVar2,(int)this,*(undefined4 *)((int)this + 4),local_14,
                                      local_10,param_1,param_2,param_3,local_c,local_8,param_7,
                                      param_8,param_4,param_5,param_6), pvVar2 != (void *)0x0)) {
      uVar3 = FUN_6546725c(pvVar2,param_9);
      if ((char)uVar3 != '\0') {
        return (int)pvVar2 + 0xc0;
      }
      FUN_654670a5((int)pvVar2 + 0xc0);
    }
  }
  return 0;
}



/* ===== 6545d8c9  FUN_6545d8c9  size=55 ===== */

void __thiscall FUN_6545d8c9(void *this,undefined4 *param_1,undefined4 param_2)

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



/* ===== 6545d900  FUN_6545d900  size=44 ===== */

bool FUN_6545d900(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    bVar2 = true;
  }
  else {
    piVar1 = (int *)(param_2 + 0x78);
    if (param_2 == 0) {
      piVar1 = (int *)&DAT_00000138;
    }
    bVar2 = *(int *)(param_1 + 0x78) == *piVar1;
  }
  return bVar2;
}



/* ===== 6545d92c  FUN_6545d92c  size=186 ===== */

undefined4 * __thiscall FUN_6545d92c(void *this,int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = -(uint)(param_1 != 0) & param_1 - 0xc0U;
  bVar1 = *(byte *)(uVar5 + 0x30);
  uVar6 = -(uint)(param_2 != 0) & param_2 - 0xc0U;
  uVar2 = *(uint *)(uVar5 + 0x30);
  this_00 = (void *)func_0x654ac7ca(0x1f0);
  if ((this_00 != (void *)0x0) &&
     (puVar3 = FUN_654641d0(this_00,(int)this,*(int *)(uVar5 + 0x14),*(int *)(uVar5 + 0x18),
                            *(int *)(uVar6 + 0x1c),1,*(int *)(uVar5 + 0x130),*(int *)(uVar5 + 0x134)
                            ,*(undefined4 *)(uVar5 + 0x138),*(int *)(uVar6 + 0x34),
                            (uVar2 >> 3 & 1) << 3 | bVar1 & 1,0), puVar3 != (undefined4 *)0x0)) {
    uVar4 = FUN_65463970(puVar3);
    if ((char)uVar4 != '\0') {
      FUN_6546697c(puVar3);
      return puVar3 + 0x30;
    }
    FUN_65464317(puVar3);
    func_0x654ac7e1(puVar3,0x1f0);
  }
  return (undefined4 *)0x0;
}



/* ===== 6545d9e6  FUN_6545d9e6  size=168 ===== */

void FUN_6545d9e6(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *unaff_EDI;
  undefined4 *puVar6;
  undefined4 local_38 [4];
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  local_c = 1;
  uVar4 = -(uint)(param_1 != 0) & param_1 - 0xc0U;
  uVar5 = *(uint *)(uVar4 + 0x18);
  uVar2 = -(uint)(param_2 != 0) & param_2 - 0xc0U;
  uVar4 = *(uint *)(uVar4 + 0x14);
  uVar1 = *(uint *)(uVar2 + 0x14);
  uVar2 = *(uint *)(uVar2 + 0x18);
  iVar3 = 8;
  local_18 = 0;
  if (uVar2 < uVar5) {
    uVar5 = uVar2;
  }
  local_14 = 0;
  local_10 = 0;
  puVar6 = local_38;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if (uVar1 < uVar4) {
    uVar4 = uVar1;
  }
  (*DAT_654022e8)(local_28,0,0,uVar4,uVar5);
  FUN_6545dc3a(unaff_EDI,0,0,0,0,param_1,param_2,(int *)&stack0xffffffb4);
  return;
}



/* ===== 6545da8e  FUN_6545da8e  size=44 ===== */

void __thiscall FUN_6545da8e(void *this,int param_1,undefined4 *param_2,char param_3)

{
  func_0x654abca0();
  FUN_6546d774(this,param_1,param_2,param_3);
  return;
}



/* ===== 6545daba  FUN_6545daba  size=38 ===== */

void __thiscall FUN_6545daba(void *this,int param_1)

{
  func_0x654abca0();
  FUN_6546d862(this,param_1);
  return;
}



/* ===== 6545dae0  FUN_6545dae0  size=294 ===== */

undefined4 __thiscall
FUN_6545dae0(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + 0xcf04);
  puVar5 = (undefined4 *)(iVar1 + 0x11c0);
  func_0x654ab370();
  if (*(char *)(iVar1 + 0x12ec) == '\0') {
LAB_6545dba9:
    puVar2 = *(undefined4 **)(iVar1 + 0x12d0);
    *puVar2 = this;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[5] = param_5;
    puVar2[6] = param_6;
    puVar2[7] = param_7;
    puVar2[8] = param_8;
    iVar3 = FUN_6545dc06(puVar2);
  }
  else {
    puVar2 = (undefined4 *)func_0x654ab290(0x24);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_6545aeb0(puVar5);
      goto LAB_6545dba9;
    }
    LOCK();
    *(int *)(iVar1 + 0x12e8) = *(int *)(iVar1 + 0x12e8) + 1;
    UNLOCK();
    puVar4 = (undefined4 *)((int)puVar2 + 0x2fU & 0xfffffffc);
    puVar2[1] = 0x24;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar2[4] = param_2;
    puVar2[5] = param_3;
    puVar2[6] = param_4;
    puVar2[7] = param_5;
    puVar2[8] = param_6;
    puVar2[9] = param_7;
    puVar2[10] = param_8;
    *puVar4 = 0;
    *puVar2 = &DAT_653b2006;
    iVar3 = *(int *)(iVar1 + 0x12e4) * 0x14;
    puVar5[*(int *)(iVar1 + 0x12e4) * 5 + 0x1a] = puVar4;
    if (*(char *)(iVar1 + 0x12ed) != '\0') {
      *puVar5 = 0;
      iVar3 = (*DAT_654020d4)(*(undefined4 *)(iVar1 + 0x1220));
      goto LAB_6545dbfe;
    }
  }
  *puVar5 = 0;
LAB_6545dbfe:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



/* ===== 6545dc06  FUN_6545dc06  size=52 ===== */

void __cdecl FUN_6545dc06(undefined4 *param_1)

{
  FUN_6545ef75((void *)*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
               (float)param_1[7],(float)param_1[8]);
  return;
}



/* ===== 6545dc3a  FUN_6545dc3a  size=408 ===== */

undefined4 __thiscall
FUN_6545dc3a(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int *param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  int local_44 [12];
  float local_14;
  float local_10;
  void *local_c;
  
  piVar7 = (int *)(-(uint)(param_6 != 0) & param_6 - 0xc0U);
  piVar8 = (int *)(param_5 + -0xc0);
  if ((*(int *)(param_5 + 4) == 0) && (param_5 == 0)) {
    piVar8 = (int *)0x0;
  }
  local_c = this;
  cVar1 = (**(code **)(*piVar7 + 0x54))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*piVar8 + 0x54))();
    if (cVar1 != '\0') {
      fVar9 = (float10)(**(code **)(*piVar7 + 0x2c))();
      local_10 = (float)fVar9;
      fVar9 = (float10)(**(code **)(*piVar8 + 0x2c))();
      local_14 = (float)fVar9;
      if (local_10 <= local_14) {
        fVar9 = (float10)(**(code **)(*piVar7 + 0x30))();
        local_14 = (float)fVar9;
        fVar9 = (float10)(**(code **)(*piVar8 + 0x30))();
        local_10 = (float)fVar9;
        if (local_14 <= local_10) goto LAB_6545dcc9;
      }
      FUN_6546697c(piVar8);
    }
  }
LAB_6545dcc9:
  iVar5 = *(int *)((int)this + 0xcf04);
  puVar6 = (undefined4 *)(iVar5 + 0x11c0);
  piVar8 = local_44;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar8 = *param_7;
    param_7 = param_7 + 1;
    piVar8 = piVar8 + 1;
  }
  func_0x654ab370();
  if (*(char *)(iVar5 + 0x12ec) == '\0') {
LAB_6545dd82:
    puVar2 = *(undefined4 **)(iVar5 + 0x12d0);
    *puVar2 = local_c;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[5] = param_5;
    puVar2[6] = param_6;
    piVar8 = local_44;
    piVar7 = puVar2 + 7;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar7 = piVar7 + 1;
    }
    iVar3 = FUN_6545ddd2((int)puVar2);
  }
  else {
    puVar2 = (undefined4 *)func_0x654ab290(0x4c);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_6545aeb0(puVar6);
      goto LAB_6545dd82;
    }
    LOCK();
    *(int *)(iVar5 + 0x12e8) = *(int *)(iVar5 + 0x12e8) + 1;
    UNLOCK();
    puVar2[1] = 0x4c;
    puVar2[2] = local_c;
    puVar2[3] = param_1;
    puVar2[4] = param_2;
    puVar2[5] = param_3;
    puVar2[6] = param_4;
    puVar2[7] = param_5;
    puVar2[8] = param_6;
    piVar8 = local_44;
    piVar7 = puVar2 + 9;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar7 = piVar7 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar2 + 0x57U & 0xfffffffc);
    *puVar4 = 0;
    *puVar2 = &DAT_653b21d2;
    iVar3 = *(int *)(iVar5 + 0x12e4) * 0x14;
    puVar6[*(int *)(iVar5 + 0x12e4) * 5 + 0x1a] = puVar4;
    if (*(char *)(iVar5 + 0x12ed) != '\0') {
      *puVar6 = 0;
      iVar3 = (*DAT_654020d4)(*(undefined4 *)(iVar5 + 0x1220));
      goto LAB_6545ddc9;
    }
  }
  *puVar6 = 0;
LAB_6545ddc9:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



/* ===== 6545ddd2  FUN_6545ddd2  size=70 ===== */

void __cdecl FUN_6545ddd2(int param_1)

{
  FUN_6545f592(*(int *)(param_1 + 4),*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),
               *(void **)(param_1 + 0x10),*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18),
               (int *)(param_1 + 0x1c));
  return;
}



/* ===== 6545de18  FUN_6545de18  size=164 ===== */

undefined4 __thiscall
FUN_6545de18(void *this,longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
            uint param_5)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined4 *)((int)this + 53000);
  if (param_5 < 0xe) {
    lVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_1 = lVar2 + (ulonglong)(uint)(*(char *)((int)this + param_5 * 4 + 0x3c) * 0x1000);
    lVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_2 = lVar2 + (ulonglong)(uint)(*(char *)((int)this + param_5 * 4 + 0x3d) * 0x1000);
    lVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_3 = lVar2 + (ulonglong)(uint)(*(char *)((int)this + param_5 * 4 + 0x3e) * 0x1000);
    lVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_4 = lVar2 + (ulonglong)(uint)(*(char *)((int)this + param_5 * 4 + 0x3f) * 0x1000);
  }
  return *puVar1;
}



/* ===== 6545debc  FUN_6545debc  size=166 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_6545debc(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined1 local_1020 [4];
  undefined1 local_101c [8];
  undefined1 auStack_1014 [12];
  undefined1 local_1008 [4092];
  undefined4 uStack_c;
  
  uStack_c = 0x6545decc;
  FUN_6546c05f(param_2,(int)local_1008);
  piVar1 = *(int **)((int)this + 53000);
  iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,local_101c,local_1020);
  if (-1 < iVar2) {
    func_0x654a0349(piVar1,unaff_ESI,param_1 * 0x1000,param_1 * 0x1000 + 0x1000,auStack_1014);
  }
  if (*(int *)(*(int *)((int)this + 0xcf04) + 4) == 0x10de) {
    func_0x6549e7d4(*(undefined4 *)((int)this + 53000),0,1,0);
  }
  return;
}



/* ===== 6545df62  FUN_6545df62  size=806 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall
FUN_6545df62(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,int param_8,int param_9,int param_10,
            undefined4 param_11,undefined4 *param_12,undefined4 param_13,int *param_14,
            undefined4 *param_15)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fStack_10d0;
  float fStack_10cc;
  float fStack_10c8;
  float fStack_10c4;
  float fStack_10c0;
  float fStack_10bc;
  float fStack_10b8;
  float fStack_10b4;
  undefined4 uStack_10b0;
  undefined4 uStack_10ac;
  undefined4 uStack_10a8;
  undefined4 uStack_10a4;
  undefined4 uStack_10a0;
  undefined4 uStack_109c;
  undefined4 uStack_1098;
  undefined4 uStack_1094;
  undefined4 uStack_1090;
  undefined4 uStack_108c;
  int *piStack_1088;
  undefined4 uStack_1084;
  undefined4 uStack_1080;
  undefined4 uStack_107c;
  undefined4 uStack_1078;
  undefined4 uStack_1074;
  undefined4 uStack_1070;
  undefined4 uStack_106c;
  undefined4 uStack_1068;
  undefined1 auStack_1060 [4];
  undefined1 auStack_105c [28];
  undefined1 local_1040 [24];
  int iStack_1028;
  float afStack_1010 [1027];
  
  afStack_1010[0x401] = 5.840175e+22;
  (**(code **)(*param_14 + 0x28))(param_14,local_1040);
  *(undefined4 *)((int)this + 0xce38) = 0;
  *(undefined4 *)((int)this + 0xce3c) = 0;
  *(undefined4 *)((int)this + 0xce74) = 0;
  *(undefined4 *)((int)this + 0xce78) = 0;
  if (iStack_1028 == 0x3c) {
    uVar8 = 0;
    if ((&DAT_65402804)[param_1] == '\0') {
      uVar8 = 0x4000;
    }
    uVar8 = uVar8 | *(uint *)(&DAT_65402890 + param_1 * 4) & 0xf | 0x80000010;
    func_0x654ac945(afStack_1010,0,0x1000);
    if (param_6 != 0) {
      uVar6 = 0;
      do {
        bVar1 = *(byte *)(param_6 + 1 + uVar6 * 4);
        afStack_1010[uVar6 * 4] = (float)*(byte *)(param_6 + 2 + uVar6 * 4);
        bVar2 = *(byte *)(param_6 + uVar6 * 4);
        afStack_1010[uVar6 * 4 + 1] = (float)bVar1;
        bVar1 = *(byte *)(param_6 + 3 + uVar6 * 4);
        uVar7 = uVar6 + 1;
        afStack_1010[uVar6 * 4 + 2] = (float)((double)bVar2 + DAT_65406fd0);
        afStack_1010[uVar6 * 4 + 3] = (float)bVar1;
        uVar6 = uVar7;
      } while (uVar7 < 0x100);
    }
    iVar3 = *(int *)((int)this + 0xcf04);
    piVar4 = *(int **)((int)this + 53000);
    iVar5 = (**(code **)(*piVar4 + 0x38))(piVar4,auStack_105c,auStack_1060);
    if (-1 < iVar5) {
      func_0x654a0349(piVar4,iVar3 + 0x1430,0x1000,0x2000,afStack_1010);
    }
    if (*(int *)(*(int *)((int)this + 0xcf04) + 4) == 0x10de) {
      func_0x6549e7d4(*(undefined4 *)((int)this + 53000),0,1,0);
    }
  }
  else if ((iStack_1028 == 0x44) || (iStack_1028 == 0x45)) {
    uVar8 = 0x80004017;
  }
  else if (((iStack_1028 == 0x46) || (iStack_1028 == 0x49)) || (iStack_1028 == 0x4c)) {
    uVar8 = 0x80000016;
  }
  else {
    uVar8 = 0;
    if ((&DAT_65402804)[param_1] == '\0') {
      uVar8 = 0x4000;
    }
    uVar8 = uVar8 | *(uint *)(&DAT_65402890 + param_1 * 4) & 0xf | 0x80000010;
  }
  uStack_10ac = param_3;
  uStack_10a0 = param_3;
  uStack_10b0 = param_2;
  uStack_10a4 = param_2;
  uStack_1094 = 0;
  uStack_1084 = 0;
  uStack_1078 = 0;
  uStack_106c = 0;
  uStack_1068 = 0;
  fStack_10d0 = (float)((double)param_7 + (&DAT_65406fd0)[-(param_7 >> 0x1f)]);
  fStack_10cc = (float)((double)param_8 + (&DAT_65406fd0)[-(param_8 >> 0x1f)]);
  fStack_10c8 = (float)((double)param_9 + (&DAT_65406fd0)[-(param_9 >> 0x1f)]);
  uStack_10a8 = param_5;
  uStack_109c = param_4;
  fStack_10c4 = (float)((double)param_10 + (&DAT_65406fd0)[-(param_10 >> 0x1f)]);
  uStack_1098 = param_11;
  piStack_1088 = param_14;
  uStack_1070 = param_13;
  if (param_12 == (undefined4 *)0x0) {
    uStack_1090 = 0;
  }
  else {
    uStack_1090 = *param_12;
  }
  uStack_108c = 0;
  if (param_15 == (undefined4 *)0x0) {
    uStack_1080 = 0;
  }
  else {
    uStack_1080 = *param_15;
  }
  uStack_107c = 0;
  uStack_1074 = 0;
  fStack_10c0 = fStack_10d0;
  fStack_10bc = fStack_10cc;
  fStack_10b8 = fStack_10c8;
  fStack_10b4 = fStack_10c4;
  FUN_6545bf8c(this,&fStack_10d0,6,param_1,uVar8,'\0',(float *)0x0,0.0);
  return;
}



/* ===== 6545e288  FUN_6545e288  size=434 ===== */

void __thiscall
FUN_6545e288(void *this,int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,float param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 *param_21,undefined4 *param_22,undefined4 *param_23,undefined4 *param_24,
            undefined4 *param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            float *param_29,uint param_30,byte param_31)

{
  char local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_7c = '\0';
  if (param_30 < 0x24) {
    if (param_30 != 0x23) {
      if (((param_30 == 4) || (param_30 == 5)) || ((param_30 == 6 || (param_30 == 7))))
      goto LAB_6545e2f1;
      local_7c = '\0';
      if (param_30 != 0x22) goto LAB_6545e2de;
    }
LAB_6545e2d9:
    local_7c = '\x01';
  }
  else if ((((param_30 == 0x24) || (param_30 == 0x25)) || (param_30 == 0x26)) ||
          (local_7c = '\0', param_30 == 0x27)) goto LAB_6545e2d9;
LAB_6545e2de:
  FUN_6546c280(this,param_2,0,0,0,0,(char)param_29,(char)param_29,0);
LAB_6545e2f1:
  local_58 = param_3;
  local_50 = param_4;
  local_4c = param_5;
  local_48 = param_6;
  local_78 = param_8;
  local_44 = param_7;
  local_40 = param_16;
  local_74 = param_9;
  local_3c = param_17;
  local_70 = param_10;
  local_30 = param_18;
  local_6c = param_11;
  local_2c = param_19;
  local_20 = param_20;
  local_68 = param_12;
  local_18 = param_26;
  local_64 = param_13;
  local_14 = param_27;
  local_60 = param_14;
  local_10 = param_28;
  local_5c = param_15;
  local_54 = 0xffffffff;
  if (param_21 == (undefined4 *)0x0) {
    local_38 = 0;
  }
  else {
    local_38 = *param_21;
  }
  if (param_22 == (undefined4 *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = *param_22;
  }
  if (param_23 == (undefined4 *)0x0) {
    local_28 = 0;
  }
  else {
    local_28 = *param_23;
  }
  if (param_24 == (undefined4 *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = *param_24;
  }
  if (param_25 == (undefined4 *)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = *param_25;
  }
  FUN_6545bf8c(this,&local_78,param_1,param_2,param_30,local_7c,param_29,(float)(uint)(param_31 ^ 1)
              );
  return;
}



/* ===== 6545e43a  FUN_6545e43a  size=816 ===== */

void __thiscall
FUN_6545e43a(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,int param_14,
            int param_15,int *param_16,uint param_17,int param_18,char param_19,char param_20)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c [6];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34 [6];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  *(void **)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x948) = this;
  piVar7 = (int *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x634);
  *piVar7 = *piVar7 + 1;
  local_44 = param_3;
  local_3c = param_7;
  local_40 = 0;
  local_38 = 0;
  puVar8 = local_34;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_64 = param_10;
  local_68 = 0;
  local_60 = 0;
  local_6c = param_4;
  puVar8 = local_5c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_14 = 0;
  local_1c = param_14;
  local_10 = (param_16[2] - *param_16) + param_14;
  local_18 = param_15;
  local_c = (param_16[3] - param_16[1]) + param_15;
  bVar2 = true;
  local_8 = 1;
  if ((param_17 < 2) || (param_18 != 1)) {
    bVar2 = false;
  }
  uVar5 = 0x800;
  if (bVar2) {
    uVar5 = 0x2000;
  }
  uVar6 = 0x400;
  if (bVar2) {
    uVar6 = 0x1000;
  }
  pcVar9 = (char *)(param_1 + 0x39);
  cVar1 = *(char *)(param_2 + 0x39);
  if ((cVar1 == '\0') || (*pcVar9 == '\0')) {
    iVar4 = 0;
    if (cVar1 != '\0') {
      iVar4 = param_10;
    }
    func_0x6549e7d4(param_4,iVar4,cVar1 == '\0',uVar6);
    iVar4 = 0;
    if (*pcVar9 != '\0') {
      iVar4 = param_7;
    }
    func_0x6549e7d4(param_3,iVar4,*pcVar9 == '\0',uVar5);
    if (*pcVar9 == '\0') {
      local_40 = 1;
      local_3c = *(int *)(*(int *)(param_1 + 0x14) + param_7 * 0x20);
      local_34[0] = param_11;
      local_34[1] = param_5;
      local_38 = 0;
      local_34[2] = param_6;
      local_34[3] = 1;
      local_34[4] = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8 + param_7 * 0x20);
    }
    if (*(char *)(param_2 + 0x39) == '\0') {
      local_68 = 1;
      local_64 = *(int *)(*(int *)(param_2 + 0x14) + param_10 * 0x20);
      local_5c[0] = param_12;
      local_5c[1] = param_8;
      local_60 = 0;
      local_5c[2] = param_9;
      local_5c[3] = 1;
      local_5c[4] = *(undefined4 *)(*(int *)(param_2 + 0x14) + 8 + param_10 * 0x20);
    }
    if (param_20 == '\0') {
      piVar7 = &local_1c;
      iVar4 = *param_16;
      iVar3 = param_16[1];
    }
    else {
      iVar4 = 0;
      iVar3 = 0;
      piVar7 = (int *)0x0;
    }
    func_0x6549f894(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),&local_6c,iVar4,iVar3,0,
                    &local_44,piVar7);
    if (*pcVar9 == '\0') {
      func_0x6549e7d4(param_3,0,1,0);
    }
    if (*(char *)(param_2 + 0x39) == '\0') {
      func_0x6549e7d4(param_4,0,1,0);
    }
  }
  else {
    if ((param_19 == '\0') || (bVar2)) {
      func_0x6549e7d4(param_4,param_10,0,uVar6);
      func_0x6549e7d4(param_3,param_7,0,uVar5);
      if (param_19 == '\0') {
        func_0x6549f894(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),&local_6c,*param_16,
                        param_16[1],0,&local_44,&local_1c);
        goto LAB_6545e74d;
      }
    }
    else {
      func_0x6549e84c(param_4,cVar1,uVar6,cVar1);
      func_0x6549e84c(param_3,extraout_ECX,uVar5,extraout_ECX);
    }
    uVar5 = *(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304);
    if (bVar2) {
      func_0x6549f7d8(uVar5,param_4,param_10,param_3,param_7,param_13);
    }
    else {
      func_0x6549f816(uVar5,param_4,param_3);
    }
  }
LAB_6545e74d:
  func_0x6549e755(0);
  return;
}



/* ===== 6545e76a  FUN_6545e76a  size=233 ===== */

void __thiscall
FUN_6545e76a(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c [6];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [7];
  void *local_8;
  
  *(void **)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x634);
  *piVar1 = *piVar1 + 1;
  local_30 = 0;
  local_28 = 0;
  local_2c = param_3;
  local_34 = *(undefined4 *)(param_1 + 0xc);
  puVar4 = local_24;
  local_8 = this;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_58 = 0;
  local_5c = *(undefined4 *)(param_2 + 0xc);
  local_54 = param_4;
  local_50 = 0;
  puVar4 = local_4c;
  for (iVar3 = 6; pvVar2 = local_8, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  func_0x6549e7d4(local_5c,param_4,0,0x400);
  func_0x6549e7d4(*(undefined4 *)(param_1 + 0xc),param_3,0,0x800);
  func_0x6549f894(*(undefined4 *)(*(int *)((int)pvVar2 + 0xcf04) + 0x1304),&local_5c,0,0,0,&local_34
                  ,0);
  func_0x6549e755(0);
  return;
}



/* ===== 6545e853  FUN_6545e853  size=19 ===== */

void __fastcall FUN_6545e853(undefined4 *param_1)

{
  FUN_6545b14b(param_1);
  func_0x654ac8bd(param_1[-1]);
  return;
}



/* ===== 6545e866  FUN_6545e866  size=227 ===== */

void __thiscall FUN_6545e866(void *this,undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  uVar7 = 0;
  uVar10 = ((param_2[0xc] << 8 | param_2[10]) << 8 | param_2[9]) << 8 | param_2[8] | param_2[5];
  uVar4 = param_2[6] << 0x10 | param_2[4];
  uVar3 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar8 = *(int *)this;
    uVar5 = *(uint *)((int)this + 8);
    do {
      uVar3 = uVar5 + uVar7 >> 1;
      iVar2 = uVar3 * 0x50;
      uVar1 = *(uint *)(iVar8 + 4 + iVar2);
      if ((uVar1 < uVar10) ||
         ((uVar6 = uVar3, uVar1 <= uVar10 && (*(uint *)(iVar8 + iVar2) <= uVar4)))) {
        uVar7 = *(uint *)(iVar8 + 4 + iVar2);
        if ((uVar10 < uVar7) || ((uVar10 <= uVar7 && (uVar4 <= *(uint *)(iVar8 + iVar2))))) break;
        uVar3 = uVar3 + 1;
        uVar6 = uVar5;
        uVar7 = uVar3;
      }
      uVar5 = uVar6;
    } while (uVar6 != uVar7);
  }
  iVar8 = uVar3 * 0x50;
  if (((uVar3 == *(uint *)((int)this + 8)) || (*(uint *)(iVar8 + *(int *)this) != uVar4)) ||
     (*(uint *)(iVar8 + 4 + *(int *)this) != uVar10)) {
    FUN_6545ebc5(this,uVar3,uVar4,uVar10,param_2);
  }
  puVar9 = (undefined4 *)(iVar8 + *(int *)this + 0x40);
  *param_1 = *puVar9;
  param_1[1] = puVar9[1];
  param_1[2] = puVar9[2];
  return;
}



/* ===== 6545e949  FUN_6545e949  size=274 ===== */

undefined4 __thiscall FUN_6545e949(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar8 = (((param_1[10] << 8 | param_1[9]) << 6 | *param_1 & 3) << 2 |
           -(uint)(param_1[8] != 0) & 0x80 | -(uint)(param_1[7] != 0) & 0x40 |
           -(uint)(param_1[6] != 0) & 0x20 | -(uint)(param_1[2] != 0) & 0x10 | param_1[1] & 3) ^
          param_1[5];
  uVar3 = param_1[4] ^ param_1[3];
  uVar5 = 0;
  uVar4 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar9 = *(int *)this;
    uVar6 = *(uint *)((int)this + 8);
    do {
      uVar4 = uVar6 + uVar5 >> 1;
      iVar2 = uVar4 * 0x38;
      uVar1 = *(uint *)(iVar9 + 4 + iVar2);
      if ((uVar1 < uVar3) ||
         ((uVar7 = uVar4, uVar1 <= uVar3 && (*(uint *)(iVar9 + iVar2) <= uVar8)))) {
        uVar5 = *(uint *)(iVar9 + 4 + iVar2);
        if ((uVar3 < uVar5) || ((uVar3 <= uVar5 && (uVar8 <= *(uint *)(iVar9 + iVar2))))) break;
        uVar4 = uVar4 + 1;
        uVar5 = uVar4;
        uVar7 = uVar6;
      }
      uVar6 = uVar7;
    } while (uVar7 != uVar5);
  }
  iVar9 = uVar4 * 0x38;
  if (((uVar4 == *(uint *)((int)this + 8)) || (*(uint *)(iVar9 + *(int *)this) != uVar8)) ||
     (*(uint *)(iVar9 + 4 + *(int *)this) != uVar3)) {
    FUN_6545eca9(this,uVar4,uVar8,uVar3,param_1);
  }
  return *(undefined4 *)(iVar9 + 0x34 + *(int *)this);
}



/* ===== 6545ea5b  FUN_6545ea5b  size=175 ===== */

undefined4 __thiscall FUN_6545ea5b(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = func_0x6549992e(param_1);
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar2 = (uint)uVar10;
  uVar8 = 0;
  uVar4 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar9 = *(int *)this;
    uVar6 = *(uint *)((int)this + 8);
    do {
      uVar4 = uVar6 + uVar8 >> 1;
      iVar3 = uVar4 * 0x158;
      uVar1 = *(uint *)(iVar9 + 4 + iVar3);
      if ((uVar1 < uVar5) ||
         ((uVar7 = uVar4, uVar1 <= uVar5 && (*(uint *)(iVar9 + iVar3) <= uVar2)))) {
        uVar8 = *(uint *)(iVar9 + 4 + iVar3);
        if ((uVar5 < uVar8) || ((uVar5 <= uVar8 && (uVar2 <= *(uint *)(iVar9 + iVar3))))) break;
        uVar4 = uVar4 + 1;
        uVar7 = uVar6;
        uVar8 = uVar4;
      }
      uVar6 = uVar7;
    } while (uVar7 != uVar8);
  }
  iVar9 = uVar4 * 0x158;
  if (((uVar4 == *(uint *)((int)this + 8)) || (*(uint *)(iVar9 + *(int *)this) != uVar2)) ||
     (*(uint *)(iVar9 + 4 + *(int *)this) != uVar5)) {
    FUN_6545ed8f(this,uVar4,uVar2,uVar5,param_1);
  }
  return *(undefined4 *)(iVar9 + 0x150 + *(int *)this);
}



/* ===== 6545eb0a  FUN_6545eb0a  size=187 ===== */

undefined4 __thiscall FUN_6545eb0a(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  int *piStack_10;
  
  uVar10 = func_0x65499874(param_1);
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar2 = (uint)uVar10;
  uVar8 = 0;
  uVar4 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar9 = *(int *)this;
    uVar6 = *(uint *)((int)this + 8);
    do {
      uVar4 = uVar6 + uVar8 >> 1;
      iVar3 = uVar4 * 0x40;
      uVar1 = *(uint *)(iVar9 + 4 + iVar3);
      this = piStack_10;
      if ((uVar1 < uVar5) ||
         ((uVar7 = uVar4, uVar1 <= uVar5 && (*(uint *)(iVar9 + iVar3) <= uVar2)))) {
        uVar8 = *(uint *)(iVar9 + 4 + iVar3);
        if ((uVar5 < uVar8) || ((uVar5 <= uVar8 && (uVar2 <= *(uint *)(iVar9 + iVar3))))) break;
        uVar4 = uVar4 + 1;
        uVar7 = uVar6;
        uVar8 = uVar4;
      }
      uVar6 = uVar7;
    } while (uVar7 != uVar8);
  }
  iVar9 = uVar4 * 0x40;
  if (((uVar4 == *(uint *)((int)this + 8)) || (*(uint *)(iVar9 + *(int *)this) != uVar2)) ||
     (*(uint *)(iVar9 + 4 + *(int *)this) != uVar5)) {
    FUN_6545ee89(this,uVar4,uVar2,uVar5,param_1);
  }
  return *(undefined4 *)(iVar9 + 0x3c + *(int *)this);
}



/* ===== 6545ebc5  FUN_6545ebc5  size=146 ===== */

void __thiscall
FUN_6545ebc5(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x50;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    if (iVar3 != 0) {
      uVar6 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar4 = uVar6 * 0x50;
          uVar6 = uVar6 + 1;
          puVar7 = (undefined4 *)(*(int *)this + iVar4);
          puVar8 = (undefined4 *)(iVar4 + iVar3);
          for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        } while (uVar6 < *(uint *)((int)this + 4));
      }
      func_0x654ac807(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar3;
    }
  }
  uVar6 = *(uint *)((int)this + 8);
  while (param_1 < uVar6) {
    puVar8 = (undefined4 *)(uVar6 * 0x50 + *(int *)this);
    uVar6 = uVar6 - 1;
    puVar7 = puVar8 + -0x14;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  FUN_6545ec57(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}



/* ===== 6545ec57  FUN_6545ec57  size=82 ===== */

void __thiscall
FUN_6545ec57(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_14 [3];
  void *local_8;
  
  iVar2 = *(int *)this;
  iVar3 = param_1 * 0x50;
  *(undefined4 *)(iVar3 + iVar2) = param_2;
  *(undefined4 *)(iVar3 + 4 + iVar2) = param_3;
  puVar1 = param_4;
  puVar4 = (undefined4 *)(*(int *)this + 8 + iVar3);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = this;
  puVar1 = FUN_6545ace9(this,local_14,(int)param_4);
  puVar4 = (undefined4 *)(*(int *)this + iVar3 + 0x40);
  *puVar4 = *puVar1;
  puVar4[1] = puVar1[1];
  puVar4[2] = puVar1[2];
  return;
}



/* ===== 6545eca9  FUN_6545eca9  size=146 ===== */

void __thiscall
FUN_6545eca9(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x38;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    if (iVar3 != 0) {
      uVar6 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar4 = uVar6 * 0x38;
          uVar6 = uVar6 + 1;
          puVar7 = (undefined4 *)(*(int *)this + iVar4);
          puVar8 = (undefined4 *)(iVar4 + iVar3);
          for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        } while (uVar6 < *(uint *)((int)this + 4));
      }
      func_0x654ac807(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar3;
    }
  }
  uVar6 = *(uint *)((int)this + 8);
  while (param_1 < uVar6) {
    puVar8 = (undefined4 *)(uVar6 * 0x38 + *(int *)this);
    uVar6 = uVar6 - 1;
    puVar7 = puVar8 + -0xe;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  FUN_6545ed3b(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}



/* ===== 6545ed3b  FUN_6545ed3b  size=84 ===== */

void __thiscall
FUN_6545ed3b(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)this;
  iVar3 = param_1 * 0x38;
  *(undefined4 *)(iVar3 + iVar2) = param_2;
  *(undefined4 *)(iVar3 + 4 + iVar2) = param_3;
  puVar1 = param_4;
  puVar4 = (undefined4 *)(*(int *)this + 8 + iVar3);
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *(undefined4 **)(iVar3 + 0x34 + *(int *)this) = puVar1;
  return;
}



/* ===== 6545ed8f  FUN_6545ed8f  size=157 ===== */

void __thiscall
FUN_6545ed8f(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x158;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    if (iVar3 != 0) {
      uVar6 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar4 = uVar6 * 0x158;
          uVar6 = uVar6 + 1;
          puVar7 = (undefined4 *)(*(int *)this + iVar4);
          puVar8 = (undefined4 *)(iVar4 + iVar3);
          for (iVar5 = 0x56; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        } while (uVar6 < *(uint *)((int)this + 4));
      }
      func_0x654ac807(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar3;
    }
  }
  uVar6 = *(uint *)((int)this + 8);
  while (param_1 < uVar6) {
    puVar8 = (undefined4 *)(uVar6 * 0x158 + *(int *)this);
    uVar6 = uVar6 - 1;
    puVar7 = puVar8 + -0x56;
    for (iVar3 = 0x56; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  FUN_6545ee2c(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}



/* ===== 6545ee2c  FUN_6545ee2c  size=93 ===== */

void __thiscall
FUN_6545ee2c(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)this;
  iVar3 = param_1 * 0x158;
  *(undefined4 *)(iVar3 + iVar2) = param_2;
  *(undefined4 *)(iVar3 + 4 + iVar2) = param_3;
  puVar1 = param_4;
  puVar4 = (undefined4 *)(*(int *)this + 8 + iVar3);
  for (iVar2 = 0x52; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(0x148);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (iVar2 = 0x52; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *(undefined4 **)(iVar3 + 0x150 + *(int *)this) = puVar1;
  return;
}



/* ===== 6545ee89  FUN_6545ee89  size=150 ===== */

void __thiscall
FUN_6545ee89(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x40;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x654ac7fe(uVar2);
    if (iVar3 != 0) {
      uVar6 = 0;
      if (*(int *)((int)this + 4) != 0) {
        do {
          iVar4 = uVar6 * 0x40;
          uVar6 = uVar6 + 1;
          puVar7 = (undefined4 *)(*(int *)this + iVar4);
          puVar8 = (undefined4 *)(iVar4 + iVar3);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        } while (uVar6 < *(uint *)((int)this + 4));
      }
      func_0x654ac807(*(undefined4 *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar3;
    }
  }
  uVar6 = *(uint *)((int)this + 8);
  while (param_1 < uVar6) {
    puVar8 = (undefined4 *)(uVar6 * 0x40 + *(int *)this);
    uVar6 = uVar6 - 1;
    puVar7 = puVar8 + -0x10;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  FUN_6545ef1f(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}



/* ===== 6545ef1f  FUN_6545ef1f  size=86 ===== */

void __thiscall
FUN_6545ef1f(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)this;
  iVar3 = param_1 * 0x40;
  *(undefined4 *)(iVar3 + iVar2) = param_2;
  *(undefined4 *)(iVar3 + 4 + iVar2) = param_3;
  puVar1 = param_4;
  puVar4 = (undefined4 *)(*(int *)this + 8 + iVar3);
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar1 = (undefined4 *)func_0x654ac7ca(0x34);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *(undefined4 **)(iVar3 + 0x3c + *(int *)this) = puVar1;
  return;
}



/* ===== 6545ef75  FUN_6545ef75  size=1565 ===== */

/* WARNING: Removing unreachable block (ram,0x6545f544) */
/* WARNING: Removing unreachable block (ram,0x6545f232) */
/* WARNING: Removing unreachable block (ram,0x6545f2af) */
/* WARNING: Removing unreachable block (ram,0x6545f274) */
/* WARNING: Removing unreachable block (ram,0x6545f2b3) */

void __thiscall
FUN_6545ef75(void *this,int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,float param_7,float param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  float fStack_138;
  undefined4 uStack_134;
  undefined1 *puVar13;
  int *piStack_11c;
  int iStack_10c;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_ac [12];
  int aiStack_a0 [5];
  float afStack_8c [8];
  int aiStack_6c [8];
  undefined1 auStack_4c [72];
  
  piVar8 = (int *)(param_3 + -0xc0);
  if ((*(int *)(param_3 + 4) == 0) && (param_3 == 0)) {
    piVar8 = (int *)0x0;
  }
  piStack_11c = (int *)0x0;
  (**(code **)(*piVar8 + 0x58))();
  fVar9 = (float10)(**(code **)(*piVar8 + 0x2c))();
  fVar10 = (float)fVar9;
  (**(code **)(*piVar8 + 0x30))();
  cVar1 = (**(code **)(*piVar8 + 0x54))();
  if ((((cVar1 == '\0') || (cVar1 = FUN_65452592(piVar8[0xd]), cVar1 != '\0')) ||
      (piVar8[0x52] == 0)) || (iVar3 = (*DAT_654021b0)(), iVar3 != 0)) {
    uStack_134 = 0x6545f03d;
    (**(code **)(*piVar8 + 4))();
    iStack_10c = 0x48;
  }
  else {
    iStack_10c = 0x13c;
    fVar10 = DAT_65406f30;
  }
  uStack_134 = 0x6545f085;
  FUN_6546b692(aiStack_6c,param_7,param_8);
  fVar10 = fVar10 * param_7;
  piVar7 = *(int **)(iStack_10c + 0x10 + (int)piVar8);
  if (piVar7 == (int *)0x0) {
    piVar7 = *(int **)(iStack_10c + 0xc + (int)piVar8);
  }
  puVar13 = auStack_4c;
  (**(code **)(*piVar7 + 0x28))();
  if (*(int *)(param_3 + 4) != 0) {
    piVar5 = (int *)(param_3 + -0x8c);
    if (param_3 == 0) {
      piVar5 = (int *)&DAT_00000034;
    }
    FUN_65452592(*piVar5);
  }
  *(void **)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x948) = this;
  piVar5 = (int *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1304) + 0x634);
  *piVar5 = *piVar5 + 1;
  iVar3 = *(int *)((int)this + 0xcf0c);
  uStack_134 = 0x6545f1aa;
  func_0x6549e7aa();
  uStack_134 = *(undefined4 *)((int)this + 0xcf0c);
  fStack_138 = *(float *)(*(int *)((int)this + 0xcf04) + 0x1304);
  func_0x6549ede5();
  iVar4 = 4;
  if ((char)((uint)piVar7 >> 8) != '\0') {
    iVar4 = 0x10;
  }
  func_0x6549e7d4(fVar10,param_1);
  uVar12 = (undefined2)((uint)fVar10 >> 0x10);
  FUN_6546b692(aiStack_a0,fStack_138,(float)puVar13);
  func_0x65497a7b(&piStack_11c,*(undefined4 *)(iVar3 + 0x1c + (int)piVar8),uStack_134);
  if (*(int *)(param_3 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    piVar5 = (int *)(param_3 + -0xb8);
    if (param_3 == 0) {
      piVar5 = (int *)&DAT_00000008;
    }
    iVar3 = *piVar5;
  }
  bVar2 = FUN_6546c0ec(piVar8[7],iVar3,param_4,
                       '\x01' - ((char)uVar12 != '\0' || (char)((ushort)uVar12 >> 8) != '\0'),
                       afStack_8c);
  if (bVar2) {
    uVar11 = 1;
    func_0x6549f8d3(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),puVar13,afStack_8c,1,
                    auStack_ac);
  }
  else {
    if (*(int *)(param_3 + 4) == 0) {
      iVar3 = 0;
    }
    else {
      piVar5 = (int *)(param_3 + -0xb8);
      if (param_3 == 0) {
        piVar5 = (int *)&DAT_00000008;
      }
      iVar3 = *piVar5;
    }
    FUN_6546c215(this,piVar8[7],iVar3,param_4);
    uVar11 = FUN_6545ea5b((void *)(*(int *)((int)this + 0xcf04) + 0x1600),
                          (undefined4 *)&DAT_654030a0);
    *(undefined4 *)((int)this + 0xcf28) = uVar11;
    uVar6 = FUN_6545e949((void *)(*(int *)((int)this + 0xcf04) + 0x1620),(uint *)&DAT_65403074);
    uVar11 = 0;
    *(undefined4 *)((int)this + 0xcf30) = uVar6;
    *(undefined4 *)((int)this + 0xcf38) = *(undefined4 *)((int)this + 0xd028);
    uStack_b8 = 0;
    uStack_b4 = 0;
    iVar3 = 0;
    piStack_11c = piVar7;
    func_0x65497a7b(&stack0xfffffed8,*(undefined4 *)(iVar4 + 0x1c + (int)piVar8));
    func_0x6549f512(*(undefined4 *)(*(int *)((int)this + 0xcf04) + 0x1304),1,&uStack_134,0,0);
    uVar6 = FUN_6545eb0a((void *)(*(int *)((int)this + 0xcf04) + 0x15f0),(undefined4 *)&DAT_65403040
                        );
    *(undefined4 *)((int)this + 0xcf34) = uVar6;
    *(undefined4 *)((int)this + 0xcf68) = 0;
    *(undefined4 *)((int)this + 0xcf44) = 1;
    *(undefined4 *)((int)this + 0xcf48) = *(undefined4 *)(iVar3 + 0x34 + (int)piVar8);
    *(undefined4 *)((int)this + 0xcf4c) = 0;
    FUN_6545ba22(this,&fStack_138,*(undefined4 *)(iVar4 + (int)this));
  }
  (**(code **)(*piVar8 + 0xc))(uVar11,&uStack_b8);
                    /* WARNING: Read-only address (ram,0x654021b0) is written */
                    /* WARNING: Read-only address (ram,0x65406f30) is written */
  (**(code **)(*piVar8 + 0x5c))(param_1,param_2);
  func_0x6549e755(0);
  return;
}



/* ===== 6545f592  FUN_6545f592  size=826 ===== */

void FUN_6545f592(int param_1,int param_2,int param_3,void *param_4,int param_5,int param_6,
                 int *param_7)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 extraout_ECX;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  float fVar11;
  int local_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  char cStack_4c;
  char cStack_4b;
  char cStack_48;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  
  piVar8 = (int *)(param_5 + -0xc0);
  local_7c = CONCAT31(local_7c._1_3_,*(int *)(param_5 + 4) == 0);
  piVar9 = (int *)(-(uint)(param_6 != 0) & param_6 - 0xc0U);
  if ((*(int *)(param_5 + 4) == 0) && (param_5 == 0)) {
    piVar8 = (int *)0x0;
  }
  (**(code **)(*piVar9 + 0x58))(param_3);
  (**(code **)(*piVar8 + 0x58))(param_1,param_2,0);
  if ((((((char)param_7[0xb] != '\0') && ((char)param_7[10] == '\0')) &&
       (*(char *)((int)param_7 + 0x2b) == '\0')) &&
      ((FUN_6545c8c1((int *)&stack0xffffff70,piVar8,piVar9,(byte)param_1,extraout_ECX,(byte)param_3,
                     extraout_ECX,param_7,param_7 + 4), local_7c == iStack_78 &&
       (piVar9[7] == piVar8[7])))) &&
     ((iStack_54 - iStack_5c == iStack_64 - iStack_6c &&
      (iStack_50 - iStack_58 == iStack_60 - iStack_68)))) {
    if (cStack_45 == '\0') {
      bVar7 = true;
      if (iStack_74 == iStack_70) {
        cVar1 = cStack_46;
        if ((iStack_70 != 1) || (cStack_4c != cStack_4b)) goto LAB_6545f6a8;
      }
      else {
        if (iStack_70 == 1) {
          cVar1 = cStack_47;
LAB_6545f6a8:
          if (cVar1 != '\0') goto LAB_6545f6ac;
        }
        bVar7 = false;
      }
LAB_6545f6ac:
      bVar6 = false;
      if (cStack_48 == '\0') {
        bVar6 = bVar7;
      }
LAB_6545f6e7:
      if (bVar6) {
LAB_6545f6e9:
        FUN_6545c975(param_1,param_2,param_3,(int)param_4,piVar8,piVar9,(int *)&stack0xffffff70,
                     param_7,param_7 + 4);
        goto LAB_6545f8a9;
      }
    }
    else if (iStack_74 == iStack_70) {
      if (cStack_46 == '\0') {
        bVar6 = cStack_4c == cStack_4b;
        if (*(char *)(*(int *)((int)param_4 + 0x14) * 0x18 + 0x532 + *(int *)((int)param_4 + 0xcf00)
                     ) == '\0') goto LAB_6545f70f;
        goto LAB_6545f6e7;
      }
      goto LAB_6545f6e9;
    }
  }
LAB_6545f70f:
  if ((char)param_7[0xb] == '\0') {
    bVar2 = *(byte *)((int)param_7 + 0x2b);
    bVar3 = *(byte *)((int)param_7 + 0x2a);
    bVar4 = *(byte *)((int)param_7 + 0x29);
    bVar5 = *(byte *)(param_7 + 10);
    fVar11 = (float)param_7[9];
    uVar10 = param_7[8];
    param_7 = (int *)0x0;
  }
  else {
    bVar2 = *(byte *)((int)param_7 + 0x2b);
    bVar3 = *(byte *)((int)param_7 + 0x2a);
    bVar4 = *(byte *)((int)param_7 + 0x29);
    bVar5 = *(byte *)(param_7 + 10);
    fVar11 = (float)param_7[9];
    uVar10 = param_7[8];
  }
  FUN_6545cca4(param_4,(float *)&stack0xffffff70,piVar8,piVar9,0,param_7,uVar10,fVar11,(uint)bVar5,
               (float *)(uint)bVar4,(uint)bVar3,(uint)bVar2);
LAB_6545f8a9:
  (**(code **)(*piVar9 + 0x5c))(param_3,param_4);
  (**(code **)(*piVar8 + 0x5c))(param_1,param_2);
  return;
}



/* ===== 6545f8cc  FUN_6545f8cc  size=1993 ===== */

void __thiscall FUN_6545f8cc(void *this,undefined4 *param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  float fStack_170;
  float local_144;
  int *local_140;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int local_108 [23];
  undefined1 auStack_ac [20];
  int aiStack_98 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  
  uVar9 = -(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + -0x30);
  local_140 = *(int **)(uVar9 + 0x54);
  local_144 = *(float *)(uVar9 + 0x60);
  if (*(int **)(uVar9 + 0xe8) == (int *)0x0) goto LAB_6545fb62;
  cVar5 = (**(code **)(**(int **)(uVar9 + 0xe8) + 0x54))();
  if (cVar5 != '\0') {
    this_00 = *(void **)(uVar9 + 0xe8);
    if (*(int **)((int)this_00 + 0x54) == (int *)0x0) goto LAB_6545fb62;
    (**(code **)(**(int **)((int)this_00 + 0x54) + 0x28))();
    cVar5 = func_0x65495a63();
    if (cVar5 == '\0') goto LAB_6545fb62;
    iVar7 = 0x34;
    if (*(int *)((int)this_00 + 0x1c) != 0x15) {
      iVar7 = 0x24;
    }
    iVar7 = *(int *)(iVar7 + (int)this);
    local_144 = -NAN;
    FUN_65465db9(this_00,0,(undefined4 *)0x0,0);
    if (*(int *)((int)this_00 + 0x58) == 0) {
      if (*(int *)((int)this_00 + 0xfc) == 0) {
        FUN_65464e4d(this_00);
      }
      local_144 = *(float *)((int)this_00 + 0x108);
    }
    if (local_144 != -NAN) {
      local_140 = *(int **)((int)this_00 + 0x54);
      goto LAB_6545fb62;
    }
    func_0x65494f5c();
    local_144 = *(float *)(*(int *)(uVar9 + 0xe4) + 0xd84);
    local_140 = *(int **)(*(int *)(uVar9 + 0xe4) + 0xd7c);
    if ((param_3[5] == 0) && (iVar7 == *(int *)(&DAT_65402f54 + *(int *)(uVar9 + 0xfc) * 4)))
    goto LAB_6545fb62;
  }
  if (*(int *)(*(int *)(uVar9 + 0xe4) + 0xd7c) == 0) {
    func_0x65494f5c();
  }
  pcVar4 = DAT_654022e8;
  if (*(int *)(*(int *)(uVar9 + 0xe4) + 0xd7c) != 0) {
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 1;
    piVar6 = aiStack_98;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    (*DAT_654022e8)();
    puStack_178 = auStack_ac;
    fStack_170 = 0.0;
    uStack_174 = 0;
    iStack_17c = 0x6545fab1;
    (*pcVar4)();
    if (*(int *)(uVar9 + 0x54) != *(int *)(*(int *)(uVar9 + 0xe4) + 0xd7c)) {
      FUN_6546100f((void *)(uVar9 + 0x48),1,1);
      iVar7 = *(int *)(uVar9 + 0xe4);
      FUN_65460b3c((void *)(uVar9 + 0x48),*(int **)(iVar7 + 0xd7c),*(undefined4 *)(iVar7 + 0xd84),
                   *(undefined4 *)(iVar7 + 0xd88),
                   *(undefined4 *)(&DAT_65402f54 + *(int *)(iVar7 + 0x2c) * 4));
    }
    fStack_170 = 5.8433732e+22;
    FUN_6545f592(0,0,0,(void *)0x0,-(uint)(uVar9 != 0) & uVar9 + 0xc0,
                 -(uint)(*(int *)(uVar9 + 0xe8) != 0) & *(int *)(uVar9 + 0xe8) + 0xc0U,aiStack_98);
  }
  local_140 = *(int **)(*(int *)(uVar9 + 0xe4) + 0xd7c);
  local_144 = *(float *)(*(int *)(uVar9 + 0xe4) + 0xd84);
LAB_6545fb62:
  func_0x654ac945();
  if (local_140 != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*local_140 + 0x28))();
    piVar8 = local_108;
    for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
    }
  }
  iStack_11c = local_108[4];
  iStack_124 = 0;
  iStack_120 = 0;
  iVar7 = (*DAT_654021b0)();
  if (iVar7 == 0) {
    iStack_128 = param_3[1];
    iStack_124 = param_3[2];
    iStack_120 = param_3[3];
    iStack_11c = param_3[4];
  }
  piVar6 = local_140;
  if ((param_3[5] != 0) &&
     (fVar1 = *(float *)(*(int *)(uVar9 + 0xe4) + 0xd7c), func_0x65494f5c(),
     *(int *)(*(int *)(uVar9 + 0xe4) + 0xd7c + (uint)(local_144 == fVar1) * 4) != 0)) {
    *(int **)(*(int *)(local_140[0x33c1] + 0x1304) + 0x948) = local_140;
    piVar8 = (int *)(*(int *)(local_140[0x33c1] + 0x1304) + 0x634);
    *piVar8 = *piVar8 + 1;
    piVar8 = (int *)(*param_3 + -0xa4);
    if (*param_3 == 0) {
      piVar8 = (int *)&DAT_0000001c;
    }
    FUN_6546c34f(local_140,*piVar8,local_108[7],param_3[6]);
    func_0x6549e7aa();
    func_0x6549ede5();
    fStack_170 = local_144;
    uStack_174 = 0x6545fcad;
    func_0x6549e7d4();
    uStack_174 = 4;
    puStack_178 = (undefined1 *)0x0;
    iStack_17c = 0;
    func_0x6549e7d4();
    iVar7 = FUN_6545ea5b((void *)(local_140[0x33c1] + 0x1600),(undefined4 *)&DAT_654030a0);
    local_140[0x33ca] = iVar7;
    iVar7 = FUN_6545eb0a((void *)(local_140[0x33c1] + 0x15f0),(undefined4 *)&DAT_65403040);
    local_140[0x33cd] = iVar7;
    iVar7 = FUN_6545e949((void *)(local_140[0x33c1] + 0x1620),(uint *)&DAT_65403074);
    local_140[0x33cc] = iVar7;
    local_140[0x33ce] = local_140[0x340a];
    local_140[0x33d1] = 1;
    iVar7 = *(int *)(*(int *)(uVar9 + 0xe4) + 0x2c);
    local_140[0x33d3] = 0;
    local_140[0x33da] = 0;
    local_140[0x33d2] = *(int *)(&DAT_65402f54 + iVar7 * 4);
    uVar2 = *(undefined4 *)(*(int *)(local_140[0x33c1] + 0x1304) + 0x93c);
    cVar5 = func_0x6549dcb0();
    if (cVar5 != '\0') {
      uStack_1a4 = 0x6545fdb8;
      func_0x6549ed69();
      iVar7 = local_140[5];
      iVar3 = local_140[0x33c0];
      uStack_1a4 = 0;
      uStack_1a8 = 1;
      piStack_1ac = &iStack_17c;
      uStack_1b0 = 0x6545fde3;
      func_0x65497a7b();
      piStack_1c0 = *(int **)(iVar7 * 0x18 + 0x520 + iVar3);
      uStack_1b0 = 0;
      iStack_1b8 = local_108[7];
      uStack_1bc = 1;
      uStack_1b4 = uVar2;
      (**(code **)(*piStack_1c0 + 0x60))();
      piVar6 = piStack_1ac;
      func_0x6549ed69(*(undefined4 *)(piStack_1ac[0x33c1] + 0x1304),1,local_108 + 3);
      func_0x6549efd4(*(undefined4 *)(piVar6[0x33c1] + 0x1304),6,uStack_114,uStack_110);
      func_0x65497a7b(&uStack_1b4,*(undefined4 *)(*(int *)(uVar9 + 0xe4) + 0xd88),piStack_1c0);
      func_0x6549f512(*(undefined4 *)(piVar6[0x33c1] + 0x1304),1,&piStack_1c0,0,0);
      local_144 = (float)((double)(int)this + (&DAT_65406fd0)[-((int)this >> 0x1f)]);
      iStack_128 = 0;
      iStack_124 = 0;
      iStack_120 = 0;
      iStack_11c = 0;
      local_140 = (int *)(float)(DAT_65406fd0 + 0.0);
      local_108[1] = 0;
      local_108[2] = 0;
      local_108[5] = 0;
      local_108[7] = 0;
      local_108[8] = 0;
      local_108[9] = 0;
      local_108[0] = 0;
      local_108[3] = 0;
      local_108[4] = 0;
      local_108[6] = 0;
      iVar7 = 0xd000;
      if (param_3[5] == 4) {
        iVar7 = 0xd004;
      }
      uStack_1a4 = 0x6545ff99;
      FUN_6545ba22(piVar6,(undefined4 *)&stack0xfffffeb4,*(undefined4 *)(iVar7 + (int)piVar6));
      iStack_17c = *(int *)(&DAT_65402f54 + *(int *)(uVar9 + 0xfc) * 4);
    }
    func_0x6549e755();
  }
  iVar7 = piVar6[1];
  uStack_64 = *(undefined4 *)(iVar7 + 0xc);
  uStack_60 = *(undefined4 *)(iVar7 + 0x10);
  uStack_5c = *(undefined4 *)(iVar7 + 0x14);
  iStack_58 = iStack_128;
  iStack_54 = iStack_124;
  iStack_50 = iStack_120;
  iStack_4c = iStack_11c;
  uStack_48 = *(undefined4 *)(&DAT_654038e0 + *(int *)(iVar7 + 0xca) * 4);
  fStack_170 = local_144;
  uStack_174 = *(undefined4 *)(uVar9 + 0xe4);
  puStack_178 = (undefined1 *)0x6546006c;
  func_0x654993a5();
  LOCK();
  local_140[0x3417] = local_140[0x3417] + -1;
  UNLOCK();
  puStack_178 = (undefined1 *)local_140[0x3418];
  iStack_17c = 0x6546007f;
  (*DAT_654020d4)();
  if (param_1 != (undefined4 *)0x0) {
    iStack_17c = 1;
    (**(code **)*param_1)();
  }
  return;
}



