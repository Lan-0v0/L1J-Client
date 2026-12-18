/* ===== 660000  FUN_00660000  size=25 ===== */

void FUN_00660000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00660230(param_1,param_2,param_3);
  return;
}



/* ===== 660020  FUN_00660020  size=5 ===== */

void FUN_00660020(void)

{
  return;
}



/* ===== 660030  FUN_00660030  size=25 ===== */

void FUN_00660030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00660270(param_1,param_2,param_3);
  return;
}



/* ===== 660050  FUN_00660050  size=80 ===== */

void __thiscall
FUN_00660050(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006600d0(&param_4,uVar3);
  uVar2 = FUN_0065fed0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0065fed0(&param_2,uVar2);
  FUN_006602b0(uVar2);
  return;
}



/* ===== 6600a0  FUN_006600a0  size=36 ===== */

void FUN_006600a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6600d0  FUN_006600d0  size=11 ===== */

undefined1 __fastcall FUN_006600d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6600e0  FUN_006600e0  size=67 ===== */

void __thiscall
FUN_006600e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0065ff00(&param_2,&param_4,uVar2);
  FUN_006602d0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 660130  FUN_00660130  size=80 ===== */

void __thiscall
FUN_00660130(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006601b0(&param_4,uVar3);
  uVar2 = FUN_0065ff60(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0065ff60(&param_2,uVar2);
  FUN_00660320(uVar2);
  return;
}



/* ===== 660180  FUN_00660180  size=36 ===== */

void FUN_00660180(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6601b0  FUN_006601b0  size=11 ===== */

undefined1 __fastcall FUN_006601b0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6601c0  FUN_006601c0  size=67 ===== */

void __thiscall
FUN_006601c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0065ff90(&param_2,&param_4,uVar2);
  FUN_00660340(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 660210  FUN_00660210  size=10 ===== */

undefined4 FUN_00660210(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 660220  FUN_00660220  size=10 ===== */

undefined4 FUN_00660220(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 660230  FUN_00660230  size=58 ===== */

void __thiscall FUN_00660230(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00660390((int)&uStack_8 + 2,&param_2,0);
  FUN_006603a0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 660270  FUN_00660270  size=58 ===== */

void __thiscall FUN_00660270(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006603e0((int)&uStack_8 + 2,&param_2,0);
  FUN_006603f0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 6602b0  FUN_006602b0  size=29 ===== */

void FUN_006602b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00660430(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6602d0  FUN_006602d0  size=76 ===== */

void * FUN_006602d0(void *param_1,int param_2,int param_3)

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



/* ===== 660320  FUN_00660320  size=29 ===== */

void FUN_00660320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00660490(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 660340  FUN_00660340  size=76 ===== */

void * FUN_00660340(void *param_1,int param_2,int param_3)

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



/* ===== 660390  FUN_00660390  size=11 ===== */

undefined4 FUN_00660390(undefined4 param_1)

{
  return param_1;
}



/* ===== 6603a0  FUN_006603a0  size=61 ===== */

void FUN_006603a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0065fed0(&param_1,param_2,param_3,0);
  FUN_006604f0(uVar1);
  return;
}



/* ===== 6603e0  FUN_006603e0  size=11 ===== */

undefined4 FUN_006603e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6603f0  FUN_006603f0  size=61 ===== */

void FUN_006603f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0065ff60(&param_1,param_2,param_3,0);
  FUN_00660520(uVar1);
  return;
}



/* ===== 660430  FUN_00660430  size=84 ===== */

void __thiscall
FUN_00660430(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0065ff00(&param_2,&param_4,uVar3);
  uVar2 = FUN_0065fed0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0065fed0(&param_2,uVar2);
  FUN_00660550(uVar2);
  return;
}



/* ===== 660490  FUN_00660490  size=84 ===== */

void __thiscall
FUN_00660490(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0065ff90(&param_2,&param_4,uVar3);
  uVar2 = FUN_0065ff60(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0065ff60(&param_2,uVar2);
  FUN_006605a0(uVar2);
  return;
}



/* ===== 6604f0  FUN_006604f0  size=43 ===== */

void FUN_006604f0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 660520  FUN_00660520  size=43 ===== */

void FUN_00660520(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 660550  FUN_00660550  size=74 ===== */

void * FUN_00660550(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6605a0  FUN_006605a0  size=74 ===== */

void * FUN_006605a0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6605f0  FUN_006605f0  size=170 ===== */

undefined4 * __thiscall
FUN_006605f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,char *param_6,undefined4 param_7,undefined1 param_8,undefined1 param_9,
            char *param_10,char *param_11)

{
  *param_1 = &PTR_FUN_00728404;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[0xc] = param_7;
  *(undefined1 *)(param_1 + 0xd) = param_8;
  *(undefined1 *)((int)param_1 + 0x35) = param_9;
  strcpy_s((char *)(param_1 + 4),0x11,param_5);
  strcpy_s((char *)((int)param_1 + 0x21),0xd,param_6);
  strcpy_s((char *)((int)param_1 + 0x36),0x11,param_10);
  strcpy_s((char *)((int)param_1 + 0x47),0x200,param_11);
  return param_1;
}



/* ===== 6606a0  FUN_006606a0  size=44 ===== */

void * __thiscall FUN_006606a0(void *param_1,uint param_2)

{
  FUN_006606d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6606d0  FUN_006606d0  size=20 ===== */

void __fastcall FUN_006606d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00728404;
  return;
}



/* ===== 6606f0  FUN_006606f0  size=582 ===== */

void __thiscall FUN_006606f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  
  iVar1 = (**(code **)(*param_2 + 0x3c))(0);
  (**(code **)(*param_2 + 0x3c))(1);
  piVar2 = (int *)(**(code **)(*param_2 + 0x3c))(2);
  piVar3 = (int *)(**(code **)(*param_2 + 0x3c))(3);
  piVar4 = (int *)(**(code **)(*param_2 + 0x3c))(4);
  piVar5 = (int *)(**(code **)(*param_2 + 0x3c))(5);
  piVar6 = (int *)(**(code **)(*param_2 + 0x3c))(6);
  piVar7 = (int *)(**(code **)(*piVar2 + 0x3c))(0);
  piVar7 = (int *)(**(code **)(*piVar7 + 0x3c))(0);
  piVar8 = (int *)(**(code **)(*piVar6 + 0x3c))(0);
  piVar8 = (int *)(**(code **)(*piVar8 + 0x3c))(0);
  *(int *)(iVar1 + 0xe0) = *(int *)(param_1 + 8) + 0x1517;
  FUN_00659c80(*(undefined4 *)(param_1 + 0xc));
  (**(code **)(*piVar2 + 0x8c))(param_1 + 0x10);
  (**(code **)(*piVar3 + 0x8c))(param_1 + 0x21);
  (**(code **)(*piVar4 + 0x88))(*(undefined4 *)(param_1 + 0x30));
  if (*(char *)(param_1 + 0x34) == '\0') {
    (**(code **)(*piVar5 + 0x8c))(&DAT_007281f4);
  }
  else {
    (**(code **)(*piVar5 + 0x8c))(&DAT_007281f0);
  }
  if (*(char *)(param_1 + 0x35) == '\0') {
    (**(code **)(*piVar6 + 0x8c))(&DAT_007281fc);
    uVar9 = FUN_004021a0(0xd63);
    (**(code **)(*piVar8 + 0x8c))(uVar9);
  }
  else {
    (**(code **)(*piVar6 + 0x8c))(&DAT_007281f8);
    (**(code **)(*piVar8 + 0x8c))(param_1 + 0x36);
  }
  (**(code **)(*piVar7 + 0x8c))(param_1 + 0x47);
  if (*(int *)(param_1 + 8) == 0) {
    piVar7[0x37] = DAT_00762ae0;
  }
  else if (*(int *)(param_1 + 8) == 1) {
    piVar7[0x37] = DAT_00762a88;
  }
  else if (*(int *)(param_1 + 8) == 2) {
    piVar7[0x37] = DAT_00762ac0;
  }
  return;
}



/* ===== 660940  FUN_00660940  size=154 ===== */

undefined4 * __thiscall
FUN_00660940(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
            char *param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  *param_1 = &PTR_FUN_00728410;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = param_3;
  *(undefined1 *)((int)param_1 + 9) = (undefined1)param_4;
  *(undefined1 *)((int)param_1 + 0x97) = param_6;
  param_1[0x26] = param_7;
  *(undefined1 *)(param_1 + 0x27) = (undefined1)param_8;
  strcpy_s((char *)((int)param_1 + 0x8a),0xd,param_5);
  FUN_00660a30((int)param_1 + 10,param_4);
  FUN_00660b40(param_8,(int)param_1 + 0x9d);
  return param_1;
}



/* ===== 6609e0  FUN_006609e0  size=44 ===== */

void * __thiscall FUN_006609e0(void *param_1,uint param_2)

{
  FUN_00660a10();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 660a10  FUN_00660a10  size=20 ===== */

void __fastcall FUN_00660a10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00728410;
  return;
}



/* ===== 660a30  FUN_00660a30  size=240 ===== */

void FUN_00660a30(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = (char *)FUN_004021a0(0);
    strcpy(param_1,pcVar1);
    break;
  case 1:
    pcVar1 = (char *)FUN_004021a0(2);
    strcpy(param_1,pcVar1);
    break;
  case 2:
    pcVar1 = (char *)FUN_004021a0(6);
    strcpy(param_1,pcVar1);
    break;
  case 3:
    pcVar1 = (char *)FUN_004021a0(4);
    strcpy(param_1,pcVar1);
    break;
  case 4:
    pcVar1 = (char *)FUN_004021a0(8);
    strcpy(param_1,pcVar1);
    break;
  case 5:
    pcVar1 = (char *)FUN_004021a0(0x516);
    strcpy(param_1,pcVar1);
    break;
  case 6:
    pcVar1 = (char *)FUN_004021a0(0x518);
    strcpy(param_1,pcVar1);
  }
  return;
}



/* ===== 660b40  FUN_00660b40  size=458 ===== */

void FUN_00660b40(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 < 0x1e) {
    pcVar1 = (char *)FUN_004021a0(0x3b);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x28) {
    pcVar1 = (char *)FUN_004021a0(0x12c2);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x2d) {
    pcVar1 = (char *)FUN_004021a0(0x12c7);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x32) {
    pcVar1 = (char *)FUN_004021a0(0xe8e);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x34) {
    pcVar1 = (char *)FUN_004021a0(0x112);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x37) {
    pcVar1 = (char *)FUN_004021a0(0x173);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x3c) {
    pcVar1 = (char *)FUN_004021a0(0x218f);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x41) {
    pcVar1 = (char *)FUN_004021a0(0x2193);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x46) {
    pcVar1 = (char *)FUN_004021a0(0x2197);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x4b) {
    pcVar1 = (char *)FUN_004021a0(0x219b);
    strcpy(param_2,pcVar1);
  }
  else if (param_1 < 0x50) {
    pcVar1 = (char *)FUN_004021a0(0x3b20);
    strcpy(param_2,pcVar1);
  }
  else {
    pcVar1 = (char *)FUN_004021a0(0x3b24);
    strcpy(param_2,pcVar1);
  }
  return;
}



/* ===== 660d10  FUN_00660d10  size=795 ===== */

void __thiscall FUN_00660d10(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x3c))(0);
  piVar2 = (int *)(**(code **)(*param_2 + 0x3c))(1);
  piVar3 = (int *)(**(code **)(*param_2 + 0x3c))(2);
  piVar4 = (int *)(**(code **)(*param_2 + 0x3c))(3);
  piVar5 = (int *)(**(code **)(*param_2 + 0x3c))(4);
  piVar6 = (int *)(**(code **)(*param_2 + 0x3c))(5);
  piVar7 = (int *)(**(code **)(*param_2 + 0x3c))(7);
  if (*(char *)(param_1 + 8) == '\0') {
    uVar8 = FUN_004021a0(0xd62);
    (**(code **)(*piVar1 + 0x8c))(uVar8);
  }
  else {
    uVar8 = FUN_004021a0(0x25);
    (**(code **)(*piVar1 + 0x8c))(uVar8);
  }
  (**(code **)(*piVar2 + 0x8c))(param_1 + 10);
  if (*(char *)(param_1 + 0x97) == '\0') {
    (**(code **)(*piVar3 + 0x58))(0,1,1);
  }
  else if (*(char *)(param_1 + 0x97) == '\x01') {
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    piVar3[0x38] = 0x1573;
  }
  else if (*(char *)(param_1 + 0x97) == '\x02') {
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    piVar3[0x38] = 0x1574;
  }
  (**(code **)(*piVar4 + 0x8c))(param_1 + 0x8a);
  if (*(char *)(param_1 + 0x97) == '\0') {
    piVar4[0x37] = DAT_00762a98;
  }
  else {
    piVar4[0x37] = DAT_00762ac0;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    uVar8 = FUN_004021a0(0x3c7);
    (**(code **)(*piVar5 + 0x8c))(uVar8);
    piVar5[0x37] = DAT_00762a6c;
  }
  else if (*(int *)(param_1 + 0x98) == 1) {
    uVar8 = FUN_004021a0(0x3cc7);
    (**(code **)(*piVar5 + 0x8c))(uVar8);
    piVar5[0x37] = DAT_00762a98;
  }
  else {
    uVar8 = FUN_004021a0(0x3c8);
    (**(code **)(*piVar5 + 0x8c))(uVar8);
    piVar5[0x37] = DAT_00762a64;
  }
  (**(code **)(*piVar6 + 0x8c))(param_1 + 0x9d);
  if (*(char *)(param_1 + 8) == '\0') {
    piVar1 = (int *)(**(code **)(*piVar7 + 0x3c))(0);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    piVar1 = (int *)(**(code **)(*piVar7 + 0x3c))(1);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar7 + 0x3c))(0);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    piVar1 = (int *)(**(code **)(*piVar7 + 0x3c))(1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return;
}



/* ===== 661030  FUN_00661030  size=4415 ===== */

undefined4 * __fastcall FUN_00661030(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_8ac [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_8a0 [28];
  code *local_884 [9];
  undefined1 local_860 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_854 [28];
  code *local_838 [9];
  undefined1 local_814 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_808 [28];
  code *local_7ec [9];
  undefined1 local_7c8 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_7bc [28];
  code *local_7a0 [9];
  undefined1 local_77c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_770 [28];
  code *local_754 [9];
  undefined1 local_730 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_724 [28];
  code *local_708 [9];
  undefined1 local_6e4 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_6d8 [28];
  code *local_6bc [9];
  undefined1 local_698 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_68c [28];
  code *local_670 [9];
  undefined1 local_64c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_640 [28];
  code *local_624 [9];
  undefined1 local_600 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5f4 [28];
  code *local_5d8 [9];
  undefined1 local_5b4 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5a8 [28];
  code *local_58c [9];
  undefined1 local_568 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_55c [28];
  code *local_540 [9];
  undefined1 local_51c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_510 [28];
  code *local_4f4 [9];
  undefined1 local_4d0 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4c4 [28];
  code *local_4a8 [9];
  undefined1 local_484 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_478 [28];
  code *local_45c [9];
  undefined1 local_438 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_42c [28];
  code *local_410 [9];
  undefined1 local_3ec [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3e0 [28];
  code *local_3c4 [9];
  undefined1 local_3a0 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_394 [28];
  code *local_378 [9];
  undefined1 local_354 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_348 [28];
  code *local_32c [9];
  undefined1 local_308 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_2fc [28];
  code *local_2e0 [9];
  undefined1 local_2bc [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_2b0 [28];
  code *local_294 [9];
  undefined1 local_270 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_264 [28];
  code *local_248 [9];
  undefined1 local_224 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_218 [28];
  code *local_1fc [9];
  undefined1 local_1d8 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1cc [28];
  code *local_1b0 [9];
  undefined1 local_18c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_180 [28];
  code *local_164 [9];
  undefined1 local_140 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_134 [28];
  code *local_118 [9];
  undefined1 local_f4 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_e8 [28];
  code *local_cc [9];
  undefined1 local_a8 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_9c [28];
  code *local_80 [9];
  undefined1 local_5c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  code *local_34 [9];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007007e0;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072841c;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 1;
  param_1[0x75] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x3d9) = 0xff;
  *(undefined1 *)((int)param_1 + 0x3da) = 0;
  FUN_00666090();
  local_8._0_1_ = 1;
  FUN_00666090();
  local_8._0_1_ = 2;
  FUN_00666330();
  local_8._0_1_ = 3;
  *(undefined1 *)(param_1 + 0x109) = 1;
  *(undefined1 *)((int)param_1 + 0x425) = 1;
  param_1[0x10a] = 0;
  *(undefined1 *)(param_1 + 0x10b) = 0;
  param_1[0x10c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined1 *)((int)param_1 + 0x435) = 0;
  memset((void *)((int)param_1 + 0x1d9),0,0x200);
  local_34[0] = FUN_006652c0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_50,s_OpenMatchMaking_00728200);
  local_8._0_1_ = 4;
  uVar2 = FUN_00473210(local_50,local_34);
  local_8._0_1_ = 5;
  FUN_004729d0(local_5c,uVar2);
  local_8._0_1_ = 4;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50);
  local_80[0] = FUN_006654e0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_9c,s_CloseMatchRegister_00728210);
  local_8._0_1_ = 6;
  uVar2 = FUN_00473210(local_9c,local_80);
  local_8._0_1_ = 7;
  FUN_004729d0(local_a8,uVar2);
  local_8._0_1_ = 6;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_9c);
  local_cc[0] = FUN_00665500;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_e8,s_CloseMatchRegister_00728224);
  local_8._0_1_ = 8;
  uVar2 = FUN_00473210(local_e8,local_cc);
  local_8._0_1_ = 9;
  FUN_004729d0(local_f4,uVar2);
  local_8._0_1_ = 8;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_e8);
  local_118[0] = FUN_00665520;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_134,s_Killer_00728238);
  local_8._0_1_ = 10;
  uVar2 = FUN_00473210(local_134,local_118);
  local_8._0_1_ = 0xb;
  FUN_004729d0(local_140,uVar2);
  local_8._0_1_ = 10;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_134);
  local_164[0] = FUN_00665550;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_180,s_Hunter_00728240);
  local_8._0_1_ = 0xc;
  uVar2 = FUN_00473210(local_180,local_164);
  local_8._0_1_ = 0xd;
  FUN_004729d0(local_18c,uVar2);
  local_8._0_1_ = 0xc;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_180);
  local_1b0[0] = FUN_00665580;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1cc,s_Talker_00728248);
  local_8._0_1_ = 0xe;
  uVar2 = FUN_00473210(local_1cc,local_1b0);
  local_8._0_1_ = 0xf;
  FUN_004729d0(local_1d8,uVar2);
  local_8._0_1_ = 0xe;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1cc);
  local_1fc[0] = FUN_006655b0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_218,s_Register_00728250);
  local_8._0_1_ = 0x10;
  uVar2 = FUN_00473210(local_218,local_1fc);
  local_8._0_1_ = 0x11;
  FUN_004729d0(local_224,uVar2);
  local_8._0_1_ = 0x10;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_218);
  local_248[0] = FUN_00665810;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_264,s_CloseMatchMaking_0072825c);
  local_8._0_1_ = 0x12;
  uVar2 = FUN_00473210(local_264,local_248);
  local_8._0_1_ = 0x13;
  FUN_004729d0(local_270,uVar2);
  local_8._0_1_ = 0x12;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_264);
  local_294[0] = FUN_00665840;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_2b0,s_CloseMatchMaking_00728270);
  local_8._0_1_ = 0x14;
  uVar2 = FUN_00473210(local_2b0,local_294);
  local_8._0_1_ = 0x15;
  FUN_004729d0(local_2bc,uVar2);
  local_8._0_1_ = 0x14;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2b0);
  local_2e0[0] = FUN_00665870;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2fc,s_OpenRegister_00728284)
  ;
  local_8._0_1_ = 0x16;
  uVar2 = FUN_00473210(local_2fc,local_2e0);
  local_8._0_1_ = 0x17;
  FUN_004729d0(local_308,uVar2);
  local_8._0_1_ = 0x16;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2fc);
  local_32c[0] = FUN_00665940;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_348,s_FixRegister_00728294);
  local_8._0_1_ = 0x18;
  uVar2 = FUN_00473210(local_348,local_32c);
  local_8._0_1_ = 0x19;
  FUN_004729d0(local_354,uVar2);
  local_8._0_1_ = 0x18;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_348);
  local_378[0] = FUN_006659b0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_394,s_CancelRegister_007282a0);
  local_8._0_1_ = 0x1a;
  uVar2 = FUN_00473210(local_394,local_378);
  local_8._0_1_ = 0x1b;
  FUN_004729d0(local_3a0,uVar2);
  local_8._0_1_ = 0x1a;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_394);
  local_3c4[0] = FUN_00665a40;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3e0,s_Refresh_007282b0);
  local_8._0_1_ = 0x1c;
  uVar2 = FUN_00473210(local_3e0,local_3c4);
  local_8._0_1_ = 0x1d;
  FUN_004729d0(local_3ec,uVar2);
  local_8._0_1_ = 0x1c;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3e0);
  local_410[0] = FUN_00665ae0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_42c,s_Ranking_007282b8);
  local_8._0_1_ = 0x1e;
  uVar2 = FUN_00473210(local_42c,local_410);
  local_8._0_1_ = 0x1f;
  FUN_004729d0(local_438,uVar2);
  local_8._0_1_ = 0x1e;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_42c);
  local_45c[0] = FUN_00665af0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_478,s_Request_007282c0);
  local_8._0_1_ = 0x20;
  uVar2 = FUN_00473210(local_478,local_45c);
  local_8._0_1_ = 0x21;
  FUN_004729d0(local_484,uVar2);
  local_8._0_1_ = 0x20;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_478);
  local_4a8[0] = FUN_00665b60;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_4c4,s_Demand_007282c8);
  local_8._0_1_ = 0x22;
  uVar2 = FUN_00473210(local_4c4,local_4a8);
  local_8._0_1_ = 0x23;
  FUN_004729d0(local_4d0,uVar2);
  local_8._0_1_ = 0x22;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_4c4);
  local_4f4[0] = FUN_00665b70;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_510,s_Cancel_007282d0);
  local_8._0_1_ = 0x24;
  uVar2 = FUN_00473210(local_510,local_4f4);
  local_8._0_1_ = 0x25;
  FUN_004729d0(local_51c,uVar2);
  local_8._0_1_ = 0x24;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_510);
  local_540[0] = FUN_00665be0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_55c,s_Accept_007282d8);
  local_8._0_1_ = 0x26;
  uVar2 = FUN_00473210(local_55c,local_540);
  local_8._0_1_ = 0x27;
  FUN_004729d0(local_568,uVar2);
  local_8._0_1_ = 0x26;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_55c);
  local_58c[0] = FUN_00665c60;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_5a8,s_Reject_007282e0);
  local_8._0_1_ = 0x28;
  uVar2 = FUN_00473210(local_5a8,local_58c);
  local_8._0_1_ = 0x29;
  FUN_004729d0(local_5b4,uVar2);
  local_8._0_1_ = 0x28;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_5a8);
  local_5d8[0] = FUN_00665ce0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_5f4,&DAT_007282e8);
  local_8._0_1_ = 0x2a;
  uVar2 = FUN_00473210(local_5f4,local_5d8);
  local_8._0_1_ = 0x2b;
  FUN_004729d0(local_600,uVar2);
  local_8._0_1_ = 0x2a;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_5f4);
  local_624[0] = FUN_00665dd0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_640,s_ShowRecommand_007282f0);
  local_8._0_1_ = 0x2c;
  uVar2 = FUN_00473210(local_640,local_624);
  local_8._0_1_ = 0x2d;
  FUN_004729d0(local_64c,uVar2);
  local_8._0_1_ = 0x2c;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_640);
  local_670[0] = FUN_00665e00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_68c,s_ShowRequest_00728300);
  local_8._0_1_ = 0x2e;
  uVar2 = FUN_00473210(local_68c,local_670);
  local_8._0_1_ = 0x2f;
  FUN_004729d0(local_698,uVar2);
  local_8._0_1_ = 0x2e;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_68c);
  local_6bc[0] = FUN_00665e60;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_6d8,s_ToolTip_0072830c);
  local_8._0_1_ = 0x30;
  uVar2 = FUN_00473210(local_6d8,local_6bc);
  local_8._0_1_ = 0x31;
  FUN_004729d0(local_6e4,uVar2);
  local_8._0_1_ = 0x30;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_6d8);
  local_708[0] = FUN_00665ec0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_724,&DAT_00728314);
  local_8._0_1_ = 0x32;
  uVar2 = FUN_00473210(local_724,local_708);
  local_8._0_1_ = 0x33;
  FUN_004729d0(local_730,uVar2);
  local_8._0_1_ = 0x32;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_724);
  local_754[0] = FUN_00665ef0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_770,&DAT_0072831c);
  local_8._0_1_ = 0x34;
  uVar2 = FUN_00473210(local_770,local_754);
  local_8._0_1_ = 0x35;
  FUN_004729d0(local_77c,uVar2);
  local_8._0_1_ = 0x34;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_770);
  local_7a0[0] = FUN_00665fb0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_7bc,s_Whisper_00728324);
  local_8._0_1_ = 0x36;
  uVar2 = FUN_00473210(local_7bc,local_7a0);
  local_8._0_1_ = 0x37;
  FUN_004729d0(local_7c8,uVar2);
  local_8._0_1_ = 0x36;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_7bc);
  local_7ec[0] = FUN_00665f70;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_808,s_CloseMessageBox_0072832c);
  local_8._0_1_ = 0x38;
  uVar2 = FUN_00473210(local_808,local_7ec);
  local_8._0_1_ = 0x39;
  FUN_004729d0(local_814,uVar2);
  local_8._0_1_ = 0x38;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_808);
  local_838[0] = FUN_00665f90;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_854,s_CloseMessageBox_0072833c);
  local_8._0_1_ = 0x3a;
  uVar2 = FUN_00473210(local_854,local_838);
  local_8._0_1_ = 0x3b;
  FUN_004729d0(local_860,uVar2);
  local_8._0_1_ = 0x3a;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_854);
  local_884[0] = FUN_00666060;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_8a0,s_ChangeLabel_0072834c);
  local_8._0_1_ = 0x3c;
  uVar2 = FUN_00473210(local_8a0,local_884);
  local_8._0_1_ = 0x3d;
  FUN_004729d0(local_8ac,uVar2);
  local_8._0_1_ = 0x3c;
  FID_conflict__bad_alloc();
  local_8 = CONCAT31(local_8._1_3_,3);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_8a0);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 662170  FUN_00662170  size=44 ===== */

void * __thiscall FUN_00662170(void *param_1,uint param_2)

{
  FUN_006621a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6621a0  FUN_006621a0  size=138 ===== */

void __fastcall FUN_006621a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00700832;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072841c;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 662230  FUN_00662230  size=27 ===== */

void __fastcall FUN_00662230(undefined4 param_1)

{
  FUN_006631d0(param_1);
  FUN_006787e0();
  return;
}



/* ===== 662250  FUN_00662250  size=40 ===== */

/* WARNING: Removing unreachable block (ram,0x0066225b) */

void FUN_00662250(void)

{
  FUN_00678640(1);
  return;
}



/* ===== 662280  FUN_00662280  size=184 ===== */

void __fastcall FUN_00662280(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0057e7c0();
  if (((char)param_1[0x74] == '\0') && (5000 < iVar1 - param_1[0x75])) {
    FUN_00662ac0(1);
  }
  if ((*(char *)((int)param_1 + 0x425) != '\0') && (5000 < iVar1 - param_1[0x10a])) {
    *(undefined1 *)((int)param_1 + 0x425) = 0;
    param_1[0x10a] = 0;
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(0);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(0);
    (**(code **)(*piVar2 + 0x58))(0,1,1);
  }
  FUN_00678500();
  return;
}



/* ===== 662340  FUN_00662340  size=90 ===== */

void __thiscall FUN_00662340(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(1);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  (**(code **)(*piVar2 + 0x8c))(param_2);
  (**(code **)(*piVar1 + 0x58))(1,1,1);
  return;
}



/* ===== 6623a0  FUN_006623a0  size=101 ===== */

void __thiscall FUN_006623a0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(1);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  uVar3 = FUN_004021a0(param_2);
  (**(code **)(*piVar2 + 0x8c))(uVar3);
  (**(code **)(*piVar1 + 0x58))(1,1,1);
  return;
}



/* ===== 662410  FUN_00662410  size=50 ===== */

void __fastcall FUN_00662410(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(1);
  (**(code **)(*piVar1 + 0x58))(0,1,1);
  return;
}



/* ===== 662450  FUN_00662450  size=469 ===== */

void __fastcall FUN_00662450(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(2);
  (**(code **)(*piVar1 + 0x1c))();
  (**(code **)(*piVar1 + 0x58))(1,1,1);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(0);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(1);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(2);
  FUN_00402830();
  iVar4 = FUN_00402800();
  if (iVar4 < 0x34) {
    (**(code **)(*piVar3 + 0x58))(0,1,1);
    (**(code **)(*piVar2 + 0x58))(1,1,1);
    if ((char)param_1[0x76] == '\0') {
      *(undefined1 *)((int)param_1 + 0x3d9) = 0xff;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))((int)*(char *)((int)param_1 + 0x3d9));
      (**(code **)(*piVar1 + 0x80))();
    }
    FUN_00665050((int)*(char *)((int)param_1 + 0x3d9));
  }
  else {
    if ((char)param_1[0x76] == '\0') {
      (**(code **)(*piVar3 + 0x58))(0,1,1);
      (**(code **)(*piVar2 + 0x58))(1,1,1);
      *(undefined1 *)((int)param_1 + 0x3d9) = 0xff;
    }
    else {
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      (**(code **)(*piVar2 + 0x58))(0,1,1);
      (**(code **)(*piVar3 + 0x94))((int)param_1 + 0x1d9);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))((int)*(char *)((int)param_1 + 0x3d9));
      (**(code **)(*piVar1 + 0x80))();
    }
    FUN_00665050(0xffffffff);
  }
  return;
}



/* ===== 662630  FUN_00662630  size=162 ===== */

void __fastcall FUN_00662630(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(2);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(0);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  (**(code **)(*piVar2 + 0x58))(1,1,1);
  (**(code **)(*piVar1 + 0x58))(0,1,1);
  if ((char)param_1[0x76] != '\0') {
    (**(code **)(*piVar2 + 0x94))((int)param_1 + 0x1d9);
  }
  return;
}



/* ===== 6626e0  FUN_006626e0  size=50 ===== */

void __fastcall FUN_006626e0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(2);
  (**(code **)(*piVar1 + 0x58))(0,1,1);
  return;
}



/* ===== 662720  FUN_00662720  size=891 ===== */

void __thiscall FUN_00662720(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  param_1[0x72] = param_2;
  param_1[0x10c] = -1;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined1 *)((int)param_1 + 0x435) = 0;
  (**(code **)(*param_1 + 0x38))();
  if (param_2 == 0) {
    local_8 = (int *)(**(code **)(*param_1 + 0x50))(3);
    (**(code **)(*local_8 + 0x58))(1,1,1);
    iVar2 = (**(code **)(*param_1 + 0x50))(4);
    FUN_0040cf50(local_28,iVar2 + 0x8c);
    local_c = (int *)(**(code **)(*local_8 + 0x3c))(4);
    piVar3 = (int *)(**(code **)(*local_c + 0x3c))(0);
    (**(code **)(*piVar3 + 0x80))();
  }
  else if (param_2 == 1) {
    local_10 = (int *)(**(code **)(*param_1 + 0x50))(4);
    (**(code **)(*local_10 + 0x58))(1,1,1);
    iVar2 = (**(code **)(*param_1 + 0x50))(3);
    FUN_0040cf50(local_30,iVar2 + 0x8c);
    local_14 = (int *)(**(code **)(*local_10 + 0x3c))(5);
    piVar3 = (int *)(**(code **)(*local_14 + 0x3c))(1);
    (**(code **)(*piVar3 + 0x80))();
  }
  else {
    local_18 = (int *)(**(code **)(*param_1 + 0x50))(5);
    (**(code **)(*local_18 + 0x58))(1,1,1);
    local_20 = (int *)(**(code **)(*local_18 + 0x3c))(1);
    local_1c = (int *)(**(code **)(*local_18 + 0x3c))(5);
    if ((char)param_1[0x76] == '\0') {
      piVar3 = (int *)(**(code **)(*local_20 + 0x3c))(0);
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      piVar3 = (int *)(**(code **)(*local_20 + 0x3c))(1);
      (**(code **)(*piVar3 + 0x58))(0,1,1);
      (**(code **)(*local_1c + 0x58))(1,1,1);
      cVar1 = FUN_0059cfb0();
      if ((cVar1 == '\0') && (*(char *)(DAT_009dfec8 + 0xcd) == '\v')) {
        uVar4 = FUN_004021a0(0xccd);
        (**(code **)(*local_1c + 0x8c))(uVar4);
      }
      else if (*(char *)((int)param_1 + 0x3da) == '\0') {
        uVar4 = FUN_004021a0(0xcb3);
        (**(code **)(*local_1c + 0x8c))(uVar4);
      }
      else {
        uVar4 = FUN_004021a0(0xcd1);
        (**(code **)(*local_1c + 0x8c))(uVar4);
      }
    }
    else {
      piVar3 = (int *)(**(code **)(*local_20 + 0x3c))(0);
      (**(code **)(*piVar3 + 0x58))(0,1,1);
      piVar3 = (int *)(**(code **)(*local_20 + 0x3c))(1);
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      iVar2 = FUN_00666430();
      if (iVar2 == 0) {
        (**(code **)(*local_1c + 0x58))(1,1,1);
        uVar4 = FUN_004021a0(0xcc7);
        (**(code **)(*local_1c + 0x8c))(uVar4);
      }
      else {
        (**(code **)(*local_1c + 0x58))(0,1,1);
      }
    }
  }
  FUN_00662ac0((char)param_1[0x74]);
  FUN_00662c40(0);
  return;
}



/* ===== 662aa0  FUN_00662aa0  size=24 ===== */

void __fastcall FUN_00662aa0(int *param_1)

{
  (**(code **)(*param_1 + 0x38))();
  return;
}



/* ===== 662ac0  FUN_00662ac0  size=288 ===== */

void __thiscall FUN_00662ac0(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int *local_c;
  
  *(char *)(param_1 + 0x74) = param_2;
  if (param_2 == '\0') {
    iVar1 = FUN_0057e7c0();
    param_1[0x75] = iVar1;
  }
  else {
    param_1[0x75] = 0;
  }
  if (param_1[0x72] == 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(3);
    local_c = (int *)(**(code **)(*piVar2 + 0x3c))(1);
  }
  else if (param_1[0x72] == 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(4);
    local_c = (int *)(**(code **)(*piVar2 + 0x3c))(1);
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(5);
    local_c = (int *)(**(code **)(*piVar2 + 0x3c))(3);
  }
  piVar2 = (int *)(**(code **)(*local_c + 0x3c))(0);
  (**(code **)(*piVar2 + 0x58))(param_2,1,1);
  piVar2 = (int *)(**(code **)(*local_c + 0x3c))(1);
  (**(code **)(*piVar2 + 0x58))(param_2 == '\0',1,1);
  return;
}



/* ===== 662be0  FUN_00662be0  size=31 ===== */

void FUN_00662be0(void)

{
  FUN_006661e0(&stack0x00000004);
  return;
}



/* ===== 662c00  FUN_00662c00  size=31 ===== */

void FUN_00662c00(void)

{
  FUN_006661e0(&stack0x00000004);
  return;
}



/* ===== 662c20  FUN_00662c20  size=31 ===== */

void FUN_00662c20(void)

{
  FUN_00666480(&stack0x00000004);
  return;
}



/* ===== 662c40  FUN_00662c40  size=1418 ===== */

void __thiscall FUN_00662c40(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint local_84;
  char local_80 [32];
  int *local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int local_50;
  uint local_4c;
  char local_48 [32];
  uint local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1[0x72] == 0) {
    local_8 = (int *)(**(code **)(*param_1 + 0x50))(3);
    local_c = (int *)(**(code **)(*local_8 + 0x3c))(2);
    param_1[0x73] = param_2;
    local_10 = 0;
    while (uVar1 = FUN_004659e0(), local_10 < uVar1) {
      uVar5 = param_2 + local_10;
      uVar1 = FUN_00666190();
      if (uVar5 < uVar1) {
        piVar2 = (int *)(**(code **)(*local_c + 0x3c))(local_10);
        (**(code **)(*piVar2 + 0x58))(1,1,1);
        puVar3 = (undefined4 *)FUN_006661b0(param_2 + local_10);
        piVar2 = (int *)*puVar3;
        uVar4 = (**(code **)(*local_c + 0x3c))(local_10);
        (**(code **)(*piVar2 + 4))(uVar4);
      }
      else {
        piVar2 = (int *)(**(code **)(*local_c + 0x3c))(local_10);
        (**(code **)(*piVar2 + 0x58))(0,1,1);
      }
      local_10 = local_10 + 1;
    }
  }
  else if (param_1[0x72] == 1) {
    local_18 = (int *)(**(code **)(*param_1 + 0x50))(4);
    local_24 = (int *)(**(code **)(*local_18 + 0x3c))(3);
    piVar2 = (int *)(**(code **)(*local_18 + 0x3c))(2);
    local_20 = (int *)(**(code **)(*piVar2 + 0x3c))(3);
    if ((int)param_2 < 0) {
      param_2 = 0;
    }
    uVar1 = FUN_00666190();
    if (uVar1 <= param_2) {
      uVar1 = FUN_00666190();
      param_2 = (uVar1 / 9) * 9;
    }
    param_1[0x73] = param_2;
    local_4c = 0;
    while (uVar1 = FUN_004659e0(), local_4c < uVar1) {
      uVar5 = param_2 + local_4c;
      uVar1 = FUN_00666190();
      if (uVar5 < uVar1) {
        piVar2 = (int *)(**(code **)(*local_24 + 0x3c))(local_4c);
        (**(code **)(*piVar2 + 0x58))(1,1,1);
        puVar3 = (undefined4 *)FUN_006661b0(param_2 + local_4c);
        piVar2 = (int *)*puVar3;
        uVar4 = (**(code **)(*local_24 + 0x3c))(local_4c);
        (**(code **)(*piVar2 + 4))(uVar4);
      }
      else {
        piVar2 = (int *)(**(code **)(*local_24 + 0x3c))(local_4c);
        (**(code **)(*piVar2 + 0x58))(0,1,1);
      }
      local_4c = local_4c + 1;
    }
    local_1c = param_1[0x73] / 9 + 1;
    uVar1 = FUN_00666190();
    local_14 = uVar1 / 9 + 1;
    sprintf_s(local_48,0x20,s__d____d_00728358,local_1c,local_14);
    (**(code **)(*local_20 + 0x8c))(local_48);
  }
  else {
    local_54 = (int *)(**(code **)(*param_1 + 0x50))(5);
    local_60 = (int *)(**(code **)(*local_54 + 0x3c))(6);
    piVar2 = (int *)(**(code **)(*local_54 + 0x3c))(4);
    local_5c = (int *)(**(code **)(*piVar2 + 0x3c))(3);
    if ((int)param_2 < 0) {
      param_2 = 0;
    }
    uVar1 = FUN_00666430();
    if (uVar1 <= param_2) {
      uVar1 = FUN_00666430();
      param_2 = (uVar1 / 9) * 9;
    }
    param_1[0x73] = param_2;
    for (local_84 = 0; uVar1 = FUN_004659e0(), local_84 < uVar1; local_84 = local_84 + 1) {
      uVar1 = FUN_00666430();
      if (param_2 + local_84 < uVar1) {
        piVar2 = (int *)(**(code **)(*local_60 + 0x3c))(local_84);
        (**(code **)(*piVar2 + 0x58))(1,1,1);
        puVar3 = (undefined4 *)FUN_00666450(param_2 + local_84);
        piVar2 = (int *)*puVar3;
        uVar4 = (**(code **)(*local_60 + 0x3c))(local_84);
        (**(code **)(*piVar2 + 4))(uVar4);
      }
      else {
        piVar2 = (int *)(**(code **)(*local_60 + 0x3c))(local_84);
        (**(code **)(*piVar2 + 0x58))(0,1,1);
      }
    }
    local_58 = param_1[0x73] / 9 + 1;
    uVar1 = FUN_00666430();
    local_50 = uVar1 / 9 + 1;
    sprintf_s(local_80,0x20,s__d____d_00728360,local_58,local_50);
    (**(code **)(*local_5c + 0x8c))(local_80);
  }
  FUN_006ccf30();
  return;
}



/* ===== 6631d0  FUN_006631d0  size=505 ===== */

void FUN_006631d0(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_10;
  uint local_c;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_00666190(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_006661b0(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_006661b0(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_006661b0(local_8);
      *puVar3 = 0;
    }
  }
  FUN_006662d0();
  for (local_c = 0; uVar1 = FUN_00666190(), local_c < uVar1; local_c = local_c + 1) {
    piVar2 = (int *)FUN_006661b0(local_c);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_006661b0(local_c);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_006661b0(local_c);
      *puVar3 = 0;
    }
  }
  FUN_006662d0();
  for (local_10 = 0; uVar1 = FUN_00666430(), local_10 < uVar1; local_10 = local_10 + 1) {
    piVar2 = (int *)FUN_00666450(local_10);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_00666450(local_10);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_00666450(local_10);
      *puVar3 = 0;
    }
  }
  FUN_00666570();
  return;
}



/* ===== 6633d0  FUN_006633d0  size=537 ===== */

void FUN_006633d0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    for (local_8 = 0; uVar1 = FUN_00666190(), local_8 < uVar1; local_8 = local_8 + 1) {
      piVar2 = (int *)FUN_006661b0(local_8);
      if (*piVar2 != 0) {
        piVar2 = (int *)FUN_006661b0(local_8);
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        puVar3 = (undefined4 *)FUN_006661b0(local_8);
        *puVar3 = 0;
      }
    }
    FUN_006662d0();
  }
  else if (param_1 == 1) {
    for (local_c = 0; uVar1 = FUN_00666190(), local_c < uVar1; local_c = local_c + 1) {
      piVar2 = (int *)FUN_006661b0(local_c);
      if (*piVar2 != 0) {
        piVar2 = (int *)FUN_006661b0(local_c);
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        puVar3 = (undefined4 *)FUN_006661b0(local_c);
        *puVar3 = 0;
      }
    }
    FUN_006662d0();
  }
  else {
    for (local_10 = 0; uVar1 = FUN_00666430(), local_10 < uVar1; local_10 = local_10 + 1) {
      piVar2 = (int *)FUN_00666450(local_10);
      if (*piVar2 != 0) {
        piVar2 = (int *)FUN_00666450(local_10);
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        puVar3 = (undefined4 *)FUN_00666450(local_10);
        *puVar3 = 0;
      }
    }
    FUN_00666570();
  }
  return;
}



/* ===== 6635f0  FUN_006635f0  size=2097 ===== */

void __thiscall FUN_006635f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int local_38;
  uint local_34;
  uint local_30;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x430) == param_2) {
    *(char *)(param_1 + 0x434) = '\x01' - (*(char *)(param_1 + 0x434) != '\0');
  }
  else {
    *(int *)(param_1 + 0x430) = param_2;
    *(undefined1 *)(param_1 + 0x434) = 1;
  }
  if (*(int *)(param_1 + 0x1c8) == 0) {
    for (local_8 = 0; uVar4 = FUN_00666190(), local_8 < uVar4; local_8 = local_8 + 1) {
      for (local_c = local_8; uVar4 = FUN_00666190(), local_c < uVar4; local_c = local_c + 1) {
        local_10 = 0;
        switch(param_2) {
        case 0:
          piVar5 = (int *)FUN_006661b0(local_8);
          iVar2 = *piVar5;
          piVar5 = (int *)FUN_006661b0(local_c);
          local_10 = *(int *)(iVar2 + 8) - *(int *)(*piVar5 + 8);
          break;
        case 1:
          piVar5 = (int *)FUN_006661b0(local_c);
          pcVar8 = (char *)(*piVar5 + 0x10);
          piVar5 = (int *)FUN_006661b0(local_8);
          local_10 = strcmp((char *)(*piVar5 + 0x10),pcVar8);
          break;
        case 2:
          piVar5 = (int *)FUN_006661b0(local_c);
          pcVar8 = (char *)(*piVar5 + 0x21);
          piVar5 = (int *)FUN_006661b0(local_8);
          local_10 = strcmp((char *)(*piVar5 + 0x21),pcVar8);
          break;
        case 3:
          piVar5 = (int *)FUN_006661b0(local_8);
          iVar2 = *piVar5;
          piVar5 = (int *)FUN_006661b0(local_c);
          local_10 = *(int *)(iVar2 + 0x30) - *(int *)(*piVar5 + 0x30);
          break;
        case 4:
          piVar5 = (int *)FUN_006661b0(local_8);
          cVar1 = *(char *)(*piVar5 + 0x34);
          piVar5 = (int *)FUN_006661b0(local_c);
          local_10 = (int)cVar1 - (int)*(char *)(*piVar5 + 0x34);
          break;
        case 5:
          piVar5 = (int *)FUN_006661b0(local_8);
          cVar1 = *(char *)(*piVar5 + 0x35);
          piVar5 = (int *)FUN_006661b0(local_c);
          local_10 = (int)cVar1 - (int)*(char *)(*piVar5 + 0x35);
        }
        if (*(char *)(param_1 + 0x434) == '\0') {
          if (local_10 < 0) {
            puVar6 = (undefined4 *)FUN_006661b0(local_8);
            uVar3 = *puVar6;
            puVar6 = (undefined4 *)FUN_006661b0(local_c);
            puVar7 = (undefined4 *)FUN_006661b0(local_8);
            *puVar7 = *puVar6;
            puVar6 = (undefined4 *)FUN_006661b0(local_c);
            *puVar6 = uVar3;
          }
        }
        else if (0 < local_10) {
          puVar6 = (undefined4 *)FUN_006661b0(local_8);
          uVar3 = *puVar6;
          puVar6 = (undefined4 *)FUN_006661b0(local_c);
          puVar7 = (undefined4 *)FUN_006661b0(local_8);
          *puVar7 = *puVar6;
          puVar6 = (undefined4 *)FUN_006661b0(local_c);
          *puVar6 = uVar3;
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x1c8) == 1) {
    for (local_1c = 0; uVar4 = FUN_00666190(), local_1c < uVar4; local_1c = local_1c + 1) {
      for (local_20 = local_1c; uVar4 = FUN_00666190(), local_20 < uVar4; local_20 = local_20 + 1) {
        local_24 = 0;
        switch(param_2) {
        case 0:
          piVar5 = (int *)FUN_006661b0(local_1c);
          iVar2 = *piVar5;
          piVar5 = (int *)FUN_006661b0(local_20);
          local_24 = *(int *)(iVar2 + 8) - *(int *)(*piVar5 + 8);
          break;
        case 1:
          piVar5 = (int *)FUN_006661b0(local_20);
          pcVar8 = (char *)(*piVar5 + 0x10);
          piVar5 = (int *)FUN_006661b0(local_1c);
          local_24 = strcmp((char *)(*piVar5 + 0x10),pcVar8);
          break;
        case 2:
          piVar5 = (int *)FUN_006661b0(local_20);
          pcVar8 = (char *)(*piVar5 + 0x21);
          piVar5 = (int *)FUN_006661b0(local_1c);
          local_24 = strcmp((char *)(*piVar5 + 0x21),pcVar8);
          break;
        case 3:
          piVar5 = (int *)FUN_006661b0(local_1c);
          iVar2 = *piVar5;
          piVar5 = (int *)FUN_006661b0(local_20);
          local_24 = *(int *)(iVar2 + 0x30) - *(int *)(*piVar5 + 0x30);
          break;
        case 4:
          piVar5 = (int *)FUN_006661b0(local_1c);
          cVar1 = *(char *)(*piVar5 + 0x34);
          piVar5 = (int *)FUN_006661b0(local_20);
          local_24 = (int)cVar1 - (int)*(char *)(*piVar5 + 0x34);
          break;
        case 5:
          piVar5 = (int *)FUN_006661b0(local_1c);
          cVar1 = *(char *)(*piVar5 + 0x35);
          piVar5 = (int *)FUN_006661b0(local_20);
          local_24 = (int)cVar1 - (int)*(char *)(*piVar5 + 0x35);
        }
        if (*(char *)(param_1 + 0x434) == '\0') {
          if (local_24 < 0) {
            puVar6 = (undefined4 *)FUN_006661b0(local_1c);
            uVar3 = *puVar6;
            puVar6 = (undefined4 *)FUN_006661b0(local_20);
            puVar7 = (undefined4 *)FUN_006661b0(local_1c);
            *puVar7 = *puVar6;
            puVar6 = (undefined4 *)FUN_006661b0(local_20);
            *puVar6 = uVar3;
          }
        }
        else if (0 < local_24) {
          puVar6 = (undefined4 *)FUN_006661b0(local_1c);
          uVar3 = *puVar6;
          puVar6 = (undefined4 *)FUN_006661b0(local_20);
          puVar7 = (undefined4 *)FUN_006661b0(local_1c);
          *puVar7 = *puVar6;
          puVar6 = (undefined4 *)FUN_006661b0(local_20);
          *puVar6 = uVar3;
        }
      }
    }
  }
  else {
    for (local_30 = 0; uVar4 = FUN_00666430(), local_30 < uVar4; local_30 = local_30 + 1) {
      for (local_34 = local_30; uVar4 = FUN_00666430(), local_34 < uVar4; local_34 = local_34 + 1) {
        local_38 = 0;
        switch(param_2) {
        case 0:
          piVar5 = (int *)FUN_00666450(local_30);
          cVar1 = *(char *)(*piVar5 + 8);
          piVar5 = (int *)FUN_00666450(local_34);
          local_38 = (int)cVar1 - (int)*(char *)(*piVar5 + 8);
          break;
        case 1:
          piVar5 = (int *)FUN_00666450(local_30);
          cVar1 = *(char *)(*piVar5 + 9);
          piVar5 = (int *)FUN_00666450(local_34);
          local_38 = (int)cVar1 - (int)*(char *)(*piVar5 + 9);
          break;
        case 2:
          piVar5 = (int *)FUN_00666450(local_34);
          pcVar8 = (char *)(*piVar5 + 0x8a);
          piVar5 = (int *)FUN_00666450(local_30);
          local_38 = strcmp((char *)(*piVar5 + 0x8a),pcVar8);
          break;
        case 3:
          piVar5 = (int *)FUN_00666450(local_30);
          iVar2 = *piVar5;
          piVar5 = (int *)FUN_00666450(local_34);
          local_38 = *(int *)(iVar2 + 0x98) - *(int *)(*piVar5 + 0x98);
          break;
        case 4:
          piVar5 = (int *)FUN_00666450(local_30);
          cVar1 = *(char *)(*piVar5 + 0x9c);
          piVar5 = (int *)FUN_00666450(local_34);
          local_38 = (int)cVar1 - (int)*(char *)(*piVar5 + 0x9c);
        }
        if (*(char *)(param_1 + 0x434) == '\0') {
          if (local_38 < 0) {
            puVar6 = (undefined4 *)FUN_00666450(local_30);
            uVar3 = *puVar6;
            puVar6 = (undefined4 *)FUN_00666450(local_34);
            puVar7 = (undefined4 *)FUN_00666450(local_30);
            *puVar7 = *puVar6;
            puVar6 = (undefined4 *)FUN_00666450(local_34);
            *puVar6 = uVar3;
          }
        }
        else if (0 < local_38) {
          puVar6 = (undefined4 *)FUN_00666450(local_30);
          uVar3 = *puVar6;
          puVar6 = (undefined4 *)FUN_00666450(local_34);
          puVar7 = (undefined4 *)FUN_00666450(local_30);
          *puVar7 = *puVar6;
          puVar6 = (undefined4 *)FUN_00666450(local_34);
          *puVar6 = uVar3;
        }
      }
    }
  }
  FUN_00662c40(0);
  return;
}



/* ===== 663e70  FUN_00663e70  size=243 ===== */

undefined4 __thiscall FUN_00663e70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x1c8) == 0) {
    iVar1 = *(int *)(param_1 + 0x1cc);
    uVar2 = FUN_00666190();
    if ((uint)(iVar1 + param_2) < uVar2) {
      piVar3 = (int *)FUN_006661b0(*(int *)(param_1 + 0x1cc) + param_2);
      return *(undefined4 *)(*piVar3 + 4);
    }
  }
  else if (*(int *)(param_1 + 0x1c8) == 1) {
    iVar1 = *(int *)(param_1 + 0x1cc);
    uVar2 = FUN_00666190();
    if ((uint)(iVar1 + param_2) < uVar2) {
      piVar3 = (int *)FUN_006661b0(*(int *)(param_1 + 0x1cc) + param_2);
      return *(undefined4 *)(*piVar3 + 4);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1cc);
    uVar2 = FUN_00666430();
    if ((uint)(iVar1 + param_2) < uVar2) {
      piVar3 = (int *)FUN_00666450(*(int *)(param_1 + 0x1cc) + param_2);
      return *(undefined4 *)(*piVar3 + 4);
    }
  }
  return 0;
}



/* ===== 663f70  FUN_00663f70  size=83 ===== */

int __thiscall FUN_00663f70(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1cc);
  uVar1 = FUN_00666430();
  if ((uint)(iVar3 + param_2) < uVar1) {
    piVar2 = (int *)FUN_00666450(*(int *)(param_1 + 0x1cc) + param_2);
    iVar3 = *piVar2 + 0x8a;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



/* ===== 663fd0  FUN_00663fd0  size=909 ===== */

void FUN_00663fd0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
    while (uVar1 = FUN_00666190(), local_8 < uVar1) {
      piVar2 = (int *)FUN_006661b0(local_8);
      if (*(int *)(*piVar2 + 4) == param_2) {
        piVar2 = (int *)FUN_006661b0(local_8);
        if (*piVar2 != 0) {
          piVar2 = (int *)FUN_006661b0(local_8);
          local_18 = (undefined4 *)*piVar2;
          local_14 = local_18;
          if (local_18 != (undefined4 *)0x0) {
            (**(code **)*local_18)(1);
          }
          puVar3 = (undefined4 *)FUN_006661b0(local_8);
          *puVar3 = 0;
        }
        puVar4 = local_30;
        uVar1 = local_8;
        FUN_00666160(local_28);
        puVar3 = (undefined4 *)FUN_006665d0(puVar4,uVar1);
        local_20 = *puVar3;
        local_1c = puVar3[1];
        FUN_00666260(local_38,local_20,local_1c);
        return;
      }
      local_8 = local_8 + 1;
    }
  }
  else if (param_1 == 1) {
    local_c = 0;
    while (uVar1 = FUN_00666190(), local_c < uVar1) {
      piVar2 = (int *)FUN_006661b0(local_c);
      if (*(int *)(*piVar2 + 4) == param_2) {
        piVar2 = (int *)FUN_006661b0(local_c);
        if (*piVar2 != 0) {
          piVar2 = (int *)FUN_006661b0(local_c);
          local_40 = (undefined4 *)*piVar2;
          local_3c = local_40;
          if (local_40 != (undefined4 *)0x0) {
            (**(code **)*local_40)(1);
          }
          puVar3 = (undefined4 *)FUN_006661b0(local_c);
          *puVar3 = 0;
        }
        puVar4 = local_58;
        uVar1 = local_c;
        FUN_00666160(local_50);
        puVar3 = (undefined4 *)FUN_006665d0(puVar4,uVar1);
        local_48 = *puVar3;
        local_44 = puVar3[1];
        FUN_00666260(local_60,local_48,local_44);
        return;
      }
      local_c = local_c + 1;
    }
  }
  else {
    local_10 = 0;
    while (uVar1 = FUN_00666430(), local_10 < uVar1) {
      piVar2 = (int *)FUN_00666450(local_10);
      if (*(int *)(*piVar2 + 4) == param_2) {
        piVar2 = (int *)FUN_00666450(local_10);
        if (*piVar2 != 0) {
          piVar2 = (int *)FUN_00666450(local_10);
          local_68 = (undefined4 *)*piVar2;
          local_64 = local_68;
          if (local_68 != (undefined4 *)0x0) {
            (**(code **)*local_68)(1);
          }
          puVar3 = (undefined4 *)FUN_00666450(local_10);
          *puVar3 = 0;
        }
        puVar4 = local_80;
        uVar1 = local_10;
        FUN_00666400(local_78);
        puVar3 = (undefined4 *)FUN_00666610(puVar4,uVar1);
        local_70 = *puVar3;
        local_6c = puVar3[1];
        FUN_00666500(local_88,local_70,local_6c);
        return;
      }
      local_10 = local_10 + 1;
    }
  }
  return;
}



/* ===== 664360  FUN_00664360  size=215 ===== */

void __thiscall FUN_00664360(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  FUN_00402830();
  iVar1 = FUN_00402800();
  if (4 < iVar1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(0);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(0);
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(0);
    piVar4 = (int *)(**(code **)(*piVar2 + 0x3c))(1);
    (**(code **)(*piVar2 + 0x58))(1,1,1);
    uVar5 = FUN_004021a0(param_2);
    (**(code **)(*piVar3 + 0x8c))(uVar5);
    *(undefined1 *)((int)param_1 + 0x425) = 1;
    iVar1 = FUN_0057e7c0();
    param_1[0x10a] = iVar1;
    *(undefined1 *)(param_1 + 0x10b) = 1;
    (**(code **)(*piVar4 + 0x58))(1,1,1);
  }
  return;
}



/* ===== 664440  FUN_00664440  size=21 ===== */

void __fastcall FUN_00664440(int param_1)

{
  *(undefined1 *)(param_1 + 0x42c) = 0;
  return;
}



/* ===== 664460  FUN_00664460  size=157 ===== */

void __thiscall FUN_00664460(int param_1,char *param_2)

{
  void *pvVar1;
  char *pcVar2;
  int *unaff_FS_OFFSET;
  undefined4 uStack_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined1 auStack_938 [260];
  char *pcStack_834;
  char cStack_82e;
  char cStack_82d;
  undefined4 uStack_82c;
  undefined1 auStack_828 [260];
  char *pcStack_724;
  char cStack_71d;
  undefined4 uStack_71c;
  char cStack_717;
  char cStack_716;
  undefined1 uStack_715;
  undefined4 uStack_714;
  undefined1 auStack_710 [16];
  short asStack_700 [2];
  undefined1 uStack_6fb;
  char cStack_6fa;
  char cStack_6f9;
  undefined4 uStack_6f8;
  char cStack_6f1;
  int iStack_6f0;
  char cStack_6ea;
  char cStack_6e9;
  undefined1 auStack_6e8 [260];
  char *pcStack_5e4;
  undefined1 uStack_5dd;
  undefined4 uStack_5dc;
  char cStack_5d5;
  undefined4 uStack_5d4;
  undefined1 auStack_5d0 [7];
  char cStack_5c9;
  undefined1 auStack_5c8 [516];
  undefined4 uStack_3c4;
  undefined1 auStack_3c0 [23];
  char cStack_3a9;
  undefined4 uStack_3a8;
  undefined1 auStack_3a4 [16];
  undefined1 auStack_394 [20];
  int iStack_380;
  char cStack_37a;
  char cStack_379;
  undefined1 auStack_378 [256];
  char *pcStack_278;
  undefined4 uStack_274;
  char cStack_26d;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  char cStack_261;
  undefined1 auStack_260 [516];
  undefined4 uStack_5c;
  undefined1 auStack_58 [23];
  char cStack_41;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  uint local_1c;
  int iStack_18;
  char cStack_12;
  char cStack_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0070087a;
  local_10 = *unaff_FS_OFFSET;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined1 *)(param_1 + 0x435) = 0;
  pcVar2 = (char *)((int)param_2 + 2);
  switch(*(undefined1 *)((int)param_2 + 1)) {
  case 0:
    cStack_716 = *pcVar2;
    param_2 = (char *)((int)param_2 + 3);
    pcVar2 = param_2;
    if (cStack_716 == '\0') {
      *(undefined1 *)(param_1 + 0x1d8) = 1;
      FUN_00662720(*(undefined4 *)(param_1 + 0x1c8));
      FUN_006623a0(0xcbd);
      pcVar2 = param_2;
    }
    break;
  case 1:
    cStack_717 = *pcVar2;
    param_2 = (char *)((int)param_2 + 3);
    pcVar2 = param_2;
    if (cStack_717 == '\0') {
      *(undefined1 *)(param_1 + 0x1d8) = 0;
      FUN_006631d0();
      FUN_00662720(*(undefined4 *)(param_1 + 0x1c8));
      FUN_006623a0(0xcbe);
      pcVar2 = param_2;
    }
    break;
  case 2:
    param_2 = pcVar2;
    FUN_006633d0(0);
    cStack_11 = *param_2;
    pcVar2 = param_2 + 1;
    if (cStack_11 == '\0') {
      cStack_12 = *pcVar2;
      param_2 = param_2 + 2;
      for (iStack_18 = 0; iStack_18 < cStack_12; iStack_18 = iStack_18 + 1) {
        uStack_5c = 0;
        param_2 = (char *)FUN_00514260(param_2,s_dssdcccssd_00728368,&uStack_268,0x11,auStack_58,0xd
                                       ,auStack_40,&uStack_274,&cStack_261,&cStack_41,&cStack_26d,
                                       0x11,auStack_30,0x200,auStack_260,&uStack_5c);
        pvVar1 = operator_new(0x248);
        uStack_8 = 0;
        if (pvVar1 == (void *)0x0) {
          uStack_960 = 0;
        }
        else {
          uStack_960 = FUN_006605f0(uStack_268,(int)cStack_261,uStack_5c,auStack_58,auStack_40,
                                    uStack_274,cStack_41 != '\0',cStack_26d != '\0',auStack_30,
                                    auStack_260);
        }
        uStack_8 = 0xffffffff;
        uStack_26c = uStack_960;
        FUN_00662be0(uStack_960);
      }
      FUN_00662720(0);
      pcVar2 = param_2;
    }
    else if (cStack_11 == -0x73) {
      param_2 = pcVar2;
      pcStack_278 = pcVar2;
      FUN_00517000(auStack_378,0x785,1,&pcStack_278);
      FUN_00662aa0();
      FUN_00662340(auStack_378);
      pcVar2 = param_2;
    }
    break;
  case 3:
    param_2 = pcVar2;
    FUN_006633d0(1);
    cStack_379 = *param_2;
    pcVar2 = param_2 + 1;
    if (cStack_379 == '\0') {
      cStack_37a = *pcVar2;
      param_2 = param_2 + 2;
      for (iStack_380 = 0; iStack_380 < cStack_37a; iStack_380 = iStack_380 + 1) {
        uStack_3c4 = 0;
        param_2 = (char *)FUN_00514260(param_2,s_dcdssdcccssd_00728378,&uStack_3a8,&uStack_5dd,
                                       auStack_5d0,0x11,auStack_3c0,0xd,auStack_3a4,&uStack_5dc,
                                       &cStack_5c9,&cStack_3a9,&cStack_5d5,0x11,auStack_394,0x200,
                                       auStack_5c8,&uStack_3c4);
        pvVar1 = operator_new(0x248);
        uStack_8 = 1;
        if (pvVar1 == (void *)0x0) {
          uStack_964 = 0;
        }
        else {
          uStack_964 = FUN_006605f0(uStack_3a8,(int)cStack_5c9,uStack_3c4,auStack_3c0,auStack_3a4,
                                    uStack_5dc,cStack_3a9 != '\0',cStack_5d5 != '\0',auStack_394,
                                    auStack_5c8);
        }
        uStack_8 = 0xffffffff;
        uStack_5d4 = uStack_964;
        FUN_00662c00(uStack_964);
      }
      FUN_00662720(1);
      pcVar2 = param_2;
    }
    else if (cStack_379 == -0x73) {
      param_2 = pcVar2;
      pcStack_5e4 = pcVar2;
      FUN_00517000(auStack_6e8,0x785,1,&pcStack_5e4);
      FUN_00662aa0();
      FUN_00662340(auStack_6e8);
      pcVar2 = param_2;
    }
    break;
  case 4:
    param_2 = pcVar2;
    FUN_006633d0(2);
    cStack_6e9 = *param_2;
    param_2 = param_2 + 1;
    *(undefined1 *)(param_1 + 0x3da) = 0;
    if (cStack_6e9 == '\0') {
      param_2 = (char *)FUN_00514260(param_2,&DAT_0072838c,param_1 + 0x3d9,0x200,param_1 + 0x1d9);
      *(undefined1 *)(param_1 + 0x1d8) = 1;
      cStack_6ea = *param_2;
      param_2 = param_2 + 1;
      for (iStack_6f0 = 0; iStack_6f0 < cStack_6ea; iStack_6f0 = iStack_6f0 + 1) {
        param_2 = (char *)FUN_00514260(param_2,s_dccschcc_00728390,&uStack_6f8,&uStack_715,
                                       &cStack_6f9,0xd,auStack_710,&cStack_6fa,asStack_700,
                                       &cStack_6f1,&uStack_6fb);
        if (asStack_700[0] < 0) {
          asStack_700[0] = 0;
        }
        else if (asStack_700[0] < 0x1f5) {
          asStack_700[0] = 1;
        }
        else {
          asStack_700[0] = 2;
        }
        pvVar1 = operator_new(0x120);
        uStack_8 = 2;
        if (pvVar1 == (void *)0x0) {
          uStack_968 = 0;
        }
        else {
          uStack_968 = FUN_00660940(uStack_6f8,cStack_6f9 != '\0',(int)cStack_6fa,auStack_710,
                                    uStack_6fb,(int)asStack_700[0],(int)cStack_6f1);
        }
        uStack_8 = 0xffffffff;
        uStack_714 = uStack_968;
        FUN_00662c20(uStack_968);
      }
      FUN_00662720(2);
      pcVar2 = param_2;
    }
    else if (cStack_6e9 == -0x7e) {
      *(undefined1 *)(param_1 + 0x3d9) = 0xff;
      memset((void *)(param_1 + 0x1d9),0,0x200);
      *(undefined1 *)(param_1 + 0x1d8) = 0;
      FUN_00662720(2);
      pcVar2 = param_2;
    }
    else if (cStack_6e9 == -0x76) {
      *(undefined1 *)(param_1 + 0x3d9) = 0xff;
      memset((void *)(param_1 + 0x1d9),0,0x200);
      *(undefined1 *)(param_1 + 0x1d8) = 0;
      *(undefined1 *)(param_1 + 0x3da) = 1;
      FUN_00662720(2);
      pcVar2 = param_2;
    }
    else {
      pcVar2 = param_2;
      if (cStack_6e9 == -0x74) {
        FUN_00662aa0();
        FUN_006623a0(0xce9);
        pcVar2 = param_2;
      }
    }
    break;
  case 5:
    cStack_71d = *pcVar2;
    param_2 = (char *)((int)param_2 + 3);
    uStack_71c = FUN_00665020(&param_2,local_1c);
    if (cStack_71d == '\0') {
      FUN_00663fd0(0,uStack_71c);
      FUN_00662c40(0);
      FUN_006623a0(0xcb9);
      pcVar2 = param_2;
    }
    else if (cStack_71d == -0x76) {
      FUN_006623a0(0xcd0);
      pcVar2 = param_2;
    }
    else if (cStack_71d == -0x73) {
      pcStack_724 = param_2;
      FUN_00517000(auStack_828,0x785,1,&pcStack_724);
      FUN_00662aa0();
      FUN_00662340(auStack_828);
      pcVar2 = param_2;
    }
    else {
      FUN_006623a0(0xcba);
      pcVar2 = param_2;
    }
    break;
  case 6:
    cStack_82d = *pcVar2;
    param_2 = (char *)((int)param_2 + 3);
    uStack_82c = FUN_00665020(&param_2,local_1c);
    cStack_82e = *param_2;
    param_2 = param_2 + 1;
    if (cStack_82d == '\0') {
      if (cStack_82e == '\x03') {
        FUN_00663fd0(1,uStack_82c);
        FUN_006623a0(0xcc2);
      }
      else if (cStack_82e == '\x01') {
        FUN_00663fd0(2,uStack_82c);
        FUN_006623a0(0xcbb);
      }
      else if (cStack_82e == '\x02') {
        FUN_00663fd0(2,uStack_82c);
        FUN_006623a0(0xcc4);
      }
      FUN_00662c40(0);
      pcVar2 = param_2;
    }
    else {
      pcVar2 = param_2;
      if (cStack_82d == '\x01') {
        if (cStack_82e == '\x01') {
          FUN_00662aa0();
          FUN_00566ee0(&DAT_007283ac,0xe4,4);
          *(undefined1 *)(param_1 + 0x435) = 1;
          FUN_006623a0(0xccb);
          pcVar2 = param_2;
        }
      }
      else if (cStack_82d == -0x79) {
        if (cStack_82e == '\x01') {
          FUN_00662aa0();
          FUN_00566ee0(&DAT_007283b0,0xe4,4);
          *(undefined1 *)(param_1 + 0x435) = 1;
          FUN_006623a0(0xcd6);
          pcVar2 = param_2;
        }
      }
      else if (cStack_82d == -0x73) {
        if (cStack_82e == '\x01') {
          pcStack_834 = param_2;
          FUN_00517000(auStack_938,0x785,1,&pcStack_834);
          FUN_00662aa0();
          FUN_00662340(auStack_938);
          pcVar2 = param_2;
        }
      }
      else if (cStack_82e == '\x03') {
        FUN_006623a0(0xcc3);
        pcVar2 = param_2;
      }
      else if (cStack_82e == '\x01') {
        FUN_006623a0(0xcbc);
        pcVar2 = param_2;
      }
      else if (cStack_82e == '\x02') {
        FUN_00663fd0(2,uStack_82c);
        FUN_006623a0(0xcc5);
        pcVar2 = param_2;
      }
    }
  }
  param_2 = pcVar2;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 665020  FUN_00665020  size=34 ===== */

undefined4 FUN_00665020(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return uVar1;
}



/* ===== 665050  FUN_00665050  size=338 ===== */

void __thiscall FUN_00665050(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(2);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  if (param_2 == 0) {
    uVar2 = FUN_004021a0(0xcd5);
    (**(code **)(*piVar1 + 0x8c))(uVar2);
    piVar1[0x37] = DAT_00762ae0;
  }
  else if (param_2 == 1) {
    uVar2 = FUN_004021a0(0xcb8);
    (**(code **)(*piVar1 + 0x8c))(uVar2);
    piVar1[0x37] = DAT_00762a88;
  }
  else if (param_2 == 2) {
    uVar2 = FUN_004021a0(0xcd4);
    (**(code **)(*piVar1 + 0x8c))(uVar2);
    piVar1[0x37] = DAT_00762ac0;
  }
  else {
    FUN_00402830();
    iVar3 = FUN_004027d0();
    if (iVar3 < 0x34) {
      uVar2 = FUN_004021a0(0xcd7);
      (**(code **)(*piVar1 + 0x8c))(uVar2);
    }
    else {
      uVar2 = FUN_004021a0(0xceb);
      (**(code **)(*piVar1 + 0x8c))(uVar2);
    }
    piVar1[0x37] = DAT_00762a98;
  }
  return;
}



/* ===== 6651b0  FUN_006651b0  size=257 ===== */

undefined4 FUN_006651b0(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t _MaxCount;
  int iVar3;
  int local_c;
  
  iVar1 = DAT_009dfd28;
  if (DAT_009dfd28 != 0) {
    while (*param_1 != '\0') {
      for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
        pcVar2 = (char *)FUN_004021a0(local_c);
        _MaxCount = strlen(pcVar2);
        if (_MaxCount != 0) {
          pcVar2 = (char *)FUN_004021a0(local_c);
          iVar3 = _strnicmp(param_1,pcVar2,_MaxCount);
          if (iVar3 == 0) {
            pcVar2 = (char *)FUN_004021a0(local_c);
            strcpy(param_2,pcVar2);
            return 1;
          }
        }
      }
      if ((local_c == iVar1) && (*param_1 != '\0')) {
        if (((int)*param_1 & 0x80U) != 0) {
          param_1 = param_1 + 1;
        }
        if (*param_1 != '\0') {
          param_1 = param_1 + 1;
        }
      }
    }
  }
  return 0;
}



/* ===== 6652c0  FUN_006652c0  size=529 ===== */

undefined4 FUN_006652c0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((char)DAT_009e33dc[0x10b] != '\0') && (*(char *)((int)DAT_009e33dc + 0x425) == '\0')) {
    if (param_2 == -1) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x3c))(0);
      (**(code **)(*piVar2 + 0x58))(0,1,1);
    }
    else {
      piVar2 = (int *)(**(code **)(*param_1 + 0x3c))(0);
      (**(code **)(*piVar2 + 0x58))(1,1,1);
    }
  }
  if ((param_2 == 0x202) && (*(char *)((int)DAT_009e33dc + 0x435) == '\0')) {
    iVar3 = (**(code **)(*DAT_009e33dc + 0x50))(3);
    if (*(char *)(iVar3 + 0x9d) == '\0') {
      iVar3 = (**(code **)(*DAT_009e33dc + 0x50))(4);
      if ((*(char *)(iVar3 + 0x9d) == '\0') &&
         (iVar3 = (**(code **)(*DAT_009e33dc + 0x50))(5), *(char *)(iVar3 + 0x9d) == '\0')) {
        if ((DAT_009dfec8 == 0) ||
           ((((*(char *)(DAT_009dfec8 + 0xcd) != '\t' && (*(char *)(DAT_009dfec8 + 0xcd) != '\n'))
             && (*(char *)(DAT_009dfec8 + 0xcd) != '\x06')) &&
            ((*(char *)(DAT_009dfec8 + 0xcd) != '\x03' && (*(char *)(DAT_009dfec8 + 0xcd) != '\x04')
             ))))) {
          if (*(char *)(DAT_009dfec8 + 0xcd) == '\v') {
            cVar1 = FUN_0059cfb0();
            if (cVar1 == '\0') {
              *(undefined1 *)(DAT_009e33dc + 0x76) = 0;
              FUN_00662720(2);
            }
            else {
              FUN_00566ee0(&DAT_007283bc,0xe4,2);
              *(undefined1 *)((int)DAT_009e33dc + 0x435) = 1;
            }
          }
          else {
            FUN_00436fd0(0xcc6,DAT_00762ac0,DAT_00762a98);
          }
        }
        else {
          FUN_00566ee0(&DAT_007283b8,0xe4,4);
          *(undefined1 *)((int)DAT_009e33dc + 0x435) = 1;
        }
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 6654e0  FUN_006654e0  size=28 ===== */

bool FUN_006654e0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    FUN_006626e0();
  }
  return param_2 == 0x1b;
}



/* ===== 665500  FUN_00665500  size=31 ===== */

bool FUN_00665500(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006626e0();
  }
  return param_2 == 0x202;
}



/* ===== 665520  FUN_00665520  size=45 ===== */

bool FUN_00665520(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    *(undefined1 *)(DAT_009e33dc + 0x3d9) = 0;
    FUN_00665050(0);
  }
  return param_2 == 0x202;
}



/* ===== 665550  FUN_00665550  size=45 ===== */

bool FUN_00665550(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    *(undefined1 *)(DAT_009e33dc + 0x3d9) = 1;
    FUN_00665050(1);
  }
  return param_2 == 0x202;
}



/* ===== 665580  FUN_00665580  size=45 ===== */

bool FUN_00665580(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    *(undefined1 *)(DAT_009e33dc + 0x3d9) = 2;
    FUN_00665050(2);
  }
  return param_2 == 0x202;
}



/* ===== 6655b0  FUN_006655b0  size=601 ===== */

void FUN_006655b0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *_Format;
  size_t sVar4;
  undefined1 *puVar5;
  char local_614 [516];
  int *local_410;
  char local_40c;
  undefined1 local_40b [511];
  undefined1 local_20c [512];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (((param_2 == 0x202) && (*(char *)((int)DAT_009e33dc + 0x435) == '\0')) &&
     (local_8 = (int)*(char *)((int)DAT_009e33dc + 0x3d9), local_8 != -1)) {
    local_40c = '\0';
    memset(local_40b,0,0x1ff);
    FUN_00402830();
    iVar2 = FUN_00402800();
    if (iVar2 < 0x34) {
      piVar3 = (int *)(**(code **)(*DAT_009e33dc + 0x50))(2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))(1);
      iVar2 = (**(code **)(*piVar3 + 0x3c))(1);
      memcpy(&local_40c,(void *)(iVar2 + 0x100),0x200);
    }
    else {
      piVar3 = (int *)(**(code **)(*DAT_009e33dc + 0x50))(2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))(1);
      local_410 = (int *)(**(code **)(*piVar3 + 0x3c))(0);
      (**(code **)(*local_410 + 0x8c))(&local_40c,0x200);
      cVar1 = FUN_006651b0(&local_40c,local_20c);
      if (cVar1 != '\0') {
        puVar5 = local_20c;
        _Format = (char *)FUN_004021a0(0xced);
        sprintf_s(local_614,0x200,_Format,puVar5);
        FUN_00662340(local_614);
        FUN_006626e0();
        goto LAB_006657fb;
      }
    }
    sVar4 = strlen(&local_40c);
    if (sVar4 != 0) {
      FUN_00566ee0(&DAT_007283c0,0xe4,0,local_8,&local_40c);
      *(undefined1 *)((int)DAT_009e33dc + 0x435) = 1;
      strcpy_s((char *)((int)DAT_009e33dc + 0x1d9),0x200,&local_40c);
      FUN_006626e0();
    }
  }
LAB_006657fb:
  FUN_006ccf30();
  return;
}



/* ===== 665810  FUN_00665810  size=39 ===== */

bool FUN_00665810(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    FUN_006631d0();
    FUN_00662aa0();
  }
  return param_2 == 0x1b;
}



/* ===== 665840  FUN_00665840  size=42 ===== */

bool FUN_00665840(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006631d0();
    FUN_00662aa0();
  }
  return param_2 == 0x202;
}



/* ===== 665870  FUN_00665870  size=196 ===== */

undefined4 FUN_00665870(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x202) {
    if (*(char *)(DAT_009e33dc + 0x3da) == '\0') {
      if (((*(char *)(DAT_009dfec8 + 0xcd) == '\t') || (*(char *)(DAT_009dfec8 + 0xcd) == '\x06'))
         || (*(char *)(DAT_009dfec8 + 0xcd) == '\x03')) {
        FUN_006623a0(0xcec);
      }
      else {
        cVar1 = FUN_0059cfb0();
        if ((cVar1 == '\0') && (*(char *)(DAT_009dfec8 + 0xcd) == '\v')) {
          FUN_006623a0(0xccc);
        }
        else {
          FUN_00662450();
        }
      }
    }
    else {
      FUN_006623a0(0xccb);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 665940  FUN_00665940  size=102 ===== */

undefined4 FUN_00665940(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x202) {
    if (((*(char *)(DAT_009dfec8 + 0xcd) == '\t') || (*(char *)(DAT_009dfec8 + 0xcd) == '\x06')) ||
       (*(char *)(DAT_009dfec8 + 0xcd) == '\x03')) {
      FUN_006623a0(0xcec);
    }
    else {
      FUN_00662450();
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 6659b0  FUN_006659b0  size=140 ===== */

undefined4 FUN_006659b0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x202) && (*(char *)(DAT_009e33dc + 0x435) == '\0')) {
    if (((*(char *)(DAT_009dfec8 + 0xcd) == '\t') || (*(char *)(DAT_009dfec8 + 0xcd) == '\x06')) ||
       (*(char *)(DAT_009dfec8 + 0xcd) == '\x03')) {
      FUN_006623a0(0xcec);
    }
    else {
      FUN_00566ee0(&DAT_007283c8,0xe4,1);
    }
    *(undefined1 *)(DAT_009e33dc + 0x435) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665a40  FUN_00665a40  size=159 ===== */

undefined4 FUN_00665a40(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x202) && (*(char *)(DAT_009e33dc + 0x435) == '\0')) {
    FUN_00662ac0(0);
    if (*(int *)(DAT_009e33dc + 0x1c8) == 0) {
      FUN_00566ee0(&DAT_007283cc,0xe4,2);
    }
    else if (*(int *)(DAT_009e33dc + 0x1c8) == 1) {
      FUN_00566ee0(&DAT_007283d0,0xe4,3);
    }
    else {
      FUN_00566ee0(&DAT_007283d4,0xe4,4);
    }
    *(undefined1 *)(DAT_009e33dc + 0x435) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665ae0  FUN_00665ae0  size=7 ===== */

undefined1 FUN_00665ae0(void)

{
  return 0;
}



/* ===== 665af0  FUN_00665af0  size=105 ===== */

undefined4 FUN_00665af0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x202) && (*(char *)(DAT_009e33dc + 0x435) == '\0')) {
    uVar1 = FUN_00663e70(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x88));
    FUN_00566ee0(&DAT_007283d8,0xe4,5,uVar1);
    *(undefined1 *)(DAT_009e33dc + 0x435) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665b60  FUN_00665b60  size=7 ===== */

undefined1 FUN_00665b60(void)

{
  return 0;
}



/* ===== 665b70  FUN_00665b70  size=107 ===== */

undefined4 FUN_00665b70(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x202) && (*(char *)(DAT_009e33dc + 0x435) == '\0')) {
    uVar1 = FUN_00663e70(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x88));
    FUN_00566ee0(&DAT_007283dc,0xe4,6,uVar1,3);
    *(undefined1 *)(DAT_009e33dc + 0x435) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665be0  FUN_00665be0  size=114 ===== */

undefined4 FUN_00665be0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x202) && (*(char *)(DAT_009e33dc + 0x435) == '\0')) {
    uVar1 = FUN_00663e70(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xb0) + 0x88));
    FUN_00566ee0(&DAT_007283e4,0xe4,6,uVar1,1);
    *(undefined1 *)(DAT_009e33dc + 0x435) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665c60  FUN_00665c60  size=114 ===== */

undefined4 FUN_00665c60(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x202) && (*(char *)(DAT_009e33dc + 0x435) == '\0')) {
    uVar1 = FUN_00663e70(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xb0) + 0x88));
    FUN_00566ee0(&DAT_007283ec,0xe4,6,uVar1,2);
    *(undefined1 *)(DAT_009e33dc + 0x435) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665ce0  FUN_00665ce0  size=59 ===== */

undefined4 FUN_00665ce0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x202) {
    switch(*(undefined4 *)(param_1 + 0x88)) {
    case 0:
      FUN_00662c40(0);
      break;
    case 1:
      FUN_00662c40(*(int *)(DAT_009e33dc + 0x1cc) + -0x5a);
      break;
    case 2:
      FUN_00662c40(*(int *)(DAT_009e33dc + 0x1cc) + -9);
      break;
    case 4:
      FUN_00662c40(*(int *)(DAT_009e33dc + 0x1cc) + 9);
      break;
    case 5:
      FUN_00662c40(*(int *)(DAT_009e33dc + 0x1cc) + 0x5a);
      break;
    case 6:
      FUN_00662c40(0xffff);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665dd0  FUN_00665dd0  size=47 ===== */

undefined4 FUN_00665dd0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x202) && (*(int *)(DAT_009e33dc + 0x1c8) != 0)) {
    FUN_00662720(0);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665e00  FUN_00665e00  size=96 ===== */

undefined4 FUN_00665e00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0x202) && (*(char *)(DAT_009e33dc + 0x435) == '\0')) &&
     (*(int *)(DAT_009e33dc + 0x1c8) != 1)) {
    FUN_006633d0(1);
    FUN_00566ee0(&DAT_007283f4,0xe4,3);
    *(undefined1 *)(DAT_009e33dc + 0x435) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 665e60  FUN_00665e60  size=94 ===== */

uint FUN_00665e60(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 == -1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x3c))(0);
    uVar2 = (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x3c))(0);
    uVar2 = (**(code **)(*piVar1 + 0x58))(1,1,1);
  }
  return uVar2 & 0xffffff00;
}



/* ===== 665ec0  FUN_00665ec0  size=41 ===== */

bool FUN_00665ec0(int param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006635f0(*(undefined4 *)(param_1 + 0x88));
  }
  return param_2 == 0x202;
}



/* ===== 665ef0  FUN_00665ef0  size=125 ===== */

undefined4 __thiscall FUN_00665ef0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_3 == 0x202) {
    cVar1 = FUN_005a9600(DAT_007aa9e4,param_1);
    if (cVar1 == '\0') {
      uVar2 = FUN_00663f70(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0xb0) + 0xb0) + 0x88));
      DAT_008c4bc8 = 0;
      FUN_0050d050(0,uVar2);
      (**(code **)(**(int **)(DAT_007aa9e4 + 0x1c) + 0x60))(uVar2);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 665f70  FUN_00665f70  size=28 ===== */

bool FUN_00665f70(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    FUN_00662410();
  }
  return param_2 == 0x1b;
}



/* ===== 665f90  FUN_00665f90  size=31 ===== */

bool FUN_00665f90(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_00662410();
  }
  return param_2 == 0x202;
}



/* ===== 665fb0  FUN_00665fb0  size=162 ===== */

void FUN_00665fb0(int param_1,int param_2)

{
  char local_a4 [156];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x203) {
    sprintf(local_a4,s__c_s_007283f8,0x22,param_1 + 0x100);
    if (DAT_007a22d4 == DAT_007ab200) {
      (**(code **)(*DAT_007ab200 + 0x78))(local_a4);
    }
    else {
      (**(code **)(*DAT_007ab200 + 0x70))(&DAT_007281f2,local_a4,1,FUN_0040d6f0,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 666060  FUN_00666060  size=48 ===== */

undefined4 FUN_00666060(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00402830();
  iVar1 = FUN_004027d0();
  if ((iVar1 < 0x34) || (param_2 != 0x202)) {
    uVar2 = 0;
  }
  else {
    FUN_00662630();
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 666090  FUN_00666090  size=101 ===== */

undefined4 FUN_00666090(void)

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
  puStack_c = &LAB_007008b8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00666ad0();
  FUN_00666a00();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006668a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 666100  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007008e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00666950(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 666160  FUN_00666160  size=35 ===== */

undefined4 __thiscall FUN_00666160(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 666190  FUN_00666190  size=26 ===== */

int __fastcall FUN_00666190(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 6661b0  FUN_006661b0  size=48 ===== */

int __thiscall FUN_006661b0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00666190();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 6661e0  FUN_006661e0  size=115 ===== */

void __thiscall FUN_006661e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00666190();
  uVar2 = FUN_006666f0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006669c0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00666730(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00666780(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 666260  FUN_00666260  size=102 ===== */

undefined4 __thiscall FUN_00666260(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00667e50(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_00666920(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_00666760(param_2,param_3,param_4);
  return param_2;
}



/* ===== 6662d0  FUN_006662d0  size=87 ===== */

void FUN_006662d0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00666730(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00666160(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00666800(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 666330  FUN_00666330  size=101 ===== */

undefined4 FUN_00666330(void)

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
  puStack_c = &LAB_00700918;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00666ec0();
  FUN_00666df0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00666c90();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6663a0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00700948;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00666d40(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 666400  FUN_00666400  size=35 ===== */

undefined4 __thiscall FUN_00666400(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 666430  FUN_00666430  size=26 ===== */

int __fastcall FUN_00666430(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 666450  FUN_00666450  size=48 ===== */

int __thiscall FUN_00666450(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00666430();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 666480  FUN_00666480  size=115 ===== */

void __thiscall FUN_00666480(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00666430();
  uVar2 = FUN_00666ae0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00666db0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00666b20(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00666b70(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 666500  FUN_00666500  size=102 ===== */

undefined4 __thiscall FUN_00666500(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00667ec0(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_00666d10(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_00666b50(param_2,param_3,param_4);
  return param_2;
}



/* ===== 666570  FUN_00666570  size=87 ===== */

void FUN_00666570(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00666b20(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00666400(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00666bf0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 6665d0  FUN_006665d0  size=57 ===== */

undefined4 * FUN_006665d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00666ef0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 666610  FUN_00666610  size=57 ===== */

undefined4 * FUN_00666610(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00666f30(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 666650  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00700978;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00666a70(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6666a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007009a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00666e60(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6666f0  FUN_006666f0  size=52 ===== */

int __fastcall FUN_006666f0(int param_1)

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



/* ===== 666730  FUN_00666730  size=35 ===== */

undefined4 __thiscall FUN_00666730(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 666760  FUN_00666760  size=32 ===== */

undefined4 __thiscall
FUN_00666760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 666780  FUN_00666780  size=118 ===== */

undefined4 FUN_00666780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00666190();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00666160(local_10);
    local_20 = FUN_00667af0(uVar2);
  }
  local_8 = local_20;
  FUN_00666f70(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00666160(local_18);
  FUN_006665d0(uVar2,uVar3);
  return param_1;
}



/* ===== 666800  FUN_00666800  size=145 ===== */

undefined4 * __thiscall
FUN_00666800(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00666760(&local_c,param_3,param_4);
  FUN_00666760(local_14,param_5,param_6);
  cVar1 = FUN_00667b40(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00667e50(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00666920(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6668a0  FUN_006668a0  size=126 ===== */

undefined4 __thiscall FUN_006668a0(int param_1,uint param_2)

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
    uVar1 = FUN_00666f50();
    if (uVar1 < param_2) {
      FUN_00667320();
    }
    else {
      uVar2 = FUN_00667490(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 666920  FUN_00666920  size=36 ===== */

void __thiscall FUN_00666920(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00667f30(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 666950  FUN_00666950  size=106 ===== */

void __fastcall FUN_00666950(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00666920(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00667470(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6669c0  FUN_006669c0  size=49 ===== */

int __thiscall FUN_006669c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00667f70(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 666a00  FUN_00666a00  size=112 ===== */

undefined4 FUN_00666a00(void)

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
  puStack_c = &LAB_007009d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00667460(&stack0x00000004);
  FUN_006673a0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00667460();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 666a70  FUN_00666a70  size=94 ===== */

void __fastcall FUN_00666a70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700a08;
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



/* ===== 666ad0  FUN_00666ad0  size=14 ===== */

undefined4 __fastcall FUN_00666ad0(undefined4 param_1)

{
  return param_1;
}



/* ===== 666ae0  FUN_00666ae0  size=52 ===== */

int __fastcall FUN_00666ae0(int param_1)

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



/* ===== 666b20  FUN_00666b20  size=35 ===== */

undefined4 __thiscall FUN_00666b20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 666b50  FUN_00666b50  size=32 ===== */

undefined4 __thiscall
FUN_00666b50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 666b70  FUN_00666b70  size=118 ===== */

undefined4 FUN_00666b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00666430();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00666400(local_10);
    local_20 = FUN_00667c50(uVar2);
  }
  local_8 = local_20;
  FUN_006674d0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00666400(local_18);
  FUN_00666610(uVar2,uVar3);
  return param_1;
}



/* ===== 666bf0  FUN_00666bf0  size=145 ===== */

undefined4 * __thiscall
FUN_00666bf0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00666b50(&local_c,param_3,param_4);
  FUN_00666b50(local_14,param_5,param_6);
  cVar1 = FUN_00667ca0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00667ec0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00666d10(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 666c90  FUN_00666c90  size=126 ===== */

undefined4 __thiscall FUN_00666c90(int param_1,uint param_2)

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
    uVar1 = FUN_006674b0();
    if (uVar1 < param_2) {
      FUN_00667880();
    }
    else {
      uVar2 = FUN_006679f0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 666d10  FUN_00666d10  size=36 ===== */

void __thiscall FUN_00666d10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00667fc0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 666d40  FUN_00666d40  size=106 ===== */

void __fastcall FUN_00666d40(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00666d10(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006679d0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 666db0  FUN_00666db0  size=49 ===== */

int __thiscall FUN_00666db0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00668000(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 666df0  FUN_00666df0  size=112 ===== */

undefined4 FUN_00666df0(void)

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
  puStack_c = &LAB_00700a38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006679c0(&stack0x00000004);
  FUN_00667900();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006679c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 666e60  FUN_00666e60  size=94 ===== */

void __fastcall FUN_00666e60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700a68;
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



/* ===== 666ec0  FUN_00666ec0  size=14 ===== */

undefined4 __fastcall FUN_00666ec0(undefined4 param_1)

{
  return param_1;
}



/* ===== 666ed0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00667a10(param_2,param_3);
  return param_1;
}



/* ===== 666ef0  FUN_00666ef0  size=28 ===== */

undefined4 __thiscall FUN_00666ef0(undefined4 param_1,undefined4 param_2)

{
  FUN_00667a70(param_2);
  return param_1;
}



/* ===== 666f10  _Vector_iterator<>  size=32 ===== */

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
  FUN_00667b70(param_2,param_3);
  return param_1;
}



/* ===== 666f30  FUN_00666f30  size=28 ===== */

undefined4 __thiscall FUN_00666f30(undefined4 param_1,undefined4 param_2)

{
  FUN_00667bd0(param_2);
  return param_1;
}



/* ===== 666f50  FUN_00666f50  size=22 ===== */

void __fastcall FUN_00666f50(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 666f70  FUN_00666f70  size=768 ===== */

void __thiscall
FUN_00666f70(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00700a90;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006666f0();
  if (param_4 != 0) {
    iVar1 = FUN_00666f50();
    iVar2 = FUN_00666190();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00667320();
    }
    else {
      iVar1 = FUN_00666190();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00666f50();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00666190();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00666190();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00667490(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006669c0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00666190();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00666920(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00667470(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006669c0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00668080(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006680b0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00668080(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 667320  FUN_00667320  size=84 ===== */

void FUN_00667320(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700ab9;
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



/* ===== 6673a0  FUN_006673a0  size=182 ===== */

undefined4 * __fastcall FUN_006673a0(undefined4 *param_1)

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
  puStack_c = &LAB_00700af9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00668120(&stack0x00000004);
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



/* ===== 667460  FUN_00667460  size=16 ===== */

undefined4 __fastcall FUN_00667460(undefined4 param_1)

{
  return param_1;
}



/* ===== 667470  FUN_00667470  size=25 ===== */

void FUN_00667470(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 667490  FUN_00667490  size=27 ===== */

void __thiscall FUN_00667490(undefined4 param_1,undefined4 param_2)

{
  FUN_00668130(param_2,0,param_1);
  return;
}



/* ===== 6674b0  FUN_006674b0  size=22 ===== */

void __fastcall FUN_006674b0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6674d0  FUN_006674d0  size=768 ===== */

void __thiscall
FUN_006674d0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00700b20;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00666ae0();
  if (param_4 != 0) {
    iVar1 = FUN_006674b0();
    iVar2 = FUN_00666430();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00667880();
    }
    else {
      iVar1 = FUN_00666430();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006674b0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00666430();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00666430();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006679f0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00666db0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00666430();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00666d10(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006679d0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00666db0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_006681b0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006681e0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_006681b0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 667880  FUN_00667880  size=84 ===== */

void FUN_00667880(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700b49;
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



/* ===== 667900  FUN_00667900  size=182 ===== */

undefined4 * __fastcall FUN_00667900(undefined4 *param_1)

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
  puStack_c = &LAB_00700b89;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00668250(&stack0x00000004);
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



/* ===== 6679c0  FUN_006679c0  size=16 ===== */

undefined4 __fastcall FUN_006679c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6679d0  FUN_006679d0  size=25 ===== */

void FUN_006679d0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6679f0  FUN_006679f0  size=27 ===== */

void __thiscall FUN_006679f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00668260(param_2,0,param_1);
  return;
}



/* ===== 667a10  FUN_00667a10  size=83 ===== */

int __thiscall FUN_00667a10(int param_1,uint param_2,int param_3)

{
  FUN_00667cd0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 667a70  FUN_00667a70  size=121 ===== */

int __thiscall FUN_00667a70(int param_1,int param_2)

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



/* ===== 667af0  FUN_00667af0  size=72 ===== */

int __thiscall FUN_00667af0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 667b40  FUN_00667b40  size=35 ===== */

bool FUN_00667b40(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00667db0(param_1);
  return cVar1 == '\0';
}



/* ===== 667b70  FUN_00667b70  size=83 ===== */

int __thiscall FUN_00667b70(int param_1,uint param_2,int param_3)

{
  FUN_00667cf0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 667bd0  FUN_00667bd0  size=121 ===== */

int __thiscall FUN_00667bd0(int param_1,int param_2)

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



/* ===== 667c50  FUN_00667c50  size=72 ===== */

int __thiscall FUN_00667c50(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 667ca0  FUN_00667ca0  size=35 ===== */

bool FUN_00667ca0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00667e00(param_1);
  return cVar1 == '\0';
}



/* ===== 667cd0  FUN_00667cd0  size=22 ===== */

undefined4 __fastcall FUN_00667cd0(undefined4 param_1)

{
  FUN_00667d10();
  return param_1;
}



/* ===== 667cf0  FUN_00667cf0  size=22 ===== */

undefined4 __fastcall FUN_00667cf0(undefined4 param_1)

{
  FUN_00667d30();
  return param_1;
}



/* ===== 667d10  FUN_00667d10  size=22 ===== */

undefined4 __fastcall FUN_00667d10(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 667d30  FUN_00667d30  size=22 ===== */

undefined4 __fastcall FUN_00667d30(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 667d50  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00667d6e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 667d80  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00667d9e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 667db0  FUN_00667db0  size=76 ===== */

undefined4 __thiscall FUN_00667db0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 667e00  FUN_00667e00  size=76 ===== */

undefined4 __thiscall FUN_00667e00(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 667e50  FUN_00667e50  size=104 ===== */

void __thiscall FUN_00667e50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006682e0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006682d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006682b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006682b0(&param_2,uVar3);
  FUN_006682f0(uVar3);
  return;
}



/* ===== 667ec0  FUN_00667ec0  size=104 ===== */

void __thiscall FUN_00667ec0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00668370(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00668360(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00668340(&param_3,param_4,*puVar2);
  uVar3 = FUN_00668340(&param_2,uVar3);
  FUN_00668380(uVar3);
  return;
}



/* ===== 667f30  FUN_00667f30  size=52 ===== */

void __thiscall
FUN_00667f30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006682e0(&param_2,&param_3,param_1);
  FUN_006683d0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 667f70  FUN_00667f70  size=66 ===== */

void __thiscall
FUN_00667f70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006682e0(&param_2,&param_2,uVar2);
  FUN_006683e0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 667fc0  FUN_00667fc0  size=52 ===== */

void __thiscall
FUN_00667fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00668370(&param_2,&param_3,param_1);
  FUN_00668400(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 668000  FUN_00668000  size=66 ===== */

void __thiscall
FUN_00668000(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00668370(&param_2,&param_2,uVar2);
  FUN_00668410(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 668050  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00668430(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 668080  FUN_00668080  size=43 ===== */

void FUN_00668080(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006682b0(&param_2,param_3);
  uVar1 = FUN_006682b0(&param_1,uVar1);
  FUN_00668480(uVar1);
  return;
}



/* ===== 6680b0  FUN_006680b0  size=100 ===== */

void __thiscall FUN_006680b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006684b0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006682d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006682b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006682b0(&param_2,uVar3);
  FUN_006684c0(uVar3);
  return;
}



/* ===== 668120  FUN_00668120  size=16 ===== */

undefined4 __fastcall FUN_00668120(undefined4 param_1)

{
  return param_1;
}



/* ===== 668130  FUN_00668130  size=77 ===== */

void FUN_00668130(uint param_1)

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



/* ===== 668180  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00668510(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6681b0  FUN_006681b0  size=43 ===== */

void FUN_006681b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00668340(&param_2,param_3);
  uVar1 = FUN_00668340(&param_1,uVar1);
  FUN_00668560(uVar1);
  return;
}



/* ===== 6681e0  FUN_006681e0  size=100 ===== */

void __thiscall FUN_006681e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00668590(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00668360(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00668340(&param_3,param_4,*puVar2);
  uVar3 = FUN_00668340(&param_2,uVar3);
  FUN_006685a0(uVar3);
  return;
}



/* ===== 668250  FUN_00668250  size=16 ===== */

undefined4 __fastcall FUN_00668250(undefined4 param_1)

{
  return param_1;
}



/* ===== 668260  FUN_00668260  size=77 ===== */

void FUN_00668260(uint param_1)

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



/* ===== 6682b0  FUN_006682b0  size=25 ===== */

void __thiscall FUN_006682b0(uint param_1,undefined4 param_2)

{
  FUN_006685f0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6682d0  FUN_006682d0  size=11 ===== */

undefined4 FUN_006682d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6682e0  FUN_006682e0  size=11 ===== */

undefined1 __fastcall FUN_006682e0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6682f0  FUN_006682f0  size=74 ===== */

void * FUN_006682f0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 668340  FUN_00668340  size=25 ===== */

void __thiscall FUN_00668340(uint param_1,undefined4 param_2)

{
  FUN_00668600(param_2,param_1 >> 0x18);
  return;
}



/* ===== 668360  FUN_00668360  size=11 ===== */

undefined4 FUN_00668360(undefined4 param_1)

{
  return param_1;
}



/* ===== 668370  FUN_00668370  size=11 ===== */

undefined1 __fastcall FUN_00668370(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 668380  FUN_00668380  size=74 ===== */

void * FUN_00668380(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6683d0  FUN_006683d0  size=5 ===== */

void FUN_006683d0(void)

{
  return;
}



/* ===== 6683e0  FUN_006683e0  size=25 ===== */

void FUN_006683e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00668610(param_1,param_2,param_3);
  return;
}



/* ===== 668400  FUN_00668400  size=5 ===== */

void FUN_00668400(void)

{
  return;
}



/* ===== 668410  FUN_00668410  size=25 ===== */

void FUN_00668410(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00668650(param_1,param_2,param_3);
  return;
}



/* ===== 668430  FUN_00668430  size=80 ===== */

void __thiscall
FUN_00668430(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006684b0(&param_4,uVar3);
  uVar2 = FUN_006682b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006682b0(&param_2,uVar2);
  FUN_00668690(uVar2);
  return;
}



/* ===== 668480  FUN_00668480  size=36 ===== */

void FUN_00668480(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6684b0  FUN_006684b0  size=11 ===== */

undefined1 __fastcall FUN_006684b0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6684c0  FUN_006684c0  size=67 ===== */

void __thiscall
FUN_006684c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006682e0(&param_2,&param_4,uVar2);
  FUN_006686b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 668510  FUN_00668510  size=80 ===== */

void __thiscall
FUN_00668510(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00668590(&param_4,uVar3);
  uVar2 = FUN_00668340(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00668340(&param_2,uVar2);
  FUN_00668700(uVar2);
  return;
}



/* ===== 668560  FUN_00668560  size=36 ===== */

void FUN_00668560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 668590  FUN_00668590  size=11 ===== */

undefined1 __fastcall FUN_00668590(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6685a0  FUN_006685a0  size=67 ===== */

void __thiscall
FUN_006685a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00668370(&param_2,&param_4,uVar2);
  FUN_00668720(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6685f0  FUN_006685f0  size=10 ===== */

undefined4 FUN_006685f0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 668600  FUN_00668600  size=10 ===== */

undefined4 FUN_00668600(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 668610  FUN_00668610  size=58 ===== */

void __thiscall FUN_00668610(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00668770((int)&uStack_8 + 2,&param_2,0);
  FUN_00668780(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 668650  FUN_00668650  size=58 ===== */

void __thiscall FUN_00668650(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006687c0((int)&uStack_8 + 2,&param_2,0);
  FUN_006687d0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 668690  FUN_00668690  size=29 ===== */

void FUN_00668690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00668810(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6686b0  FUN_006686b0  size=76 ===== */

void * FUN_006686b0(void *param_1,int param_2,int param_3)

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



/* ===== 668700  FUN_00668700  size=29 ===== */

void FUN_00668700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00668870(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 668720  FUN_00668720  size=76 ===== */

void * FUN_00668720(void *param_1,int param_2,int param_3)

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



/* ===== 668770  FUN_00668770  size=11 ===== */

undefined4 FUN_00668770(undefined4 param_1)

{
  return param_1;
}



/* ===== 668780  FUN_00668780  size=61 ===== */

void FUN_00668780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006682b0(&param_1,param_2,param_3,0);
  FUN_006688d0(uVar1);
  return;
}



/* ===== 6687c0  FUN_006687c0  size=11 ===== */

undefined4 FUN_006687c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6687d0  FUN_006687d0  size=61 ===== */

void FUN_006687d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00668340(&param_1,param_2,param_3,0);
  FUN_00668900(uVar1);
  return;
}



/* ===== 668810  FUN_00668810  size=84 ===== */

void __thiscall
FUN_00668810(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006682e0(&param_2,&param_4,uVar3);
  uVar2 = FUN_006682b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006682b0(&param_2,uVar2);
  FUN_00668930(uVar2);
  return;
}



/* ===== 668870  FUN_00668870  size=84 ===== */

void __thiscall
FUN_00668870(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00668370(&param_2,&param_4,uVar3);
  uVar2 = FUN_00668340(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00668340(&param_2,uVar2);
  FUN_00668980(uVar2);
  return;
}



/* ===== 6688d0  FUN_006688d0  size=43 ===== */

void FUN_006688d0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 668900  FUN_00668900  size=43 ===== */

void FUN_00668900(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 668930  FUN_00668930  size=74 ===== */

void * FUN_00668930(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 668980  FUN_00668980  size=74 ===== */

void * FUN_00668980(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6689d0  FUN_006689d0  size=215 ===== */

undefined4 * __fastcall FUN_006689d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700bd4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00728554;
  param_1[0x72] = 0;
  FUN_0066b8d0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0066b8d0();
  *(undefined1 *)(param_1 + 0x97) = 0;
  *(undefined1 *)((int)param_1 + 0x25d) = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 668ab0  FUN_00668ab0  size=44 ===== */

void * __thiscall FUN_00668ab0(void *param_1,uint param_2)

{
  FUN_00668c10();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 668ae0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00700bf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0066b9c0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 668b30  FUN_00668b30  size=221 ===== */

undefined4 * __thiscall FUN_00668b30(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700c44;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677d20(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00728554;
  param_1[0x72] = 0;
  FUN_0066b8d0(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0066b8d0();
  *(undefined1 *)(param_1 + 0x97) = 0;
  *(undefined1 *)((int)param_1 + 0x25d) = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 668c10  FUN_00668c10  size=120 ===== */

void __fastcall FUN_00668c10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00700c84;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728554;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__bad_alloc(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 668c90  FUN_00668c90  size=50 ===== */

void FUN_00668c90(void)

{
  undefined4 uVar1;
  undefined1 local_10 [12];
  
  uVar1 = FUN_0066bc50(&stack0x00000004,&stack0x00000008);
  FUN_0066ba70(local_10,uVar1);
  return;
}



/* ===== 668cd0  FUN_00668cd0  size=31 ===== */

void FUN_00668cd0(void)

{
  FUN_0066bab0(&stack0x00000004);
  return;
}



/* ===== 668cf0  FUN_00668cf0  size=50 ===== */

void FUN_00668cf0(void)

{
  undefined4 uVar1;
  undefined1 local_10 [12];
  
  uVar1 = FUN_0066bc50(&stack0x00000004,&stack0x00000008);
  FUN_0066ba70(local_10,uVar1);
  return;
}



/* ===== 668d30  FUN_00668d30  size=31 ===== */

void FUN_00668d30(void)

{
  FUN_0066bab0(&stack0x00000004);
  return;
}



/* ===== 668d50  FUN_00668d50  size=193 ===== */

void __fastcall FUN_00668d50(int param_1)

{
  undefined2 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined1 *)(param_1 + 0x25c) = 0;
  *(undefined1 *)(param_1 + 0x25d) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  uVar1 = 0x66;
  FUN_00536ac0();
  FUN_0066a6e0(local_18,local_14,local_10,local_c,CONCAT22(uVar1,local_8));
  FUN_0066bb30();
  FUN_00669750();
  FUN_0066bb30();
  return;
}



/* ===== 668e20  FUN_00668e20  size=586 ===== */

void __thiscall FUN_00668e20(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 local_24 [8];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x50))(param_1[0x72]);
  local_14 = *(undefined4 *)(iVar1 + 0x8c);
  local_10 = *(undefined4 *)(iVar1 + 0x90);
  param_1[0x72] = param_2;
  puVar5 = local_24;
  iVar1 = param_1[0x72];
  (**(code **)(*param_1 + 0x50))(iVar1,puVar5,&local_14);
  FUN_0040cf50(iVar1,puVar5);
  piVar2 = (int *)(**(code **)(*param_1 + 0x50))(param_1[0x72]);
  uVar3 = (**(code **)(*piVar2 + 0x40))
                    (s_Maintab_List_00728490,0,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
  local_c = (int *)__RTDynamicCast(uVar3);
  local_18 = 0;
  while( true ) {
    uVar4 = FUN_004659e0();
    if (uVar4 <= local_18) break;
    uVar3 = (**(code **)(*local_c + 0x3c))(local_18,&PTR_PTR_0076c568,&PTR_PTR_00771c70,0);
    local_1c = __RTDynamicCast(uVar3,0);
    FUN_0064e410(0);
    local_18 = local_18 + 1;
  }
  uVar3 = (**(code **)(*local_c + 0x3c))(param_2,&PTR_PTR_0076c568,&PTR_PTR_00771c70,0);
  local_8 = __RTDynamicCast(uVar3,0);
  FUN_0064e410(1);
  if (param_2 == 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(0);
    (**(code **)(*piVar2 + 0x58))(1,1,1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(1);
    (**(code **)(*piVar2 + 0x58))(0,1,1);
    FUN_00669750();
    FUN_00669150();
    FUN_00669690();
  }
  else if (param_2 == 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(0);
    (**(code **)(*piVar2 + 0x58))(0,1,1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x50))(1);
    (**(code **)(*piVar2 + 0x58))(1,1,1);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x50))(2);
  (**(code **)(*piVar2 + 0x58))(0,1,1);
  piVar2 = (int *)(**(code **)(*param_1 + 0x50))(3);
  (**(code **)(*piVar2 + 0x58))(0,1,1);
  return;
}



/* ===== 669070  FUN_00669070  size=218 ===== */

void __thiscall FUN_00669070(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = (**(code **)(*param_1 + 0x50))(0,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  local_10 = __RTDynamicCast(uVar2,0);
  if (local_10 != 0) {
    FUN_0066bba0();
    puVar3 = (undefined4 *)FUN_0066ba30(local_20);
    local_c = *puVar3;
    local_8 = puVar3[1];
    while( true ) {
      uVar2 = FUN_0066ba50(local_30);
      cVar1 = FUN_0066bc20(uVar2);
      if (cVar1 == '\0') break;
      puVar3 = (undefined4 *)FUN_0066bbc0();
      local_18 = *puVar3;
      iVar4 = FUN_0066bbc0();
      local_14 = *(int *)(iVar4 + 4);
      if (*(int *)(local_14 + 4) == param_2) {
        FUN_0066a240(local_10,local_18,local_14,1);
        return;
      }
      FUN_0066bbe0(local_28,0);
    }
  }
  return;
}



/* ===== 669150  FUN_00669150  size=173 ===== */

void __fastcall FUN_00669150(int param_1)

{
  FUN_006697c0(*(undefined1 *)(param_1 + 0x25c),0x14);
  FUN_006697c0(*(undefined1 *)(param_1 + 0x25d),0x15);
  if (*(int *)(param_1 + 0x260) == 1) {
    FUN_00669830(0,0x16);
    FUN_00669830(0,0x17);
  }
  else if (*(int *)(param_1 + 0x260) == 2) {
    FUN_00669830(1,0x16);
  }
  else if (*(int *)(param_1 + 0x260) == 3) {
    FUN_00669830(1,0x16);
    FUN_00669830(1,0x17);
  }
  FUN_00669200(0x18);
  FUN_00669200(0x19);
  return;
}



/* ===== 669200  FUN_00669200  size=518 ===== */

void __thiscall FUN_00669200(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char local_134 [260];
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_8;
  
  local_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = FUN_00669410(0);
  local_14 = param_1[0x9a];
  local_10 = param_1[0x9b];
  if (param_2 == 0x19) {
    local_14 = param_1[0x9c];
    local_10 = param_1[0x9d];
  }
  local_28 = local_14 - local_1c;
  local_8 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(0);
  uVar2 = (**(code **)(*piVar1 + 0x3c))(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
  local_18 = (int *)__RTDynamicCast(uVar2);
  if (local_28 < 1) {
    (**(code **)(*local_18 + 0x58))(0,1,1);
  }
  else {
    local_8 = local_28 / 0x15180;
    if (local_8 == 0) {
      local_2c = local_28 / 0xe10;
    }
    if (local_2c == 0) {
      local_24 = local_28 / 0x3c;
    }
    if (local_24 == 0) {
      local_20 = local_28;
    }
    if (local_8 < 1) {
      if (local_2c < 1) {
        if (local_24 < 1) {
          if (0 < local_20) {
            sprintf_s(local_134,0x100,&DAT_007284bc,local_20);
          }
        }
        else {
          sprintf_s(local_134,0x100,&DAT_007284b4,local_24);
        }
      }
      else {
        sprintf_s(local_134,0x100,&DAT_007284a8,local_2c);
      }
    }
    else {
      sprintf_s(local_134,0x100,&DAT_007284a0,local_8);
    }
    (**(code **)(*local_18 + 0x8c))(local_134);
    (**(code **)(*local_18 + 0x58))(1,1,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 669410  FUN_00669410  size=18 ===== */

void FUN_00669410(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 669430  FUN_00669430  size=516 ===== */

void __fastcall FUN_00669430(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x50))(1,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  uVar1 = __RTDynamicCast(uVar1,0);
  FUN_00669e50(uVar1,1);
  iVar3 = (int)DAT_009e2e28;
  uVar2 = FUN_00402800(iVar3);
  FUN_00669d60(uVar1,3,uVar2,iVar3);
  iVar3 = (int)DAT_009e2e24;
  uVar2 = FUN_00402800(iVar3);
  FUN_00669d60(uVar1,5,uVar2,iVar3);
  FUN_0066a050(uVar1,7);
  FUN_0066a100(uVar1,8,DAT_009e2e18);
  FUN_0066a100(uVar1,9,DAT_009e2e19);
  FUN_0066a100(uVar1,10,DAT_009e2e1b);
  FUN_0066a100(uVar1,0xb,DAT_009e2e1a);
  FUN_0066a100(uVar1,0xc,DAT_009e2e1c);
  FUN_0066a100(uVar1,0xd,DAT_009e2e1d);
  FUN_00402830();
  uVar2 = FUN_004027d0();
  uVar2 = FUN_0056b810((int)DAT_009e24dc,uVar2);
  FUN_0066a100(uVar1,0xe,uVar2);
  uVar2 = FUN_0056b6d0(DAT_009e2e19);
  FUN_0066a100(uVar1,0xf,uVar2);
  FUN_0066a160(uVar1,0x10,(int)DAT_009e2e20);
  FUN_0066a100(uVar1,0x12,(int)DAT_009e2e1e);
  FUN_0066a100(uVar1,0x13,(int)DAT_009e2e23);
  FUN_0066a100(uVar1,0x14,(int)DAT_009e2e22);
  FUN_0066a100(uVar1,0x15,(int)DAT_009e2e1f);
  FUN_0066a100(uVar1,0x17,(int)DAT_009e2e33 - (int)DAT_009e2e36);
  uVar2 = FUN_005f7b70();
  FUN_0066a100(uVar1,0x16,uVar2);
  return;
}



/* ===== 669640  FUN_00669640  size=68 ===== */

void __fastcall FUN_00669640(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x50))(1,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  uVar1 = __RTDynamicCast(uVar1,0);
  FUN_0066a050(uVar1,7);
  return;
}



/* ===== 669690  FUN_00669690  size=192 ===== */

void __fastcall FUN_00669690(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = (**(code **)(*param_1 + 0x50))(0,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  local_10 = __RTDynamicCast(uVar2,0);
  FUN_0066bba0();
  puVar3 = (undefined4 *)FUN_0066ba30(local_20);
  local_c = *puVar3;
  local_8 = puVar3[1];
  while( true ) {
    uVar2 = FUN_0066ba50(local_30);
    cVar1 = FUN_0066bc20(uVar2);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_0066bbc0();
    local_18 = *puVar3;
    iVar4 = FUN_0066bbc0();
    local_14 = *(undefined4 *)(iVar4 + 4);
    FUN_0066a240(local_10,local_18,local_14,1);
    FUN_0066bbe0(local_28,0);
  }
  return;
}



/* ===== 669750  FUN_00669750  size=100 ===== */

void __fastcall FUN_00669750(int *param_1)

{
  undefined4 uVar1;
  int local_c;
  
  uVar1 = (**(code **)(*param_1 + 0x50))(0,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  uVar1 = __RTDynamicCast(uVar1,0);
  for (local_c = 1; local_c < 0x1a; local_c = local_c + 1) {
    FUN_0066a240(uVar1,local_c,0,0);
  }
  return;
}



/* ===== 6697c0  FUN_006697c0  size=104 ===== */

void __thiscall FUN_006697c0(int *param_1,undefined1 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(0);
  uVar2 = (**(code **)(*piVar1 + 0x3c))(param_3,0,&PTR_PTR_0076c568,&PTR_PTR_007719d4,0);
  piVar1 = (int *)__RTDynamicCast(uVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))(param_2,1,1);
  }
  return;
}



/* ===== 669830  FUN_00669830  size=104 ===== */

void __thiscall FUN_00669830(int *param_1,undefined1 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(0);
  uVar2 = (**(code **)(*piVar1 + 0x3c))(param_3,0,&PTR_PTR_0076c568,&PTR_PTR_007719d4,0);
  piVar1 = (int *)__RTDynamicCast(uVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))(param_2,1,1);
  }
  return;
}



/* ===== 6698a0  FUN_006698a0  size=275 ===== */

void __thiscall FUN_006698a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  uint local_34;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700ca8;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c48b0(uVar2,param_1);
  local_8 = 0;
  cVar1 = FUN_006c49a0(param_2);
  if (cVar1 != '\0') {
    FUN_0066bb30();
    FUN_0066bb30();
    local_34 = 0;
    while( true ) {
      uVar2 = FUN_0066bb50();
      if (uVar2 <= local_34) break;
      FUN_0066bb70(local_34);
      uVar3 = FUN_006699c0();
      iVar4 = FUN_006699d0();
      uVar3 = FUN_004a9f50(uVar3);
      if (iVar4 != 9) {
        uVar5 = FUN_0066a3d0(iVar4);
        FUN_00668c90(uVar5,uVar3);
      }
      local_34 = local_34 + 1;
    }
  }
  local_8 = 0xffffffff;
  FUN_006c4940();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6699c0  FUN_006699c0  size=16 ===== */

undefined4 __fastcall FUN_006699c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6699d0  FUN_006699d0  size=17 ===== */

undefined4 __fastcall FUN_006699d0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6699f0  FUN_006699f0  size=319 ===== */

void __thiscall FUN_006699f0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_18;
  char local_14;
  char local_13;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700cd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c4ad0(uVar1);
  local_8 = 0;
  FUN_006c4b30(param_2);
  uVar2 = (**(code **)(*param_1 + 0x50))(0,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  iVar3 = __RTDynamicCast(uVar2,0);
  if (iVar3 == 0) {
    local_8 = 0xffffffff;
    FUN_006c4b10();
  }
  else {
    if (local_14 != '\t') {
      uVar2 = FUN_0066a3d0((int)local_14);
      if (local_13 == '\0') {
        FUN_00668cd0(uVar2);
        FUN_0066a240(iVar3,uVar2,0,0);
      }
      else {
        iVar4 = FUN_004a9f50(local_18);
        if (iVar4 == 0) {
          local_8 = 0xffffffff;
          FUN_006c4b10();
          goto LAB_00669b1e;
        }
        FUN_00668c90(uVar2,iVar4);
        FUN_0066a240(iVar3,uVar2,iVar4,1);
      }
    }
    local_8 = 0xffffffff;
    FUN_006c4b10();
  }
LAB_00669b1e:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 669b30  FUN_00669b30  size=279 ===== */

void __thiscall FUN_00669b30(int param_1,undefined4 param_2)

{
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_006c4bd0();
  FUN_006c4c20(param_2);
  if (local_28 == 1) {
    if ((local_24 & 4) != 0) {
      *(undefined1 *)(param_1 + 0x25c) = 1;
      *(undefined4 *)(param_1 + 0x268) = local_1c;
      *(undefined4 *)(param_1 + 0x26c) = local_18;
      FUN_006697c0(1,0x14);
      FUN_00669200(0x18);
    }
    if ((local_24 & 8) != 0) {
      *(undefined1 *)(param_1 + 0x25d) = 1;
      *(undefined4 *)(param_1 + 0x270) = local_14;
      *(undefined4 *)(param_1 + 0x274) = local_10;
      FUN_006697c0(1,0x15);
      FUN_00669200(0x19);
    }
  }
  else if (local_28 == 2) {
    *(int *)(param_1 + 0x260) = (int)(char)local_24;
    if (local_24 == 1) {
      FUN_00669830(0,0x16);
      FUN_00669830(0,0x17);
    }
    if (local_24 == 2) {
      FUN_00669830(1,0x16);
    }
    if (local_24 == 3) {
      FUN_00669830(1,0x17);
    }
  }
  return;
}



/* ===== 669c50  FUN_00669c50  size=262 ===== */

void __thiscall FUN_00669c50(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined1 local_8;
  
  FUN_006c4d00();
  FUN_006c4d30(param_2);
  if (local_c == 1) {
    if ((local_8 & 4) != 0) {
      *(undefined1 *)(param_1 + 0x25c) = 0;
      *(undefined4 *)(param_1 + 0x268) = 0;
      *(undefined4 *)(param_1 + 0x26c) = 0;
      FUN_006697c0(0,0x14);
      FUN_00669200(0x18);
    }
    if ((local_8 & 8) != 0) {
      *(undefined1 *)(param_1 + 0x25d) = 0;
      *(undefined4 *)(param_1 + 0x270) = 0;
      *(undefined4 *)(param_1 + 0x274) = 0;
      FUN_006697c0(0,0x15);
      FUN_00669200(0x19);
    }
  }
  else if (local_c == 2) {
    *(int *)(param_1 + 0x260) = (int)(char)local_8;
    if (local_8 == 2) {
      FUN_00669830(0,0x16);
    }
    if (local_8 == 3) {
      FUN_00669830(0,0x16);
      FUN_00669830(0,0x17);
    }
  }
  return;
}



/* ===== 669d60  FUN_00669d60  size=238 ===== */

void __thiscall FUN_00669d60(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *piVar2;
  char local_74 [104];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 != (int *)0x0) {
    sprintf_s(local_74,100,s__d__d_007284c4,param_4,param_5,param_1);
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    piVar2 = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*piVar2 + 0x8c))(local_74);
    FUN_00653420();
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3 + 1,&PTR_PTR_0076c568,&PTR_PTR_00771ce4,0);
    local_8 = __RTDynamicCast(uVar1,0);
    if ((param_5 != 0) && (local_8 != 0)) {
      FUN_00655be0((*(int *)(local_8 + 0x94) * param_4) / param_5,*(undefined4 *)(local_8 + 0x98));
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 669e50  FUN_00669e50  size=498 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00669e50(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char local_8c [104];
  uint local_24;
  int local_20;
  double local_1c;
  double local_14;
  double local_c;
  
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  local_14 = (double)(DAT_009e2e2c - iVar1);
  FUN_00402830();
  uVar2 = FUN_004027d0();
  iVar1 = FUN_005f7b30(uVar2);
  FUN_00402830();
  iVar3 = FUN_004027d0();
  iVar3 = FUN_005f7b30(iVar3 + -1);
  local_1c = (double)(iVar1 - iVar3);
  local_c = (local_14 / local_1c) * _DAT_00717870;
  if (param_1 != (int *)0x0) {
    FUN_00402830();
    iVar1 = FUN_004027d0();
    iVar1 = FUN_005f7b30(iVar1 + -1);
    if (DAT_009e2e2c - iVar1 < 0) {
      FUN_00402830();
      uVar2 = FUN_004027d0();
      sprintf(local_8c,s__d_0_00___007284dc,uVar2);
    }
    else {
      iVar1 = FUN_006cd580();
      uVar2 = FUN_006cd580(iVar1 % 100);
      FUN_00402830(uVar2);
      uVar2 = FUN_004027d0();
      sprintf(local_8c,s__d__02d__02d___007284cc,uVar2);
    }
    uVar2 = (**(code **)(*param_1 + 0x3c))(param_2,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    piVar4 = (int *)__RTDynamicCast(uVar2,0);
    (**(code **)(*piVar4 + 0x8c))(local_8c);
    FUN_00653420();
    uVar2 = (**(code **)(*param_1 + 0x3c))(param_2 + 1,&PTR_PTR_0076c568,&PTR_PTR_00771ce4,0);
    local_20 = __RTDynamicCast(uVar2,0);
    if (local_20 != 0) {
      uVar2 = *(undefined4 *)(local_20 + 0x98);
      iVar1 = FUN_006cd580(uVar2);
      FUN_00655be0((iVar1 * *(int *)(local_20 + 0x94)) / 100,uVar2);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 66a050  FUN_0066a050  size=165 ===== */

void __thiscall FUN_0066a050(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_24 [20];
  uint local_10;
  int local_c;
  int *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 != (int *)0x0) {
    local_c = 0x1d;
    if (0x115c2 < DAT_0077c838) {
      local_c = 0xf0;
    }
    sprintf_s(local_24,0x14,&DAT_007284e8,
              (int)((ulonglong)((uint)DAT_009e2e2a * 100) / (ulonglong)(longlong)local_c),param_1);
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_8 = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_8 + 0x8c))(local_24);
  }
  FUN_006ccf30();
  return;
}



/* ===== 66a100  FUN_0066a100  size=84 ===== */

void __thiscall FUN_0066a100(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_2 != (int *)0x0) {
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0,param_1);
    piVar2 = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*piVar2 + 0x88))(param_4);
  }
  return;
}



/* ===== 66a160  FUN_0066a160  size=219 ===== */

void __thiscall FUN_0066a160(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != (int *)0x0) {
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3,&PTR_PTR_0076c568,&PTR_PTR_007719d4,0,param_1);
    iVar2 = __RTDynamicCast(uVar1,0);
    if (param_4 < 0) {
      *(undefined4 *)(iVar2 + 0xe0) = 0x997;
    }
    else if (param_4 < 500) {
      *(undefined4 *)(iVar2 + 0xe0) = 0x998;
    }
    else {
      *(undefined4 *)(iVar2 + 0xe0) = 0x999;
    }
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3 + 1,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    piVar3 = (int *)__RTDynamicCast(uVar1,0);
    if (DAT_009dfec8 != 0) {
      piVar3[0x37] = (uint)*(ushort *)(DAT_009dfec8 + 0x30);
    }
    (**(code **)(*piVar3 + 0x88))(param_4);
  }
  return;
}



/* ===== 66a240  FUN_0066a240  size=394 ===== */

void __thiscall FUN_0066a240(undefined4 param_1,int *param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int local_10;
  
  if (param_2 != (int *)0x0) {
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3,&PTR_PTR_0076c568,&PTR_PTR_007719ec,0,param_1);
    piVar2 = (int *)__RTDynamicCast(uVar1,0);
    uVar1 = (**(code **)(*param_2 + 0x3c))(param_3 + 0x1a,&PTR_PTR_0076c568,&PTR_PTR_007719d4,0);
    piVar3 = (int *)__RTDynamicCast(uVar1,0);
    if (piVar2 != (int *)0x0) {
      if (param_5 == '\0') {
        piVar2[0x3b] = -1;
        (**(code **)(*(int *)piVar2[0x28] + 0x58))(0,1,1);
      }
      else if (param_4 != 0) {
        if ((*(byte *)(param_4 + 0x74) & 1) == 0) {
          local_10 = 1;
        }
        else {
          local_10 = *(int *)(param_4 + 0x6c);
        }
        piVar2[0x3a] = local_10;
        piVar2[0x3b] = (int)*(short *)(param_4 + 0x6a);
        *(int *)(piVar2[0x28] + 0x16fc) = (int)(short)(&DAT_009e02a8)[local_10];
        FUN_00656440(*(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0x78),param_4 + 0x18,
                     *(undefined4 *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x70) != 0) {
          piVar2[0x3e] = *(int *)(param_4 + 0x70);
        }
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x58))(param_5,1,1);
      }
      (**(code **)(*piVar2 + 0x58))(param_5,1,1);
    }
  }
  return;
}



/* ===== 66a3d0  FUN_0066a3d0  size=217 ===== */

undefined4 FUN_0066a3d0(undefined4 param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  switch(param_1) {
  case 1:
    local_8 = 2;
    break;
  case 2:
    local_8 = 5;
    break;
  case 3:
    local_8 = 4;
    break;
  case 4:
    local_8 = 6;
    break;
  case 5:
    local_8 = 0xb;
    break;
  case 6:
    local_8 = 7;
    break;
  case 7:
    local_8 = 9;
    break;
  case 8:
    local_8 = 0xe;
    break;
  case 9:
    local_8 = 0x10;
    break;
  case 10:
    local_8 = 3;
    break;
  case 0xb:
    local_8 = 8;
    break;
  case 0xc:
    local_8 = 1;
    break;
  case 0x12:
    local_8 = 10;
    break;
  case 0x13:
    local_8 = 0xc;
    break;
  case 0x14:
    local_8 = 0xd;
    break;
  case 0x15:
    local_8 = 0xf;
    break;
  case 0x16:
    local_8 = 0x11;
  }
  return local_8;
}



/* ===== 66a510  FUN_0066a510  size=56 ===== */

undefined4 FUN_0066a510(undefined4 param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  switch(param_1) {
  case 0xd:
    local_8 = 2;
    break;
  case 0xe:
    local_8 = 1;
    break;
  case 0xf:
    local_8 = 3;
    break;
  case 0x10:
    local_8 = 5;
    break;
  case 0x11:
    local_8 = 4;
  }
  return local_8;
}



/* ===== 66a590  FUN_0066a590  size=47 ===== */

void FUN_0066a590(int param_1,int param_2)

{
  if (param_1 == 0) {
    *(undefined4 *)(param_2 + 0xdc) = 0x94b2;
  }
  else {
    *(undefined4 *)(param_2 + 0xdc) = 0xffff;
  }
  return;
}



/* ===== 66a5c0  FUN_0066a5c0  size=176 ===== */

void __fastcall FUN_0066a5c0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x50))(1,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  iVar2 = __RTDynamicCast(uVar1,0);
  if (iVar2 != 0) {
    FUN_0066a100(iVar2,0x12,(int)DAT_009e2e1e);
    FUN_0066a100(iVar2,0x13,(int)DAT_009e2e23);
    FUN_0066a100(iVar2,0x14,(int)DAT_009e2e22);
    FUN_0066a100(iVar2,0x15,(int)DAT_009e2e1f);
    uVar1 = FUN_005f7b70();
    FUN_0066a100(iVar2,0x16,uVar1);
  }
  FUN_00678500();
  return;
}



/* ===== 66a670  FUN_0066a670  size=68 ===== */

void __thiscall FUN_0066a670(int param_1,char param_2)

{
  if (param_2 == '\x01') {
    FUN_00678640(1);
    FUN_00668e20(*(undefined4 *)(param_1 + 0x1c8));
  }
  else {
    FUN_00678640(param_2);
  }
  return;
}



/* ===== 66a6c0  FUN_0066a6c0  size=32 ===== */

void __fastcall FUN_0066a6c0(int *param_1)

{
  (**(code **)(*param_1 + 0x38))();
  FUN_006787e0();
  return;
}



/* ===== 66a6e0  FUN_0066a6e0  size=2262 ===== */

void __thiscall
FUN_0066a6e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6)

{
  undefined4 uVar1;
  char local_18 [8];
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = (**(code **)(*param_1 + 0x50))(2,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  local_8 = (int *)__RTDynamicCast(uVar1,0);
  if (local_8 != (int *)0x0) {
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x10,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)(char)param_2);
    FUN_0066a590((int)(char)param_2,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)(char)param_2,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x11,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_2._1_1_);
    FUN_0066a590((int)param_2._1_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(1,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_2._1_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x12,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_2._2_1_);
    FUN_0066a590((int)param_2._2_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(2,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_2._2_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x13,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_2._3_1_);
    FUN_0066a590((int)param_2._3_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(3,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_2._3_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x14,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)(char)param_3);
    FUN_0066a590((int)(char)param_3,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(4,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)(char)param_3,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x15,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_3._1_1_);
    FUN_0066a590((int)param_3._1_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(5,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_3._1_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x16,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_3._2_2_);
    FUN_0066a590((int)param_3._2_2_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(6,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_3._2_2_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x18,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_4._1_1_);
    FUN_0066a590((int)param_4._1_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(8,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_4._1_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x19,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_4._2_1_);
    FUN_0066a590((int)param_4._2_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(9,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_4._2_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x1a,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_4._3_1_);
    FUN_0066a590((int)param_4._3_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(10,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_4._3_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x1b,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)(char)param_5);
    FUN_0066a590((int)(char)param_5,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0xb,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)(char)param_5,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x1c,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_5._1_1_);
    FUN_0066a590((int)param_5._1_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0xc,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_5._1_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x1d,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_5._2_1_);
    FUN_0066a590((int)param_5._2_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0xd,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_5._2_1_,uVar1);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x1f,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x88))((int)param_6);
    FUN_0066a590((int)param_6,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0xf,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_6,uVar1);
    memset(local_18,0,8);
    sprintf_s(local_18,8,&DAT_007284f0,(int)(char)param_4);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x17,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x8c))(local_18);
    FUN_0066a590((int)(char)param_4,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(7,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)(char)param_4,uVar1);
    memset(local_18,0,8);
    sprintf_s(local_18,8,&DAT_007284f8,(int)param_5._3_1_);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0x1e,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x8c))(local_18);
    FUN_0066a590((int)param_5._3_1_,local_c);
    uVar1 = (**(code **)(*local_8 + 0x3c))(0xe,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    uVar1 = __RTDynamicCast(uVar1,0);
    FUN_0066a590((int)param_5._3_1_,uVar1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 66afc0  FUN_0066afc0  size=471 ===== */

void __thiscall FUN_0066afc0(int *param_1,int param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 local_24;
  char local_20 [16];
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x50))(3,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0);
  local_8 = (int *)__RTDynamicCast();
  if (local_8 != (int *)0x0) {
    uVar1 = (**(code **)(*local_8 + 0x3c))(3,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1);
    if (param_2 == 0) {
      local_24 = FUN_004021a0(0x652);
    }
    else if (param_2 == 1) {
      local_24 = FUN_004021a0(0x650);
    }
    else if (param_2 == 2) {
      local_24 = FUN_004021a0(0x651);
    }
    else {
      local_24 = FUN_004021a0(0x652);
    }
    (**(code **)(*local_c + 0x8c))(local_24);
    uVar1 = (**(code **)(*local_8 + 0x3c))(4,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    local_20[0] = '\0';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = 0;
    FUN_004021a0(0x653);
    sprintf_s(local_20,0x10,&DAT_00728500);
    (**(code **)(*local_c + 0x8c))(local_20);
    sprintf_s(local_20,0x10,s___2f___00728508,(double)param_4);
    uVar1 = (**(code **)(*local_8 + 0x3c))(5,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar1,0);
    (**(code **)(*local_c + 0x8c))(local_20);
  }
  FUN_006ccf30();
  return;
}



/* ===== 66b1a0  FUN_0066b1a0  size=168 ===== */

void __fastcall FUN_0066b1a0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  if (((DAT_007ab50c == '\0') && (DAT_007aadba == '\0')) &&
     (cVar1 = FUN_004c7090(0x18,param_1), cVar1 == '\0')) {
    uVar2 = FUN_0057e7c0();
    if (uVar2 < DAT_007a9080) {
      if (DAT_007a9132 != '\0') {
        FUN_00436fd0(0x157,DAT_00762ac0,DAT_00762a98);
      }
    }
    else {
      DAT_007a9132 = '\0';
      piVar3 = (int *)FUN_0066b940(&stack0x00000004);
      if (*piVar3 != 0) {
        FUN_0066b300(uVar2,*piVar3);
      }
    }
  }
  return;
}



/* ===== 66b250  FUN_0066b250  size=168 ===== */

void __fastcall FUN_0066b250(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  if (((DAT_007ab50c == '\0') && (DAT_007aadba == '\0')) &&
     (cVar1 = FUN_004c7090(0x18,param_1), cVar1 == '\0')) {
    uVar2 = FUN_0057e7c0();
    if (uVar2 < DAT_007a9080) {
      if (DAT_007a9132 != '\0') {
        FUN_00436fd0(0x157,DAT_00762ac0,DAT_00762a98);
      }
    }
    else {
      DAT_007a9132 = '\0';
      piVar3 = (int *)FUN_0066b940(&stack0x00000004);
      if (*piVar3 != 0) {
        FUN_0066b300(uVar2,*piVar3);
      }
    }
  }
  return;
}



/* ===== 66b300  FUN_0066b300  size=846 ===== */

void __thiscall FUN_0066b300(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(char *)(param_3 + 0x68) + -1;
  switch(*(char *)(param_3 + 0x68)) {
  case '\x01':
    FUN_004ac2c0(param_3);
    DAT_007a9080 = param_2 + 100;
    if (DAT_008bf5af != '\0') {
      FUN_004e1940(0x47);
    }
    break;
  default:
    FUN_004ac2c0(param_3);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x03':
    FUN_0040f520(param_3);
    iVar1 = FUN_0059ba20(0x11);
    DAT_007a9080 = iVar1 + param_2;
    break;
  case '\x04':
    FUN_0040f230(param_3);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x05':
    FUN_0040f670(param_3,0);
    break;
  case '\x06':
    FUN_0040fc90(param_3,1);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\a':
    FUN_0040ff30(param_3);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\b':
    FUN_0040fff0(param_3);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\t':
    FUN_0040fc90(param_3,0);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\n':
    DAT_008ccc46 = 0;
    FUN_004ac2c0(param_3);
    break;
  case '\x0e':
    FUN_004100a0(param_3,0x11b,iVar1,param_1);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x0f':
    FUN_004ac2c0(param_3);
    DAT_007a9080 = param_2 + 0xdac;
    DAT_007a9132 = 1;
    break;
  case '\x10':
    FUN_004108b0(param_3);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x11':
    FUN_0040f7b0(param_3,0);
    break;
  case '\x19':
    FUN_004ac2c0(param_3);
    DAT_007a9080 = param_2 + 100;
    if (DAT_008bf5ae != '\0') {
      FUN_004e1940(0x46);
    }
    break;
  case '\x1a':
    FUN_004100a0(param_3,0x1ca,iVar1,param_1);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x1b':
    FUN_004100a0(param_3,0x1cb,iVar1,param_1);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x1c':
    FUN_004107f0(param_3,0x1e5);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x1d':
    FUN_0040fed0(param_3);
    DAT_007a9080 = param_2 + 100;
    break;
  case '\x1e':
    FUN_0056e600(param_3,param_2,0);
    break;
  case '+':
    FUN_004ac2c0(param_3);
    break;
  case ',':
    FUN_004ac2c0(param_3);
    break;
  case '-':
    FUN_004ac2c0(param_3);
    break;
  case '.':
    FUN_004100a0(param_3,0x5a9,iVar1,param_1);
    DAT_007a9080 = param_2 + 100;
    break;
  case '/':
    FUN_004ac2c0(param_3);
    break;
  case '0':
    FUN_004ac2c0(param_3);
    break;
  case '2':
    FUN_00417260(param_3);
    DAT_007a9080 = param_2 + 100;
    break;
  case '7':
    FUN_004100a0(param_3,0x85d,iVar1,param_1);
    DAT_007a9080 = param_2 + 100;
  }
  return;
}



/* ===== 66b700  FUN_0066b700  size=41 ===== */

bool FUN_0066b700(int param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_00668e20(*(undefined4 *)(param_1 + 0x88));
  }
  return param_2 == 0x202;
}



/* ===== 66b730  FUN_0066b730  size=40 ===== */

bool FUN_0066b730(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e33e8 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 66b760  FUN_0066b760  size=41 ===== */

bool FUN_0066b760(int param_1,int param_2)

{
  if (param_2 == 0x203) {
    FUN_0066b1a0(*(undefined4 *)(param_1 + 0x88));
  }
  return param_2 == 0x203;
}



/* ===== 66b790  FUN_0066b790  size=41 ===== */

bool FUN_0066b790(int param_1,int param_2)

{
  if (param_2 == 0x203) {
    FUN_0066b250(*(undefined4 *)(param_1 + 0x88));
  }
  return param_2 == 0x203;
}



/* ===== 66b7c0  FUN_0066b7c0  size=37 ===== */

bool FUN_0066b7c0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e33e8 + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 66b7f0  FUN_0066b7f0  size=53 ===== */

code * FUN_0066b7f0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_KeyBoard_00728510);
  if (iVar1 == 0) {
    pcVar2 = FUN_0066b7c0;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 66b830  FUN_0066b830  size=137 ===== */

code * FUN_0066b830(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseWindow_0072851c);
  if (iVar1 == 0) {
    pcVar2 = FUN_0066b730;
  }
  else {
    iVar1 = strcmp(param_1,s_ChangeTab_00728528);
    if (iVar1 == 0) {
      pcVar2 = FUN_0066b700;
    }
    else {
      iVar1 = strcmp(param_1,s_RemoveItem_00728534);
      if (iVar1 == 0) {
        pcVar2 = FUN_0066b760;
      }
      else {
        iVar1 = strcmp(param_1,s_RemoveCharmItem_00728540);
        if (iVar1 == 0) {
          pcVar2 = FUN_0066b790;
        }
        else {
          pcVar2 = (code *)FUN_00679d10(param_1);
        }
      }
    }
  }
  return pcVar2;
}



/* ===== 66b8d0  FUN_0066b8d0  size=98 ===== */

undefined4 __fastcall FUN_0066b8d0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700d08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_0066c400(uVar1);
  uVar3 = FUN_0047ec00(uVar2);
  FUN_0066bcd0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 66b940  FUN_0066b940  size=117 ===== */

int FUN_0066b940(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_2c [12];
  undefined4 local_20 [3];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0066be30(&local_c,param_1);
  uVar5 = extraout_var;
  uVar2 = FUN_0066ba50(local_14);
  cVar1 = FUN_0066c630(uVar2);
  if (cVar1 != '\0') {
    local_20[0] = 0;
    uVar2 = FUN_0066bc50(param_1,local_20);
    puVar3 = (undefined4 *)FUN_0066ba70(local_2c,uVar2);
    local_c = *puVar3;
    local_8 = puVar3[1];
  }
  iVar4 = FUN_0066c5d0(uVar5);
  return iVar4 + 4;
}



/* ===== 66b9c0  FUN_0066b9c0  size=105 ===== */

void __fastcall FUN_0066b9c0(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00700d4e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  _anon_026BA49F::_ExceptionPtr_normal::~_ExceptionPtr_normal(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66ba30  FUN_0066ba30  size=31 ===== */

undefined4 FUN_0066ba30(undefined4 param_1)

{
  FUN_0066c470(param_1);
  return param_1;
}



/* ===== 66ba50  FUN_0066ba50  size=31 ===== */

undefined4 FUN_0066ba50(undefined4 param_1)

{
  FUN_0066c4a0(param_1);
  return param_1;
}



/* ===== 66ba70  FUN_0066ba70  size=53 ===== */

undefined4 FUN_0066ba70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_0066ba50(local_c);
  FUN_0066c120(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 66bab0  FUN_0066bab0  size=121 ===== */

undefined4 FUN_0066bab0(undefined4 param_1)

{
  undefined4 extraout_var;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0066bf50(&local_18,param_1);
  local_8 = 0;
  FUN_0066e750(local_18,local_14,local_10,local_c,&local_8,extraout_var);
  local_20 = local_10;
  local_1c = local_c;
  local_28 = local_18;
  local_24 = local_14;
  FUN_0066bd70(local_30,local_18,local_14,local_10,local_c);
  return local_8;
}



/* ===== 66bb30  FUN_0066bb30  size=32 ===== */

void __fastcall FUN_0066bb30(undefined4 param_1)

{
  FUN_0066c4d0(param_1);
  FUN_0066c0c0(8);
  return;
}



/* ===== 66bb50  FUN_0066bb50  size=26 ===== */

int __fastcall FUN_0066bb50(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 66bb70  FUN_0066bb70  size=48 ===== */

int __thiscall FUN_0066bb70(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0066bb50();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 66bba0  FUN_0066bba0  size=22 ===== */

undefined4 __fastcall FUN_0066bba0(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 66bbc0  FUN_0066bbc0  size=19 ===== */

void __fastcall FUN_0066bbc0(undefined4 param_1)

{
  FUN_0066c5d0(param_1);
  return;
}



/* ===== 66bbe0  FUN_0066bbe0  size=54 ===== */

undefined4 * __thiscall FUN_0066bbe0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_0066c5f0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 66bc20  FUN_0066bc20  size=35 ===== */

bool FUN_0066bc20(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0066c630(param_1);
  return cVar1 == '\0';
}



/* ===== 66bc50  FUN_0066bc50  size=37 ===== */

undefined4 * __thiscall FUN_0066bc50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 66bc80  ~_ExceptionPtr_normal  size=75 ===== */

/* Library Function - Single Match
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __thiscall
_anon_026BA49F::_ExceptionPtr_normal::~_ExceptionPtr_normal(_ExceptionPtr_normal *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700d78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66bcd0  FUN_0066bcd0  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0066bcd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700dbe;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0066ca70(param_2);
  local_8 = 0;
  FUN_0066cb00(param_3);
  local_8._0_1_ = 1;
  FUN_0066e790(param_3);
  FUN_0066ce60(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_0066c0c0(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 66bd70  FUN_0066bd70  size=176 ===== */

undefined4 FUN_0066bd70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_0066ba30(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_0066c630(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0066ba50(local_14);
    cVar1 = FUN_0066c630(uVar2);
    if (cVar1 != '\0') {
      FUN_0066bb30(uVar4);
      FUN_0066ba30(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_0066bc20(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_0066d160(local_1c,0);
    FUN_0066c8d0(local_24,*puVar3,puVar3[1]);
  }
  FUN_0066cb80(param_1,param_2,param_3);
  return param_1;
}



/* ===== 66be30  FUN_0066be30  size=277 ===== */

undefined4 * FUN_0066be30(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_2c;
  undefined1 local_24 [12];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = FUN_0066c9a0(param_2);
  FUN_0066bba0();
  uVar2 = FUN_0066cef0(local_8);
  puVar3 = (undefined4 *)FUN_0066c810(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_0066cef0(local_8 + 1);
    cVar1 = FUN_0066d210(puVar3);
    if (cVar1 == '\0') {
      FUN_0066ba50(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_0066c5d0(param_2);
    uVar4 = FUN_0066cad0(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_0066c5f0();
  }
  uVar2 = FUN_0066c5d0();
  uVar2 = FUN_0066cad0(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_0066ba50(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 66bf50  FUN_0066bf50  size=365 ===== */

undefined4 FUN_0066bf50(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = FUN_0066c9a0(param_2);
  FUN_0066bba0(extraout_var);
  FUN_0066bba0();
  uVar2 = FUN_0066cef0(local_10);
  puVar3 = (undefined4 *)FUN_0066c810(local_20,uVar2);
  local_18 = *puVar3;
  local_14 = puVar3[1];
  while( true ) {
    puVar3 = &local_18;
    FUN_0066cef0(local_10 + 1);
    cVar1 = FUN_0066d210(puVar3);
    if (cVar1 == '\0') break;
    uVar2 = param_2;
    uVar4 = FUN_0066c5d0(param_2);
    uVar4 = FUN_0066cad0(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') {
      local_c = local_18;
      local_8 = local_14;
      goto LAB_0066c013;
    }
    FUN_0066c5f0();
  }
LAB_0066c092:
  uVar2 = FUN_0066ba50(local_28);
  uVar4 = FUN_0066ba50(local_30);
  FUN_0066d1a0(uVar4,uVar2);
  return param_1;
LAB_0066c013:
  puVar3 = &local_18;
  FUN_0066cef0(local_10 + 1);
  cVar1 = FUN_0066d210(puVar3);
  if (cVar1 == '\0') goto LAB_0066c063;
  uVar2 = FUN_0066c5d0();
  uVar2 = FUN_0066cad0(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 != '\0') goto LAB_0066c063;
  FUN_0066c5f0();
  goto LAB_0066c013;
LAB_0066c063:
  cVar1 = FUN_0066c630(&local_18);
  if (cVar1 == '\0') {
    FUN_0066d1a0(&local_c,&local_18);
    return param_1;
  }
  goto LAB_0066c092;
}



/* ===== 66c0c0  FUN_0066c0c0  size=85 ===== */

void __thiscall FUN_0066c0c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_0066ba50(local_14);
  FUN_0066d1e0(*puVar1,puVar1[1]);
  FUN_0066cf20(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 66c120  FUN_0066c120  size=733 ===== */

undefined4 __thiscall
FUN_0066c120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_79;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [11];
  undefined1 local_3d;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_0066cad0(param_3);
  local_10 = FUN_0066c9a0(uVar2);
  uVar2 = FUN_0066cef0(local_10 + 1);
  FUN_0066c810(&local_c,uVar2);
  do {
    uVar2 = FUN_0066cef0(local_10);
    uVar2 = FUN_0066c810(local_24,uVar2);
    cVar1 = FUN_0066bc20(uVar2);
    if (cVar1 == '\0') goto LAB_0066c271;
    FUN_0066d060();
    uVar2 = FUN_0066c5d0();
    uVar2 = FUN_0066cad0(uVar2);
    uVar3 = FUN_0066cad0(param_3,uVar2);
    cVar1 = FUN_00480410(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_0066cad0(param_3);
  uVar3 = FUN_0066c5d0(uVar2);
  uVar3 = FUN_0066cad0(uVar3);
  cVar1 = FUN_00480410(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_0066ba50(local_2c);
    cVar1 = FUN_0066bc20(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_0066cbe0(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_0066d010(&local_c,&local_3d);
  }
  else {
    FUN_0066c5f0();
LAB_0066c271:
    uVar2 = FUN_0066ba50(local_48);
    cVar1 = FUN_0066bc20(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_0066cba0(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_0066ccb0(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_0066cef0(local_10);
      uVar2 = FUN_0066c810(local_70,uVar2);
      cVar1 = FUN_0066c630(uVar2);
      if (cVar1 == '\0') break;
      FUN_0066d1e0(param_4,param_5);
      puVar4 = (undefined4 *)FUN_0066cef0(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_0066c8b0();
    fVar6 = (float10)FUN_0066c860();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_0066ced0();
      local_18 = local_18 >> 1;
      local_14 = FUN_0066c840();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_0066c0c0(local_14);
      FUN_0066c9f0();
    }
    local_79 = 1;
    FUN_0066d010(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 66c400  FUN_0066c400  size=14 ===== */

undefined4 __fastcall FUN_0066c400(undefined4 param_1)

{
  return param_1;
}



/* ===== 66c410  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00700de8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0066cd50(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66c470  FUN_0066c470  size=46 ===== */

undefined4 __thiscall FUN_0066c470(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0066cae0(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 66c4a0  FUN_0066c4a0  size=35 ===== */

undefined4 __thiscall FUN_0066c4a0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 66c4d0  FUN_0066c4d0  size=159 ===== */

void __fastcall FUN_0066c4d0(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_0066cae0(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_0066cae0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_0066caf0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_0066cae0(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_0066ce20(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 66c570  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00700e18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0066cf40(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66c5d0  FUN_0066c5d0  size=19 ===== */

void __fastcall FUN_0066c5d0(undefined4 param_1)

{
  FUN_0066d080(param_1);
  return;
}



/* ===== 66c5f0  FUN_0066c5f0  size=22 ===== */

undefined4 __fastcall FUN_0066c5f0(undefined4 param_1)

{
  FUN_0066d0f0();
  return param_1;
}



/* ===== 66c610  _String_const_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_String_const_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> >::_String_const_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> >(void)
    public: __thiscall std::_String_const_iterator<unsigned short,struct std::char_traits<unsigned
   short>,class std::allocator<unsigned short> >::_String_const_iterator<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short> >(void)
    public: __thiscall std::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<char> > >::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<char> > >(void)
    public: __thiscall std::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<unsigned short> > >::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<unsigned short> > >(void)
     6 names - too many to list
   
   Library: Visual Studio */

int __fastcall _String_const_iterator<>(int param_1)

{
  FUN_0066c730();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 66c630  FUN_0066c630  size=85 ===== */

bool __thiscall FUN_0066c630(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 66c690  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00700e48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66c6e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00700e78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0066cfb0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66c730  FUN_0066c730  size=22 ===== */

undefined4 __fastcall FUN_0066c730(undefined4 param_1)

{
  FUN_0066c7a0();
  return param_1;
}



/* ===== 66c750  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00700ea8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66c7a0  FUN_0066c7a0  size=22 ===== */

undefined4 __fastcall FUN_0066c7a0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 66c7c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00700ed8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0066cdc0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66c810  FUN_0066c810  size=35 ===== */

undefined4 __thiscall FUN_0066c810(int param_1,undefined4 param_2)

{
  FUN_0066d940(param_2,param_1 + 8);
  return param_2;
}



/* ===== 66c840  FUN_0066c840  size=17 ===== */

undefined4 __fastcall FUN_0066c840(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 66c860  FUN_0066c860  size=67 ===== */

float10 FUN_0066c860(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0066d240();
  uVar2 = FUN_0066c840();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 66c8b0  FUN_0066c8b0  size=17 ===== */

float10 __fastcall FUN_0066c8b0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 66c8d0  FUN_0066c8d0  size=205 ===== */

undefined4 __thiscall
FUN_0066c8d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar2 = FUN_0066d080(param_1);
  uVar2 = FUN_0066cad0(uVar2);
  local_8 = FUN_0066c9a0(uVar2);
  while( true ) {
    puVar3 = &param_3;
    FUN_0066cef0(local_8);
    cVar1 = FUN_0066d970(puVar3);
    if (cVar1 == '\0') break;
    uVar2 = FUN_0066cef0(local_8);
    FUN_0066c810(&local_10,uVar2);
    FUN_0066c5f0();
    FUN_0066d1e0(local_10,local_c);
    puVar3 = (undefined4 *)FUN_0066cef0(local_8);
    *puVar3 = local_18;
    puVar3[1] = local_14;
    if (local_8 == 0) break;
    local_8 = local_8 + -1;
  }
  FUN_0066cbe0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 66c9a0  FUN_0066c9a0  size=72 ===== */

uint __thiscall FUN_0066c9a0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00481ac0(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 66c9f0  FUN_0066c9f0  size=120 ===== */

void __fastcall FUN_0066c9f0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_28 [12];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0066bba0(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_0066c470(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_0066cef0(0);
    uVar3 = FUN_0066c810(local_1c,uVar3);
    cVar1 = FUN_0066bc20(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_0066c5d0(local_c,local_8);
    FUN_0066c120(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 66ca70  FUN_0066ca70  size=93 ===== */

int __thiscall FUN_0066ca70(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700f08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 66cad0  FUN_0066cad0  size=8 ===== */

undefined4 FUN_0066cad0(undefined4 param_1)

{
  return param_1;
}



/* ===== 66cae0  FUN_0066cae0  size=8 ===== */

undefined4 FUN_0066cae0(undefined4 param_1)

{
  return param_1;
}



/* ===== 66caf0  FUN_0066caf0  size=11 ===== */

int FUN_0066caf0(int param_1)

{
  return param_1 + 4;
}



/* ===== 66cb00  FUN_0066cb00  size=121 ===== */

int FUN_0066cb00(undefined4 param_1)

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
  puStack_c = &LAB_00700f38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0066d260(param_1);
  FUN_0066d590();
  local_8 = 0;
  uStack_20 = 0x66cb4e;
  uVar1 = FUN_0066d490();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 66cb80  FUN_0066cb80  size=32 ===== */

undefined4 __thiscall
FUN_0066cb80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 66cba0  FUN_0066cba0  size=63 ===== */

undefined4 FUN_0066cba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_0066d280(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_0066d8b0(extraout_var);
  FUN_0066cb80(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 66cbe0  FUN_0066cbe0  size=208 ===== */

undefined4 __thiscall
FUN_0066cbe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_0066d160(local_10,0);
  local_8 = (_Container_proxy *)FUN_0066d920();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_0066cae0(local_8);
    puVar2 = (undefined4 *)FUN_0066caf0(local_8);
    puVar2 = (undefined4 *)FUN_0066cae0(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_0066caf0(local_8);
    puVar2 = (undefined4 *)FUN_0066cae0(local_8);
    puVar2 = (undefined4 *)FUN_0066caf0(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_0066ce20(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_0066cb80(param_2,param_3,param_4);
  return param_2;
}



/* ===== 66ccb0  FUN_0066ccb0  size=149 ===== */

void __thiscall
FUN_0066ccb0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_0066c4a0(local_14);
  cVar1 = FUN_0066bc20(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_0066d0f0();
  if (param_1 == param_4) {
    cVar1 = FUN_0066bc20(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_0066bc20(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_0066d300(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 66cd50  FUN_0066cd50  size=103 ===== */

void __fastcall FUN_0066cd50(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_0066c4d0();
  p_Var1 = (_Container_proxy *)FUN_0066cae0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_0066caf0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_0066ce20(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 66cdc0  FUN_0066cdc0  size=94 ===== */

void __fastcall FUN_0066cdc0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700f68;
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



/* ===== 66ce20  FUN_0066ce20  size=25 ===== */

void FUN_0066ce20(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 66ce40  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_0066e7a0(param_1,this);
  return;
}



/* ===== 66ce60  FUN_0066ce60  size=107 ===== */

undefined4 FUN_0066ce60(undefined4 param_1)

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
  puStack_c = &LAB_00700f98;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0066d800(param_1);
  FUN_0066d790();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0066d6e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 66ced0  FUN_0066ced0  size=22 ===== */

void __fastcall FUN_0066ced0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 66cef0  FUN_0066cef0  size=48 ===== */

int __thiscall FUN_0066cef0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0066d620();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 66cf20  FUN_0066cf20  size=29 ===== */

void FUN_0066cf20(undefined4 param_1,undefined4 param_2)

{
  FUN_0066d640(param_1,param_2);
  return;
}



/* ===== 66cf40  FUN_0066cf40  size=106 ===== */

void __fastcall FUN_0066cf40(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0066d760(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0066d810(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 66cfb0  FUN_0066cfb0  size=94 ===== */

void __fastcall FUN_0066cfb0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700fc8;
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



/* ===== 66d010  FUN_0066d010  size=43 ===== */

undefined4 * __thiscall FUN_0066d010(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 66d040  _Vector_iterator<>  size=32 ===== */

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
  FUN_0066d860(param_2,param_3);
  return param_1;
}



/* ===== 66d060  FUN_0066d060  size=22 ===== */

undefined4 __fastcall FUN_0066d060(undefined4 param_1)

{
  FUN_0066d8b0();
  return param_1;
}



/* ===== 66d080  FUN_0066d080  size=98 ===== */

void __fastcall FUN_0066d080(int param_1)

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
  FUN_0066d270(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 66d0f0  FUN_0066d0f0  size=109 ===== */

int __fastcall FUN_0066d0f0(int param_1)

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
  puVar3 = (undefined4 *)FUN_0066cae0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 66d160  FUN_0066d160  size=54 ===== */

undefined4 * __thiscall FUN_0066d160(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_0066d0f0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 66d1a0  FUN_0066d1a0  size=49 ===== */

undefined4 * __thiscall FUN_0066d1a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_3[1];
  param_1[2] = *param_3;
  param_1[3] = uVar1;
  return param_1;
}



/* ===== 66d1e0  FUN_0066d1e0  size=42 ===== */

undefined4 __fastcall FUN_0066d1e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_0066d920(uVar1);
  FUN_0066d9a0(uVar2,uVar1);
  return param_1;
}



/* ===== 66d210  FUN_0066d210  size=35 ===== */

bool FUN_0066d210(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0066d970(param_1);
  return cVar1 == '\0';
}



/* ===== 66d240  FUN_0066d240  size=22 ===== */

void __fastcall FUN_0066d240(undefined4 param_1)

{
  FUN_0066d9c0(param_1);
  return;
}



/* ===== 66d260  FUN_0066d260  size=16 ===== */

undefined4 __fastcall FUN_0066d260(undefined4 param_1)

{
  return param_1;
}



/* ===== 66d270  FUN_0066d270  size=11 ===== */

int FUN_0066d270(int param_1)

{
  return param_1 + 8;
}



/* ===== 66d280  FUN_0066d280  size=115 ===== */

void __thiscall
FUN_0066d280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0066d920(param_1);
  puVar2 = (undefined4 *)FUN_0066caf0(uVar1,param_4);
  uVar3 = FUN_0066da90(uVar1,*puVar2,param_4);
  FUN_0066dbd0(1);
  puVar2 = (undefined4 *)FUN_0066caf0(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_0066caf0(uVar3);
  puVar2 = (undefined4 *)FUN_0066cae0(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 66d300  FUN_0066d300  size=391 ===== */

void __thiscall
FUN_0066d300(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_0066e7b0(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_0066e7c0(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_0066d9e0(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_0066dbd0(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_0066d920();
    uVar3 = FUN_0066d920();
    puVar4 = (undefined4 *)FUN_0066caf0(uVar3);
    puVar4 = (undefined4 *)FUN_0066cae0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_0066d920();
    uVar3 = FUN_0066d920();
    puVar4 = (undefined4 *)FUN_0066caf0(uVar3);
    puVar4 = (undefined4 *)FUN_0066cae0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_0066d920();
    uVar3 = FUN_0066d920();
    puVar4 = (undefined4 *)FUN_0066caf0(uVar3);
    puVar4 = (undefined4 *)FUN_0066cae0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_0066d920();
    puVar4 = (undefined4 *)FUN_0066caf0(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_0066d920();
    puVar4 = (undefined4 *)FUN_0066caf0(uVar2);
    uVar2 = FUN_0066d920();
    puVar5 = (undefined4 *)FUN_0066caf0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_0066d920();
    puVar4 = (undefined4 *)FUN_0066caf0(uVar2);
    uVar2 = FUN_0066d920();
    puVar5 = (undefined4 *)FUN_0066caf0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_0066d920();
    puVar4 = (undefined4 *)FUN_0066caf0(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 66d490  FUN_0066d490  size=172 ===== */

undefined4 FUN_0066d490(void)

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
  puStack_c = &LAB_00700ff0;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_0066dce0(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_0066cae0(local_1c,puVar2);
  FUN_0066dd00(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_0066caf0(local_1c,puVar2);
  FUN_0066dd00(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 66d590  FUN_0066d590  size=112 ===== */

undefined4 FUN_0066d590(void)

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
  puStack_c = &LAB_00701018;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0066d260(&stack0x00000004);
  FUN_0066dc70();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0066d260();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 66d600  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_0066e810(param_1,this);
  return;
}



/* ===== 66d620  FUN_0066d620  size=26 ===== */

int __fastcall FUN_0066d620(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 66d640  FUN_0066d640  size=150 ===== */

void FUN_0066d640(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_2;
  local_8 = param_2[1];
  puVar1 = (undefined4 *)FUN_0066dd50(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0066dd20(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_0066ddb0(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_0066dd20(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_0066dd80(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 66d6e0  FUN_0066d6e0  size=126 ===== */

undefined4 __thiscall FUN_0066d6e0(int param_1,uint param_2)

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
    uVar1 = FUN_0066ced0();
    if (uVar1 < param_2) {
      FUN_0066de50();
    }
    else {
      uVar2 = FUN_0066df90(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 66d760  FUN_0066d760  size=36 ===== */

void __thiscall FUN_0066d760(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0066e820(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 66d790  FUN_0066d790  size=112 ===== */

undefined4 FUN_0066d790(void)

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
  puStack_c = &LAB_00701048;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0066d800(&stack0x00000004);
  FUN_0066ded0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0066d800();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 66d800  FUN_0066d800  size=16 ===== */

undefined4 __fastcall FUN_0066d800(undefined4 param_1)

{
  return param_1;
}



/* ===== 66d810  FUN_0066d810  size=25 ===== */

void FUN_0066d810(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 66d830  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0066d84e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 66d860  FUN_0066d860  size=70 ===== */

int __thiscall FUN_0066d860(int param_1,undefined4 param_2,int param_3)

{
  FUN_0066c730();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 66d8b0  FUN_0066d8b0  size=109 ===== */

int __fastcall FUN_0066d8b0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_0066caf0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 66d920  FUN_0066d920  size=17 ===== */

undefined4 __fastcall FUN_0066d920(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 66d940  FUN_0066d940  size=37 ===== */

undefined4 __thiscall FUN_0066d940(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0066e000(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 66d970  FUN_0066d970  size=42 ===== */

bool FUN_0066d970(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0066e000();
  iVar2 = FUN_0066d920();
  return iVar1 == iVar2;
}



/* ===== 66d9a0  FUN_0066d9a0  size=32 ===== */

undefined4 __thiscall FUN_0066d9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0066dfb0(param_2,param_3);
  return param_1;
}



/* ===== 66d9c0  FUN_0066d9c0  size=17 ===== */

undefined4 __fastcall FUN_0066d9c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 66d9e0  FUN_0066d9e0  size=171 ===== */

undefined4
FUN_0066d9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_0066c470(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_0066c630(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0066c4a0(local_14);
    cVar1 = FUN_0066c630(uVar2);
    if (cVar1 != '\0') {
      FUN_0066c4d0(uVar4);
      FUN_0066c4a0(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_0066bc20(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_0066cbe0(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_0066cb80(param_1,param_4,param_5);
  return param_1;
}



/* ===== 66da90  FUN_0066da90  size=211 ===== */

undefined4 FUN_0066da90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_00701070;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_0066dce0(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_0066cae0(uVar1,puVar4);
  FUN_0066dd00(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_0066caf0(uVar1,puVar4);
  FUN_0066dd00(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_0066d270(uVar1,param_3);
  FUN_0066e020(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 66dbd0  FUN_0066dbd0  size=138 ===== */

void __thiscall FUN_0066dbd0(int param_1,uint param_2)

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
  puStack_c = &LAB_00701099;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_0066e040(uVar1);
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



/* ===== 66dc70  FUN_0066dc70  size=112 ===== */

undefined4 FUN_0066dc70(void)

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
  puStack_c = &LAB_007010c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0066d260(&stack0x00000004);
  FUN_0066e060();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0066e860();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 66dce0  FUN_0066dce0  size=27 ===== */

void __thiscall FUN_0066dce0(undefined4 param_1,undefined4 param_2)

{
  FUN_0066e870(param_2,0,param_1);
  return;
}



/* ===== 66dd00  FUN_0066dd00  size=29 ===== */

void __thiscall FUN_0066dd00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0066e8c0(param_2,param_3,param_1);
  return;
}



/* ===== 66dd20  FUN_0066dd20  size=35 ===== */

undefined4 __thiscall FUN_0066dd20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 66dd50  FUN_0066dd50  size=35 ===== */

undefined4 __thiscall FUN_0066dd50(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 66dd80  FUN_0066dd80  size=37 ===== */

void FUN_0066dd80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0066e0f0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 66ddb0  FUN_0066ddb0  size=145 ===== */

undefined4 * __thiscall
FUN_0066ddb0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0066e0d0(&local_c,param_3,param_4);
  FUN_0066e0d0(local_14,param_5,param_6);
  cVar1 = FUN_0066e4c0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0066e900(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0066d760(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 66de50  FUN_0066de50  size=84 ===== */

void FUN_0066de50(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007010f9;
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



/* ===== 66ded0  FUN_0066ded0  size=182 ===== */

undefined4 * __fastcall FUN_0066ded0(undefined4 *param_1)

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
  puStack_c = &LAB_00701139;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0066e970(&stack0x00000004);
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



/* ===== 66df90  FUN_0066df90  size=27 ===== */

void __thiscall FUN_0066df90(undefined4 param_1,undefined4 param_2)

{
  FUN_0066e980(param_2,0,param_1);
  return;
}



/* ===== 66dfb0  FUN_0066dfb0  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x0066dfcc) */
/* WARNING: Removing unreachable block (ram,0x0066dfd2) */
/* WARNING: Removing unreachable block (ram,0x0066dfd8) */

int __thiscall FUN_0066dfb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0066c730();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 66e000  FUN_0066e000  size=17 ===== */

undefined4 __fastcall FUN_0066e000(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 66e020  FUN_0066e020  size=29 ===== */

void __thiscall FUN_0066e020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0066e9d0(param_2,param_3,param_1);
  return;
}



/* ===== 66e040  FUN_0066e040  size=22 ===== */

void __fastcall FUN_0066e040(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 66e060  FUN_0066e060  size=112 ===== */

undefined4 FUN_0066e060(void)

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
  puStack_c = &LAB_00701168;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0066d260(&stack0x00000004);
  FUN_0066e520();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0066ea20();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 66e0d0  FUN_0066e0d0  size=32 ===== */

undefined4 __thiscall
FUN_0066e0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 66e0f0  FUN_0066e0f0  size=780 ===== */

void __thiscall
FUN_0066e0f0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00701190;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0066e5e0();
  if (param_4 != 0) {
    iVar1 = FUN_0066ced0();
    iVar2 = FUN_0066d620();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0066de50();
    }
    else {
      iVar1 = FUN_0066d620();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0066ced0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_0066d620();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0066d620();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0066df90(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_0066e620(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_0066d620();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0066d760(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0066d810(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0066e620(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_0066ea60(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0066ea90(param_3,local_30 + param_4 * -8,local_30);
        FUN_0066ea60(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66e4a0  _Vector_iterator<>  size=32 ===== */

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
  FUN_0066e660(param_2,param_3);
  return param_1;
}



/* ===== 66e4c0  FUN_0066e4c0  size=35 ===== */

bool FUN_0066e4c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0066e6c0(param_1);
  return cVar1 == '\0';
}



/* ===== 66e4f0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0066e50e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 66e520  FUN_0066e520  size=182 ===== */

undefined4 * __fastcall FUN_0066e520(undefined4 *param_1)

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
  puStack_c = &LAB_007011c9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0066eb00(&stack0x00000004);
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



/* ===== 66e5e0  FUN_0066e5e0  size=52 ===== */

int __fastcall FUN_0066e5e0(int param_1)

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



/* ===== 66e620  FUN_0066e620  size=49 ===== */

int __thiscall FUN_0066e620(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0066eb10(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 66e660  FUN_0066e660  size=83 ===== */

int __thiscall FUN_0066e660(int param_1,uint param_2,int param_3)

{
  FUN_0066e710();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 66e6c0  FUN_0066e6c0  size=76 ===== */

undefined4 __thiscall FUN_0066e6c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 66e710  FUN_0066e710  size=22 ===== */

undefined4 __fastcall FUN_0066e710(undefined4 param_1)

{
  FUN_0066e730();
  return param_1;
}



/* ===== 66e730  FUN_0066e730  size=22 ===== */

undefined4 __fastcall FUN_0066e730(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 66e750  FUN_0066e750  size=56 ===== */

void __thiscall
FUN_0066e750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0066eb60(&stack0xfffffffb,&param_2,param_1);
  FUN_0066eb70(param_2,param_3,param_4,param_5,param_6,*puVar1);
  return;
}



/* ===== 66e790  FUN_0066e790  size=16 ===== */

undefined4 __fastcall FUN_0066e790(undefined4 param_1)

{
  return param_1;
}



/* ===== 66e7a0  FUN_0066e7a0  size=5 ===== */

void FUN_0066e7a0(void)

{
  return;
}



/* ===== 66e7b0  FUN_0066e7b0  size=7 ===== */

undefined1 FUN_0066e7b0(void)

{
  return 1;
}



/* ===== 66e7c0  FUN_0066e7c0  size=68 ===== */

void __thiscall
FUN_0066e7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_0066ebb0(&local_5,&param_4,param_1);
  FUN_0066ebc0(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 66e810  FUN_0066e810  size=5 ===== */

void FUN_0066e810(void)

{
  return;
}



/* ===== 66e820  FUN_0066e820  size=52 ===== */

void __thiscall
FUN_0066e820(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0066ecc0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 66e860  FUN_0066e860  size=16 ===== */

undefined4 __fastcall FUN_0066e860(undefined4 param_1)

{
  return param_1;
}



/* ===== 66e870  FUN_0066e870  size=77 ===== */

void FUN_0066e870(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x10) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 4);
  return;
}



/* ===== 66e8c0  FUN_0066e8c0  size=64 ===== */

void FUN_0066e8c0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 66e900  FUN_0066e900  size=104 ===== */

void __thiscall FUN_0066e900(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0066ecc0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0066ed20(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0066ed00(&param_3,param_4,*puVar2);
  uVar3 = FUN_0066ed00(&param_2,uVar3);
  FUN_0066ed30(uVar3);
  return;
}



/* ===== 66e970  FUN_0066e970  size=16 ===== */

undefined4 __fastcall FUN_0066e970(undefined4 param_1)

{
  return param_1;
}



/* ===== 66e980  FUN_0066e980  size=77 ===== */

void FUN_0066e980(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 8) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 3);
  return;
}



/* ===== 66e9d0  FUN_0066e9d0  size=70 ===== */

void FUN_0066e9d0(undefined4 param_1,undefined4 *param_2)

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



/* ===== 66ea20  FUN_0066ea20  size=16 ===== */

undefined4 __fastcall FUN_0066ea20(undefined4 param_1)

{
  return param_1;
}



/* ===== 66ea30  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0066ed90(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 66ea60  FUN_0066ea60  size=43 ===== */

void FUN_0066ea60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0066ed00(&param_2,param_3);
  uVar1 = FUN_0066ed00(&param_1,uVar1);
  FUN_0066ede0(uVar1);
  return;
}



/* ===== 66ea90  FUN_0066ea90  size=100 ===== */

void __thiscall FUN_0066ea90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0066ee10(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0066ed20(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0066ed00(&param_3,param_4,*puVar2);
  uVar3 = FUN_0066ed00(&param_2,uVar3);
  FUN_0066ee20(uVar3);
  return;
}



/* ===== 66eb00  FUN_0066eb00  size=16 ===== */

undefined4 __fastcall FUN_0066eb00(undefined4 param_1)

{
  return param_1;
}



/* ===== 66eb10  FUN_0066eb10  size=66 ===== */

void __thiscall
FUN_0066eb10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0066ecc0(&param_2,&param_2,uVar2);
  FUN_0066ee70(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 66eb60  FUN_0066eb60  size=11 ===== */

undefined4 FUN_0066eb60(undefined4 param_1)

{
  return param_1;
}



/* ===== 66eb70  FUN_0066eb70  size=49 ===== */

void FUN_0066eb70(void)

{
  char cVar1;
  int *in_stack_00000014;
  
  while( true ) {
    cVar1 = FUN_0066bc20(&stack0x0000000c);
    if (cVar1 == '\0') break;
    *in_stack_00000014 = *in_stack_00000014 + 1;
    FUN_0066c5f0();
  }
  return;
}



/* ===== 66ebb0  FUN_0066ebb0  size=11 ===== */

undefined4 FUN_0066ebb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 66ebc0  FUN_0066ebc0  size=151 ===== */

void FUN_0066ebc0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007011f0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_0066bc20(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_0066d080();
    FUN_0066d280(param_1,param_2,uVar2);
    FUN_0066d0f0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66ecc0  FUN_0066ecc0  size=11 ===== */

undefined1 __fastcall FUN_0066ecc0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 66ecd0  _Destroy_range<>  size=38 ===== */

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
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(_Container_proxy *param_1,_Container_proxy *param_2,
                     allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 66ed00  FUN_0066ed00  size=25 ===== */

void __thiscall FUN_0066ed00(uint param_1,undefined4 param_2)

{
  FUN_0066ef70(param_2,param_1 >> 0x18);
  return;
}



/* ===== 66ed20  FUN_0066ed20  size=11 ===== */

undefined4 FUN_0066ed20(undefined4 param_1)

{
  return param_1;
}



/* ===== 66ed30  FUN_0066ed30  size=85 ===== */

int FUN_0066ed30(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_0066ed00(&param_3,local_b,0,0);
  FUN_0066ef80(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 66ed90  FUN_0066ed90  size=80 ===== */

void __thiscall
FUN_0066ed90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0066ee10(&param_4,uVar3);
  uVar2 = FUN_0066ed00(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0066ed00(&param_2,uVar2);
  FUN_0066efc0(uVar2);
  return;
}



/* ===== 66ede0  FUN_0066ede0  size=42 ===== */

void FUN_0066ede0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 66ee10  FUN_0066ee10  size=11 ===== */

undefined1 __fastcall FUN_0066ee10(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 66ee20  FUN_0066ee20  size=67 ===== */

void __thiscall
FUN_0066ee20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0066ecc0(&param_2,&param_4,uVar2);
  FUN_0066efe0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 66ee70  FUN_0066ee70  size=126 ===== */

void FUN_0066ee70(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701210;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0066ef30(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66ef30  FUN_0066ef30  size=29 ===== */

void __thiscall FUN_0066ef30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0066f040(param_2,param_3,param_1);
  return;
}



/* ===== 66ef50  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_0066f090(param_1,this);
  return;
}



/* ===== 66ef70  FUN_0066ef70  size=10 ===== */

undefined4 FUN_0066ef70(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 66ef80  FUN_0066ef80  size=54 ===== */

undefined4 * FUN_0066ef80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    param_3 = param_3 + 2;
  }
  return param_3;
}



/* ===== 66efc0  FUN_0066efc0  size=29 ===== */

void FUN_0066efc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0066f0a0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 66efe0  FUN_0066efe0  size=87 ===== */

int FUN_0066efe0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_0066ed00(&param_3,local_b,0,0);
  FUN_0066f100(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 66f040  FUN_0066f040  size=70 ===== */

void FUN_0066f040(undefined4 param_1,undefined4 *param_2)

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



/* ===== 66f090  FUN_0066f090  size=5 ===== */

void FUN_0066f090(void)

{
  return;
}



/* ===== 66f0a0  FUN_0066f0a0  size=84 ===== */

void __thiscall
FUN_0066f0a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0066ecc0(&param_2,&param_4,uVar3);
  uVar2 = FUN_0066ed00(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0066ed00(&param_2,uVar2);
  FUN_0066f140(uVar2);
  return;
}



/* ===== 66f100  FUN_0066f100  size=52 ===== */

undefined4 * FUN_0066f100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  while (param_1 != param_2) {
    uVar1 = param_2[-1];
    param_3[-2] = param_2[-2];
    param_3[-1] = uVar1;
    param_2 = param_2 + -2;
    param_3 = param_3 + -2;
  }
  return param_3;
}



/* ===== 66f140  FUN_0066f140  size=131 ===== */

int FUN_0066f140(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701230;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0066ef30(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 66f200  FUN_0066f200  size=118 ===== */

undefined4 * __fastcall FUN_0066f200(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701266;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064d350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007287a4;
  param_1[0x41] = 0xffffffff;
  FUN_00675360();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 66f280  FUN_0066f280  size=44 ===== */

void * __thiscall FUN_0066f280(void *param_1,uint param_2)

{
  FUN_0066f2b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 66f2b0  FUN_0066f2b0  size=102 ===== */

void __fastcall FUN_0066f2b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007012a6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007287a4;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_0064d450();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66f320  FUN_0066f320  size=272 ===== */

void __fastcall FUN_0066f320(int param_1)

{
  char cVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007012d8;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x20))(uVar2);
    if (*(undefined4 **)(param_1 + 0xd8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xd8))(1);
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_0064d4b0();
  cVar1 = FUN_00675430();
  if (cVar1 == '\0') {
    FUN_00675500();
    FUN_00675360();
    local_8 = 0;
    FUN_00675560(local_28);
    local_8 = 0xffffffff;
    FID_conflict__CAtlWinModule();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66f430  FUN_0066f430  size=220 ===== */

void __thiscall FUN_0066f430(int *param_1,int *param_2)

{
  char cVar1;
  int local_8;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(&DAT_007285c8);
  if (cVar1 == '\0') {
    FUN_0064c320(param_2);
  }
  else {
    local_8 = __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771e84,0);
    FUN_00675480(&local_8);
    FUN_0064c320(param_2);
    if (*(int *)(local_8 + 0xe0) == 1) {
      param_1[0x37] = *(int *)(local_8 + 0xd8);
      param_1[0x3f] = *(int *)(param_1[0x37] + 0xd8);
      param_1[0x38] = *(int *)(local_8 + 0xdc);
      (**(code **)(*param_1 + 0x18))();
      param_1[0x41] = *(int *)(local_8 + 0x88);
    }
  }
  return;
}



/* ===== 66f510  FUN_0066f510  size=662 ===== */

void __thiscall FUN_0066f510(int param_1,int *param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701321;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_3,s_BaseSurf_007285d0);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0xf8);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_30 = 0;
    }
    else {
      local_30 = FUN_006515a0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdc) = local_30;
    FUN_00651f20(param_4);
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x18))();
    *(int *)(*(int *)(param_1 + 0xdc) + 0xb0) = param_1;
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0xd8);
  }
  else {
    iVar2 = strcmp(param_3,s_FrameSurf_007285dc);
    if (iVar2 == 0) {
      pvVar3 = operator_new(0xf8);
      local_8 = 1;
      if (pvVar3 == (void *)0x0) {
        local_34 = 0;
      }
      else {
        local_34 = FUN_006515a0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe0) = local_34;
      FUN_00651f20(param_4);
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      *(int *)(*(int *)(param_1 + 0xe0) + 0xb0) = param_1;
    }
    else {
      iVar2 = strcmp(param_3,s_Moveable_007285e8);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0xfc);
        local_8 = 2;
        if (pvVar3 == (void *)0x0) {
          local_38 = 0;
        }
        else {
          local_38 = FUN_0064e2a0();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(param_1 + 0xd8) = local_38;
        uVar4 = (**(code **)(*param_2 + 0x68))(s_Dummy_007285f4);
        *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xa4) = uVar4;
        *(int *)(*(int *)(param_1 + 0xd8) + 0xb0) = param_1;
        uVar4 = FUN_004a1a20(&param_4);
        *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x98) = uVar4;
      }
      else {
        iVar2 = strcmp(param_3,s_Modal_007285fc);
        if (iVar2 == 0) {
          iVar2 = FUN_004a1a20(&param_4,uVar1);
          *(bool *)(param_1 + 0xe4) = iVar2 != 0;
        }
        else {
          FUN_0064c0e0(param_2,param_3,param_4);
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66f7b0  FUN_0066f7b0  size=97 ===== */

void __thiscall FUN_0066f7b0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = FUN_00675430();
  if (cVar2 == '\0') {
    piVar3 = (int *)FUN_00675450(param_2);
    iVar1 = *piVar3;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(iVar1 + 0xd8);
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(iVar1 + 0xdc);
  }
  return;
}



/* ===== 66f820  FUN_0066f820  size=136 ===== */

undefined4 * __fastcall FUN_0066f820(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701348;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_00728824;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 66f8b0  FUN_0066f8b0  size=44 ===== */

void * __thiscall FUN_0066f8b0(void *param_1,uint param_2)

{
  FUN_0066f8e0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 66f8e0  FUN_0066f8e0  size=84 ===== */

void __fastcall FUN_0066f8e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701378;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728824;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66f940  FUN_0066f940  size=141 ===== */

void __fastcall FUN_0066f940(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x9d) != '\0') {
    puVar1 = (undefined4 *)FUN_00465a00(*(undefined4 *)(param_1 + 0xdc));
    (**(code **)(*(int *)*puVar1 + 0x14))();
    if (*(char *)(param_1 + 0xe4) != '\0') {
      uVar2 = FUN_004659e0();
      puVar1 = (undefined4 *)FUN_00465a00((uVar2 >> 1) + *(int *)(param_1 + 0xe0));
      (**(code **)(*(int *)*puVar1 + 0x14))();
    }
  }
  return;
}



/* ===== 66f9d0  FUN_0066f9d0  size=319 ===== */

undefined1 __thiscall
FUN_0066f9d0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
    (**(code **)(*param_1 + 100))(&local_14);
    local_c = 0;
    *(undefined1 *)(param_1 + 0x39) = 0;
    for (local_18 = 0; uVar2 = FUN_004659e0(), local_18 < uVar2 >> 1; local_18 = local_18 + 1) {
      FUN_004141e0(param_1[0x36] * local_18 + local_14,local_10,
                   (local_18 + 1) * param_1[0x36] + local_14,local_10 + param_1[0x26]);
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 != '\0') {
        if (param_2 == 0x202) {
          param_1[0x37] = local_18;
          (**(code **)(*param_1 + 0x54))(0x202,param_3,param_4,param_5);
          return 1;
        }
        if (param_2 == 0x200) {
          param_1[0x38] = local_18;
          *(undefined1 *)(param_1 + 0x39) = 1;
        }
      }
    }
  }
  return local_5;
}



/* ===== 66fb10  FUN_0066fb10  size=78 ===== */

void __thiscall FUN_0066fb10(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  
  iVar1 = strcmp(param_3,(char *)&PTR_LAB_00728604);
  if (iVar1 == 0) {
    iVar1 = atoi(param_4);
    *(int *)(param_1 + 0xd8) = iVar1;
  }
  else {
    FUN_0064c0e0(param_2,param_3,param_4);
  }
  return;
}



/* ===== 66fb60  FUN_0066fb60  size=126 ===== */

undefined4 * __fastcall FUN_0066fb60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007013a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_007288a4;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 66fbe0  FUN_0066fbe0  size=44 ===== */

void * __thiscall FUN_0066fbe0(void *param_1,uint param_2)

{
  FUN_0066fc10();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 66fc10  FUN_0066fc10  size=84 ===== */

void __fastcall FUN_0066fc10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007013d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007288a4;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66fc70  FUN_0066fc70  size=223 ===== */

void __fastcall FUN_0066fc70(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xd8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xd8))(1);
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xdc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xdc))(1);
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  FUN_0064bfb0();
  return;
}



/* ===== 66fd50  FUN_0066fd50  size=450 ===== */

void __thiscall FUN_0066fd50(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_2c;
  undefined4 local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701416;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_3,s_BaseSurf_00728608);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0xf8);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_006515a0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0xd8) = local_28;
    FUN_00651f20(param_4);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x18))();
    *(int *)(*(int *)(param_1 + 0xd8) + 0xb0) = param_1;
  }
  else {
    iVar2 = strcmp(param_3,s_FrameSurf_00728614);
    if (iVar2 == 0) {
      pvVar3 = operator_new(0xf8);
      local_8 = 1;
      if (pvVar3 == (void *)0x0) {
        local_2c = 0;
      }
      else {
        local_2c = FUN_006515a0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0xdc) = local_2c;
      FUN_00651f20(param_4);
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x18))();
      *(int *)(*(int *)(param_1 + 0xdc) + 0xb0) = param_1;
    }
    else {
      iVar2 = strcmp(param_3,s_Default_00728620);
      if (iVar2 == 0) {
        uVar4 = FUN_004a1a20(&param_4,uVar1);
        *(undefined4 *)(param_1 + 0xe0) = uVar4;
      }
      else {
        FUN_0064c0e0(param_2,param_3,param_4);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 66ff20  FUN_0066ff20  size=169 ===== */

undefined4 * __fastcall FUN_0066ff20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701448;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_00728924;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  *(undefined1 *)((int)param_1 + 0xde) = 1;
  param_1[0x39] = 0;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3c] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 66ffd0  FUN_0066ffd0  size=44 ===== */

void * __thiscall FUN_0066ffd0(void *param_1,uint param_2)

{
  FUN_00670000();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



