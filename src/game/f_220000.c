/* ===== 620020  FUN_00620020  size=182 ===== */

undefined4 * __fastcall FUN_00620020(undefined4 *param_1)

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
  puStack_c = &LAB_006fb0e9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006201e0(&stack0x00000004);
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



/* ===== 6200e0  FUN_006200e0  size=40 ===== */

void FUN_006200e0(char *param_1,char *param_2)

{
  vsprintf_s(param_1,0x100,param_2,&stack0x0000000c);
  return;
}



/* ===== 620110  FUN_00620110  size=15 ===== */

void FUN_00620110(void)

{
  FUN_006201f0(0);
  return;
}



/* ===== 620120  FUN_00620120  size=5 ===== */

void FUN_00620120(void)

{
  return;
}



/* ===== 620130  FUN_00620130  size=16 ===== */

undefined4 __fastcall FUN_00620130(undefined4 param_1)

{
  return param_1;
}



/* ===== 620140  FUN_00620140  size=77 ===== */

void FUN_00620140(uint param_1)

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



/* ===== 620190  FUN_00620190  size=16 ===== */

undefined4 __fastcall FUN_00620190(undefined4 param_1)

{
  return param_1;
}



/* ===== 6201a0  FUN_006201a0  size=64 ===== */

void FUN_006201a0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 6201e0  FUN_006201e0  size=16 ===== */

undefined4 __fastcall FUN_006201e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6201f0  FUN_006201f0  size=44 ===== */

void * __thiscall FUN_006201f0(void *param_1,uint param_2)

{
  FUN_00620220();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 620220  FUN_00620220  size=78 ===== */

void __fastcall FUN_00620220(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb11b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00615e90(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 620270  FUN_00620270  size=190 ===== */

undefined4 * __fastcall FUN_00620270(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_5c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  code *local_34 [9];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb159;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007246a4;
  local_34[0] = FUN_00620420;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,s_KeyBoard_00724688);
  local_8._0_1_ = 1;
  uVar2 = FUN_00473210(local_50,local_34);
  local_8._0_1_ = 2;
  FUN_004729d0(local_5c,uVar2);
  local_8._0_1_ = 1;
  FID_conflict__bad_alloc();
  local_8 = (uint)local_8._1_3_ << 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 620330  FUN_00620330  size=44 ===== */

void * __thiscall FUN_00620330(void *param_1,uint param_2)

{
  FUN_00620360();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 620360  FUN_00620360  size=84 ===== */

void __fastcall FUN_00620360(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb188;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007246a4;
  local_8 = 0xffffffff;
  FUN_00677f60(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6203c0  FUN_006203c0  size=26 ===== */

void FUN_006203c0(undefined1 param_1)

{
  FUN_00678640(param_1);
  return;
}



/* ===== 6203e0  FUN_006203e0  size=11 ===== */

void FUN_006203e0(void)

{
  return;
}



/* ===== 6203f0  FUN_006203f0  size=40 ===== */

bool FUN_006203f0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e2f90 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 620420  FUN_00620420  size=7 ===== */

undefined1 FUN_00620420(void)

{
  return 0;
}



/* ===== 620430  FUN_00620430  size=25 ===== */

void FUN_00620430(undefined4 param_1)

{
  FUN_00679c60(param_1);
  return;
}



/* ===== 620450  FUN_00620450  size=53 ===== */

code * FUN_00620450(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseWindow_00724694);
  if (iVar1 == 0) {
    pcVar2 = FUN_006203f0;
  }
  else {
    pcVar2 = (code *)FUN_00679d10(param_1);
  }
  return pcVar2;
}



/* ===== 620490  FUN_00620490  size=109 ===== */

void FUN_00620490(void)

{
  DAT_0077c8cd = '\x01' - (DAT_0077c8cd != '\0');
  if (DAT_009e2f9c < 0x14) {
    DAT_009e2f9c = DAT_009e2f9c + 1;
    FUN_0057e4c0(500,FUN_00620490,0);
  }
  else {
    DAT_0077c8cd = '\x01';
    DAT_0077c8cf = 0;
    DAT_009e2f9c = 0;
    FUN_0057e6b0(FUN_00620490,0);
  }
  return;
}



/* ===== 620500  FUN_00620500  size=108 ===== */

void FUN_00620500(undefined4 param_1)

{
  bool bVar1;
  
  DAT_00770d0e = (undefined1)param_1;
  DAT_009e2f94 = FUN_00620b00(param_1);
  bVar1 = DAT_009e2f94 == 0;
  if (bVar1) {
    FUN_00620590();
  }
  else {
    DAT_009e2f9c = 0;
    FUN_0057e6b0(FUN_00620490,0);
    FUN_0057e4c0(500,FUN_00620490,0);
  }
  DAT_0077c8cf = !bVar1;
  return;
}



/* ===== 620570  FUN_00620570  size=10 ===== */

undefined4 FUN_00620570(void)

{
  return DAT_009e2f94;
}



/* ===== 620580  FUN_00620580  size=10 ===== */

undefined1 FUN_00620580(void)

{
  return DAT_00770d0e;
}



/* ===== 620590  FUN_00620590  size=61 ===== */

void FUN_00620590(void)

{
  DAT_009e2f94 = 0;
  DAT_0077c8cd = 0;
  DAT_0077c8cf = 0;
  DAT_00770d0e = 0xff;
  DAT_009e2f9c = 0;
  FUN_0057e6b0(FUN_00620490,0);
  return;
}



/* ===== 6205d0  FUN_006205d0  size=47 ===== */

void FUN_006205d0(void)

{
  if (DAT_009e2f98 == '\0') {
    DAT_009e2f98 = '\x01';
    DAT_0077c8ce = 1;
    FUN_004f3770(0x19);
  }
  else {
    FUN_006209b0();
  }
  return;
}



/* ===== 620600  FUN_00620600  size=389 ===== */

void FUN_00620600(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_009e2f98 == '\x01') {
    memset(local_10c,0,0x100);
    switch(param_2) {
    case 5:
    case 6:
    case 0xc:
    case 0x11:
      if (param_1 != 0) {
        FUN_004183d0(local_10c,*(undefined4 *)(param_1 + 0x60));
        if (*(char *)(param_1 + 0x27) == '\0') {
          FUN_00405410(local_10c);
        }
        else {
          FUN_00405740(local_10c);
        }
      }
      break;
    case 9:
      if (param_1 != 0) {
        FUN_004183d0(local_10c,*(undefined4 *)(param_1 + 0x60));
        FUN_004a5c90(local_10c);
        FUN_004a5ea0(local_10c);
        FUN_00405410(local_10c);
      }
      break;
    case 10:
      if (param_1 != 0) {
        FUN_004183d0(local_10c,*(undefined4 *)(param_1 + 0x60));
        FUN_00405410(local_10c);
      }
    }
    puVar1 = local_10c;
    FUN_00402830(puVar1);
    FUN_0047c690(puVar1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 6207b0  FUN_006207b0  size=470 ===== */

void FUN_006207b0(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_009e2f98 == '\x01') {
    memset(local_10c,0,0x100);
    switch(param_2) {
    case 5:
    case 6:
    case 0xc:
    case 0x11:
      if (param_1 != 0) {
        FUN_004183d0(local_10c,*(undefined4 *)(param_1 + 0x60));
        if (*(char *)(param_1 + 0x27) == '\0') {
          FUN_00405410(local_10c);
        }
        else {
          FUN_00405740(local_10c);
        }
      }
      break;
    default:
      FUN_004183d0(local_10c,param_1);
      FUN_004a5c90(local_10c);
      FUN_004a5ea0(local_10c);
      FUN_00405410(local_10c);
      break;
    case 9:
      if (param_1 != 0) {
        FUN_004183d0(local_10c,*(undefined4 *)(param_1 + 0xc));
        FUN_004a5c90(local_10c);
        FUN_004a5ea0(local_10c);
        FUN_00405410(local_10c);
      }
      break;
    case 10:
      if (param_1 != 0) {
        FUN_004183d0(local_10c,*(undefined4 *)(param_1 + 0x60));
        FUN_00405410(local_10c);
      }
    }
    puVar1 = local_10c;
    FUN_00402830(puVar1);
    FUN_0047c690(puVar1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 6209b0  FUN_006209b0  size=40 ===== */

void FUN_006209b0(void)

{
  if (DAT_009e2f98 != '\0') {
    DAT_009e2f98 = '\0';
    DAT_0077c8ce = 0;
    FUN_004f3770(3);
  }
  return;
}



/* ===== 6209e0  FUN_006209e0  size=10 ===== */

undefined1 FUN_006209e0(void)

{
  return DAT_009e2f98;
}



/* ===== 6209f0  FUN_006209f0  size=108 ===== */

undefined4 * __thiscall FUN_006209f0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb1c3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00724754;
  FUN_00620e20(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 620a60  FUN_00620a60  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_00620a60(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 620a90  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_006fb1f3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_00724754;
  local_8 = 1;
  FUN_00620b80(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 620b00  FUN_00620b00  size=89 ===== */

char * __thiscall FUN_00620b00(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00620f50(param_1);
    if (uVar1 <= local_8) {
      return (char *)0x0;
    }
    puVar2 = (undefined4 *)FUN_00620f70(local_8);
    if (*(char *)*puVar2 == param_2) break;
    local_8 = local_8 + 1;
  }
  return (char *)*puVar2;
}



/* ===== 620b60  FUN_00620b60  size=31 ===== */

void FUN_00620b60(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 620b80  FUN_00620b80  size=159 ===== */

void __fastcall FUN_00620b80(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00621080(param_1);
  puVar2 = (undefined4 *)FUN_00620ef0(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_00620f20(local_24);
    cVar1 = FUN_00621100(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_006210a0();
    if (*piVar4 != 0) {
      puVar2 = (undefined4 *)FUN_006210a0();
      operator_delete((void *)*puVar2);
      puVar2 = (undefined4 *)FUN_006210a0();
      *puVar2 = 0;
    }
    FUN_006210c0(local_1c,0);
  }
  FUN_00621020();
  return;
}



/* ===== 620c20  FUN_00620c20  size=376 ===== */

void __thiscall FUN_00620c20(int param_1,char *param_2,int param_3)

{
  char *_Str1;
  char *_Str;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_38;
  int local_20;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb21b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_2,s_highpasslevellist_00724718);
  if (iVar2 == 0) {
    for (local_14 = 0; *(int *)(param_3 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    }
  }
  iVar2 = strcmp(param_2,s_highpass_0072472c);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0x103);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_38 = 0;
    }
    else {
      local_38 = FUN_00620da0(uVar1);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2c) = local_38;
    for (local_20 = 0; *(int *)(param_3 + local_20 * 4) != 0; local_20 = local_20 + 2) {
      _Str1 = *(char **)(param_3 + local_20 * 4);
      _Str = *(char **)(param_3 + 4 + local_20 * 4);
      iVar2 = strcmp(_Str1,s_level_00724738);
      if (iVar2 == 0) {
        iVar2 = atoi(_Str);
        **(undefined1 **)(param_1 + 0x2c) = (char)iVar2;
      }
      iVar2 = strcmp(_Str1,&DAT_00724740);
      if (iVar2 == 0) {
        FUN_004183d0(*(int *)(param_1 + 0x2c) + 3,_Str);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 620da0  FUN_00620da0  size=49 ===== */

undefined1 * __fastcall FUN_00620da0(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0xff;
  memset(param_1 + 3,0,0x100);
  return param_1;
}



/* ===== 620de0  FUN_00620de0  size=52 ===== */

void __thiscall FUN_00620de0(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,s_highpass_00724744);
  if (iVar1 == 0) {
    FUN_00620fa0(param_1 + 0x2c);
  }
  return;
}



/* ===== 620e20  FUN_00620e20  size=101 ===== */

undefined4 FUN_00620e20(void)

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
  puStack_c = &LAB_006fb248;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006214e0();
  FUN_00621410();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006212e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 620e90  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006fb278;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00621360(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 620ef0  FUN_00620ef0  size=35 ===== */

undefined4 __thiscall FUN_00620ef0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 620f20  FUN_00620f20  size=35 ===== */

undefined4 __thiscall FUN_00620f20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 620f50  FUN_00620f50  size=26 ===== */

int __fastcall FUN_00620f50(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 620f70  FUN_00620f70  size=48 ===== */

int __thiscall FUN_00620f70(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00620f50();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 620fa0  FUN_00620fa0  size=115 ===== */

void __thiscall FUN_00620fa0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00620f50();
  uVar2 = FUN_00621180();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006213d0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00620f20(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_006211c0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 621020  FUN_00621020  size=87 ===== */

void FUN_00621020(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00620f20(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00620ef0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00621240(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 621080  FUN_00621080  size=22 ===== */

undefined4 __fastcall FUN_00621080(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6210a0  FUN_006210a0  size=19 ===== */

void __fastcall FUN_006210a0(undefined4 param_1)

{
  FUN_00621550(param_1);
  return;
}



/* ===== 6210c0  FUN_006210c0  size=54 ===== */

undefined4 * __thiscall FUN_006210c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00621510();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 621100  FUN_00621100  size=35 ===== */

bool FUN_00621100(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006215a0(param_1);
  return cVar1 == '\0';
}



/* ===== 621130  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fb2a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00621480(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 621180  FUN_00621180  size=52 ===== */

int __fastcall FUN_00621180(int param_1)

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



/* ===== 6211c0  FUN_006211c0  size=118 ===== */

undefined4 FUN_006211c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00620f50();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00620ef0(local_10);
    local_20 = FUN_00621ce0(uVar2);
  }
  local_8 = local_20;
  FUN_006216a0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00620ef0(local_18);
  FUN_00621be0(uVar2,uVar3);
  return param_1;
}



/* ===== 621240  FUN_00621240  size=145 ===== */

undefined4 * __thiscall
FUN_00621240(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00621630(&local_c,param_3,param_4);
  FUN_00621630(local_14,param_5,param_6);
  cVar1 = FUN_00621100(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00621e00(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00621670(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6212e0  FUN_006212e0  size=126 ===== */

undefined4 __thiscall FUN_006212e0(int param_1,uint param_2)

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
    uVar1 = FUN_00621650();
    if (uVar1 < param_2) {
      FUN_00621a50();
    }
    else {
      uVar2 = FUN_00621bc0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 621360  FUN_00621360  size=106 ===== */

void __fastcall FUN_00621360(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00621670(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00621ba0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6213d0  FUN_006213d0  size=49 ===== */

int __thiscall FUN_006213d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00621e70(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 621410  FUN_00621410  size=112 ===== */

undefined4 FUN_00621410(void)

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
  puStack_c = &LAB_006fb2d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00621b90(&stack0x00000004);
  FUN_00621ad0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00621b90();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 621480  FUN_00621480  size=94 ===== */

void __fastcall FUN_00621480(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb308;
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



/* ===== 6214e0  FUN_006214e0  size=14 ===== */

undefined4 __fastcall FUN_006214e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6214f0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00621c20(param_2,param_3);
  return param_1;
}



/* ===== 621510  FUN_00621510  size=22 ===== */

undefined4 __fastcall FUN_00621510(undefined4 param_1)

{
  FUN_00621c80();
  return param_1;
}



/* ===== 621530  _String_const_iterator<>  size=32 ===== */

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
  FUN_006215f0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 621550  FUN_00621550  size=71 ===== */

undefined4 __fastcall FUN_00621550(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6215a0  FUN_006215a0  size=76 ===== */

undefined4 __thiscall FUN_006215a0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6215f0  FUN_006215f0  size=22 ===== */

undefined4 __fastcall FUN_006215f0(undefined4 param_1)

{
  FUN_00621610();
  return param_1;
}



/* ===== 621610  FUN_00621610  size=22 ===== */

undefined4 __fastcall FUN_00621610(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 621630  FUN_00621630  size=32 ===== */

undefined4 __thiscall
FUN_00621630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 621650  FUN_00621650  size=22 ===== */

void __fastcall FUN_00621650(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 621670  FUN_00621670  size=36 ===== */

void __thiscall FUN_00621670(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00621ec0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6216a0  FUN_006216a0  size=768 ===== */

void __thiscall
FUN_006216a0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006fb330;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00621180();
  if (param_4 != 0) {
    iVar1 = FUN_00621650();
    iVar2 = FUN_00620f50();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00621a50();
    }
    else {
      iVar1 = FUN_00620f50();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00621650();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00620f50();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00620f50();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00621bc0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006213d0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00620f50();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00621670(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00621ba0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006213d0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00621f30(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00621f60(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00621f30(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 621a50  FUN_00621a50  size=84 ===== */

void FUN_00621a50(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb359;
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



/* ===== 621ad0  FUN_00621ad0  size=182 ===== */

undefined4 * __fastcall FUN_00621ad0(undefined4 *param_1)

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
  puStack_c = &LAB_006fb399;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00621fd0(&stack0x00000004);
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



/* ===== 621b90  FUN_00621b90  size=16 ===== */

undefined4 __fastcall FUN_00621b90(undefined4 param_1)

{
  return param_1;
}



/* ===== 621ba0  FUN_00621ba0  size=25 ===== */

void FUN_00621ba0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 621bc0  FUN_00621bc0  size=27 ===== */

void __thiscall FUN_00621bc0(undefined4 param_1,undefined4 param_2)

{
  FUN_00621fe0(param_2,0,param_1);
  return;
}



/* ===== 621be0  FUN_00621be0  size=57 ===== */

undefined4 * FUN_00621be0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00621d60(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 621c20  FUN_00621c20  size=83 ===== */

int __thiscall FUN_00621c20(int param_1,uint param_2,int param_3)

{
  FUN_006215f0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 621c80  FUN_00621c80  size=83 ===== */

int __fastcall FUN_00621c80(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  return param_1;
}



/* ===== 621ce0  FUN_00621ce0  size=72 ===== */

int __thiscall FUN_00621ce0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 621d30  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00621d4e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 621d60  FUN_00621d60  size=28 ===== */

undefined4 __thiscall FUN_00621d60(undefined4 param_1,undefined4 param_2)

{
  FUN_00621d80(param_2);
  return param_1;
}



/* ===== 621d80  FUN_00621d80  size=121 ===== */

int __thiscall FUN_00621d80(int param_1,int param_2)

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



/* ===== 621e00  FUN_00621e00  size=104 ===== */

void __thiscall FUN_00621e00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00622060(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00622050(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00622030(&param_3,param_4,*puVar2);
  uVar3 = FUN_00622030(&param_2,uVar3);
  FUN_00622070(uVar3);
  return;
}



/* ===== 621e70  FUN_00621e70  size=66 ===== */

void __thiscall
FUN_00621e70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00622060(&param_2,&param_2,uVar2);
  FUN_006220c0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 621ec0  FUN_00621ec0  size=52 ===== */

void __thiscall
FUN_00621ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00622060(&param_2,&param_3,param_1);
  FUN_006220e0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 621f00  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006220f0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 621f30  FUN_00621f30  size=43 ===== */

void FUN_00621f30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00622030(&param_2,param_3);
  uVar1 = FUN_00622030(&param_1,uVar1);
  FUN_00622140(uVar1);
  return;
}



/* ===== 621f60  FUN_00621f60  size=100 ===== */

void __thiscall FUN_00621f60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00622170(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00622050(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00622030(&param_3,param_4,*puVar2);
  uVar3 = FUN_00622030(&param_2,uVar3);
  FUN_00622180(uVar3);
  return;
}



/* ===== 621fd0  FUN_00621fd0  size=16 ===== */

undefined4 __fastcall FUN_00621fd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 621fe0  FUN_00621fe0  size=77 ===== */

void FUN_00621fe0(uint param_1)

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



/* ===== 622030  FUN_00622030  size=25 ===== */

void __thiscall FUN_00622030(uint param_1,undefined4 param_2)

{
  FUN_006221d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 622050  FUN_00622050  size=11 ===== */

undefined4 FUN_00622050(undefined4 param_1)

{
  return param_1;
}



/* ===== 622060  FUN_00622060  size=11 ===== */

undefined1 __fastcall FUN_00622060(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 622070  FUN_00622070  size=74 ===== */

void * FUN_00622070(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6220c0  FUN_006220c0  size=25 ===== */

void FUN_006220c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006221e0(param_1,param_2,param_3);
  return;
}



/* ===== 6220e0  FUN_006220e0  size=5 ===== */

void FUN_006220e0(void)

{
  return;
}



/* ===== 6220f0  FUN_006220f0  size=80 ===== */

void __thiscall
FUN_006220f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00622170(&param_4,uVar3);
  uVar2 = FUN_00622030(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00622030(&param_2,uVar2);
  FUN_00622220(uVar2);
  return;
}



/* ===== 622140  FUN_00622140  size=36 ===== */

void FUN_00622140(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 622170  FUN_00622170  size=11 ===== */

undefined1 __fastcall FUN_00622170(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 622180  FUN_00622180  size=67 ===== */

void __thiscall
FUN_00622180(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00622060(&param_2,&param_4,uVar2);
  FUN_00622240(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6221d0  FUN_006221d0  size=10 ===== */

undefined4 FUN_006221d0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6221e0  FUN_006221e0  size=58 ===== */

void __thiscall FUN_006221e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00622290((int)&uStack_8 + 2,&param_2,0);
  FUN_006222a0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 622220  FUN_00622220  size=29 ===== */

void FUN_00622220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006222e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 622240  FUN_00622240  size=76 ===== */

void * FUN_00622240(void *param_1,int param_2,int param_3)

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



/* ===== 622290  FUN_00622290  size=11 ===== */

undefined4 FUN_00622290(undefined4 param_1)

{
  return param_1;
}



/* ===== 6222a0  FUN_006222a0  size=61 ===== */

void FUN_006222a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00622030(&param_1,param_2,param_3,0);
  FUN_00622340(uVar1);
  return;
}



/* ===== 6222e0  FUN_006222e0  size=84 ===== */

void __thiscall
FUN_006222e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00622060(&param_2,&param_4,uVar3);
  uVar2 = FUN_00622030(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00622030(&param_2,uVar2);
  FUN_00622370(uVar2);
  return;
}



/* ===== 622340  FUN_00622340  size=43 ===== */

void FUN_00622340(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 622370  FUN_00622370  size=74 ===== */

void * FUN_00622370(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6223c0  FUN_006223c0  size=291 ===== */

void FUN_006223c0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 byte param_2)

{
  int *unaff_FS_OFFSET;
  uint uVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_34 [28];
  uint local_18;
  byte local_12;
  byte local_11;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb3e3;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = 0;
  local_12 = (byte)((int)((int)(char)param_2 & 0xf0U) >> 4);
  local_11 = param_2 & 0xf;
  if (local_12 < 10) {
    local_12 = local_12 + 0x30;
  }
  if ((9 < local_12) && (local_12 < 0x10)) {
    local_12 = local_12 + 0x37;
  }
  if (local_11 < 10) {
    local_11 = local_11 + 0x30;
  }
  if ((9 < local_11) && (local_11 < 0x10)) {
    local_11 = local_11 + 0x37;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34);
  local_8 = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_34,(char *)&local_12,1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_34,(char *)&local_11,1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_34);
  uVar1 = uVar1 | 1;
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 6224f0  FUN_006224f0  size=496 ===== */

void FUN_006224f0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_2)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *unaff_FS_OFFSET;
  uint uVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  uint local_38;
  uint local_34;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb43c;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  local_8 = 1;
  local_34 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                       (param_2);
  local_38 = 0;
  do {
    if ((int)local_34 <= (int)local_38) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)local_30);
      local_8 = local_8 & 0xffffff00;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
      *unaff_FS_OFFSET = local_10;
      FUN_006ccf30();
      return;
    }
    pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2,
                        local_38);
    if (*pcVar1 < '0') {
LAB_00622587:
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if ('@' < *pcVar1) {
        pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                           ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                            param_2,local_38);
        if (*pcVar1 < '[') goto LAB_0062262f;
      }
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if ('`' < *pcVar1) {
        pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                           ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                            param_2,local_38);
        if (*pcVar1 < '{') goto LAB_0062262f;
      }
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '~') goto LAB_0062262f;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '-') goto LAB_0062262f;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '_') goto LAB_0062262f;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '.') goto LAB_0062262f;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_30,&DAT_007247a8);
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_006223c0(local_54,*pcVar1);
      local_8._0_1_ = 2;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_30,pbVar2);
      local_8 = CONCAT31(local_8._1_3_,1);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_54);
    }
    else {
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if ('9' < *pcVar1) goto LAB_00622587;
LAB_0062262f:
      uVar3 = 1;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_30,pcVar1,uVar3);
    }
    local_38 = local_38 + 1;
  } while( true );
}



/* ===== 6226e0  FUN_006226e0  size=305 ===== */

void FUN_006226e0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 byte param_2)

{
  int *unaff_FS_OFFSET;
  uint uVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_34 [28];
  uint local_18;
  byte local_12;
  byte local_11;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb493;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = 0;
  local_12 = (byte)((int)((int)(char)param_2 & 0xf0U) >> 4);
  local_11 = param_2 & 0xf;
  if (local_12 < 10) {
    local_12 = local_12 + 0x30;
  }
  if ((9 < local_12) && (local_12 < 0x10)) {
    local_12 = local_12 + 0x37;
  }
  if (local_11 < 10) {
    local_11 = local_11 + 0x30;
  }
  if ((9 < local_11) && (local_11 < 0x10)) {
    local_11 = local_11 + 0x37;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34);
  local_8 = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_34,&DAT_007247ac);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_34,(char *)&local_12,1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_34,(char *)&local_11,1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_34);
  uVar1 = uVar1 | 1;
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 622820  FUN_00622820  size=496 ===== */

void FUN_00622820(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_2)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *unaff_FS_OFFSET;
  uint uVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  uint local_38;
  uint local_34;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb4ec;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  local_8 = 1;
  local_34 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                       (param_2);
  local_38 = 0;
  do {
    if ((int)local_34 <= (int)local_38) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)local_30);
      local_8 = local_8 & 0xffffff00;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
      *unaff_FS_OFFSET = local_10;
      FUN_006ccf30();
      return;
    }
    pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2,
                        local_38);
    if (*pcVar1 < '0') {
LAB_006228b7:
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if ('@' < *pcVar1) {
        pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                           ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                            param_2,local_38);
        if (*pcVar1 < '[') goto LAB_0062295f;
      }
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if ('`' < *pcVar1) {
        pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                           ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                            param_2,local_38);
        if (*pcVar1 < '{') goto LAB_0062295f;
      }
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '~') goto LAB_0062295f;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '-') goto LAB_0062295f;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '_') goto LAB_0062295f;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if (*pcVar1 == '.') goto LAB_0062295f;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_30,&DAT_007247b0);
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_006223c0(local_54,*pcVar1);
      local_8._0_1_ = 2;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_30,pbVar2);
      local_8 = CONCAT31(local_8._1_3_,1);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_54);
    }
    else {
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      if ('9' < *pcVar1) goto LAB_006228b7;
LAB_0062295f:
      uVar3 = 1;
      pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2
                          ,local_38);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_30,pcVar1,uVar3);
    }
    local_38 = local_38 + 1;
  } while( true );
}



/* ===== 622a10  FUN_00622a10  size=215 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00622a10(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  char local_1830 [2048];
  undefined1 local_1030 [4096];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb549;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  func_0x02d609f2(0,0,param_2,0xffffffff,local_1030,0x1000,local_14,0);
  func_0x02d90ae0(0xfde9,0,local_1030,0xffffffff,local_1830,0x800,0,0);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30,local_1830);
  local_8 = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_30);
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 622af0  FUN_00622af0  size=224 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00622af0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  char local_1838 [2052];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1034 [28];
  undefined1 local_1018 [4100];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb5ac;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  func_0x02d609f2(0xfde9,0,param_2,0xffffffff,local_1018,0x1000,local_14,0);
  func_0x02d90ae0(0,0,local_1018,0xffffffff,local_1838,0x800,0,0);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1034,local_1838);
  local_8 = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_1034);
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1034);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 622bd0  FUN_00622bd0  size=1162 ===== */

undefined4 * __fastcall FUN_00622bd0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb614;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00724f6c;
  FUN_004292f0();
  FUN_004292f0();
  FUN_00414220(0,0);
  FUN_00414220(0,0);
  FUN_0040cf40();
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  *(undefined1 *)(param_1 + 0x116) = 0;
  *(undefined1 *)((int)param_1 + 0x459) = 0;
  memset(param_1 + 0xb,0,0x400);
  piVar3 = (int *)FUN_004289c0(0x17);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x14));
  uVar4 = FUN_00424970();
  param_1[0x10b] = uVar4;
  piVar3 = (int *)FUN_004289c0(0x17);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x14));
  uVar4 = FUN_004249a0();
  param_1[0x10c] = uVar4;
  pvVar5 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar5 == (void *)0x0) {
    local_68 = 0;
  }
  else {
    local_68 = FUN_00443980(3,0x40,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_68;
  pvVar5 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar5 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    uVar4 = param_1[2];
    uVar14 = 0;
    uVar13 = 3;
    pcVar12 = FUN_00623210;
    uVar11 = 0;
    puVar7 = param_1;
    FUN_004289c0(0x17);
    piVar3 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar3 + 8);
    uVar10 = 0;
    FUN_004289c0(0x17);
    piVar3 = (int *)FUN_004289a0(uVar10);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar11);
    uVar11 = puVar6[1];
    uVar10 = *puVar6;
    uVar9 = 0;
    FUN_004289c0(0x17);
    puVar6 = (undefined4 *)FUN_004289a0(uVar9);
    local_6c = FUN_004fe430(*(undefined4 *)*puVar6,uVar10,uVar11,pcVar12,puVar7,uVar13,uVar14,uVar4)
    ;
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_6c);
  pvVar5 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (pvVar5 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar4 = param_1[2];
    iVar8 = param_1[0x10c] + 0x78;
    uVar11 = param_1[0x10b];
    uVar9 = 3;
    uVar10 = 0;
    pcVar12 = FUN_006245f0;
    puVar7 = (undefined4 *)FUN_004141e0(1,1,param_1[0x10b],0x19);
    local_70 = FUN_004fda70(*puVar7,puVar7[1],puVar7[2],puVar7[3],pcVar12,uVar10,uVar9,uVar11,iVar8,
                            uVar4);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_70);
  uVar4 = 0x96;
  FUN_0041c3b0(0x7a0);
  iVar8 = FUN_00424970(uVar4);
  FUN_00414220(400 - (iVar8 >> 1),uVar4);
  param_1[0x113] = 0x151;
  param_1[0x114] = 400;
  piVar3 = (int *)FUN_004289c0(0x17);
  iVar8 = *(int *)(*(int *)(*piVar3 + 0x20) + 4);
  piVar3 = (int *)FUN_004289c0(0x17);
  iVar1 = *(int *)(*(int *)(*piVar3 + 0x20) + 8);
  param_1[0x111] = iVar8 + *(int *)(param_1[2] + 0x14);
  param_1[0x112] = iVar1 + *(int *)(param_1[2] + 0x18);
  pvVar5 = operator_new(0x3c);
  local_8._0_1_ = 4;
  if (pvVar5 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    puVar7 = (undefined4 *)FUN_00414220(0,0);
    local_74 = FUN_00506a80(param_1[0x111],param_1[0x112],param_1[0x113],param_1[0x114],*puVar7,
                            puVar7[1]);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x115] = local_74;
  param_1[3] = param_1[0x111];
  param_1[4] = param_1[0x112];
  param_1[5] = param_1[0x111] + param_1[0x113];
  param_1[6] = param_1[0x112] + param_1[0x114];
  FUN_00443b00(2,param_1[0x115]);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 623060  FUN_00623060  size=44 ===== */

void * __thiscall FUN_00623060(void *param_1,uint param_2)

{
  FUN_00623090();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 623090  FUN_00623090  size=138 ===== */

void __fastcall FUN_00623090(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb638;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00724f6c;
  local_8 = 0;
  if ((param_1[2] != 0) && (param_1[2] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 623120  FUN_00623120  size=13 ===== */

void FUN_00623120(void)

{
  return;
}



/* ===== 623130  FUN_00623130  size=220 ===== */

void __fastcall FUN_00623130(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0x458) != '\0') {
    if (DAT_00768d30 != 0) {
      iVar1 = *(int *)(param_1 + 0x45c) + -5;
      uVar3 = DAT_00768d30 & 0xffff;
      iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
      piVar2 = (int *)FUN_004289c0(0x17);
      iVar4 = iVar4 + *(int *)(*(int *)(*piVar2 + 0x14 + iVar1 * 4) + 8);
      iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
      piVar2 = (int *)FUN_004289c0(0x17);
      iVar5 = iVar5 + *(int *)(*(int *)(*piVar2 + 0x14 + iVar1 * 4) + 4);
      uVar6 = DAT_007a83f0;
      piVar2 = (int *)FUN_004289c0(0x17);
      FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14 + iVar1 * 4));
      FUN_00428750(uVar6,iVar5,iVar4,uVar3);
    }
    FUN_00443f40();
  }
  return;
}



/* ===== 623210  FUN_00623210  size=10 ===== */

void FUN_00623210(void)

{
  FUN_00624ae0();
  return;
}



/* ===== 623220  FUN_00623220  size=117 ===== */

void __fastcall FUN_00623220(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_00417310(DAT_007669b8,param_1);
  if ((iVar2 == 100) || (iVar2 == 200)) {
    cVar1 = FUN_00623c20();
    if (cVar1 == '\0') {
      FUN_00624ae0();
    }
    FUN_00623400(s_http___static_plaync_co_kr_ingam_007247b8);
  }
  else {
    piVar3 = (int *)FUN_004289c0(0x17);
    FUN_00623400(*(undefined4 *)(*(int *)(*piVar3 + 0x20) + 0x10));
  }
  return;
}



/* ===== 6232a0  FUN_006232a0  size=289 ===== */

void __fastcall FUN_006232a0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_1c [16];
  int local_c;
  int local_8;
  
  local_c = *(int *)(*(int *)(param_1 + 8) + 0x14);
  local_8 = *(int *)(*(int *)(param_1 + 8) + 0x18);
  uVar1 = FUN_00414220(0,0);
  FUN_0040cf50(local_1c,uVar1);
  piVar2 = (int *)FUN_004289c0(0x17);
  iVar3 = local_8 + *(int *)(*(int *)(*piVar2 + 0x20) + 8) + *(int *)(param_1 + 0x438);
  piVar2 = (int *)FUN_004289c0(0x17);
  (**(code **)(**(int **)(param_1 + 0x454) + 0xc))
            (local_c + *(int *)(*(int *)(*piVar2 + 0x20) + 4) + *(int *)(param_1 + 0x434),iVar3);
  *(int *)(param_1 + 0xc) = *(int *)(*(int *)(param_1 + 0x454) + 4) + *(int *)(param_1 + 0x434);
  *(int *)(param_1 + 0x10) = *(int *)(*(int *)(param_1 + 0x454) + 8) + *(int *)(param_1 + 0x438);
  *(int *)(param_1 + 0x14) = *(int *)(*(int *)(param_1 + 0x454) + 0xc) + *(int *)(param_1 + 0x434);
  *(int *)(param_1 + 0x18) = *(int *)(*(int *)(param_1 + 0x454) + 0x10) + *(int *)(param_1 + 0x438);
  FUN_00623b10(0,0);
  return;
}



/* ===== 6233d0  FUN_006233d0  size=37 ===== */

void __thiscall FUN_006233d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x434) = param_2;
  *(undefined4 *)(param_1 + 0x438) = param_3;
  return;
}



/* ===== 623400  FUN_00623400  size=106 ===== */

void FUN_00623400(undefined4 param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb660;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00506eb0(param_1);
  FUN_00628330(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6234a0  FUN_006234a0  size=110 ===== */

void FUN_006234a0(undefined4 param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb680;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00506eb0(param_1,param_2);
  FUN_006284c0(param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 623550  FUN_00623550  size=114 ===== */

void FUN_00623550(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb6a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00506eb0(param_1,param_2,param_3);
  FUN_006286d0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 623600  FUN_00623600  size=1158 ===== */

void __thiscall FUN_00623600(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 local_c [8];
  
  if (*(char *)(param_1 + 0x458) != '\0') {
    FUN_0040cf40();
    FUN_0040cf40();
    FUN_0040cf40();
    *(undefined4 *)(param_1 + 0x45c) = param_2;
    if (DAT_009e2fa4 != 0) {
      FUN_0040cf50(local_40,param_1 + 0xc);
    }
    local_18 = *(int *)(param_1 + 0x45c) + -5;
    piVar1 = (int *)FUN_004289c0(0x17);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14 + local_18 * 4));
    uVar2 = FUN_00424970();
    *(undefined4 *)(param_1 + 0x42c) = uVar2;
    piVar1 = (int *)FUN_004289c0(0x17);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14 + local_18 * 4));
    uVar2 = FUN_004249a0();
    *(undefined4 *)(param_1 + 0x430) = uVar2;
    switch(param_2) {
    case 0:
    case 4:
      FUN_006232a0();
      FUN_0040cf50(local_48,param_1 + 0xc);
      local_14 = -(local_20 / 2);
      local_10 = -(local_1c / 2);
      local_28 = -(*(int *)(param_1 + 0x44c) / 2);
      local_24 = -(*(int *)(param_1 + 0x450) / 2);
      break;
    case 1:
    case 5:
      FUN_006232a0();
      local_14 = 0;
      local_10 = 0;
      local_28 = 0;
      local_24 = 0;
      piVar1 = (int *)FUN_00443b20(0);
      (**(code **)(*piVar1 + 0x5c))(DAT_00770d3c,DAT_00770d40);
      uVar2 = DAT_00770d34;
      uVar3 = DAT_00770d38;
      FUN_00443b20(1);
      FUN_00623ab0(uVar2,uVar3);
      uVar5 = 0x19;
      uVar4 = 1;
      uVar3 = 1;
      uVar2 = DAT_00770d34;
      FUN_00443b20(1);
      FUN_00623ad0(uVar3,uVar4,uVar2,uVar5);
      uVar2 = FUN_00414220(DAT_00770d34,DAT_00770d38);
      FUN_00428720(&local_30,uVar2);
      if (800 < local_30) {
        local_30 = *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x14);
        piVar1 = (int *)FUN_00443b20(1);
        (**(code **)(*piVar1 + 0x70))(local_30,local_2c);
      }
      if (600 < local_2c) {
        local_2c = *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x18);
        piVar1 = (int *)FUN_00443b20(1);
        (**(code **)(*piVar1 + 0x70))(local_30,local_2c);
      }
      break;
    case 2:
    case 6:
      local_14 = local_20 / 2;
      local_10 = local_1c / 2;
      local_28 = 1;
      local_24 = 1;
      piVar1 = (int *)FUN_00443b20(0);
      (**(code **)(*piVar1 + 0x5c))(DAT_00770d4c,DAT_00770d50);
      uVar2 = DAT_00770d44;
      uVar3 = DAT_00770d48;
      FUN_00443b20(1);
      FUN_00623ab0(uVar2,uVar3);
      uVar5 = 0x1e;
      uVar4 = 1;
      uVar3 = 1;
      uVar2 = DAT_00770d44;
      FUN_00443b20(1);
      FUN_00623ad0(uVar3,uVar4,uVar2,uVar5);
      uVar2 = FUN_00414220(DAT_00770d44,DAT_00770d48);
      FUN_00428720(&local_38,uVar2);
      if (800 < local_38) {
        local_38 = *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x14);
        piVar1 = (int *)FUN_00443b20(1);
        (**(code **)(*piVar1 + 0x70))(local_38,local_34);
      }
      if (600 < local_34) {
        local_34 = *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x18);
        piVar1 = (int *)FUN_00443b20(1);
        (**(code **)(*piVar1 + 0x70))(local_38,local_34);
      }
      break;
    case 3:
    case 7:
      local_14 = local_20 / 2;
      local_10 = local_1c / 2;
      local_28 = 1;
      local_24 = 1;
      piVar1 = (int *)FUN_00443b20(0);
      (**(code **)(*piVar1 + 0x5c))(DAT_00770d5c,DAT_00770d60);
      uVar2 = DAT_00770d54;
      uVar3 = DAT_00770d58;
      FUN_00443b20(1);
      FUN_00623ab0(uVar2,uVar3);
      uVar5 = 0x23;
      uVar4 = 1;
      uVar3 = 1;
      uVar2 = DAT_00770d54;
      FUN_00443b20(1);
      FUN_00623ad0(uVar3,uVar4,uVar2,uVar5);
    }
    FUN_00623b10(local_28,local_24);
    FUN_00414220(0,0);
    FUN_006245f0(local_c);
  }
  return;
}



/* ===== 623ab0  FUN_00623ab0  size=31 ===== */

void __thiscall FUN_00623ab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  return;
}



/* ===== 623ad0  FUN_00623ad0  size=49 ===== */

void __thiscall
FUN_00623ad0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  return;
}



/* ===== 623b10  FUN_00623b10  size=102 ===== */

void __thiscall FUN_00623b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_14 [16];
  
  uVar1 = FUN_00414220(param_2,param_3);
  FUN_0040cf50(local_14,uVar1);
  FUN_00506e70(*(int *)(param_1 + 0x44c) + *(int *)(param_1 + 0x43c),
               *(int *)(param_1 + 0x450) + *(int *)(param_1 + 0x440));
  return;
}



/* ===== 623b80  FUN_00623b80  size=50 ===== */

void FUN_00623b80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_14 [16];
  
  uVar1 = FUN_00414220(param_1,param_2);
  FUN_0040cf50(local_14,uVar1);
  return;
}



/* ===== 623bc0  FUN_00623bc0  size=39 ===== */

undefined4 * __thiscall FUN_00623bc0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x448);
  *param_2 = *(undefined4 *)(param_1 + 0x444);
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 623bf0  FUN_00623bf0  size=39 ===== */

undefined4 * __thiscall FUN_00623bf0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x438);
  *param_2 = *(undefined4 *)(param_1 + 0x434);
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 623c20  FUN_00623c20  size=20 ===== */

undefined1 __fastcall FUN_00623c20(int param_1)

{
  return *(undefined1 *)(param_1 + 0x458);
}



/* ===== 623c40  FUN_00623c40  size=111 ===== */

void __fastcall FUN_00623c40(int param_1)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  FUN_00443f90();
  FUN_00444090();
  *(undefined1 *)(param_1 + 0x458) = 1;
  DAT_0077c8cd = 1;
  DAT_0077c8cf = 0;
  FUN_00506eb0();
  uVar1 = FUN_00404ed0();
  func_0x05e20290(uVar1);
  FUN_00414220(0,0);
  FUN_006245f0(local_c);
  return;
}



/* ===== 623cb0  FUN_00623cb0  size=85 ===== */

void __fastcall FUN_00623cb0(int param_1)

{
  undefined4 uVar1;
  
  FUN_00443fc0();
  FUN_004440e0();
  *(undefined1 *)(param_1 + 0x458) = 0;
  DAT_0077c8cd = 0;
  DAT_0077c8cf = 0;
  FUN_00506eb0();
  uVar1 = FUN_00623d10();
  func_0x05e20290(uVar1);
  return;
}



/* ===== 623d10  FUN_00623d10  size=17 ===== */

undefined4 __fastcall FUN_00623d10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ===== 623d30  FUN_00623d30  size=52 ===== */

undefined4 __thiscall FUN_00623d30(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x1b) && ((char)param_1[0x116] != '\0')) {
    (**(code **)(*param_1 + 0x24))();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 623d70  FUN_00623d70  size=273 ===== */

undefined4 __thiscall
FUN_00623d70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x458) == '\0') {
    uVar2 = 0;
  }
  else {
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                 *(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(param_1 + 0x42c),
                 *(int *)(*(int *)(param_1 + 8) + 0x18) + *(int *)(param_1 + 0x430));
    if (((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (((cVar1 != '\0') && (cVar1 = FUN_00623c20(), cVar1 != '\0')) && (param_2 == 0x206)) {
        FUN_00624ae0();
        return 1;
      }
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        FUN_00506eb0();
        uVar2 = FUN_00623d10();
        func_0x05e20290(uVar2);
      }
    }
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 623e90  FUN_00623e90  size=28 ===== */

void FUN_00623e90(undefined4 param_1)

{
  FUN_00444130(param_1);
  return;
}



/* ===== 623eb0  FUN_00623eb0  size=38 ===== */

void __thiscall FUN_00623eb0(int param_1,char *param_2)

{
  strcpy_s((char *)(param_1 + 0x2c),0x400,param_2);
  return;
}



/* ===== 623ee0  FUN_00623ee0  size=37 ===== */

void __fastcall FUN_00623ee0(int param_1)

{
  strcpy_s((char *)(param_1 + 0x2c),0x400,s_http___g_lineage_plaync_co_kr_in_007247f8);
  return;
}



/* ===== 623f10  FUN_00623f10  size=37 ===== */

void __fastcall FUN_00623f10(int param_1)

{
  strcpy_s((char *)(param_1 + 0x2c),0x400,s_http___g_power_plaync_co_kr_exe__00724824);
  return;
}



/* ===== 623f40  FUN_00623f40  size=43 ===== */

void __thiscall FUN_00623f40(int param_1,undefined4 param_2)

{
  sprintf_s((char *)(param_1 + 0x2c),0x400,s_http___g_lineage_power_plaync_co_00724858,param_2);
  return;
}



/* ===== 623f70  FUN_00623f70  size=100 ===== */

void __thiscall FUN_00623f70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  memset((void *)(param_1 + 0x2c),0,0x400);
  uVar1 = FUN_00417310(DAT_007669b8);
  sprintf_s((char *)(param_1 + 0x2c),0x400,s_http___g_search_plaync_co_kr_ing_00724888,param_2,uVar1
           );
  param_1 = param_1 + 0x2c;
  FUN_00402830(param_1);
  FUN_0047c690(param_1);
  return;
}



/* ===== 623fe0  FUN_00623fe0  size=39 ===== */

void __fastcall FUN_00623fe0(int param_1)

{
  strcpy_s((char *)(param_1 + 0x2c),0x400,s_http___g_lineage_plaync_co_kr_in_007248f4);
  return;
}



/* ===== 624010  FUN_00624010  size=17 ===== */

int __fastcall FUN_00624010(int param_1)

{
  return param_1 + 0x2c;
}



/* ===== 624030  FUN_00624030  size=277 ===== */

undefined1 FUN_00624030(void)

{
  int iVar1;
  size_t sVar2;
  undefined4 extraout_var;
  void *local_14;
  uint local_c;
  undefined1 local_5;
  
  local_14 = (void *)0x0;
  local_c = 0;
  local_5 = 0;
  iVar1 = InternetGetCookieA(s_http___g_lineage_plaync_co_kr_00724948,
                             s_lineage1_webLoginState_00724930,0,&local_c);
  if (iVar1 == 0) {
    iVar1 = func_0x02d80eb1(extraout_var);
    if ((iVar1 != 0x103) && (iVar1 == 0x7a)) {
      local_14 = operator_new__(local_c);
      InternetGetCookieA(s_http___g_lineage_plaync_co_kr_00724980,s_lineage1_webLoginState_00724968,
                         local_14,&local_c);
    }
  }
  else {
    local_14 = operator_new__(local_c + 2);
    InternetGetCookieA(s_http___g_lineage_plaync_co_kr_007249b8,s_lineage1_webLoginState_007249a0,
                       local_14,&local_c);
  }
  if (((local_14 != (void *)0x0) &&
      (iVar1 = FUN_004107c0(local_14,s_lineage1_webLoginState_007249d8), iVar1 != 0)) &&
     (sVar2 = strlen(s_lineage1_webLoginState__007249f0), *(char *)(iVar1 + sVar2) == '1')) {
    local_5 = 1;
  }
  operator_delete__(local_14);
  return local_5;
}



/* ===== 624150  FUN_00624150  size=1043 ===== */

void FUN_00624150(void)

{
  char cVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *unaff_FS_OFFSET;
  char *pcVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_f8 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_dc [28];
  char local_c0 [32];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_a0 [28];
  char local_84 [4];
  char local_80 [4];
  char local_7c [4];
  char local_78 [64];
  char local_38 [8];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb6ed;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pcVar4 = s_Write_Cookies___00724a08;
  FUN_00402830(s_Write_Cookies___00724a08,local_14);
  FUN_0047c690(pcVar4);
  uVar2 = FUN_00417310(DAT_007669b8);
  sprintf_s(local_38,8,&DAT_00724a18,uVar2);
  sprintf_s(local_c0,0x20,&DAT_00724a1c,*(undefined4 *)(DAT_009dfec8 + 0x60));
  FUN_00402830();
  uVar2 = FUN_004027d0();
  sprintf_s(local_80,4,&DAT_00724a20,uVar2);
  sprintf_s(local_7c,4,&DAT_00724a24,(int)DAT_009e24dc);
  sprintf_s(local_84,4,&DAT_00724a28,DAT_009e24d0);
  sprintf_s(local_78,0x40,&DAT_00724a2c,*(undefined4 *)(DAT_009dfec8 + 0x68));
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30,local_c0);
  local_8 = 0;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00622820(local_dc,local_30);
  local_8._0_1_ = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(local_30,pbVar3);
  local_8._0_1_ = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_dc);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_a0,local_78);
  local_8._0_1_ = 2;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00622820(local_f8,local_a0);
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(local_a0,pbVar3);
  local_8 = CONCAT31(local_8._1_3_,2);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_f8);
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724a44,s_lineage1_serverId_00724a30,local_38)
  ;
  pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(local_30);
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724a74,s_lineage1_charId_00724a64,pcVar4);
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724aa8,s_lineage1_charLevel_00724a94,local_80
                    );
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724ae0,s_lineage1_charClassId_00724ac8,
                     local_7c);
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724b14,s_lineage1_charGender_00724b00,
                     local_84);
  pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(local_a0);
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724b48,s_lineage1_pledgeName_00724b34,pcVar4)
  ;
  cVar1 = FUN_00624030();
  if (cVar1 == '\0') {
    InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724b84,s_lineage1_webLoginState_00724b6c,
                       &DAT_00724b68);
  }
  InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724bb8,s_lineage1_serverId_00724ba4,
                     local_38);
  pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(local_30);
  InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724bec,s_lineage1_charId_00724bdc,pcVar4);
  InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724c24,s_lineage1_charLevel_00724c10,
                     local_80);
  InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724c60,s_lineage1_charClassId_00724c48,
                     local_7c);
  InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724c98,s_lineage1_charGender_00724c84,
                     local_84);
  pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(local_a0);
  InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724cd0,s_lineage1_pledgeName_00724cbc,
                     pcVar4);
  cVar1 = FUN_00624030();
  if (cVar1 == '\0') {
    InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724d10,s_lineage1_webLoginState_00724cf8
                       ,&DAT_00724cf4);
  }
  InternetSetCookieA(s_http___g_search_plaync_co_kr_00724d48,s_lineage1_serverId_00724d34,local_38);
  pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(local_30);
  InternetSetCookieA(s_http___g_search_plaync_co_kr_00724d78,s_lineage1_charId_00724d68,pcVar4);
  InternetSetCookieA(s_http___g_search_plaync_co_kr_00724dac,s_lineage1_charLevel_00724d98,local_80)
  ;
  InternetSetCookieA(s_http___g_search_plaync_co_kr_00724de4,s_lineage1_charClassId_00724dcc,
                     local_7c);
  InternetSetCookieA(s_http___g_search_plaync_co_kr_00724e18,s_lineage1_charGender_00724e04,local_84
                    );
  pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(local_a0);
  InternetSetCookieA(s_http___g_search_plaync_co_kr_00724e4c,s_lineage1_pledgeName_00724e38,pcVar4);
  cVar1 = FUN_00624030();
  if (cVar1 == '\0') {
    InternetSetCookieA(s_http___g_search_plaync_co_kr_00724e88,s_lineage1_webLoginState_00724e70,
                       &DAT_00724e6c);
  }
  pcVar4 = s_Writed_Cookies___00724ea8;
  FUN_00402830(s_Writed_Cookies___00724ea8);
  FUN_0047c690(pcVar4);
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_a0);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 624570  FUN_00624570  size=32 ===== */

void FUN_00624570(void)

{
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724ed8,s_lineage1_webLoginState_00724ec0,
                     &DAT_00724ebc);
  return;
}



/* ===== 624590  FUN_00624590  size=33 ===== */

void FUN_00624590(undefined4 param_1)

{
  InternetSetCookieA(s_http___g_lineage_plaync_co_kr_00724f0c,s_lineage1_itemQuery_00724ef8,param_1)
  ;
  return;
}



/* ===== 6245c0  FUN_006245c0  size=33 ===== */

void FUN_006245c0(undefined4 param_1)

{
  InternetSetCookieA(s_http___g_lineage_power_plaync_co_00724f44,s_lineage1_powerbookQuery_00724f2c,
                     param_1);
  return;
}



/* ===== 6245f0  FUN_006245f0  size=637 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006245f0(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_009e2fa4 != 0)) {
    *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009e2fa4 + 8) + 0x18) + param_1[1];
    FUN_004289c0(0x17);
    FUN_004289c0(0x17);
    switch(DAT_007669cc) {
    case 0:
    case 4:
      break;
    case 1:
    case 5:
      FUN_00624890(0x151);
      FUN_006248b0(400);
      break;
    case 2:
    case 6:
      FUN_00624890(0xe1);
      FUN_006248b0(0x10b);
      break;
    case 3:
    case 7:
      FUN_00624890(0xa9);
      FUN_006248b0(200);
    }
    uVar1 = FUN_006cd580();
    uVar1 = FUN_006cd580(uVar1);
    (**(code **)(**(int **)(DAT_009e2fa4 + 0x454) + 0xc))(uVar1);
    *(int *)(DAT_009e2fa4 + 0xc) =
         *(int *)(*(int *)(DAT_009e2fa4 + 0x454) + 4) + *(int *)(DAT_009e2fa4 + 0x434);
    *(int *)(DAT_009e2fa4 + 0x10) =
         *(int *)(*(int *)(DAT_009e2fa4 + 0x454) + 8) + *(int *)(DAT_009e2fa4 + 0x438);
    *(int *)(DAT_009e2fa4 + 0x14) =
         *(int *)(*(int *)(DAT_009e2fa4 + 0x454) + 0xc) + *(int *)(DAT_009e2fa4 + 0x434);
    *(int *)(DAT_009e2fa4 + 0x18) =
         *(int *)(*(int *)(DAT_009e2fa4 + 0x454) + 0x10) + *(int *)(DAT_009e2fa4 + 0x438);
  }
  return;
}



/* ===== 624890  FUN_00624890  size=22 ===== */

void __thiscall FUN_00624890(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



/* ===== 6248b0  FUN_006248b0  size=22 ===== */

void __thiscall FUN_006248b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



/* ===== 6248d0  FUN_006248d0  size=97 ===== */

undefined4 * __fastcall FUN_006248d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb728;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  *param_1 = &PTR_FUN_00724fb0;
  param_1[3] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 624940  FUN_00624940  size=15 ===== */

undefined1 FUN_00624940(void)

{
  return 0;
}



/* ===== 624950  FUN_00624950  size=44 ===== */

void * __thiscall FUN_00624950(void *param_1,uint param_2)

{
  FUN_00624980();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 624980  FUN_00624980  size=84 ===== */

void __fastcall FUN_00624980(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fb758;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00724fb0;
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6249e0  FUN_006249e0  size=32 ===== */

void __fastcall FUN_006249e0(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 1;
  uVar1 = FUN_0057e7c0();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



/* ===== 624a00  FUN_00624a00  size=21 ===== */

void __fastcall FUN_00624a00(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* ===== 624a20  FUN_00624a20  size=165 ===== */

void __fastcall FUN_00624a20(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_1[3] != 0) && (DAT_007669cc == 4)) {
    iVar2 = DAT_008bf90c + 0xc3;
    uVar5 = 0;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0x103a);
    FUN_004328c0(uVar4,uVar5,iVar2);
    iVar2 = DAT_008bf90c + 0xd2;
    iVar3 = DAT_008bf908 + 0x7d;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0x1039);
    FUN_0041c370(uVar4,iVar3,iVar2);
    uVar1 = FUN_0057e7c0();
    if (param_1[4] + 2000U < uVar1) {
      (**(code **)(*param_1 + 0x24))();
    }
  }
  return;
}



/* ===== 624ad0  FUN_00624ad0  size=13 ===== */

void FUN_00624ad0(void)

{
  return;
}



/* ===== 624ae0  FUN_00624ae0  size=81 ===== */

void FUN_00624ae0(void)

{
  char cVar1;
  
  cVar1 = FUN_00623c20();
  if (cVar1 == '\0') {
    (**(code **)(*DAT_009e2fa4 + 0x20))();
  }
  else {
    (**(code **)(*DAT_009e2fa4 + 0x24))();
  }
  FUN_00623600(DAT_007669cc);
  return;
}



/* ===== 624b40  CArchiveStream  size=42 ===== */

/* Library Function - Single Match
    public: __thiscall CArchiveStream::CArchiveStream(class CArchive *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

CArchiveStream * __thiscall CArchiveStream::CArchiveStream(CArchiveStream *this,CArchive *param_1)

{
  FUN_00624ba0();
  *(undefined ***)this = &PTR_FUN_00725034;
  *(CArchive **)(this + 8) = param_1;
  return this;
}



/* ===== 624b70  FUN_00624b70  size=44 ===== */

void * __thiscall FUN_00624b70(void *param_1,uint param_2)

{
  FUN_00624bc0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 624ba0  FUN_00624ba0  size=22 ===== */

undefined4 __fastcall FUN_00624ba0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 624bc0  FUN_00624bc0  size=30 ===== */

void __fastcall FUN_00624bc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00725034;
  param_1[2] = 0;
  return;
}



/* ===== 624be0  FUN_00624be0  size=101 ===== */

undefined4 FUN_00624be0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = _IsEqualGUID(param_2,&DAT_0072ff0c);
  if (iVar1 == 0) {
    iVar1 = _IsEqualGUID(param_2,&DAT_0072fe9c);
    if (iVar1 == 0) {
      *param_3 = 0;
      return 0x80004002;
    }
    *param_3 = param_1;
  }
  else {
    *param_3 = param_1;
  }
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ===== 624c50  FUN_00624c50  size=20 ===== */

void FUN_00624c50(int param_1)

{
  func_0x02d90000(param_1 + 4);
  return;
}



/* ===== 624c70  FUN_00624c70  size=82 ===== */

int FUN_00624c70(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x02d80d29(param_1 + 1);
  if ((iVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x1c))(1);
  }
  return iVar1;
}



/* ===== 624cd0  FUN_00624cd0  size=21 ===== */

undefined4 FUN_00624cd0(void)

{
  undefined4 *in_stack_00000018;
  
  *in_stack_00000018 = 0xffffffff;
  return 0x80020006;
}



/* ===== 624cf0  FUN_00624cf0  size=12 ===== */

undefined4 FUN_00624cf0(void)

{
  return 0x80004001;
}



/* ===== 624d00  FUN_00624d00  size=12 ===== */

undefined4 FUN_00624d00(void)

{
  return 0x80004001;
}



/* ===== 624d10  FUN_00624d10  size=238 ===== */

void FUN_00624d10(int param_1,int param_2)

{
  int iVar1;
  int *in_stack_00000018;
  char local_11c [268];
  uint local_10;
  wchar_t *local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0xfa) {
    local_8 = 0;
    local_c = *(wchar_t **)(*(int *)(*in_stack_00000018 + 0x58) + 8);
    wcstombs(local_11c,local_c,0x100);
    iVar1 = strcmp(local_11c,s_javascript_self_close____00724fe8);
    if (iVar1 == 0) {
      local_8 = 1;
    }
    else {
      iVar1 = FUN_004107c0(local_11c,s_win_close_asp_00725004);
      if (iVar1 == 0) {
        iVar1 = strcmp(local_11c,s_javascript_window_close____00725014);
        if (iVar1 == 0) {
          local_8 = 1;
        }
      }
      else {
        local_8 = 1;
      }
    }
    if (local_8 != 0) {
      local_8 = 0;
      func_0x05e70c68(*(undefined4 *)(param_1 + 8),0x10,0,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 624e00  FUN_00624e00  size=159 ===== */

undefined4 * __thiscall FUN_00624e00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00624ed0();
  FUN_00624ef0();
  FUN_00624f10();
  FUN_00624f30();
  FUN_00624ba0();
  *param_1 = &PTR_FUN_00725154;
  param_1[1] = &PTR_LAB_00725114;
  param_1[2] = &PTR_LAB_007250d4;
  param_1[3] = &PTR_LAB_007250a4;
  param_1[4] = &PTR_LAB_00725084;
  param_1[5] = 0;
  param_1[6] = param_2;
  param_1[7] = 0;
  func_0x05e90697(param_1 + 8);
  return param_1;
}



/* ===== 624ea0  FUN_00624ea0  size=44 ===== */

void * __thiscall FUN_00624ea0(void *param_1,uint param_2)

{
  FUN_00624f90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 624ed0  FUN_00624ed0  size=22 ===== */

undefined4 __fastcall FUN_00624ed0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 624ef0  FUN_00624ef0  size=22 ===== */

undefined4 __fastcall FUN_00624ef0(undefined4 param_1)

{
  FUN_00624f50();
  return param_1;
}



/* ===== 624f10  FUN_00624f10  size=22 ===== */

undefined4 __fastcall FUN_00624f10(undefined4 param_1)

{
  FUN_00624f70();
  return param_1;
}



/* ===== 624f30  FUN_00624f30  size=22 ===== */

undefined4 __fastcall FUN_00624f30(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 624f50  FUN_00624f50  size=22 ===== */

undefined4 __fastcall FUN_00624f50(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 624f70  FUN_00624f70  size=22 ===== */

undefined4 __fastcall FUN_00624f70(undefined4 param_1)

{
  FUN_00624f50();
  return param_1;
}



/* ===== 624f90  FUN_00624f90  size=80 ===== */

void __fastcall FUN_00624f90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00725154;
  param_1[1] = &PTR_LAB_00725114;
  param_1[2] = &PTR_LAB_007250d4;
  param_1[3] = &PTR_LAB_007250a4;
  param_1[4] = &PTR_LAB_00725084;
  (**(code **)(*(int *)param_1[7] + 8))(param_1[7]);
  return;
}



/* ===== 624fe0  FUN_00624fe0  size=427 ===== */

undefined4 FUN_00624fe0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  iVar1 = _IsEqualGUID(param_2,&DAT_0073006c);
  if (iVar1 == 0) {
    iVar1 = _IsEqualGUID(param_2,&DAT_007300fc);
    if (iVar1 == 0) {
      iVar1 = _IsEqualGUID(param_2,&DAT_007300dc);
      if (iVar1 == 0) {
        iVar1 = _IsEqualGUID(param_2,&DAT_007300bc);
        if (iVar1 == 0) {
          iVar1 = _IsEqualGUID(param_2,&DAT_0073020c);
          if (iVar1 == 0) {
            iVar1 = _IsEqualGUID(param_2,&DAT_0073008c);
            if (iVar1 == 0) {
              iVar1 = _IsEqualGUID(param_2,&DAT_0072ff0c);
              if (iVar1 == 0) {
                iVar1 = _IsEqualGUID(param_2,&DAT_0072fe9c);
                if (iVar1 == 0) {
                  *param_3 = 0;
                  return 0x80004002;
                }
                *param_3 = param_1;
              }
              else {
                if (param_1 == (int *)0x0) {
                  local_18 = (int *)0x0;
                }
                else {
                  local_18 = param_1 + 4;
                }
                *param_3 = local_18;
              }
            }
            else {
              *param_3 = param_1;
            }
          }
          else {
            if (param_1 == (int *)0x0) {
              local_14 = (int *)0x0;
            }
            else {
              local_14 = param_1 + 3;
            }
            *param_3 = local_14;
          }
        }
        else {
          if (param_1 == (int *)0x0) {
            local_10 = (int *)0x0;
          }
          else {
            local_10 = param_1 + 2;
          }
          *param_3 = local_10;
        }
      }
      else {
        if (param_1 == (int *)0x0) {
          local_c = (int *)0x0;
        }
        else {
          local_c = param_1 + 2;
        }
        *param_3 = local_c;
      }
    }
    else {
      if (param_1 == (int *)0x0) {
        local_8 = (int *)0x0;
      }
      else {
        local_8 = param_1 + 1;
      }
      *param_3 = local_8;
    }
  }
  else {
    *param_3 = param_1;
  }
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ===== 625190  FUN_00625190  size=20 ===== */

void FUN_00625190(int param_1)

{
  func_0x02d90000(param_1 + 0x14);
  return;
}



/* ===== 6251b0  FUN_006251b0  size=82 ===== */

int FUN_006251b0(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x02d80d29(param_1 + 5);
  if ((iVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x24))(1);
  }
  return iVar1;
}



/* ===== 625210  FUN_00625210  size=12 ===== */

undefined4 FUN_00625210(void)

{
  return 0x80004001;
}



/* ===== 625220  FUN_00625220  size=12 ===== */

undefined4 FUN_00625220(void)

{
  return 0x80004001;
}



/* ===== 625230  FUN_00625230  size=12 ===== */

undefined4 FUN_00625230(void)

{
  return 0x80004002;
}



/* ===== 625240  FUN_00625240  size=9 ===== */

undefined4 FUN_00625240(void)

{
  return 0;
}



/* ===== 625250  FUN_00625250  size=9 ===== */

undefined4 FUN_00625250(void)

{
  return 0;
}



/* ===== 625260  FUN_00625260  size=12 ===== */

undefined4 FUN_00625260(void)

{
  return 0x80004001;
}



/* ===== 625270  FUN_00625270  size=20 ===== */

undefined4 FUN_00625270(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return 0;
}



/* ===== 625290  FUN_00625290  size=12 ===== */

undefined4 FUN_00625290(void)

{
  return 0x80004001;
}



/* ===== 6252a0  FUN_006252a0  size=9 ===== */

undefined4 FUN_006252a0(void)

{
  return 0;
}



/* ===== 6252b0  FUN_006252b0  size=9 ===== */

undefined4 FUN_006252b0(void)

{
  return 0;
}



/* ===== 6252c0  FUN_006252c0  size=9 ===== */

undefined4 FUN_006252c0(void)

{
  return 0;
}



/* ===== 6252d0  FUN_006252d0  size=194 ===== */

undefined4
FUN_006252d0(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 4) {
    local_18 = 0;
  }
  else {
    local_18 = param_1 + 4;
  }
  *param_2 = local_18;
  *param_3 = 0;
  func_0x02e60466(*(undefined4 *)(param_1 + 0x14),local_14);
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = local_c;
  param_4[3] = local_8;
  func_0x05e909f5(param_5,param_4);
  *param_6 = 0x14;
  param_6[1] = 0;
  param_6[2] = *(undefined4 *)(param_1 + 0x14);
  param_6[3] = 0;
  param_6[4] = 0;
  (**(code **)(*(int *)*param_2 + 4))(*param_2);
  return 0;
}



/* ===== 6253a0  FUN_006253a0  size=12 ===== */

undefined4 FUN_006253a0(void)

{
  return 0x80004001;
}



/* ===== 6253b0  FUN_006253b0  size=12 ===== */

undefined4 FUN_006253b0(void)

{
  return 0x80004001;
}



/* ===== 6253c0  FUN_006253c0  size=9 ===== */

undefined4 FUN_006253c0(void)

{
  return 0;
}



/* ===== 6253d0  FUN_006253d0  size=12 ===== */

undefined4 FUN_006253d0(void)

{
  return 0x80004001;
}



/* ===== 6253e0  FUN_006253e0  size=12 ===== */

undefined4 FUN_006253e0(void)

{
  return 0x80004001;
}



/* ===== 6253f0  FUN_006253f0  size=9 ===== */

undefined4 FUN_006253f0(void)

{
  return 0;
}



/* ===== 625400  FUN_00625400  size=12 ===== */

undefined4 FUN_00625400(void)

{
  return 0x80004001;
}



/* ===== 625410  FUN_00625410  size=12 ===== */

undefined4 FUN_00625410(void)

{
  return 0x80004001;
}



/* ===== 625420  FUN_00625420  size=12 ===== */

undefined4 FUN_00625420(void)

{
  return 0x80004001;
}



/* ===== 625430  FUN_00625430  size=12 ===== */

undefined4 FUN_00625430(void)

{
  return 0x80004001;
}



/* ===== 625440  FUN_00625440  size=12 ===== */

undefined4 FUN_00625440(void)

{
  return 0x80004001;
}



/* ===== 625450  FUN_00625450  size=12 ===== */

undefined4 FUN_00625450(void)

{
  return 0x80004001;
}



/* ===== 625460  FUN_00625460  size=12 ===== */

undefined4 FUN_00625460(void)

{
  return 0x80004001;
}



/* ===== 625470  FUN_00625470  size=12 ===== */

undefined4 FUN_00625470(void)

{
  return 0x80004001;
}



/* ===== 625480  FUN_00625480  size=12 ===== */

undefined4 FUN_00625480(void)

{
  return 0x80004001;
}



/* ===== 625490  FUN_00625490  size=9 ===== */

undefined4 FUN_00625490(void)

{
  return 0;
}



/* ===== 6254a0  FUN_006254a0  size=12 ===== */

undefined4 FUN_006254a0(void)

{
  return 0x80004001;
}



/* ===== 6254b0  FUN_006254b0  size=12 ===== */

undefined4 FUN_006254b0(void)

{
  return 0x80004001;
}



/* ===== 6254c0  FUN_006254c0  size=12 ===== */

undefined4 FUN_006254c0(void)

{
  return 0x80004001;
}



/* ===== 6254d0  FUN_006254d0  size=12 ===== */

undefined4 FUN_006254d0(void)

{
  return 0x80004001;
}



/* ===== 6254e0  FUN_006254e0  size=12 ===== */

undefined4 FUN_006254e0(void)

{
  return 0x80004001;
}



/* ===== 6254f0  FUN_006254f0  size=12 ===== */

undefined4 FUN_006254f0(void)

{
  return 0x80004001;
}



/* ===== 625500  FUN_00625500  size=12 ===== */

undefined4 FUN_00625500(void)

{
  return 0x80004001;
}



/* ===== 625510  FUN_00625510  size=21 ===== */

undefined4 FUN_00625510(void)

{
  undefined4 *in_stack_00000018;
  
  *in_stack_00000018 = 0xffffffff;
  return 0x80020006;
}



/* ===== 625530  FUN_00625530  size=12 ===== */

undefined4 FUN_00625530(void)

{
  return 0x80004001;
}



/* ===== 625540  FUN_00625540  size=12 ===== */

undefined4 FUN_00625540(void)

{
  return 0x80004001;
}



/* ===== 625550  FUN_00625550  size=12 ===== */

undefined4 FUN_00625550(void)

{
  return 0x80020003;
}



/* ===== 625560  FUN_00625560  size=234 ===== */

void __fastcall FUN_00625560(int param_1)

{
  CLSID local_24;
  uint local_14;
  int *local_10;
  HRESULT local_c;
  int *local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  CLSIDFromString(u_Shell_Explorer_2_00725054,&local_24);
  local_c = CoCreateInstance((IID *)&DAT_0072fd9c,(LPUNKNOWN)0x0,5,(IID *)&DAT_0072fe9c,
                             (LPVOID *)(param_1 + 0x1c));
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_0073007c,&local_10);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 0xc))(local_10,param_1);
    (**(code **)(*local_10 + 8))(local_10);
  }
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_0073027c,&local_8);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 0x20))(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  FUN_00625650();
  FUN_006259a0(1);
  FUN_00625a60(0);
  FUN_006ccf30();
  return;
}



/* ===== 625650  FUN_00625650  size=364 ===== */

void FUN_00625650(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  BSTR pOVar4;
  int *unaff_FS_OFFSET;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb788;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00625bc0(&local_1c);
  (**(code **)(*local_1c + 0x48))(local_1c,local_18,uVar1);
  FUN_00625c90(local_18[0]);
  local_8 = 0;
  local_20 = 0;
  if (local_18[0] != (int *)0x0) {
    uVar2 = FID_conflict_operator_();
    local_20 = (**(code **)*local_18[0])(local_18[0],&LAB_007317bc,uVar2);
    local_28 = (int *)0x0;
    piVar3 = (int *)FUN_00625c30();
    local_20 = (**(code **)(*piVar3 + 0x24))(piVar3,&local_28);
    piVar3 = (int *)FUN_00625c30();
    (**(code **)(*piVar3 + 8))(piVar3);
    local_24 = (int *)0x0;
    local_20 = (**(code **)*local_28)(local_28,&DAT_00730d4c,&local_24);
    if (local_24 != (int *)0x0) {
      pOVar4 = SysAllocString((OLECHAR *)&PTR_LAB_00725078);
      (**(code **)(*local_24 + 0x8c))(local_24,pOVar4);
      (**(code **)(*local_24 + 8))(local_24);
    }
    (**(code **)(*local_28 + 8))(local_28);
    piVar3 = (int *)FUN_00625c30();
    (**(code **)(*piVar3 + 8))(piVar3);
    (**(code **)(*local_18[0] + 8))(local_18[0]);
  }
  local_8 = 0xffffffff;
  FUN_00625bf0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6257c0  FUN_006257c0  size=169 ===== */

void __fastcall FUN_006257c0(int param_1)

{
  int *local_c;
  int *local_8;
  
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_0073007c,&local_c);
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 0x18))(local_c,1);
    (**(code **)(*local_c + 0xc))(local_c,0);
    (**(code **)(*local_c + 8))(local_c);
  }
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_007300ec,&local_8);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 0x18))(local_8);
    (**(code **)(*local_8 + 0x14))(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return;
}



/* ===== 625870  FUN_00625870  size=292 ===== */

void __thiscall
FUN_00625870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  undefined4 local_c;
  int *local_8;
  
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_5;
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_007300ec,&local_8);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 0xc))(local_8,&local_c);
    uVar1 = func_0x02e2063e(local_c,0xfffffff0);
    func_0x02e30886(local_c,0xfffffff0,uVar1 & 0x90000000 | 0x40000000);
    func_0x05e70c68(local_c,0x85,1,0);
    (**(code **)(*local_8 + 0x1c))(local_8,param_1 + 0x20,param_1 + 0x20);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return;
}



/* ===== 6259a0  FUN_006259a0  size=186 ===== */

void __thiscall FUN_006259a0(int param_1,char param_2)

{
  int *local_8;
  
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_0073007c,&local_8);
  if (local_8 != (int *)0x0) {
    if (param_2 == '\0') {
      (**(code **)(*local_8 + 0x2c))
                (local_8,0xfffffffd,0,param_1,0,*(undefined4 *)(param_1 + 0x18),0);
    }
    else {
      (**(code **)(*local_8 + 0x2c))
                (local_8,0xfffffffb,0,param_1,0,*(undefined4 *)(param_1 + 0x18),param_1 + 0x20);
      (**(code **)(*local_8 + 0x2c))
                (local_8,0xffffffff,0,param_1,0,*(undefined4 *)(param_1 + 0x18),param_1 + 0x20);
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return;
}



/* ===== 625a60  FUN_00625a60  size=109 ===== */

void __thiscall FUN_00625a60(int param_1,char param_2)

{
  int *local_8;
  
  if (param_2 != '\0') {
    (**(code **)**(undefined4 **)(param_1 + 0x1c))
              (*(undefined4 *)(param_1 + 0x1c),&DAT_0073007c,&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x2c))
                (local_8,0xfffffffc,0,param_1,0,*(undefined4 *)(param_1 + 0x18),param_1 + 0x20);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return;
}



/* ===== 625ad0  FUN_00625ad0  size=71 ===== */

void __fastcall FUN_00625ad0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00625b60(&DAT_0072fd7c);
  (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_1 + 0x30),param_1 + 0x34);
  (**(code **)(*piVar1 + 8))(piVar1);
  return;
}



/* ===== 625b20  FUN_00625b20  size=64 ===== */

void __fastcall FUN_00625b20(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00625b60(&DAT_0072fd7c);
  (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)(param_1 + 0x34));
  (**(code **)(*piVar1 + 8))(piVar1);
  return;
}



/* ===== 625b60  FUN_00625b60  size=82 ===== */

undefined4 __thiscall FUN_00625b60(int param_1,undefined4 param_2)

{
  int *local_c;
  undefined4 local_8;
  
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_007301ac,&local_c);
  (**(code **)(*local_c + 0x10))(local_c,param_2,&local_8);
  (**(code **)(*local_c + 8))(local_c);
  return local_8;
}



/* ===== 625bc0  FUN_00625bc0  size=41 ===== */

void __thiscall FUN_00625bc0(int param_1,undefined4 param_2)

{
  (**(code **)**(undefined4 **)(param_1 + 0x1c))
            (*(undefined4 *)(param_1 + 0x1c),&DAT_0072fd6c,param_2);
  return;
}



/* ===== 625bf0  FUN_00625bf0  size=19 ===== */

void __fastcall FUN_00625bf0(undefined4 param_1)

{
  FUN_00625c60(param_1);
  return;
}



/* ===== 625c10  FID_conflict:operator&  size=31 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: struct IBindCtx * * __thiscall _CIP<struct IBindCtx,&struct _GUID const
   IID_IBindCtx>::operator&(void)
    public: struct IBindStatusCallback * * __thiscall _CIP<struct IBindStatusCallback,&struct _GUID
   const IID_IBindStatusCallback>::operator&(void)
    public: struct IMoniker * * __thiscall _CIP<struct IMoniker,&struct _GUID const
   IID_IMoniker>::operator&(void)
    public: struct IStream * * __thiscall _CIP<struct IStream,&struct _GUID const
   IID_IStream>::operator&(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

undefined4 * __fastcall FID_conflict_operator_(undefined4 *param_1)

{
  FUN_00625c60();
  *param_1 = 0;
  return param_1;
}



/* ===== 625c30  FUN_00625c30  size=34 ===== */

int __fastcall FUN_00625c30(int *param_1)

{
  if (*param_1 == 0) {
    _com_issue_error(-0x7fffbffd);
  }
  return *param_1;
}



/* ===== 625c60  FUN_00625c60  size=37 ===== */

void __fastcall FUN_00625c60(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 625c90  FUN_00625c90  size=66 ===== */

undefined4 * __thiscall FUN_00625c90(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = FUN_00625ce0(param_2);
  if ((iVar1 < 0) && (iVar1 != -0x7fffbffe)) {
    _com_issue_error(iVar1);
  }
  return param_1;
}



/* ===== 625ce0  FUN_00625ce0  size=93 ===== */

int __thiscall FUN_00625ce0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    FID_conflict_operator_(0);
    local_8 = -0x7fffbffe;
  }
  else {
    uVar1 = FUN_00625d40(&local_c,param_1);
    local_8 = (**(code **)*param_2)(param_2,uVar1);
    Attach((local_8 < 0) - 1 & local_c);
  }
  return local_8;
}



/* ===== 625d40  FUN_00625d40  size=10 ===== */

void FUN_00625d40(void)

{
  FUN_00625df0();
  return;
}



/* ===== 625d50  FID_conflict:operator=  size=72 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class _CIP<struct IBindCtx,&struct _GUID const IID_IBindCtx> & __thiscall _CIP<struct
   IBindCtx,&struct _GUID const IID_IBindCtx>::operator=(struct IBindCtx *)
    public: class _CIP<struct IBindHost,&struct _GUID const IID_IBindHost> & __thiscall _CIP<struct
   IBindHost,&struct _GUID const IID_IBindHost>::operator=(struct IBindHost *)
    public: class _CIP<struct IBindStatusCallback,&struct _GUID const IID_IBindStatusCallback> &
   __thiscall _CIP<struct IBindStatusCallback,&struct _GUID const
   IID_IBindStatusCallback>::operator=(struct IBindStatusCallback *)
    public: class _CIP<struct IBinding,&struct _GUID const IID_IBinding> & __thiscall _CIP<struct
   IBinding,&struct _GUID const IID_IBinding>::operator=(struct IBinding *)
     6 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

int * __thiscall FID_conflict_operator_(int *param_1,int param_2)

{
  int *piVar1;
  
  if (*param_1 != param_2) {
    piVar1 = (int *)*param_1;
    *param_1 = param_2;
    FUN_00625dc0();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  return param_1;
}



/* ===== 625da0  Attach  size=29 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall _CIP<struct IBindHost,&struct _GUID const IID_IBindHost>::Attach(struct
   IBindHost *)
    public: void __thiscall _CIP<struct IBindStatusCallback,&struct _GUID const
   IID_IBindStatusCallback>::Attach(struct IBindStatusCallback *)
    public: void __thiscall _CIP<struct IServiceProvider,&struct _GUID const
   IID_IServiceProvider>::Attach(struct IServiceProvider *)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __thiscall Attach(undefined4 *param_1,undefined4 param_2)

{
  FUN_00625c60();
  *param_1 = param_2;
  return;
}



/* ===== 625dc0  FUN_00625dc0  size=37 ===== */

void __fastcall FUN_00625dc0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))(*param_1);
  }
  return;
}



/* ===== 625df0  FUN_00625df0  size=10 ===== */

undefined * FUN_00625df0(void)

{
  return &DAT_0072517c;
}



/* ===== 625ee0  FID_conflict:`vector_deleting_destructor'  size=106 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall std::__non_rtti_object::`vector deleting destructor'(unsigned
   int)
    public: virtual void * __thiscall std::bad_cast::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall std::bad_typeid::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
     7 names - too many to list
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall FID_conflict__vector_deleting_destructor_(void *param_1,uint param_2)

{
  if ((param_2 & 2) == 0) {
    FID_conflict__bad_alloc();
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  else {
    _eh_vector_destructor_iterator_(param_1,0xc,*(int *)((int)param_1 + -4),FID_conflict__bad_alloc)
    ;
    if ((param_2 & 1) != 0) {
      operator_delete__((void *)((int)param_1 + -4));
    }
    param_1 = (void *)((int)param_1 + -4);
  }
  return param_1;
}



/* ===== 625f50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fb7b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00625fa0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 625fa0  FUN_00625fa0  size=23 ===== */

void __fastcall FUN_00625fa0(undefined4 *param_1)

{
  SysFreeString((BSTR)*param_1);
  return;
}



/* ===== 625fc0  FUN_00625fc0  size=95 ===== */

void FUN_00625fc0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = thunk_EXT_FUN_771b4050(param_1);
  memset(&local_24,0,0x20);
  local_24 = 0;
  local_20 = 0x40;
  local_1c = 0x32;
  local_18 = 0;
  thunk_EXT_FUN_771c2aa0(uVar1,&local_24);
  thunk_EXT_FUN_771b51c0(param_1,uVar1);
  return;
}



/* ===== 626020  FUN_00626020  size=561 ===== */

undefined4 __thiscall
FUN_00626020(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_2c;
  short local_14 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb7eb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  switch(param_3) {
  case 1:
    pvVar2 = operator_new(0x38);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_2c = 0;
    }
    else {
      local_2c = FUN_00624e00(param_2);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = local_2c;
    (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
    FUN_00625560();
    FUN_00625bc0(param_1 + 8);
    (**(code **)(**(int **)(param_1 + 8) + 0xf0))(*(undefined4 *)(param_1 + 8),0);
    uVar3 = 0;
    goto LAB_00626245;
  case 2:
    func_0x05e20290(*(undefined4 *)(param_1 + 0x14));
    break;
  default:
    if (*(char *)(param_1 + 0x38) == '\0') {
      uVar3 = func_0x05e102bb(*(undefined4 *)(param_1 + 0x10),0,s_Shell_Embedding_00725284,0,uVar1);
      uVar3 = func_0x05e102bb(uVar3,0,s_Shell_DocObject_View_00725294,0);
      iVar4 = func_0x05e102bb(uVar3,0,s_Internet_Explorer_Server_007252ac,0);
      func_0x05ea0000(iVar4,3,0);
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x38) = 1;
        DAT_009e2fb0 = func_0x02e30886(iVar4,0xfffffffc,FUN_00626290);
      }
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       ((**(code **)(**(int **)(param_1 + 8) + 0x7c))(*(undefined4 *)(param_1 + 8),local_14),
       local_14[0] != 0)) {
      func_0x02d90e7b(s_WebPage_is_Busy__007252dc);
    }
    break;
  case 5:
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00625870(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),param_5 & 0xffff,
                   param_5 >> 0x10);
    }
    break;
  case 0x10:
    uVar3 = 1;
    goto LAB_00626245;
  case 0x14:
    uVar3 = 1;
    goto LAB_00626245;
  }
  uVar3 = func_0x05e10489(param_2,param_3,param_4,param_5);
LAB_00626245:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}



/* ===== 626290  FUN_00626290  size=568 ===== */

undefined4 FUN_00626290(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined1 local_30 [4];
  uint local_2c;
  int local_28;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb818;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_2 < 0x203) {
    if (param_2 < 0x201) {
      if (param_2 == 0x100) {
        if (param_3 == 0x10) {
          DAT_009e2fbc = '\x01';
        }
        if ((((param_3 == 0x2e) || (param_3 == 0x6b)) || (param_3 == 0x6d)) &&
           (DAT_009e2fa4 != (int *)0x0)) {
          FUN_00404ef0();
          FUN_00506eb0();
          uVar4 = FUN_00626550();
          FUN_006290d0(uVar4);
          local_8 = 0;
          iVar2 = FUN_00628cb0();
          if (iVar2 != 0) {
            local_2c = param_2;
            local_28 = param_3;
            local_24 = param_4;
            piVar3 = (int *)FUN_00628cc0();
            (**(code **)(*piVar3 + 0x14))(piVar3,local_30);
          }
          local_8 = 0xffffffff;
          FID_conflict__bad_alloc();
        }
        FUN_004d2a00(param_3);
      }
      else if (param_2 == 0x101) {
        if (param_3 == 0x10) {
          DAT_009e2fbc = '\0';
        }
        if (param_3 == 0x1b) {
          (**(code **)(*DAT_009e2fa4 + 0x24))();
        }
      }
      else if (param_2 == 0x102) {
        if (param_3 == 0x1a) {
          FUN_00624ae0();
        }
        else {
          FUN_004c8280(param_3,0);
        }
      }
    }
    else if (DAT_009e2fbc != '\0') {
      uVar4 = 0;
      goto LAB_00626504;
    }
  }
  else if (param_2 == 0x206) {
    (**(code **)(*DAT_009e2fa4 + 0x24))(uVar1);
  }
  else if (param_2 == 0x281) {
    func_0x02d90e7b(s_WM_IME_SETCONTEXT_00725270);
    param_4 = 0;
  }
  else if (param_2 == 0x282) {
    switch(param_3) {
    case 1:
      func_0x02d90e7b(s_WM_IME_NOTIFY_IMN_CLOSESTATUSWIN_00725204);
      break;
    case 2:
      func_0x02d90e7b(s_WM_IME_NOTIFY_IMN_OPENSTATUSWIND_007251e0);
      break;
    case 3:
    case 5:
      uVar4 = 0;
      goto LAB_00626504;
    case 4:
      func_0x02d90e7b(s_WM_IME_NOTIFY_IMN_CLOSECANDIDATE_007251bc);
      break;
    case 9:
      func_0x02d90e7b(s_WM_IME_NOTIFY_IMN_SETCANDIDATEPO_0072524c);
      break;
    case 0xd:
      func_0x02d90e7b(s_WM_IME_NOTIFY_IMN_GUIDELINE_0072522c);
    }
  }
  uVar4 = func_0x05ea0707(DAT_009e2fb0,param_1,param_2,param_3,param_4);
LAB_00626504:
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}



/* ===== 626550  FUN_00626550  size=17 ===== */

undefined4 __fastcall FUN_00626550(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ===== 626570  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fb848;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6265c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fb878;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00628c80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 626610  FUN_00626610  size=160 ===== */

undefined4 * __thiscall FUN_00626610(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = &PTR_FUN_0072542c;
  CoInitializeEx((LPVOID)0x0,2);
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[5] = param_2;
  param_1[3] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return param_1;
}



/* ===== 6266b0  FUN_006266b0  size=44 ===== */

void * __thiscall FUN_006266b0(void *param_1,uint param_2)

{
  FUN_006266e0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6266e0  FUN_006266e0  size=42 ===== */

void __fastcall FUN_006266e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072542c;
  FUN_00626710();
  FUN_006267a0();
  CoUninitialize();
  return;
}



/* ===== 626710  FUN_00626710  size=132 ===== */

void __fastcall FUN_00626710(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x05e704da(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  DAT_009e2fb8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 8))(*(undefined4 *)(param_1 + 8));
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_006257c0();
    (**(code **)(**(int **)(param_1 + 4) + 8))(*(undefined4 *)(param_1 + 4));
  }
  return;
}



/* ===== 6267a0  FUN_006267a0  size=75 ===== */

uint __fastcall FUN_006267a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_30 [16];
  undefined4 local_20;
  uint local_8;
  
  local_8 = 0;
  uVar1 = func_0x02d70c8f(0,s_webctrl_007252f0,local_30,param_1);
  iVar2 = func_0x02dd03ac(uVar1);
  if (iVar2 != 0) {
    iVar2 = func_0x05ea08e5(s_webctrl_007252f8,local_20);
    local_8 = (uint)(iVar2 != 0);
  }
  return local_8;
}



/* ===== 6267f0  FUN_006267f0  size=47 ===== */

void __fastcall FUN_006267f0(int param_1)

{
  DAT_009e2fb8 = param_1;
  FUN_00626820(0x40000000,0,0,0,0,*(undefined4 *)(param_1 + 0x14));
  return;
}



/* ===== 626820  FUN_00626820  size=212 ===== */

void __thiscall
FUN_00626820(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_20;
  undefined4 local_18;
  char *local_c;
  undefined4 local_8;
  
  local_8 = func_0x02d70c8f(0);
  iVar1 = func_0x02dd03ac(local_8,s_webctrl_00725300,&local_30);
  if (iVar1 == 0) {
    memset(&local_30,0,0x28);
    local_30 = 0x28;
    local_2c = FUN_00626900;
    local_20 = local_8;
    local_18 = func_0x05e70000(0,0x7f00);
    local_c = s_webctrl_00725308;
    func_0x05e704e0(&local_30);
  }
  uVar2 = func_0x05e20480(0,s_webctrl_0072531c,s_ChargePage_00725310,param_2 & 0xff4fffff,param_3,
                          param_4,param_5,param_6,param_7,0,*(undefined4 *)(param_1 + 0xc),0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}



/* ===== 626900  FUN_00626900  size=106 ===== */

undefined4 FUN_00626900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (DAT_009e2fb8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00626020(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* ===== 626970  FUN_00626970  size=164 ===== */

void __fastcall FUN_00626970(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_18 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb8a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18[0] = 0;
  FUN_00626a20(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),local_18);
  FUN_00629190(uVar1);
  local_8 = 0;
  uVar2 = FUN_00629210();
  iVar3 = QueryInterface<>(local_18[0],uVar2);
  if (-1 < iVar3) {
    piVar4 = (int *)FUN_00629220();
    (**(code **)(*piVar4 + 100))(piVar4,0xc);
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 626a20  FUN_00626a20  size=276 ===== */

int FUN_00626a20(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb8e0;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00626be0(uVar1);
  if (param_1 == 0) {
    local_18 = -0x7ff8ffa9;
  }
  else {
    FUN_00628210();
    local_8 = 0;
    uVar2 = FUN_00628290();
    local_18 = FUN_00628dc0(0,&DAT_00716f74,uVar2);
    if (-1 < local_18) {
      FUN_00629030();
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_006290b0();
      uVar3 = FUN_006282a0(uVar2);
      local_18 = QueryInterface<>(uVar3,uVar2);
      if (-1 < local_18) {
        piVar4 = (int *)FUN_006290c0();
        local_18 = (**(code **)(*piVar4 + 0x14))(piVar4,param_1,param_2);
      }
      local_8 = local_8 & 0xffffff00;
      FID_conflict__bad_alloc();
    }
    if (param_3 != (undefined4 *)0x0) {
      if (local_18 < 0) {
        local_28 = 0;
      }
      else {
        local_28 = FUN_006282b0();
      }
      *param_3 = local_28;
    }
    local_8 = 0xffffffff;
    FID_conflict__bad_alloc();
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 626b40  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fb908;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00628260(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 626b90  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fb938;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00629080(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 626be0  FUN_00626be0  size=596 ===== */

int FUN_00626be0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  short local_54 [2];
  short local_50 [2];
  undefined4 local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  CComCritSecLock<ATL::CComCriticalSection> local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb968;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::CComCritSecLock<ATL::CComCriticalSection>
            (local_18,(CComCriticalSection *)&DAT_009e4344,false);
  local_8 = 0;
  iVar2 = FUN_006343d0(uVar1);
  if (iVar2 < 0) {
    local_8 = 0xffffffff;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (local_18);
    iVar2 = 0;
  }
  else {
    DAT_009e2ff0 = func_0x05ea0cfc(s_WM_ATLGETHOST_0072544c);
    DAT_009e2ff4 = func_0x05ea0cfc(s_WM_ATLGETCONTROL_00725438);
    local_4c = 0x30;
    uVar3 = FUN_00628c60(&local_4c);
    uVar3 = FUN_00626e40(uVar3);
    local_1c = func_0x05eb0000(uVar3);
    if (local_1c == 0) {
      local_4c = 0x30;
      local_48 = 8;
      local_44 = FUN_00626e60;
      local_40 = 0;
      local_3c = 0;
      local_38 = FUN_00626e40();
      local_34 = 0;
      local_30 = func_0x05e70000(0,0x7f00);
      local_2c = 6;
      local_28 = 0;
      local_24 = FUN_00628c60();
      local_20 = 0;
      local_50[0] = func_0x05e20aee(&local_4c);
      if (local_50[0] == 0) {
        local_1c = 0;
      }
      else {
        FUN_00628b60(local_50);
        local_1c = 1;
      }
    }
    if (local_1c != 0) {
      memset(&local_4c,0,0x30);
      local_4c = 0x30;
      uVar3 = FUN_00628c70(&local_4c);
      uVar3 = FUN_00626e40(uVar3);
      local_1c = func_0x05eb0000(uVar3);
      if (local_1c == 0) {
        local_4c = 0x30;
        local_48 = 8;
        local_44 = FUN_00627640;
        local_40 = 0;
        local_3c = 0;
        local_38 = FUN_00626e40();
        local_34 = 0;
        local_30 = func_0x05e70000(0,0x7f00);
        local_2c = 6;
        local_28 = 0;
        local_24 = FUN_00628c70();
        local_20 = 0;
        local_54[0] = func_0x05e20aee(&local_4c);
        if (local_54[0] == 0) {
          local_1c = 0;
        }
        else {
          FUN_00628b60(local_54);
          local_1c = 1;
        }
      }
    }
    iVar2 = local_1c;
    local_8 = 0xffffffff;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (local_18);
  }
  *unaff_FS_OFFSET = local_10;
  return iVar2;
}



/* ===== 626e40  FUN_00626e40  size=17 ===== */

undefined4 __fastcall FUN_00626e40(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 626e60  FUN_00626e60  size=1144 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00626e60(undefined4 param_1,int param_2,short param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  HGLOBAL hGlobal;
  void *pvVar3;
  LPSTREAM *ppstm;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_FS_OFFSET;
  undefined4 uVar10;
  undefined4 uStack_a4;
  undefined *puStack_a0;
  undefined4 uStack_9c;
  undefined1 *local_84;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_44;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_34 [4];
  ulong local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  int local_1c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb9b0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_2 == 1) {
    OleInitialize((LPVOID)0x0);
    local_2c = func_0x02dc0c83();
    if (local_2c + 9U < 0x401) {
      uStack_9c = 0x626ef7;
      __MarkAllocaS(&stack0xffffff70,0xcccc);
    }
    else {
      uVar9 = 0xdddd;
      uStack_9c = 0x626f11;
      pvVar3 = malloc(local_2c + 9);
      uStack_9c = 0x626f1a;
      __MarkAllocaS(pvVar3,uVar9);
    }
    FUN_00628d70();
    local_8 = 0;
    iVar2 = FUN_00628db0();
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      FUN_00628d90();
      goto LAB_006272b7;
    }
    FUN_00628db0();
    uStack_9c = param_1;
    puStack_a0 = (undefined *)0x626f76;
    func_0x02dc0e15();
    puStack_a0 = &DAT_0072518e;
    uStack_a4 = param_1;
    func_0x02dd0000();
    local_24[0] = 0;
    local_44 = 0;
    if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
      local_44 = (uint)*(ushort *)*param_4;
    }
    FUN_00628cd0();
    local_8._0_1_ = 1;
    if ((local_44 != 0) &&
       (hGlobal = (HGLOBAL)func_0x02da0d22(0x42,local_44), hGlobal != (HGLOBAL)0x0)) {
      pvVar3 = (void *)func_0x02d90f28(hGlobal);
      ATL::Checked::memmove_s(pvVar3,local_44,(void *)(*param_4 + 2),local_44);
      func_0x02d90e81(hGlobal);
      ppstm = (LPSTREAM *)FUN_00628d60();
      CreateStreamOnHGlobal(hGlobal,1,ppstm);
    }
    local_28 = FUN_00627460();
    FUN_00628120();
    local_8._0_1_ = 2;
    FUN_00628210();
    local_8 = CONCAT31(local_8._1_3_,3);
    local_1c = FUN_00628db0();
    if (local_1c == 0) {
      local_78 = 0;
    }
    else {
      iVar2 = func_0x02d4000c(local_1c);
      local_30 = iVar2 + 1;
      lVar4 = ATL::AtlMultiply<int>((int *)&local_30,local_30,2);
      if (lVar4 < 0) {
        local_7c = 0;
      }
      else {
        if (((int)local_30 < 0x401) && (cVar1 = FUN_00627380(local_30), cVar1 != '\0')) {
          local_84 = (undefined1 *)&uStack_a4;
        }
        else {
          local_84 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                     Allocate(local_34,local_30);
        }
        local_7c = FUN_00627470(local_84,local_1c,local_30 >> 1,local_28);
      }
      local_78 = local_7c;
    }
    uVar10 = 0;
    uVar5 = FUN_00628290(0);
    uVar6 = FUN_00628d50(uVar5);
    iVar2 = FUN_00627ec0(local_78,param_1,uVar6,uVar5,uVar10);
    if (iVar2 < 0) {
      local_8._0_1_ = 2;
      FID_conflict__bad_alloc();
      local_8._0_1_ = 1;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_34);
      local_8 = (uint)local_8._1_3_ << 8;
      FID_conflict__bad_alloc();
      local_8 = 0xffffffff;
      FUN_00628d90();
      goto LAB_006272b7;
    }
    puVar7 = (undefined4 *)FUN_006282a0();
    iVar2 = (**(code **)*puVar7)(puVar7,&DAT_0072545c,local_24);
    if (iVar2 < 0) {
      local_8._0_1_ = 2;
      FID_conflict__bad_alloc();
      local_8._0_1_ = 1;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_34);
      local_8 = (uint)local_8._1_3_ << 8;
      FID_conflict__bad_alloc();
      local_8 = 0xffffffff;
      FUN_00628d90();
      goto LAB_006272b7;
    }
    uStack_9c = 0x6271dd;
    FUN_006272e0();
    local_8._0_1_ = 2;
    FID_conflict__bad_alloc();
    local_8._0_1_ = 1;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_34);
    local_8 = (uint)local_8._1_3_ << 8;
    FID_conflict__bad_alloc();
    local_8 = 0xffffffff;
    FUN_00628d90();
  }
  else if (param_2 == 0x82) {
    piVar8 = (int *)FUN_00627300();
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    OleUninitialize();
  }
  else if ((((param_2 == 0x210) && (param_3 == 1)) && (param_4 != (int *)0x0)) &&
          (uVar9 = func_0x02e2063e(), (uVar9 & 0x10000) != 0)) {
    func_0x02e2063e();
    uStack_9c = 0xffffffec;
    puStack_a0 = (undefined *)param_1;
    uStack_a4 = 0x6272a0;
    func_0x02e30886();
  }
  uStack_9c = param_1;
  puStack_a0 = (undefined *)0x6272b6;
  func_0x05e10489();
LAB_006272b7:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6272e0  FUN_006272e0  size=23 ===== */

void FUN_006272e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x02e30886(param_1,param_2,param_3);
  return;
}



/* ===== 627300  FUN_00627300  size=19 ===== */

void FUN_00627300(undefined4 param_1,undefined4 param_2)

{
  func_0x02e2063e(param_1,param_2);
  return;
}



/* ===== 627320  AtlMultiply<int>  size=90 ===== */

/* WARNING: Removing unreachable block (ram,0x0062734a) */
/* Library Function - Single Match
    long __cdecl ATL::AtlMultiply<int>(int *,int,int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

long __cdecl ATL::AtlMultiply<int>(int *param_1,int param_2,int param_3)

{
  long lVar1;
  ulonglong uVar2;
  
  uVar2 = __allmul(param_2,param_2 >> 0x1f,param_3,param_3 >> 0x1f);
  if (((longlong)uVar2 < 0x80000000) &&
     ((uVar2 < 0x8000000000000000 ||
      ((-0x100000001 < (longlong)uVar2 && (0x7fffffff < (uint)uVar2)))))) {
    *param_1 = (uint)uVar2;
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}



/* ===== 627380  FUN_00627380  size=171 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00627380(undefined4 param_1)

{
  int *unaff_FS_OFFSET;
  uint local_48;
  int local_28;
  int local_24;
  undefined1 local_1d;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x74ff48;
  local_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&local_48;
  *unaff_FS_OFFSET = (int)&local_14;
  local_1d = 1;
  local_8 = 0;
  local_28 = 0;
  local_24 = AtlAdd<>(&local_28,param_1,0x2000);
  if (local_24 < 0) {
    local_1d = 0;
  }
  else {
    local_1c = (undefined1 *)((int)&local_48 - local_28);
  }
  local_8 = 0xfffffffe;
  *unaff_FS_OFFSET = local_14;
  FUN_006ccf30();
  return;
}



/* ===== 627460  FUN_00627460  size=10 ===== */

undefined4 FUN_00627460(void)

{
  return 3;
}



/* ===== 627470  FUN_00627470  size=76 ===== */

undefined2 * __thiscall
FUN_00627470(undefined4 param_1,undefined2 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if ((param_2 == (undefined2 *)0x0) || (param_3 == 0)) {
    param_2 = (undefined2 *)0x0;
  }
  else {
    *param_2 = 0;
    iVar1 = func_0x02d609f2(param_5,0,param_3,0xffffffff,param_2,param_4,param_1);
    if (iVar1 == 0) {
      param_2 = (undefined2 *)0x0;
    }
  }
  return param_2;
}



/* ===== 6274c0  memmove_s  size=39 ===== */

/* Library Function - Single Match
    void __cdecl ATL::Checked::memmove_s(void *,unsigned int,void const *,unsigned int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug, Visual
   Studio 2012 Debug */

void __cdecl ATL::Checked::memmove_s(void *param_1,uint param_2,void *param_3,uint param_4)

{
  errno_t eVar1;
  
  eVar1 = memcpy_s(param_1,param_2,param_3,param_4);
  AtlCrtErrorCheck(eVar1);
  return;
}



/* ===== 6274f0  AtlCrtErrorCheck  size=76 ===== */

/* Library Function - Single Match
    int __cdecl ATL::AtlCrtErrorCheck(int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug, Visual
   Studio 2012 Debug */

int __cdecl ATL::AtlCrtErrorCheck(int param_1)

{
  switch(param_1) {
  case 0:
  case 0x50:
    break;
  default:
    FUN_006275a0(0x80004005);
    break;
  case 0xc:
    FUN_006275a0(0x8007000e);
    break;
  case 0x16:
  case 0x22:
    FUN_006275a0(0x80070057);
  }
  return param_1;
}



/* ===== 6275a0  FUN_006275a0  size=37 ===== */

void FUN_006275a0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006275d0(param_1);
  local_8 = *puVar1;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_8,(ThrowInfo *)&DAT_0074ff64);
}



/* ===== 6275d0  FUN_006275d0  size=24 ===== */

undefined4 * __thiscall FUN_006275d0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}



/* ===== 6275f0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fb9e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00628d20(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 627640  FUN_00627640  size=1299 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00627640(undefined4 param_1,int param_2,short param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  HGLOBAL hGlobal;
  void *pvVar3;
  LPSTREAM *ppstm;
  undefined4 uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int *unaff_FS_OFFSET;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  undefined1 *local_8c;
  undefined4 local_84;
  undefined4 local_80;
  uint local_48;
  undefined1 local_44 [4];
  int *local_40;
  int local_38;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_34 [4];
  ulong local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  int local_1c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fba38;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_2 == 1) {
    OleInitialize((LPVOID)0x0);
    local_40 = param_4;
    local_2c = func_0x02dc0c83();
    if (local_2c + 9U < 0x401) {
      uStack_a4 = 0x6276da;
      __MarkAllocaS(&stack0xffffff68,0xcccc);
    }
    else {
      uVar10 = 0xdddd;
      uStack_a4 = 0x6276f4;
      pvVar3 = malloc(local_2c + 9);
      uStack_a4 = 0x6276fd;
      __MarkAllocaS(pvVar3,uVar10);
    }
    FUN_00628d70();
    local_8 = 0;
    iVar2 = FUN_00628db0();
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      FUN_00628d90();
      goto LAB_00627b32;
    }
    FUN_00628db0();
    uStack_a4 = param_1;
    puStack_a8 = (undefined *)0x627759;
    func_0x02dc0e15();
    puStack_a8 = &DAT_0072518f;
    uStack_ac = param_1;
    func_0x02dd0000();
    local_24[0] = 0;
    local_48 = 0;
    if ((local_40 != (int *)0x0) && (*local_40 != 0)) {
      local_48 = (uint)*(ushort *)*local_40;
    }
    FUN_00628cd0();
    local_8._0_1_ = 1;
    if ((local_48 != 0) &&
       (hGlobal = (HGLOBAL)func_0x02da0d22(0x42,local_48), hGlobal != (HGLOBAL)0x0)) {
      pvVar3 = (void *)func_0x02d90f28(hGlobal);
      ATL::Checked::memmove_s(pvVar3,local_48,(void *)(*local_40 + 2),local_48);
      func_0x02d90e81(hGlobal);
      ppstm = (LPSTREAM *)FUN_00628d60();
      CreateStreamOnHGlobal(hGlobal,1,ppstm);
    }
    FUN_00627dd0();
    local_8._0_1_ = 2;
    uVar4 = FUN_00628d50(local_44);
    local_38 = FUN_00627b60(uVar4);
    if (local_38 < 0) {
      local_8._0_1_ = 1;
      FUN_00625fa0();
      local_8 = (uint)local_8._1_3_ << 8;
      FID_conflict__bad_alloc();
      local_8 = 0xffffffff;
      FUN_00628d90();
      goto LAB_00627b32;
    }
    local_28 = FUN_00627460();
    FUN_00628120();
    local_8._0_1_ = 3;
    FUN_00628210();
    local_8 = CONCAT31(local_8._1_3_,4);
    local_1c = FUN_00628db0();
    if (local_1c == 0) {
      local_80 = 0;
    }
    else {
      iVar2 = func_0x02d4000c(local_1c);
      local_30 = iVar2 + 1;
      lVar5 = ATL::AtlMultiply<int>((int *)&local_30,local_30,2);
      if (lVar5 < 0) {
        local_84 = 0;
      }
      else {
        if (((int)local_30 < 0x401) && (cVar1 = FUN_00627380(local_30), cVar1 != '\0')) {
          local_8c = (undefined1 *)&uStack_ac;
        }
        else {
          local_8c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                     Allocate(local_34,local_30);
        }
        local_84 = FUN_00627470(local_8c,local_1c,local_30 >> 1,local_28);
      }
      local_80 = local_84;
    }
    uVar4 = FUN_00627e60();
    uVar6 = FUN_00628290(uVar4);
    uVar7 = FUN_00628d50(uVar6);
    local_38 = FUN_00627ec0(local_80,param_1,uVar7,uVar6,uVar4);
    if (local_38 < 0) {
      local_8._0_1_ = 3;
      FID_conflict__bad_alloc();
      local_8._0_1_ = 2;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_34);
      local_8._0_1_ = 1;
      FUN_00625fa0();
      local_8 = (uint)local_8._1_3_ << 8;
      FID_conflict__bad_alloc();
      local_8 = 0xffffffff;
      FUN_00628d90();
      goto LAB_00627b32;
    }
    puVar8 = (undefined4 *)FUN_006282a0();
    local_38 = (**(code **)*puVar8)(puVar8,&DAT_0072546c,local_24);
    if (local_38 < 0) {
      local_8._0_1_ = 3;
      FID_conflict__bad_alloc();
      local_8._0_1_ = 2;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_34);
      local_8._0_1_ = 1;
      FUN_00625fa0();
      local_8 = (uint)local_8._1_3_ << 8;
      FID_conflict__bad_alloc();
      local_8 = 0xffffffff;
      FUN_00628d90();
      goto LAB_00627b32;
    }
    uStack_a4 = 0x627a4e;
    FUN_006272e0();
    local_8._0_1_ = 3;
    FID_conflict__bad_alloc();
    local_8._0_1_ = 2;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_34);
    local_8._0_1_ = 1;
    FUN_00625fa0();
    local_8 = (uint)local_8._1_3_ << 8;
    FID_conflict__bad_alloc();
    local_8 = 0xffffffff;
    FUN_00628d90();
  }
  else if (param_2 == 0x82) {
    piVar9 = (int *)FUN_00627300();
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))();
    }
    OleUninitialize();
  }
  else if ((((param_2 == 0x210) && (param_3 == 1)) && (param_4 != (int *)0x0)) &&
          (uVar10 = func_0x02e2063e(), (uVar10 & 0x10000) != 0)) {
    func_0x02e2063e();
    uStack_a4 = 0xffffffec;
    puStack_a8 = (undefined *)param_1;
    uStack_ac = 0x627b1b;
    func_0x02e30886();
  }
  uStack_a4 = param_1;
  puStack_a8 = (undefined *)0x627b31;
  func_0x05e10489();
LAB_00627b32:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 627b60  FUN_00627b60  size=617 ===== */

void FUN_00627b60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  uint local_428;
  uint local_41c;
  undefined1 local_418 [1004];
  uint local_2c;
  void *local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  short local_14 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fba68;
  local_10 = *unaff_FS_OFFSET;
  local_2c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_2 = 0;
  if ((((param_1 == (int *)0x0) ||
       (local_20 = (**(code **)(*param_1 + 0xc))(param_1,local_14,2,&local_1c,local_2c),
       local_20 < 0)) ||
      (local_20 = (**(code **)(*param_1 + 0xc))(param_1,local_24,4,&local_1c), local_20 < 0)) ||
     (local_20 = (**(code **)(*param_1 + 0xc))(param_1,&local_18,4,&local_1c), local_20 < 0))
  goto LAB_00627db0;
  if (local_18 != 0) {
    FUN_00627df0(local_18);
    local_8 = 0;
    iVar1 = FUN_00627e40();
    if (iVar1 == 0) {
      local_8 = 0xffffffff;
      FUN_00625fa0();
      goto LAB_00627db0;
    }
    memset(local_28,0,local_18 * 2 + 2);
    local_20 = (**(code **)(*param_1 + 0xc))(param_1,local_28,local_18 << 1,&local_1c);
    if (local_20 < 0) {
      local_8 = 0xffffffff;
      FUN_00625fa0();
      goto LAB_00627db0;
    }
    uVar2 = FUN_00627e70();
    *param_2 = uVar2;
    local_8 = 0xffffffff;
    FUN_00625fa0();
  }
  if (((local_14[0] == 0x37a) || (local_14[0] == 0x37b)) &&
     (local_20 = (**(code **)(*param_1 + 0xc))(param_1,&local_41c,4,&local_1c), -1 < local_20)) {
    for (local_41c = local_41c - 4; local_41c != 0; local_41c = local_41c - local_1c) {
      if (local_41c < 1000) {
        local_428 = local_41c;
      }
      else {
        local_428 = 1000;
      }
      (**(code **)(*param_1 + 0xc))(param_1,local_418,local_428,&local_1c);
    }
  }
LAB_00627db0:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 627dd0  FUN_00627dd0  size=23 ===== */

undefined4 * __fastcall FUN_00627dd0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 627df0  FUN_00627df0  size=75 ===== */

undefined4 * __thiscall FUN_00627df0(undefined4 *param_1,UINT param_2)

{
  char cVar1;
  BSTR pOVar2;
  
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    pOVar2 = SysAllocStringLen((OLECHAR *)0x0,param_2);
    *param_1 = pOVar2;
    cVar1 = FUN_00627ea0();
    if (cVar1 != '\0') {
      FUN_006275a0(0x8007000e);
    }
  }
  return param_1;
}



/* ===== 627e40  FUN_00627e40  size=23 ===== */

void __fastcall FUN_00627e40(undefined4 *param_1)

{
  SysStringLen((BSTR)*param_1);
  return;
}



/* ===== 627e60  FUN_00627e60  size=16 ===== */

undefined4 __fastcall FUN_00627e60(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 627e70  FUN_00627e70  size=33 ===== */

undefined4 __fastcall FUN_00627e70(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 627ea0  FUN_00627ea0  size=24 ===== */

bool __fastcall FUN_00627ea0(int *param_1)

{
  return *param_1 == 0;
}



/* ===== 627ec0  FUN_00627ec0  size=41 ===== */

void FUN_00627ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00627ef0(param_1,param_2,param_3,param_4,0,&DAT_007326ec,0,param_5);
  return;
}



/* ===== 627ef0  FUN_00627ef0  size=400 ===== */

int FUN_00627ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                uint *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbab0;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00626be0(uVar1);
  FUN_00628210();
  local_8 = 0;
  FUN_00628210();
  local_8._0_1_ = 1;
  uVar2 = FUN_00628290();
  local_18 = FUN_00628dc0(0,&DAT_00716f74,uVar2);
  if (-1 < local_18) {
    FUN_00628f90();
    local_8._0_1_ = 2;
    puVar3 = (undefined4 *)FUN_006282a0();
    uVar2 = FUN_00629010();
    (**(code **)*puVar3)(puVar3,&DAT_0072545c,uVar2);
    FUN_00628080(param_1);
    local_8._0_1_ = 3;
    piVar4 = (int *)FUN_00629020();
    uVar2 = FUN_00628290(param_6,param_7,param_8);
    uVar2 = FUN_00627e60(param_2,param_3,uVar2);
    local_18 = (**(code **)(*piVar4 + 0x28))(piVar4,uVar2);
    local_8._0_1_ = 2;
    FUN_00625fa0();
    local_8._0_1_ = 1;
    FID_conflict__bad_alloc();
  }
  if (param_4 != (undefined4 *)0x0) {
    if (local_18 < 0) {
      *param_4 = 0;
    }
    else {
      *param_4 = local_14;
    }
  }
  if (param_5 != (uint *)0x0) {
    if (local_18 < 0) {
      *param_5 = 0;
    }
    else {
      *param_5 = (local_18 < 0) - 1 & local_1c;
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 628080  FUN_00628080  size=73 ===== */

undefined4 * __thiscall FUN_00628080(undefined4 *param_1,OLECHAR *param_2)

{
  char cVar1;
  BSTR pOVar2;
  
  if (param_2 == (OLECHAR *)0x0) {
    *param_1 = 0;
  }
  else {
    pOVar2 = SysAllocString(param_2);
    *param_1 = pOVar2;
    cVar1 = FUN_00627ea0();
    if (cVar1 != '\0') {
      FUN_006275a0(0x8007000e);
    }
  }
  return param_1;
}



/* ===== 6280d0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbad8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00628fe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 628120  FUN_00628120  size=23 ===== */

undefined4 * __fastcall FUN_00628120(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 628140  Allocate  size=77 ===== */

/* Library Function - Single Match
    public: void * __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::Allocate(unsigned long)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void * __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::Allocate
          (CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *this,ulong param_1)

{
  ulong uVar1;
  CAtlSafeAllocBufferNode *this_00;
  void *pvVar2;
  
  uVar1 = AtlAddThrow<unsigned_long>(param_1,8);
  this_00 = (CAtlSafeAllocBufferNode *)FUN_00628190(uVar1);
  if (this_00 == (CAtlSafeAllocBufferNode *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    *(undefined4 *)this_00 = *(undefined4 *)this;
    *(CAtlSafeAllocBufferNode **)this = this_00;
    pvVar2 = CAtlSafeAllocBufferNode::GetData(this_00);
  }
  return pvVar2;
}



/* ===== 628190  FUN_00628190  size=18 ===== */

void FUN_00628190(size_t param_1)

{
  malloc(param_1);
  return;
}



/* ===== 6281b0  ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>  size=55 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<class ATL::CCRTAllocator>(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
          (CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *this)

{
  undefined4 uVar1;
  
  while (*(int *)this != 0) {
    uVar1 = *(undefined4 *)this;
    *(undefined4 *)this = **(undefined4 **)this;
    FUN_006281f0(uVar1);
  }
  return;
}



/* ===== 6281f0  FUN_006281f0  size=18 ===== */

void FUN_006281f0(void *param_1)

{
  free(param_1);
  return;
}



/* ===== 628210  FUN_00628210  size=78 ===== */

undefined4 __fastcall FUN_00628210(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbb08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629370(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 628260  FUN_00628260  size=37 ===== */

void __fastcall FUN_00628260(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 628290  FUN_00628290  size=14 ===== */

undefined4 __fastcall FUN_00628290(undefined4 param_1)

{
  return param_1;
}



/* ===== 6282a0  FUN_006282a0  size=16 ===== */

undefined4 __fastcall FUN_006282a0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6282b0  FUN_006282b0  size=33 ===== */

undefined4 __fastcall FUN_006282b0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 6282e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbb38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006291e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 628330  FUN_00628330  size=333 ===== */

void __thiscall FUN_00628330(int param_1,char *param_2)

{
  longlong lVar1;
  size_t sVar2;
  OLECHAR *psz;
  int *unaff_FS_OFFSET;
  char *pcVar3;
  uint uStack_50;
  _union_2683 local_2c;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x750108;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_14;
  DAT_009e2fbc = 0;
  FUN_00626970();
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar3 = s_CWebWindow__Navigate_00725324;
    FUN_00402830(s_CWebWindow__Navigate_00725324);
    FUN_0047c690(pcVar3);
    pcVar3 = param_2;
    FUN_00402830(param_2);
    FUN_0047c690(pcVar3);
    sVar2 = strlen(param_2);
    lVar1 = (ulonglong)(sVar2 + 1) * 2;
    psz = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    func_0x02d609f2(0,0,param_2,0xffffffff,psz,sVar2 + 1);
    VariantInit((VARIANTARG *)&local_2c.n2);
    local_2c.n2.vt = 8;
    local_2c._8_4_ = SysAllocString(psz);
    operator_delete__(psz);
    local_8 = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0xd0))(*(undefined4 *)(param_1 + 8),&local_2c,0,0,0,0);
    local_8 = 0xfffffffe;
    VariantClear((VARIANTARG *)&local_2c.n2);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 6284c0  FUN_006284c0  size=465 ===== */

void __thiscall FUN_006284c0(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  int *unaff_FS_OFFSET;
  uint uStack_70;
  _union_2683 local_4c;
  OLECHAR *local_38;
  _union_2683 *local_34;
  uint local_30;
  _union_2683 local_2c;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x750128;
  uStack_70 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_70;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_00626970();
  local_34 = (_union_2683 *)0x0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    sVar1 = strlen(param_2);
    local_30 = sVar1 + 1;
    local_38 = operator_new__(-(uint)((int)((ulonglong)local_30 * 2 >> 0x20) != 0) |
                              (uint)((ulonglong)local_30 * 2));
    func_0x02d609f2(0,0,param_2,0xffffffff,local_38,local_30);
    VariantInit((VARIANTARG *)&local_2c.n2);
    local_2c.n2.vt = 8;
    local_2c._8_4_ = SysAllocString(local_38);
    operator_delete__(local_38);
    local_30 = strlen(param_3);
    if (0 < (int)local_30) {
      local_30 = local_30 + 1;
      local_38 = operator_new__(-(uint)((int)((ulonglong)local_30 * 2 >> 0x20) != 0) |
                                (uint)((ulonglong)local_30 * 2));
      func_0x02d609f2(0,0,param_3,0xffffffff,local_38,local_30);
      VariantInit((VARIANTARG *)&local_4c.n2);
      local_4c.n2.vt = 8;
      local_4c._8_4_ = SysAllocString(local_38);
      operator_delete__(local_38);
      local_34 = &local_4c;
    }
    local_8 = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0xd0))
              (*(undefined4 *)(param_1 + 8),&local_2c,0,0,0,local_34);
    local_8 = 0xfffffffe;
    VariantClear((VARIANTARG *)&local_2c.n2);
    if (local_34 != (_union_2683 *)0x0) {
      VariantClear((VARIANTARG *)&local_34->n2);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 6286d0  FUN_006286d0  size=25 ===== */

void __thiscall FUN_006286d0(int param_1,char *param_2,char *param_3,char *param_4)

{
  int *unaff_FS_OFFSET;
  char *pcVar1;
  uint uStack_94;
  SAFEARRAYBOUND SStack_70;
  void *pvStack_68;
  _union_2683 _Stack_64;
  OLECHAR *pOStack_54;
  _union_2683 *p_Stack_50;
  _union_2683 _Stack_4c;
  _union_2683 _Stack_3c;
  uint uStack_28;
  _union_2683 *p_Stack_24;
  _union_2683 *p_Stack_20;
  undefined1 *puStack_1c;
  int iStack_14;
  undefined1 *puStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  iStack_14 = *unaff_FS_OFFSET;
  uStack_c = DAT_007726e4 ^ 0x750148;
  uStack_94 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puStack_1c = (undefined1 *)&uStack_94;
  *unaff_FS_OFFSET = (int)&iStack_14;
  FUN_00626970();
  p_Stack_24 = (_union_2683 *)0x0;
  p_Stack_20 = (_union_2683 *)0x0;
  p_Stack_50 = (_union_2683 *)0x0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar1 = s_CWebWindow__Navigate3_0072533c;
    FUN_00402830(s_CWebWindow__Navigate3_0072533c);
    FUN_0047c690(pcVar1);
    pcVar1 = param_2;
    FUN_00402830(param_2);
    FUN_0047c690(pcVar1);
    uStack_28 = strlen(param_2);
    uStack_28 = uStack_28 + 1;
    pOStack_54 = operator_new__(-(uint)((int)((ulonglong)uStack_28 * 2 >> 0x20) != 0) |
                                (uint)((ulonglong)uStack_28 * 2));
    func_0x02d609f2(0,0,param_2,0xffffffff,pOStack_54,uStack_28);
    VariantInit((VARIANTARG *)&_Stack_3c.n2);
    _Stack_3c.n2.vt = 8;
    _Stack_3c._8_4_ = SysAllocString(pOStack_54);
    operator_delete__(pOStack_54);
    p_Stack_24 = &_Stack_3c;
    uStack_28 = strlen(param_4);
    if (0 < (int)uStack_28) {
      uStack_28 = uStack_28 + 1;
      pOStack_54 = operator_new__(-(uint)((int)((ulonglong)uStack_28 * 2 >> 0x20) != 0) |
                                  (uint)((ulonglong)uStack_28 * 2));
      func_0x02d609f2(0,0,param_4,0xffffffff,pOStack_54,uStack_28);
      VariantInit((VARIANTARG *)&_Stack_64.n2);
      _Stack_64.n2.vt = 8;
      _Stack_64._8_4_ = SysAllocString(pOStack_54);
      operator_delete__(pOStack_54);
      p_Stack_50 = &_Stack_64;
    }
    uStack_28 = strlen(param_3);
    if (0 < (int)uStack_28) {
      VariantInit((VARIANTARG *)&_Stack_4c.n2);
      SStack_70.cElements = uStack_28;
      SStack_70.lLbound = 0;
      _Stack_4c._8_4_ = SafeArrayCreate(0x11,1,&SStack_70);
      _Stack_4c.n2.vt = 0x2011;
      SafeArrayAccessData((SAFEARRAY *)_Stack_4c._8_4_,&pvStack_68);
      memcpy(pvStack_68,param_3,uStack_28);
      SafeArrayUnaccessData((SAFEARRAY *)_Stack_4c._8_4_);
      p_Stack_20 = &_Stack_4c;
    }
    uStack_8 = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0xd0))
              (*(undefined4 *)(param_1 + 8),p_Stack_24,0,0,p_Stack_20,p_Stack_50);
    uStack_8 = 0xfffffffe;
    VariantClear((VARIANTARG *)&p_Stack_24->n2);
    if (p_Stack_20 != (_union_2683 *)0x0) {
      VariantClear((VARIANTARG *)&p_Stack_20->n2);
    }
    if (p_Stack_50 != (_union_2683 *)0x0) {
      VariantClear((VARIANTARG *)&p_Stack_50->n2);
    }
  }
  *unaff_FS_OFFSET = iStack_14;
  return;
}



/* ===== 6286e9  FUN_006286e9  size=636 ===== */

void __fastcall FUN_006286e9(undefined4 param_1)

{
  longlong lVar1;
  size_t sVar2;
  void *pvVar3;
  BSTR pOVar4;
  SAFEARRAY *pSVar5;
  uint unaff_EBP;
  int *unaff_FS_OFFSET;
  char *pcVar6;
  undefined4 uVar7;
  uint uStack_10;
  
  uStack_10 = DAT_007726e4;
  *(uint *)(unaff_EBP - 8) = *(uint *)(unaff_EBP - 8) ^ DAT_007726e4;
  uStack_10 = uStack_10 ^ unaff_EBP;
  *unaff_FS_OFFSET = unaff_EBP - 0x10;
  *(uint **)(unaff_EBP - 0x18) = &uStack_10;
  *(undefined4 *)(unaff_EBP - 0x80) = param_1;
  FUN_00626970();
  *(undefined4 *)(unaff_EBP - 0x20) = 0;
  *(undefined4 *)(unaff_EBP - 0x1c) = 0;
  *(undefined4 *)(unaff_EBP - 0x4c) = 0;
  if ((*(int *)(unaff_EBP + 8) != 0) && (**(char **)(unaff_EBP + 8) != '\0')) {
    pcVar6 = s_CWebWindow__Navigate3_0072533c;
    FUN_00402830(s_CWebWindow__Navigate3_0072533c);
    FUN_0047c690(pcVar6);
    uVar7 = *(undefined4 *)(unaff_EBP + 8);
    FUN_00402830(uVar7);
    FUN_0047c690(uVar7);
    sVar2 = strlen(*(char **)(unaff_EBP + 8));
    *(size_t *)(unaff_EBP - 0x24) = sVar2 + 1;
    lVar1 = (ulonglong)*(uint *)(unaff_EBP - 0x24) * 2;
    pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(void **)(unaff_EBP - 0x70) = pvVar3;
    *(undefined4 *)(unaff_EBP - 0x50) = *(undefined4 *)(unaff_EBP - 0x70);
    func_0x02d609f2(0,0,*(undefined4 *)(unaff_EBP + 8),0xffffffff,*(undefined4 *)(unaff_EBP - 0x50),
                    *(undefined4 *)(unaff_EBP - 0x24));
    VariantInit((VARIANTARG *)(unaff_EBP - 0x38));
    *(undefined2 *)(unaff_EBP - 0x38) = 8;
    pOVar4 = SysAllocString(*(OLECHAR **)(unaff_EBP - 0x50));
    *(BSTR *)(unaff_EBP - 0x30) = pOVar4;
    *(undefined4 *)(unaff_EBP - 0x74) = *(undefined4 *)(unaff_EBP - 0x50);
    operator_delete__(*(void **)(unaff_EBP - 0x74));
    *(uint *)(unaff_EBP - 0x20) = unaff_EBP - 0x38;
    sVar2 = strlen(*(char **)(unaff_EBP + 0x10));
    *(size_t *)(unaff_EBP - 0x24) = sVar2;
    if (0 < *(int *)(unaff_EBP - 0x24)) {
      *(int *)(unaff_EBP - 0x24) = *(int *)(unaff_EBP - 0x24) + 1;
      lVar1 = (ulonglong)*(uint *)(unaff_EBP - 0x24) * 2;
      pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      *(void **)(unaff_EBP - 0x78) = pvVar3;
      *(undefined4 *)(unaff_EBP - 0x50) = *(undefined4 *)(unaff_EBP - 0x78);
      func_0x02d609f2(0,0,*(undefined4 *)(unaff_EBP + 0x10),0xffffffff,
                      *(undefined4 *)(unaff_EBP - 0x50),*(undefined4 *)(unaff_EBP - 0x24));
      VariantInit((VARIANTARG *)(unaff_EBP - 0x60));
      *(undefined2 *)(unaff_EBP - 0x60) = 8;
      pOVar4 = SysAllocString(*(OLECHAR **)(unaff_EBP - 0x50));
      *(BSTR *)(unaff_EBP - 0x58) = pOVar4;
      *(undefined4 *)(unaff_EBP - 0x7c) = *(undefined4 *)(unaff_EBP - 0x50);
      operator_delete__(*(void **)(unaff_EBP - 0x7c));
      *(uint *)(unaff_EBP - 0x4c) = unaff_EBP - 0x60;
    }
    sVar2 = strlen(*(char **)(unaff_EBP + 0xc));
    *(size_t *)(unaff_EBP - 0x24) = sVar2;
    if (0 < *(int *)(unaff_EBP - 0x24)) {
      VariantInit((VARIANTARG *)(unaff_EBP - 0x48));
      *(undefined4 *)(unaff_EBP - 0x6c) = *(undefined4 *)(unaff_EBP - 0x24);
      *(undefined4 *)(unaff_EBP - 0x68) = 0;
      pSVar5 = SafeArrayCreate(0x11,1,(SAFEARRAYBOUND *)(unaff_EBP - 0x6c));
      *(SAFEARRAY **)(unaff_EBP - 0x40) = pSVar5;
      *(undefined2 *)(unaff_EBP - 0x48) = 0x2011;
      SafeArrayAccessData(*(SAFEARRAY **)(unaff_EBP - 0x40),(void **)(unaff_EBP - 100));
      memcpy(*(void **)(unaff_EBP - 100),*(void **)(unaff_EBP + 0xc),*(size_t *)(unaff_EBP - 0x24));
      SafeArrayUnaccessData(*(SAFEARRAY **)(unaff_EBP - 0x40));
      *(uint *)(unaff_EBP - 0x1c) = unaff_EBP - 0x48;
    }
    *(undefined4 *)(unaff_EBP - 4) = 0;
    (**(code **)(**(int **)(*(int *)(unaff_EBP - 0x80) + 8) + 0xd0))
              (*(undefined4 *)(*(int *)(unaff_EBP - 0x80) + 8),*(undefined4 *)(unaff_EBP - 0x20),0,0
               ,*(undefined4 *)(unaff_EBP - 0x1c),*(undefined4 *)(unaff_EBP - 0x4c));
    *(undefined4 *)(unaff_EBP - 4) = 0xfffffffe;
    VariantClear(*(VARIANTARG **)(unaff_EBP - 0x20));
    if (*(int *)(unaff_EBP - 0x1c) != 0) {
      VariantClear(*(VARIANTARG **)(unaff_EBP - 0x1c));
    }
    if (*(int *)(unaff_EBP - 0x4c) != 0) {
      VariantClear(*(VARIANTARG **)(unaff_EBP - 0x4c));
    }
  }
  *unaff_FS_OFFSET = *(int *)(unaff_EBP - 0x10);
  return;
}



/* ===== 6289a0  FUN_006289a0  size=31 ===== */

void __thiscall FUN_006289a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return;
}



/* ===== 6289c0  FUN_006289c0  size=74 ===== */

void __thiscall FUN_006289c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  func_0x05e607be(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                  *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                  *(undefined4 *)(param_1 + 0x24),0);
  return;
}



/* ===== 628a10  FUN_00628a10  size=31 ===== */

void __thiscall FUN_00628a10(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  return;
}



/* ===== 628a30  FUN_00628a30  size=79 ===== */

void __thiscall FUN_00628a30(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00625870(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                 *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  }
  return;
}



/* ===== 628a80  FUN_00628a80  size=72 ===== */

void __thiscall FUN_00628a80(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006289a0(param_2,param_3);
  func_0x05e607be(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                  *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                  *(undefined4 *)(param_1 + 0x24),1);
  return;
}



/* ===== 628ad0  FUN_00628ad0  size=63 ===== */

void __fastcall FUN_00628ad0(int param_1)

{
  FUN_006289c0(0,0);
  FUN_00628a30(0,0);
  func_0x02e0031d(*(undefined4 *)(param_1 + 0x10),0);
  func_0x05e20290(*(undefined4 *)(param_1 + 0x14));
  return;
}



/* ===== 628b10  FUN_00628b10  size=61 ===== */

void __fastcall FUN_00628b10(int param_1)

{
  func_0x05e70c68(*(undefined4 *)(param_1 + 0x14),0x101,0x11,0);
  func_0x02e0031d(*(undefined4 *)(param_1 + 0x10),5);
  func_0x05e20290(*(undefined4 *)(param_1 + 0x10));
  return;
}



/* ===== 628b50  FUN_00628b50  size=11 ===== */

void FUN_00628b50(void)

{
  return;
}



/* ===== 628b60  FUN_00628b60  size=248 ===== */

undefined4 __thiscall FUN_00628b60(uint *param_1,uint param_2)

{
  bool bVar1;
  void *pvVar2;
  uint local_1c;
  
  if (param_1[1] == param_1[2]) {
    if ((param_2 < *param_1) || (*param_1 + param_1[2] * 2 <= param_2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      FUN_006275a0(0x80004005);
    }
    if (param_1[2] == 0) {
      local_1c = 1;
    }
    else {
      local_1c = param_1[1] << 1;
    }
    if (((int)local_1c < 0) || (0x3fffffff < local_1c)) {
      return 0;
    }
    pvVar2 = _recalloc((void *)*param_1,local_1c,2);
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    param_1[2] = local_1c;
    *param_1 = (uint)pvVar2;
  }
  InternalSetAtIndex(param_1[1],param_2);
  param_1[1] = param_1[1] + 1;
  return 1;
}



/* ===== 628c60  FUN_00628c60  size=10 ===== */

char * FUN_00628c60(void)

{
  return s_AtlAxWin90_0072547c;
}



/* ===== 628c70  FUN_00628c70  size=10 ===== */

char * FUN_00628c70(void)

{
  return s_AtlAxWinLic90_00725488;
}



/* ===== 628c80  FUN_00628c80  size=37 ===== */

void __fastcall FUN_00628c80(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 628cb0  FUN_00628cb0  size=16 ===== */

undefined4 __fastcall FUN_00628cb0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 628cc0  FUN_00628cc0  size=16 ===== */

undefined4 __fastcall FUN_00628cc0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 628cd0  FUN_00628cd0  size=78 ===== */

undefined4 __fastcall FUN_00628cd0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbb68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006292e0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 628d20  FUN_00628d20  size=37 ===== */

void __fastcall FUN_00628d20(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 628d50  FUN_00628d50  size=16 ===== */

undefined4 __fastcall FUN_00628d50(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 628d60  FUN_00628d60  size=14 ===== */

undefined4 __fastcall FUN_00628d60(undefined4 param_1)

{
  return param_1;
}



/* ===== 628d70  FUN_00628d70  size=24 ===== */

undefined4 * __thiscall FUN_00628d70(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}



/* ===== 628d90  FUN_00628d90  size=19 ===== */

void __fastcall FUN_00628d90(undefined4 param_1)

{
  Free(param_1);
  return;
}



/* ===== 628db0  FUN_00628db0  size=16 ===== */

undefined4 __fastcall FUN_00628db0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 628dc0  FUN_00628dc0  size=364 ===== */

int FUN_00628dc0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int *local_30;
  int local_1c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fbb9b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_3 == (undefined4 *)0x0) {
    local_1c = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    local_1c = -0x7ff8fff2;
    local_8 = 0;
    pvVar1 = operator_new(0xf4);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar1 == (void *)0x0) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = (int *)FUN_006293b0(param_1);
    }
    local_8 = 0xffffffff;
    if (local_30 != (int *)0x0) {
      FUN_00628f50(param_1);
      FUN_00628f60();
      local_1c = FUN_00629520();
      if (-1 < local_1c) {
        local_1c = FUN_00629570();
      }
      if (-1 < local_1c) {
        local_1c = FUN_00628f40();
      }
      FUN_00628f70();
      if (local_1c == 0) {
        local_1c = (**(code **)*local_30)(local_30,param_2,param_3);
      }
      if ((local_1c != 0) && (local_30 != (int *)0x0)) {
        (**(code **)(*local_30 + 0xc))(1);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 628f40  FUN_00628f40  size=13 ===== */

undefined4 FUN_00628f40(void)

{
  return 0;
}



/* ===== 628f50  FUN_00628f50  size=13 ===== */

void FUN_00628f50(void)

{
  return;
}



/* ===== 628f60  FUN_00628f60  size=11 ===== */

void FUN_00628f60(void)

{
  return;
}



/* ===== 628f70  FUN_00628f70  size=19 ===== */

void FUN_00628f70(void)

{
  return;
}



/* ===== 628f90  FUN_00628f90  size=78 ===== */

undefined4 __fastcall FUN_00628f90(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbbc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629330(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 628fe0  FUN_00628fe0  size=37 ===== */

void __fastcall FUN_00628fe0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 629010  FUN_00629010  size=14 ===== */

undefined4 __fastcall FUN_00629010(undefined4 param_1)

{
  return param_1;
}



/* ===== 629020  FUN_00629020  size=16 ===== */

undefined4 __fastcall FUN_00629020(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 629030  FUN_00629030  size=78 ===== */

undefined4 __fastcall FUN_00629030(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbbf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629350(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 629080  FUN_00629080  size=37 ===== */

void __fastcall FUN_00629080(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 6290b0  FUN_006290b0  size=14 ===== */

undefined4 __fastcall FUN_006290b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6290c0  FUN_006290c0  size=16 ===== */

undefined4 __fastcall FUN_006290c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6290d0  FUN_006290d0  size=108 ===== */

undefined4 __thiscall FUN_006290d0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbc28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629140(uVar1);
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_007300cc,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 629140  FUN_00629140  size=78 ===== */

undefined4 __fastcall FUN_00629140(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbc58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006292c0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 629190  FUN_00629190  size=78 ===== */

undefined4 __fastcall FUN_00629190(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbc88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629390(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6291e0  FUN_006291e0  size=37 ===== */

void __fastcall FUN_006291e0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 629210  FUN_00629210  size=14 ===== */

undefined4 __fastcall FUN_00629210(undefined4 param_1)

{
  return param_1;
}



/* ===== 629220  FUN_00629220  size=16 ===== */

undefined4 __fastcall FUN_00629220(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 629230  InternalSetAtIndex  size=132 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CSimpleArray<class CDHtmlControlSink *,class
   ATL::CSimpleArrayEqualHelper<class CDHtmlControlSink *> >::InternalSetAtIndex(int,class
   CDHtmlControlSink * const &)
    public: void __thiscall ATL::CSimpleArray<class CDHtmlElementEventSink *,class
   ATL::CSimpleArrayEqualHelper<class CDHtmlElementEventSink *> >::InternalSetAtIndex(int,class
   CDHtmlElementEventSink * const &)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __thiscall InternalSetAtIndex(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbcc9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00634460(2,*param_1 + param_2 * 2,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_00633540(param_3);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6292c0  FUN_006292c0  size=23 ===== */

undefined4 * __fastcall FUN_006292c0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 6292e0  FUN_006292e0  size=23 ===== */

undefined4 * __fastcall FUN_006292e0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 629300  Free  size=34 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CHeapPtrBase<char,class ATL::CCRTAllocator>::Free(void)
    public: void __thiscall ATL::CHeapPtrBase<struct tagDBPROPSET,class
   ATL::CComAllocator>::Free(void)
    public: void __thiscall ATL::CHeapPtrBase<struct tagPROPVARIANT,class
   ATL::CComAllocator>::Free(void)
    public: void __thiscall ATL::CHeapPtrBase<wchar_t,class ATL::CComAllocator>::Free(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall Free(undefined4 *param_1)

{
  __freea((void *)*param_1);
  *param_1 = 0;
  return;
}



/* ===== 629330  FUN_00629330  size=23 ===== */

undefined4 * __fastcall FUN_00629330(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 629350  FUN_00629350  size=23 ===== */

undefined4 * __fastcall FUN_00629350(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 629370  FUN_00629370  size=23 ===== */

undefined4 * __fastcall FUN_00629370(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 629390  FUN_00629390  size=23 ===== */

undefined4 * __fastcall FUN_00629390(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 6293b0  FUN_006293b0  size=160 ===== */

undefined4 * __thiscall FUN_006293b0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 *local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbd06;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005ab5f0(uVar1);
  FUN_006294b0();
  local_8 = 0;
  *param_1 = &PTR_FUN_0072549c;
  local_18 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    local_18 = param_2;
  }
  FUN_0062ac30(local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  (**(code **)(*(int *)PTR_PTR_007a857c + 4))();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 629450  ~_ExceptionPtr_normal  size=75 ===== */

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
  
  puStack_c = &LAB_006fbd38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006294a0(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6294a0  FUN_006294a0  size=11 ===== */

void FUN_006294a0(void)

{
  return;
}



/* ===== 6294b0  FUN_006294b0  size=78 ===== */

undefined4 __fastcall FUN_006294b0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fbd68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629500(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 629500  FUN_00629500  size=23 ===== */

undefined4 * __fastcall FUN_00629500(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 629520  FUN_00629520  size=50 ===== */

int __fastcall FUN_00629520(undefined4 param_1)

{
  undefined4 local_8;
  
  local_8 = FUN_00629560(param_1);
  if (-1 < local_8) {
    local_8 = FUN_00629560(param_1);
  }
  return local_8;
}



/* ===== 629560  FUN_00629560  size=13 ===== */

undefined4 FUN_00629560(void)

{
  return 0;
}



/* ===== 629570  FUN_00629570  size=63 ===== */

undefined4 __fastcall FUN_00629570(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_006295c0(param_1);
  FUN_006295b0();
  uVar1 = FUN_006295b0();
  FUN_006295e0();
  return uVar1;
}



/* ===== 6295b0  FUN_006295b0  size=13 ===== */

undefined4 FUN_006295b0(void)

{
  return 0;
}



/* ===== 6295c0  FUN_006295c0  size=28 ===== */

void __fastcall FUN_006295c0(undefined4 param_1)

{
  FUN_00629600(param_1);
  return;
}



/* ===== 6295e0  FUN_006295e0  size=20 ===== */

void __fastcall FUN_006295e0(undefined4 param_1)

{
  FUN_00629620(param_1);
  return;
}



/* ===== 629600  FUN_00629600  size=25 ===== */

int FUN_00629600(int *param_1)

{
  *param_1 = *param_1 + 1;
  return *param_1;
}



/* ===== 629620  FUN_00629620  size=25 ===== */

int FUN_00629620(int *param_1)

{
  *param_1 = *param_1 + -1;
  return *param_1;
}



/* ===== 629640  FUN_00629640  size=18 ===== */

void FUN_00629640(void)

{
  FUN_006295c0();
  return;
}



/* ===== 629660  Release  size=80 ===== */

/* Library Function - Single Match
    public: virtual unsigned long __stdcall CMFCComObject<class
   ATL::CAccessibleProxy>::Release(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

ulong CMFCComObject<ATL::CAccessibleProxy>::Release(void)

{
  ulong uVar1;
  int *in_stack_00000004;
  
  uVar1 = FUN_006295e0();
  if ((uVar1 == 0) && (in_stack_00000004 != (int *)0x0)) {
    (**(code **)(*in_stack_00000004 + 0xc))(1);
  }
  return uVar1;
}



/* ===== 6296b0  FUN_006296b0  size=101 ===== */

long FUN_006296b0(int *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  long local_8;
  
  if (param_3 == (void **)0x0) {
    local_8 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    local_8 = 0;
    iVar1 = ATL::InlineIsEqualUnknown(param_2);
    if (iVar1 == 0) {
      local_8 = ATL::CAccessibleProxy::_InternalQueryInterface
                          ((CAccessibleProxy *)(param_1 + 2),param_2,param_3);
    }
    else {
      *param_3 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
    }
  }
  return local_8;
}



/* ===== 629720  InlineIsEqualUnknown  size=70 ===== */

/* Library Function - Single Match
    int __stdcall ATL::InlineIsEqualUnknown(struct _GUID const &)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

int ATL::InlineIsEqualUnknown(_GUID *param_1)

{
  int iVar1;
  int local_8;
  
  if ((((param_1->Data1 == 0) &&
       (iVar1._0_2_ = param_1->Data2, iVar1._2_2_ = param_1->Data3, iVar1 == 0)) &&
      (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ===== 629770  _InternalQueryInterface  size=36 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CAccessibleProxy::_InternalQueryInterface(struct _GUID const &,void
   * *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

long __thiscall
ATL::CAccessibleProxy::_InternalQueryInterface(CAccessibleProxy *this,_GUID *param_1,void **param_2)

{
  _ATL_INTMAP_ENTRY *p_Var1;
  long lVar2;
  
  p_Var1 = _GetEntries();
  lVar2 = FUN_006297a0(this,p_Var1,param_1,param_2);
  return lVar2;
}



/* ===== 6297a0  FUN_006297a0  size=37 ===== */

undefined4 FUN_006297a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006297e0(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 6297d0  _GetEntries  size=10 ===== */

/* Library Function - Single Match
    public: static struct ATL::_ATL_INTMAP_ENTRY const * __stdcall
   ATL::CAccessibleProxy::_GetEntries(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

_ATL_INTMAP_ENTRY * ATL::CAccessibleProxy::_GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)&PTR_DAT_007254b0;
}



/* ===== 6297e0  FUN_006297e0  size=287 ===== */

int FUN_006297e0(int param_1,int *param_2,_GUID *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else if (param_4 == (undefined4 *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_4 = 0;
    iVar1 = ATL::InlineIsEqualUnknown(param_3);
    if (iVar1 == 0) {
      for (; param_2[2] != 0; param_2 = param_2 + 3) {
        iVar1 = *param_2;
        if ((iVar1 == 0) || (iVar3 = FID_conflict__AfxIsEqualGUID(*param_2,param_3), iVar3 != 0)) {
          if (param_2[2] == 1) {
            piVar2 = (int *)(param_1 + param_2[1]);
            (**(code **)(*piVar2 + 4))(piVar2);
            *param_4 = piVar2;
            return 0;
          }
          iVar3 = (*(code *)param_2[2])(param_1,param_3,param_4,param_2[1]);
          if (iVar3 == 0) {
            return 0;
          }
          if ((iVar1 != 0) && (iVar3 < 0)) {
            return iVar3;
          }
        }
      }
      iVar1 = -0x7fffbffe;
    }
    else {
      piVar2 = (int *)(param_1 + param_2[1]);
      (**(code **)(*piVar2 + 4))(piVar2);
      *param_4 = piVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ===== 629910  FID_conflict:_AfxIsEqualGUID  size=81 ===== */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl ATL::InlineIsEqualGUID(struct _GUID const &,struct _GUID const &)
    int __cdecl _AfxIsEqualGUID(struct _GUID const &,struct _GUID const &)
    _InlineIsEqualGUID
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

undefined4 FID_conflict__AfxIsEqualGUID(int *param_1,int *param_2)

{
  undefined4 local_8;
  
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ===== 629970  FUN_00629970  size=44 ===== */

void * __thiscall FUN_00629970(void *param_1,uint param_2)

{
  FUN_006299a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6299a0  FUN_006299a0  size=139 ===== */

void __fastcall FUN_006299a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006fbda6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072549c;
  local_8 = 1;
  param_1[1] = 0xc0000001;
  FUN_0062a220(uVar1);
  (**(code **)(*(int *)PTR_PTR_007a857c + 8))();
  local_8 = local_8 & 0xffffff00;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  _anon_026BA49F::_ExceptionPtr_normal::~_ExceptionPtr_normal((_ExceptionPtr_normal *)(param_1 + 1))
  ;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629a30  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbdd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00629a80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629a80  FUN_00629a80  size=294 ===== */

void __fastcall FUN_00629a80(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fbeab;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 0xd;
  local_8._1_3_ = 0;
  FUN_00625fa0(uVar1);
  local_8._0_1_ = 0xc;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 0xb;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 10;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 9;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 8;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 7;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 6;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 5;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 4;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 2;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 1;
  FUN_00629fa0();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  _anon_026BA49F::_ExceptionPtr_normal::~_ExceptionPtr_normal
            ((_ExceptionPtr_normal *)(param_1 + 0x50));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629bb0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbed8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00629f20(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629c00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbf08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629c50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbf38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00629f50(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629ca0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbf68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00629ff0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629cf0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbf98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a020(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629d40  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbfc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a050(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629d90  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fbff8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a080(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629de0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc028;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a0b0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629e30  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc058;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a0e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629e80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc088;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a110(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629ed0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc0b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a140(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629f20  FUN_00629f20  size=37 ===== */

void __fastcall FUN_00629f20(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 629f50  FUN_00629f50  size=78 ===== */

void __fastcall FUN_00629f50(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fc0eb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a170(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629fa0  FUN_00629fa0  size=78 ===== */

void __fastcall FUN_00629fa0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fc11b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 629ff0  FUN_00629ff0  size=37 ===== */

void __fastcall FUN_00629ff0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a020  FUN_0062a020  size=37 ===== */

void __fastcall FUN_0062a020(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a050  FUN_0062a050  size=37 ===== */

void __fastcall FUN_0062a050(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a080  FUN_0062a080  size=37 ===== */

void __fastcall FUN_0062a080(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a0b0  FUN_0062a0b0  size=37 ===== */

void __fastcall FUN_0062a0b0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a0e0  FUN_0062a0e0  size=37 ===== */

void __fastcall FUN_0062a0e0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a110  FUN_0062a110  size=37 ===== */

void __fastcall FUN_0062a110(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a140  FUN_0062a140  size=37 ===== */

void __fastcall FUN_0062a140(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a170  FUN_0062a170  size=78 ===== */

void __fastcall FUN_0062a170(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fc14b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a1c0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 62a1c0  FUN_0062a1c0  size=41 ===== */

void __fastcall FUN_0062a1c0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0062a1f0(*param_1);
  }
  return;
}



/* ===== 62a1f0  FUN_0062a1f0  size=14 ===== */

void FUN_0062a1f0(undefined4 param_1)

{
  FUN_006e5dc0(param_1);
  return;
}



/* ===== 62a200  GetData  size=17 ===== */

/* Library Function - Single Match
    public: void * __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::CAtlSafeAllocBufferNode::GetData(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void * __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::CAtlSafeAllocBufferNode
::GetData(CAtlSafeAllocBufferNode *this)

{
  return this + 8;
}



/* ===== 62a220  FUN_0062a220  size=33 ===== */

void __fastcall FUN_0062a220(undefined4 param_1)

{
  FUN_0062a250(param_1);
  FUN_0062a260();
  return;
}



/* ===== 62a250  FUN_0062a250  size=11 ===== */

void FUN_0062a250(void)

{
  return;
}



/* ===== 62a260  FUN_0062a260  size=19 ===== */

void __fastcall FUN_0062a260(undefined4 param_1)

{
  FUN_0062a280(param_1);
  return;
}



/* ===== 62a280  FUN_0062a280  size=711 ===== */

void __fastcall FUN_0062a280(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc178;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((*(uint *)(param_1 + 0x98) >> 6 & 1) == 0) {
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x40;
    cVar1 = FUN_0062aa10(0);
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_0062aa00(uVar2);
      (**(code **)(*piVar3 + 0x1c))(piVar3,1,0,0);
    }
    if (*(int *)(param_1 + 0x94) != -0x32323233) {
      uVar6 = *(undefined4 *)(param_1 + 0x94);
      iVar7 = param_1 + 0x80;
      uVar4 = FUN_0062a740(iVar7,uVar6);
      FUN_0062a550(uVar4,iVar7,uVar6);
      *(undefined4 *)(param_1 + 0x94) = 0xcdcdcdcd;
    }
    iVar7 = FUN_0062a920();
    if (iVar7 != 0) {
      piVar3 = (int *)FUN_0062a930();
      (**(code **)(*piVar3 + 0x50))(piVar3,*(undefined4 *)(param_1 + 0x9c));
      piVar3 = (int *)FUN_0062a930();
      (**(code **)(*piVar3 + 0x18))(piVar3,1);
      piVar3 = (int *)FUN_0062a930();
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
    }
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 != '\0') {
      FUN_0062aae0();
      local_8 = 0;
      puVar5 = (undefined4 *)FUN_006282a0();
      uVar6 = FUN_0062ab60();
      (**(code **)*puVar5)(puVar5,&DAT_007255fc,uVar6);
      cVar1 = FUN_0062ab80(0);
      if (cVar1 != '\0') {
        piVar3 = (int *)FUN_0062ab70();
        (**(code **)(*piVar3 + 0xc))(piVar3,0);
      }
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
    }
    Release();
    *(undefined4 *)(param_1 + 0x90) = 0;
    Release();
    Release();
    Release();
    Release();
    Release();
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe;
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffff7;
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe;
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffd;
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffffffef;
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffffffbf;
    if (*(int *)(param_1 + 0xc4) != 0) {
      func_0x02dc0834(*(undefined4 *)(param_1 + 0xc4));
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 62a550  FUN_0062a550  size=248 ===== */

int FUN_0062a550(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *unaff_FS_OFFSET;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc1b0;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_18 = -0x7ff8ffa9;
  }
  else {
    FUN_0062a7e0(uVar1);
    local_8 = 0;
    FUN_0062a880();
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar2 = FUN_0062a860();
    local_18 = (**(code **)*param_1)(param_1,&DAT_0072565c,uVar2);
    if (-1 < local_18) {
      piVar3 = (int *)FUN_0062a870();
      uVar2 = FUN_0062a900();
      local_18 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2,uVar2);
    }
    if (-1 < local_18) {
      piVar3 = (int *)FUN_0062a910();
      local_18 = (**(code **)(*piVar3 + 0x18))(piVar3,param_3);
    }
    local_8 = local_8 & 0xffffff00;
    FID_conflict__bad_alloc();
    local_8 = 0xffffffff;
    FID_conflict__bad_alloc();
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 62a650  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc1d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a830(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 62a6a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc208;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062a8d0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 62a6f0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc238;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0062ab30(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 62a740  FUN_0062a740  size=16 ===== */

undefined4 __fastcall FUN_0062a740(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62a750  FID_conflict:operator!=  size=35 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: bool __thiscall ATL::CComPtrBase<struct IDispatch>::operator!=(struct IDispatch *)const 
    public: bool __thiscall ATL::CComPtrBase<struct IHTMLDocument2>::operator!=(struct
   IHTMLDocument2 *)const 
    public: bool __thiscall ATL::CComPtrBase<struct IHTMLOptionButtonElement>::operator!=(struct
   IHTMLOptionButtonElement *)const 
    public: bool __thiscall ATL::CComPtrBase<struct IHTMLOptionElement>::operator!=(struct
   IHTMLOptionElement *)const 
     7 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

bool FID_conflict_operator__(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0062a780(param_1);
  return cVar1 == '\0';
}



/* ===== 62a780  FUN_0062a780  size=26 ===== */

bool __thiscall FUN_0062a780(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 62a7a0  Release  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CComPtrBase<struct IDispatch>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IOleObject>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowset>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowsetChange>::Release(void)
     5 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall Release(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 62a7e0  FUN_0062a7e0  size=78 ===== */

undefined4 __fastcall FUN_0062a7e0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc268;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0062abf0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 62a830  FUN_0062a830  size=37 ===== */

void __fastcall FUN_0062a830(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a860  FUN_0062a860  size=14 ===== */

undefined4 __fastcall FUN_0062a860(undefined4 param_1)

{
  return param_1;
}



/* ===== 62a870  FUN_0062a870  size=16 ===== */

undefined4 __fastcall FUN_0062a870(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62a880  FUN_0062a880  size=78 ===== */

undefined4 __fastcall FUN_0062a880(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc298;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0062ac10(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 62a8d0  FUN_0062a8d0  size=37 ===== */

void __fastcall FUN_0062a8d0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62a900  FUN_0062a900  size=14 ===== */

undefined4 __fastcall FUN_0062a900(undefined4 param_1)

{
  return param_1;
}



/* ===== 62a910  FUN_0062a910  size=16 ===== */

undefined4 __fastcall FUN_0062a910(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62a920  FUN_0062a920  size=16 ===== */

undefined4 __fastcall FUN_0062a920(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62a930  FUN_0062a930  size=16 ===== */

undefined4 __fastcall FUN_0062a930(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62a940  Release  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CComPtrBase<struct IDispatch>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IOleObject>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowset>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowsetChange>::Release(void)
     5 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall Release(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 62a980  Release  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CComPtrBase<struct IDispatch>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IOleObject>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowset>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowsetChange>::Release(void)
     5 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall Release(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 62a9c0  Release  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CComPtrBase<struct IDispatch>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IOleObject>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowset>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowsetChange>::Release(void)
     5 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall Release(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 62aa00  FUN_0062aa00  size=16 ===== */

undefined4 __fastcall FUN_0062aa00(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62aa10  FUN_0062aa10  size=35 ===== */

bool FUN_0062aa10(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0062aa40(param_1);
  return cVar1 == '\0';
}



/* ===== 62aa40  FUN_0062aa40  size=26 ===== */

bool __thiscall FUN_0062aa40(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 62aa60  Release  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CComPtrBase<struct IDispatch>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IOleObject>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowset>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowsetChange>::Release(void)
     5 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall Release(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 62aaa0  Release  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CComPtrBase<struct IDispatch>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IOleObject>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowset>::Release(void)
    public: void __thiscall ATL::CComPtrBase<struct IRowsetChange>::Release(void)
     5 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall Release(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 62aae0  FUN_0062aae0  size=78 ===== */

undefined4 __fastcall FUN_0062aae0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc2c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0062abb0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 62ab30  FUN_0062ab30  size=37 ===== */

void __fastcall FUN_0062ab30(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 62ab60  FUN_0062ab60  size=14 ===== */

undefined4 __fastcall FUN_0062ab60(undefined4 param_1)

{
  return param_1;
}



/* ===== 62ab70  FUN_0062ab70  size=16 ===== */

undefined4 __fastcall FUN_0062ab70(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62ab80  FUN_0062ab80  size=35 ===== */

bool FUN_0062ab80(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0062abd0(param_1);
  return cVar1 == '\0';
}



/* ===== 62abb0  FUN_0062abb0  size=23 ===== */

undefined4 * __fastcall FUN_0062abb0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 62abd0  FUN_0062abd0  size=26 ===== */

bool __thiscall FUN_0062abd0(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 62abf0  FUN_0062abf0  size=23 ===== */

undefined4 * __fastcall FUN_0062abf0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 62ac10  FUN_0062ac10  size=23 ===== */

undefined4 * __fastcall FUN_0062ac10(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 62ac30  FUN_0062ac30  size=198 ===== */

undefined4 * __thiscall FUN_0062ac30(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc2f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0062ad00(uVar1);
  *param_1 = &PTR_FUN_007258c8;
  param_1[9] = &PTR_FUN_00725898;
  param_1[10] = &PTR_LAB_00725870;
  param_1[0xb] = &PTR_LAB_007257f4;
  param_1[0xc] = &PTR_LAB_007257c8;
  param_1[0xd] = &PTR_LAB_007257ac;
  param_1[0xe] = &PTR_LAB_00725790;
  param_1[0x10] = &PTR_LAB_0072577c;
  param_1[0x11] = &PTR_LAB_00725758;
  param_1[0x12] = &PTR_LAB_0072570c;
  param_1[0x13] = &PTR_LAB_00725674;
  param_1[0x14] = param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 62ad00  FUN_0062ad00  size=802 ===== */

int __fastcall FUN_0062ad00(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc3cb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006294b0(uVar1);
  local_8 = 0;
  FUN_00630290();
  local_8._0_1_ = 1;
  FUN_006302e0();
  FUN_00624ed0();
  FUN_00630300();
  FUN_00624f30();
  FUN_00630320();
  FUN_00630340();
  local_8._0_1_ = 2;
  FUN_006303a0();
  FUN_006303c0();
  FUN_006303e0();
  FUN_00630400();
  FUN_0062b030();
  local_8._0_1_ = 3;
  FUN_00628210();
  local_8._0_1_ = 4;
  FUN_00631bf0();
  local_8._0_1_ = 5;
  FUN_00631c80();
  local_8._0_1_ = 6;
  FUN_00631d40();
  local_8._0_1_ = 7;
  FUN_00631e00();
  local_8._0_1_ = 8;
  FUN_00631e70();
  local_8._0_1_ = 9;
  FUN_0062b030();
  local_8._0_1_ = 10;
  FUN_00631ef0();
  local_8._0_1_ = 0xb;
  FUN_00631fc0();
  local_8._0_1_ = 0xc;
  FUN_006320c0();
  local_8._0_1_ = 0xd;
  FUN_00627dd0();
  local_8 = CONCAT31(local_8._1_3_,0xe);
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffd;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffb;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffff7;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffffffef;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffffffdf;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 1;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 2;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xfffffffb;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  uVar2 = func_0x02dd0227(8);
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  *(undefined4 *)(param_1 + 0xd4) = 0x400;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 8;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffffffbf;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xffffffef;
  *(undefined4 *)(param_1 + 0x94) = 0xcdcdcdcd;
  *(undefined4 *)(param_1 + 0xe0) = 4;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 0x20;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xffffffbf;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 62b030  FUN_0062b030  size=78 ===== */

undefined4 __fastcall FUN_0062b030(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc3f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006308a0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 62b080  FUN_0062b080  size=45 ===== */

void __fastcall FUN_0062b080(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
  (**(code **)(*piVar1 + 8))(piVar1);
  return;
}



/* ===== 62b0b0  FUN_0062b0b0  size=2267 ===== */

undefined4 __thiscall
FUN_0062b0b0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint local_c;
  int local_8;
  
  local_8 = 1;
  if (param_7 == 0) {
    if (param_3 == 0x14) {
      local_8 = 1;
      uVar2 = FUN_0062bac0(0x14,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == 0xf) {
      local_8 = 1;
      uVar2 = FUN_0062c170(0xf,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == 5) {
      local_8 = 1;
      uVar2 = FUN_0062bdf0(5,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == 0x21) {
      local_8 = 1;
      uVar2 = FUN_0062baf0(0x21,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == 7) {
      local_8 = 1;
      uVar2 = FUN_0062bc20(7,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == 8) {
      local_8 = 1;
      uVar2 = FUN_0062bdc0(8,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if ((((*(uint *)(param_1 + 0x98) >> 3 & 1) != 0) && (0x1ff < param_3)) && (param_3 < 0x20e)) {
      local_c = -(uint)((*(uint *)(param_1 + 0x98) >> 4 & 1) != 0) & 3;
      if ((local_c == 0) && (cVar1 = FUN_0062aa10(0), cVar1 != '\0')) {
        piVar3 = (int *)FUN_0062aa00();
        (**(code **)(*piVar3 + 0x30))
                  (piVar3,1,param_1 + 0xb4,(int)(short)param_5,(int)(short)((uint)param_5 >> 0x10),0
                   ,&local_c);
      }
      if (local_c == 3) {
        if (param_3 == 0x200) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x200,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x202) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x202,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x205) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x205,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x208) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x208,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x201) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x201,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x204) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x204,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x207) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x207,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x203) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x203,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x206) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x206,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
        if (param_3 == 0x209) {
          local_8 = 1;
          uVar2 = FUN_0062c0f0(0x209,param_4,param_5,&local_8);
          *param_6 = uVar2;
          if (local_8 != 0) {
            return 1;
          }
        }
      }
    }
    if ((*(uint *)(param_1 + 0x98) >> 3 & 1 & *(uint *)(param_1 + 0x98) >> 5 & 1) != 0) {
      if (param_3 == 0x100) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x100,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x101) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x101,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x102) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x102,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x103) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x103,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x104) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x104,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x105) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x105,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x107) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x107,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x53) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x53,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x1f) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x1f,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x286) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x286,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if (param_3 == 0x209) {
        local_8 = 1;
        uVar2 = FUN_0062c060(0x209,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
      if ((0x280 < param_3) && (param_3 < 0x292)) {
        local_8 = 1;
        uVar2 = FUN_0062c060(param_3,param_4,param_5,&local_8);
        *param_6 = uVar2;
        if (local_8 != 0) {
          return 1;
        }
      }
    }
    if (param_3 == 2) {
      local_8 = 1;
      uVar2 = FUN_0062c000(2,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if ((*(uint *)(param_1 + 200) >> 3 & 1) != 0) {
      local_8 = 1;
      uVar2 = FUN_0062ff90(param_3,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == DAT_009e2ff0) {
      local_8 = 1;
      uVar2 = FUN_0062ba50(param_3,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == DAT_009e2ff4) {
      local_8 = 1;
      uVar2 = FUN_0062ba80(param_3,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
    if (param_3 == 0x37f) {
      local_8 = 1;
      uVar2 = FUN_0062b990(0x37f,param_4,param_5,&local_8);
      *param_6 = uVar2;
      if (local_8 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 62b990  FUN_0062b990  size=187 ===== */

undefined4 FUN_0062b990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  undefined4 extraout_var;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc428;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_0062a740(uVar1);
  uVar5 = extraout_var;
  FUN_00632180(uVar2);
  local_8 = 0;
  iVar3 = FUN_00628cb0();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00628cc0();
    iVar3 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3,uVar1,piVar4,uVar5);
    if (iVar3 == 0) {
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
      uVar5 = 1;
      goto LAB_0062ba3a;
    }
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  uVar5 = 0;
LAB_0062ba3a:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}



/* ===== 62ba50  FUN_0062ba50  size=48 ===== */

int * __fastcall FUN_0062ba50(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
  (**(code **)(*piVar1 + 4))(piVar1);
  return piVar1;
}



/* ===== 62ba80  FUN_0062ba80  size=52 ===== */

int * __fastcall FUN_0062ba80(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0062a740(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return piVar1;
}



/* ===== 62bac0  FUN_0062bac0  size=47 ===== */

undefined4 FUN_0062bac0(void)

{
  char cVar1;
  undefined4 *in_stack_00000010;
  
  cVar1 = FUN_0062aa40(0);
  if (cVar1 != '\0') {
    *in_stack_00000010 = 0;
  }
  return 1;
}



/* ===== 62baf0  FUN_0062baf0  size=300 ===== */

undefined4 __thiscall FUN_0062baf0(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *unaff_FS_OFFSET;
  undefined4 *in_stack_00000010;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc458;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *in_stack_00000010 = 0;
  if ((param_1[0x28] & 0x4000U) == 0) {
    FUN_0062bc20(0,0,0,local_18);
  }
  else {
    cVar1 = FUN_00631c50(0);
    if ((cVar1 != '\0') && ((param_1[0x26] & 1U) == 0)) {
      FUN_006321f0(uVar2);
      local_8 = 0;
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x10))();
      uVar4 = FUN_00632280();
      (**(code **)*puVar3)(puVar3,&DAT_0072558c,uVar4);
      cVar1 = FUN_00632290(0);
      if (cVar1 != '\0') {
        piVar5 = (int *)FUN_0062a930();
        uVar4 = FUN_00632270(0,param_1[1],param_1 + 0x2d);
        (**(code **)(*piVar5 + 0x2c))(piVar5,0xfffffffb,0,uVar4);
      }
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return 0;
}



/* ===== 62bc20  FUN_0062bc20  size=380 ===== */

undefined4 __thiscall FUN_0062bc20(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 *in_stack_00000010;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc488;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1[0x26] = param_1[0x26] | 0x20;
  if (((uint)param_1[0x26] >> 6 & 1) == 0) {
    cVar1 = FUN_00631c50(0);
    if ((cVar1 != '\0') && (((uint)param_1[0x26] >> 1 & 1) == 0)) {
      FUN_006321f0(uVar2);
      local_8 = 0;
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x10))();
      uVar4 = FUN_00632280();
      (**(code **)*puVar3)(puVar3,&DAT_0072558c,uVar4);
      cVar1 = FUN_00632290(0);
      if (cVar1 != '\0') {
        piVar5 = (int *)FUN_0062a930();
        uVar4 = FUN_00632270(0,param_1[1],param_1 + 0x2d);
        (**(code **)(*piVar5 + 0x2c))(piVar5,0xfffffffc,0,uVar4);
      }
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
    }
    if (((uint)param_1[0x26] >> 3 & 1) == 0) {
      uVar4 = func_0x05e80955();
      iVar6 = FUN_0062bda0(uVar4);
      if (iVar6 == 0) {
        uVar4 = func_0x02dc0000(param_1[1],5);
        func_0x05e20290(uVar4);
      }
    }
    else {
      func_0x05e20290(param_1[1]);
    }
  }
  *in_stack_00000010 = 0;
  *unaff_FS_OFFSET = local_10;
  return 0;
}



/* ===== 62bda0  FUN_0062bda0  size=29 ===== */

void __thiscall FUN_0062bda0(undefined4 *param_1,undefined4 param_2)

{
  func_0x02db084f(*param_1,param_2);
  return;
}



/* ===== 62bdc0  FUN_0062bdc0  size=45 ===== */

undefined4 __thiscall FUN_0062bdc0(int param_1)

{
  undefined4 *in_stack_00000010;
  
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffffffdf;
  *in_stack_00000010 = 0;
  return 0;
}



/* ===== 62bdf0  FUN_0062bdf0  size=335 ===== */

undefined4 __thiscall
FUN_0062bdf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb4) + (int)(short)param_4;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xb8) + (int)(short)((uint)param_4 >> 0x10);
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xb8);
  FUN_0062bf40(param_1 + 0xac,param_1 + 0xa4);
  iVar1 = FUN_0062a920();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0062a930();
    (**(code **)(*piVar2 + 0x44))(piVar2,1,param_1 + 0xa4);
  }
  iVar1 = FUN_00631ec0();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00631ee0();
    (**(code **)(*piVar2 + 0x1c))(piVar2,param_1 + 0xb4,param_1 + 0xb4);
  }
  if ((*(uint *)(param_1 + 0x98) >> 3 & 1) != 0) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))(param_1 + 0x2c,0,1);
  }
  *param_5 = 0;
  return 0;
}



/* ===== 62bf40  FUN_0062bf40  size=191 ===== */

void FUN_0062bf40(undefined4 *param_1,undefined4 *param_2)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_006275a0(0x80004003);
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_006275a0(0x80004003);
  }
  hdc = (HDC)func_0x02df09bd(0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  iVar2 = GetDeviceCaps(hdc,0x5a);
  func_0x02df0695(0,hdc);
  uVar3 = func_0x02db05fb(0x9ec,*param_1,iVar1);
  *param_2 = uVar3;
  uVar3 = func_0x02db05fb(0x9ec,param_1[1],iVar2);
  param_2[1] = uVar3;
  return;
}



/* ===== 62c000  FUN_0062c000  size=84 ===== */

undefined4 __thiscall
FUN_0062c000(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
  (**(code **)(*piVar1 + 4))(piVar1);
  FUN_00630c30(param_2,param_3,param_4);
  FUN_0062a280();
  *param_5 = 0;
  return 0;
}



/* ===== 62c060  FUN_0062c060  size=140 ===== */

undefined4 __thiscall
FUN_0062c060(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 1;
  if (((*(uint *)(param_1 + 0x98) & 1) != 0) && ((*(uint *)(param_1 + 0x98) >> 3 & 1) != 0)) {
    iVar1 = FUN_00631ec0();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00631ee0();
      local_c = (**(code **)(*piVar2 + 0x24))(piVar2,param_2,param_3,param_4,&local_8);
    }
  }
  if (local_c == 1) {
    *param_5 = 0;
  }
  return local_8;
}



/* ===== 62c0f0  FUN_0062c0f0  size=124 ===== */

undefined4 __thiscall
FUN_0062c0f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (((*(uint *)(param_1 + 0x98) & 1) != 0) && ((*(uint *)(param_1 + 0x98) >> 3 & 1) != 0)) {
    iVar1 = FUN_00631ec0();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00631ee0();
      (**(code **)(*piVar2 + 0x24))(piVar2,param_2,param_3,param_4,&local_8);
    }
  }
  *param_5 = 0;
  return local_8;
}



/* ===== 62c170  FUN_0062c170  size=749 ===== */

void __thiscall FUN_0062c170(int param_1)

{
  char cVar1;
  int iVar2;
  HDC hdc;
  HDC hdc_00;
  HGDIOBJ h;
  HBRUSH ho;
  int *piVar3;
  undefined4 *in_stack_00000010;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  HBITMAP local_a8;
  undefined1 local_a4 [64];
  int local_64;
  HBRUSH local_60;
  undefined1 local_5c [16];
  undefined1 local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_0062aa40(0);
  if (cVar1 == '\0') {
    iVar2 = FUN_00631e50();
    if ((iVar2 == 0) || ((*(uint *)(param_1 + 0x98) >> 3 & 1) == 0)) {
      *in_stack_00000010 = 0;
    }
    else {
      hdc = (HDC)func_0x05e8094f(*(undefined4 *)(param_1 + 4),local_a4);
      if (hdc != (HDC)0x0) {
        FUN_0062c460(&local_b8);
        local_a8 = CreateCompatibleBitmap(hdc,local_b0 - local_b8,local_ac - local_b4);
        if (local_a8 != (HBITMAP)0x0) {
          hdc_00 = CreateCompatibleDC(hdc);
          if (hdc_00 != (HDC)0x0) {
            h = SelectObject(hdc_00,local_a8);
            if (h != (HGDIOBJ)0x0) {
              ho = CreateSolidBrush(*(COLORREF *)(param_1 + 0xcc));
              if (ho != (HBRUSH)0x0) {
                func_0x02e507f5(hdc_00,&local_b8,ho);
                DeleteObject(ho);
                piVar3 = (int *)FUN_0062aa00();
                (**(code **)(*piVar3 + 0xc))
                          (piVar3,1,0xffffffff,0,0,0,hdc_00,param_1 + 0xb4,param_1 + 0xb4,0,0);
                BitBlt(hdc,0,0,local_b0,local_ac,hdc_00,0,0,0xcc0020);
              }
              SelectObject(hdc_00,h);
            }
            DeleteDC(hdc_00);
          }
          DeleteObject(local_a8);
        }
        func_0x05e80949(*(undefined4 *)(param_1 + 4),local_a4);
      }
    }
  }
  else {
    local_64 = func_0x05e8094f(*(undefined4 *)(param_1 + 4),local_4c);
    if (local_64 != 0) {
      FUN_0062c460(local_5c);
      local_60 = CreateSolidBrush(*(COLORREF *)(param_1 + 0xcc));
      if (local_60 != (HBRUSH)0x0) {
        func_0x02e507f5(local_64,local_5c,local_60);
        DeleteObject(local_60);
      }
      func_0x05e80949(*(undefined4 *)(param_1 + 4),local_4c);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 62c460  FUN_0062c460  size=29 ===== */

void __thiscall FUN_0062c460(undefined4 *param_1,undefined4 param_2)

{
  func_0x02e60466(*param_1,param_2);
  return;
}



/* ===== 62c480  FUN_0062c480  size=134 ===== */

undefined4 FUN_0062c480(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc4b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00628210(uVar1);
  local_8 = 0;
  uVar2 = FUN_00628290(&DAT_007326ec,0,0);
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4,uVar2);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 62c510  FUN_0062c510  size=47 ===== */

void FUN_0062c510(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  return;
}



/* ===== 62c540  FUN_0062c540  size=219 ===== */

int FUN_0062c540(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_c;
  
  local_c = 1;
  FUN_0062a280();
  if ((*(int *)(param_1 + -0x20) != 0) && (*(int *)(param_1 + -0x20) != param_3)) {
    FUN_0062c620(0,0,0x507);
    FUN_0062ff40();
  }
  iVar1 = func_0x05e90000(param_3);
  if (iVar1 != 0) {
    bVar2 = *(int *)(param_1 + -0x20) != param_3;
    if (bVar2) {
      FUN_0062ff00(param_3);
    }
    local_c = FUN_0062f6d0(param_2,1,0);
    if (local_c < 0) {
      FUN_0062a280();
      if (*(int *)(param_1 + -0x20) != 0) {
        FUN_0062c620(0,0,0x507);
        if (bVar2) {
          FUN_0062ff40();
        }
      }
    }
  }
  return local_c;
}



/* ===== 62c620  FUN_0062c620  size=37 ===== */

void __thiscall
FUN_0062c620(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x02db0849(*param_1,param_2,param_3,param_4);
  return;
}



/* ===== 62c650  FUN_0062c650  size=99 ===== */

undefined4 FUN_0062c650(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0x80004003;
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = FUN_0062a740();
    if (iVar1 == 0) {
      *param_3 = 0;
      local_8 = 0x80040004;
    }
    else {
      puVar2 = (undefined4 *)FUN_006282a0();
      local_8 = (**(code **)*puVar2)(puVar2,param_2,param_3);
    }
  }
  return local_8;
}



/* ===== 62c6c0  FUN_0062c6c0  size=24 ===== */

undefined4 FUN_0062c6c0(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  return 0;
}



/* ===== 62c6e0  FID_conflict:operator=  size=55 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: struct IDispatch * __thiscall ATL::CComPtr<struct IDispatch>::operator=(struct IDispatch
   *)
    public: struct IHTMLDocument2 * __thiscall ATL::CComPtr<struct IHTMLDocument2>::operator=(struct
   IHTMLDocument2 *)
    public: struct IHTMLOptionButtonElement * __thiscall ATL::CComPtr<struct
   IHTMLOptionButtonElement>::operator=(struct IHTMLOptionButtonElement *)
    public: struct IHTMLOptionElement * __thiscall ATL::CComPtr<struct
   IHTMLOptionElement>::operator=(struct IHTMLOptionElement *)
     7 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __thiscall FID_conflict_operator_(IUnknown **param_1,IUnknown *param_2)

{
  char cVar1;
  
  cVar1 = FID_conflict_operator__(param_2);
  if (cVar1 == '\0') {
    FUN_006308c0();
  }
  else {
    ATL::AtlComPtrAssign(param_1,param_2);
  }
  return;
}



/* ===== 62c720  AtlComPtrAssign  size=74 ===== */

/* Library Function - Single Match
    struct IUnknown * __stdcall ATL::AtlComPtrAssign(struct IUnknown * *,struct IUnknown *)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

IUnknown * ATL::AtlComPtrAssign(IUnknown **param_1,IUnknown *param_2)

{
  if (param_1 == (IUnknown **)0x0) {
    param_2 = (IUnknown *)0x0;
  }
  else {
    if (param_2 != (IUnknown *)0x0) {
      (*param_2->lpVtbl->AddRef)(param_2);
    }
    if (*param_1 != (IUnknown *)0x0) {
      (*(*param_1)->lpVtbl->Release)(*param_1);
    }
    *param_1 = param_2;
  }
  return param_2;
}



/* ===== 62c770  FUN_0062c770  size=24 ===== */

undefined4 FUN_0062c770(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  return 0;
}



/* ===== 62c790  FUN_0062c790  size=136 ===== */

undefined4
FUN_0062c790(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc4e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00628210(uVar1);
  local_8 = 0;
  uVar2 = FUN_00628290(&DAT_007326ec,0,param_5);
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4,uVar2);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 62c820  FUN_0062c820  size=1336 ===== */

int FUN_0062c820(int param_1,short *param_2,int param_3,undefined4 param_4,int *param_5,
                undefined4 *param_6,int param_7,undefined4 param_8)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LPSTREAM *ppstm;
  undefined4 *puVar5;
  int *piVar6;
  int *unaff_FS_OFFSET;
  undefined1 local_60 [16];
  undefined1 local_50 [28];
  void *local_34;
  uint local_2c;
  HGLOBAL local_28;
  uint local_24;
  char local_19;
  int local_18;
  char local_11;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc540;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_5 == (int *)0x0) {
    local_18 = -0x7fffbffd;
  }
  else {
    *param_5 = 0;
    local_18 = 1;
    local_11 = '\0';
    FUN_0062a280(uVar2);
    if ((*(int *)(param_1 + -0x20) != 0) && (*(int *)(param_1 + -0x20) != param_3)) {
      FUN_0062c620(0,0,0x507);
      FUN_0062ff40();
    }
    iVar3 = func_0x05e90000(param_3);
    if (iVar3 != 0) {
      if (*(int *)(param_1 + -0x20) != param_3) {
        FUN_0062ff00(param_3);
        local_11 = '\x01';
      }
      if (*(int *)(param_1 + 0xa8) == 0) {
        iVar3 = FUN_0062ce00();
        if (iVar3 == 0) {
          uVar4 = func_0x02dd0227(5);
          *(undefined4 *)(param_1 + 0xa8) = uVar4;
        }
        else {
          uVar4 = func_0x02dd0227(0xf);
          *(undefined4 *)(param_1 + 0xa8) = uVar4;
        }
      }
      local_19 = '\0';
      local_18 = FUN_0062cfc0(param_2,&DAT_00716f74,param_5,&local_19,param_8);
      if (-1 < local_18) {
        local_18 = FUN_0062f6d0(*param_5,0,param_4);
      }
      *(undefined4 *)(param_1 + 0x5c) = *param_6;
      *(undefined4 *)(param_1 + 0x60) = param_6[1];
      *(undefined4 *)(param_1 + 100) = param_6[2];
      *(undefined4 *)(param_1 + 0x68) = param_6[3];
      if (((-1 < local_18) && (*param_5 != 0)) && (param_7 != 0)) {
        FUN_0062fe00(*param_5,param_7,param_1 + 0x5c,param_1 + 0x70);
      }
      if (((-1 < local_18) && (local_19 != '\0')) && (*param_5 != 0)) {
        uVar2 = FUN_0062cd70();
        if ((uVar2 & 0x300000) == 0) {
          *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 8;
        }
        else {
          local_24 = FUN_0062cd70();
          FUN_0062cd90(0xfffffff0,local_24 & 0xffcfffff);
          FUN_0062cdc0(0,0,0,0,0,0x37);
        }
        FUN_00630900(*param_5);
        local_8 = 0;
        if ((((*param_2 == 0x4d) || (*param_2 == 0x6d)) &&
            (((param_2[1] == 0x53 || (param_2[1] == 0x73)) &&
             ((param_2[2] == 0x48 || (param_2[2] == 0x68)))))) &&
           (((param_2[3] == 0x54 || (param_2[3] == 0x74)) &&
            ((((param_2[4] == 0x4d || (param_2[4] == 0x6d)) &&
              ((param_2[5] == 0x4c || (param_2[5] == 0x6c)))) && (param_2[6] == 0x3a)))))) {
          iVar3 = FUN_0062cd60(param_2);
          local_2c = iVar3 * 2 - 0xe;
          local_28 = (HGLOBAL)func_0x02da0d22(0x42,local_2c);
          if (local_28 == (HGLOBAL)0x0) {
            local_18 = -0x7ff8fff2;
          }
          else {
            FUN_00628cd0();
            local_8._0_1_ = 1;
            local_34 = (void *)func_0x02d90f28(local_28);
            ATL::Checked::memmove_s(local_34,local_2c,param_2 + 7,local_2c);
            func_0x02d90e81(local_28);
            ppstm = (LPSTREAM *)FUN_00628d60();
            local_18 = CreateStreamOnHGlobal(local_28,1,ppstm);
            if (-1 < local_18) {
              FUN_006322c0();
              local_8 = CONCAT31(local_8._1_3_,2);
              puVar5 = (undefined4 *)FUN_006282a0();
              uVar4 = FUN_00632350();
              local_18 = (**(code **)*puVar5)(puVar5,&DAT_007258ec,uVar4);
              if (-1 < local_18) {
                piVar6 = (int *)FUN_00632360();
                uVar4 = FUN_00628d50();
                local_18 = (**(code **)(*piVar6 + 0x14))(piVar6,uVar4);
              }
              local_8._0_1_ = 1;
              FID_conflict__bad_alloc();
            }
            local_8 = (uint)local_8._1_3_ << 8;
            FID_conflict__bad_alloc();
          }
        }
        else {
          FUN_00632370();
          local_8._0_1_ = 3;
          puVar5 = (undefined4 *)FUN_006282a0();
          uVar4 = FUN_00632400();
          (**(code **)*puVar5)(puVar5,&DAT_007258dc,uVar4);
          iVar3 = FUN_006323f0();
          if (iVar3 != 0) {
            FUN_0062cec0();
            local_8._0_1_ = 4;
            COleVariant(param_2);
            local_8._0_1_ = 5;
            piVar6 = (int *)FUN_00632410();
            (**(code **)(*piVar6 + 0xa4))(piVar6,0xffffffff);
            piVar6 = (int *)FUN_00632410();
            (**(code **)(*piVar6 + 0xd0))(piVar6,local_60,local_50,local_50,local_50,local_50);
            local_8._0_1_ = 4;
            FUN_0062cee0();
            local_8._0_1_ = 3;
            FUN_0062cee0();
          }
          local_8 = (uint)local_8._1_3_ << 8;
          FID_conflict__bad_alloc();
        }
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
      }
      if ((((local_18 < 0) || (cVar1 = FUN_0062a780(0), cVar1 != '\0')) &&
          (FUN_0062a280(), *(int *)(param_1 + -0x20) != 0)) &&
         ((FUN_0062c620(0,0,0x507), local_18 < 0 && (local_11 != '\0')))) {
        FUN_0062ff40();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 62cd60  FUN_0062cd60  size=15 ===== */

void FUN_0062cd60(undefined4 param_1)

{
  func_0x02db0492(param_1);
  return;
}



/* ===== 62cd70  FUN_0062cd70  size=25 ===== */

void __fastcall FUN_0062cd70(undefined4 *param_1)

{
  func_0x02e2063e(*param_1,0xfffffff0);
  return;
}



/* ===== 62cd90  FUN_0062cd90  size=33 ===== */

void __thiscall FUN_0062cd90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x02e30886(*param_1,param_2,param_3);
  return;
}



/* ===== 62cdc0  FUN_0062cdc0  size=49 ===== */

void __thiscall
FUN_0062cdc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  func_0x02df0d6d(*param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ===== 62ce00  FUN_0062ce00  size=95 ===== */

void FUN_0062ce00(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar3 = 8;
  puVar2 = local_10;
  FUN_0062ce70(local_14);
  uVar3 = FUN_0062ce60(puVar2,uVar3,extraout_var);
  iVar1 = func_0x02dc057d(uVar3);
  if (iVar1 != 0) {
    func_0x02d901bb(local_10,s__32770_007258fc);
  }
  FUN_006ccf30();
  return;
}



/* ===== 62ce60  FUN_0062ce60  size=16 ===== */

undefined4 __fastcall FUN_0062ce60(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 62ce70  FUN_0062ce70  size=37 ===== */

undefined4 __thiscall FUN_0062ce70(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x05eb0873(*param_1);
  FUN_0062cea0(uVar1);
  return param_2;
}



/* ===== 62cea0  FUN_0062cea0  size=24 ===== */

undefined4 * __thiscall FUN_0062cea0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}



/* ===== 62cec0  FUN_0062cec0  size=24 ===== */

VARIANTARG * __fastcall FUN_0062cec0(VARIANTARG *param_1)

{
  VariantInit(param_1);
  return param_1;
}



/* ===== 62cee0  FUN_0062cee0  size=19 ===== */

void __fastcall FUN_0062cee0(undefined4 param_1)

{
  FUN_0062cfa0(param_1);
  return;
}



/* ===== 62cf00  COleVariant  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall COleVariant::COleVariant(class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)
    public: __thiscall COleVariant::COleVariant(class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)
    public: __thiscall COleVariant::COleVariant(class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > > &)
    public: __thiscall COleVariant::COleVariant(class CArray<unsigned char,unsigned char> const &)
     8 names - too many to list
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2010 Debug */

undefined2 * __thiscall COleVariant(undefined2 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  FUN_0062cf30(param_2);
  return param_1;
}



/* ===== 62cf30  FUN_0062cf30  size=97 ===== */

undefined2 * __thiscall FUN_0062cf30(undefined2 *param_1,OLECHAR *param_2)

{
  BSTR pOVar1;
  
  FUN_0062cfa0();
  *param_1 = 8;
  pOVar1 = SysAllocString(param_2);
  *(BSTR *)(param_1 + 4) = pOVar1;
  if ((*(int *)(param_1 + 4) == 0) && (param_2 != (OLECHAR *)0x0)) {
    *param_1 = 10;
    *(undefined4 *)(param_1 + 4) = 0x8007000e;
    FUN_006275a0(0x8007000e);
  }
  return param_1;
}



/* ===== 62cfa0  FUN_0062cfa0  size=21 ===== */

void __fastcall FUN_0062cfa0(VARIANTARG *param_1)

{
  VariantClear(param_1);
  return;
}



/* ===== 62cfc0  FUN_0062cfc0  size=697 ===== */

void FUN_0062cfc0(LPCOLESTR param_1,IID *param_2,LPVOID *param_3,undefined1 *param_4,BSTR param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  UINT UVar4;
  LPVOID *ppv;
  int *piVar5;
  int *unaff_FS_OFFSET;
  undefined *puVar6;
  CLSID local_28;
  uint local_18;
  HRESULT local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc573;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = uVar1;
  if (param_3 != (LPVOID *)0x0) {
    *param_3 = (LPVOID)0x0;
    local_14 = -0x7fffbffb;
    *param_4 = 0;
    if ((param_1 != (LPCOLESTR)0x0) && (*param_1 != L'\0')) {
      if (((((*param_1 == L'M') || (*param_1 == L'm')) &&
           ((param_1[1] == L'S' || (param_1[1] == L's')))) &&
          ((param_1[2] == L'H' || (param_1[2] == L'h')))) &&
         ((((param_1[3] == L'T' || (param_1[3] == L't')) &&
           ((param_1[4] == L'M' || (param_1[4] == L'm')))) &&
          (((param_1[5] == L'L' || (param_1[5] == L'l')) && (param_1[6] == L':')))))) {
        local_14 = CoCreateInstance((IID *)&DAT_00725924,(LPUNKNOWN)0x0,1,param_2,param_3);
        *param_4 = 1;
      }
      else {
        puVar6 = &DAT_0072518c;
        FUN_00630a40(param_1);
        local_8 = 0;
        uVar2 = FUN_00630aa0(puVar6,uVar1);
        iVar3 = FUN_0062d280(uVar2);
        local_8 = 0xffffffff;
        FUN_00630a70();
        if (iVar3 == 0) {
          iVar3 = FUN_0062cd60(param_1);
          if (iVar3 < 0xff) {
            if (*param_1 == L'{') {
              local_14 = CLSIDFromString(param_1,&local_28);
            }
            else {
              local_14 = CLSIDFromProgID(param_1,&local_28);
            }
          }
          if (-1 < local_14) {
            UVar4 = SysStringLen(param_5);
            if (UVar4 == 0) {
              local_14 = CoCreateInstance(&local_28,(LPUNKNOWN)0x0,1,param_2,param_3);
            }
            else {
              FUN_00630ab0();
              local_8 = 1;
              ppv = (LPVOID *)FUN_00630b30();
              local_14 = CoGetClassObject(&local_28,1,(LPVOID)0x0,(IID *)&DAT_00725904,ppv);
              if (-1 < local_14) {
                piVar5 = (int *)FUN_00630b40();
                local_14 = (**(code **)(*piVar5 + 0x1c))(piVar5,0,0,param_2,param_5,param_3);
              }
              local_8 = 0xffffffff;
              FID_conflict__bad_alloc();
            }
          }
        }
        else {
          local_14 = CoCreateInstance((IID *)&DAT_00725914,(LPUNKNOWN)0x0,1,param_2,param_3);
          *param_4 = 1;
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 62d280  FUN_0062d280  size=106 ===== */

undefined4 FUN_0062d280(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char *local_8;
  
  for (; (param_1 != (char *)0x0 && (*param_1 != '\0')); param_1 = (char *)func_0x02e40c90(param_1))
  {
    for (local_8 = param_2; (local_8 != (char *)0x0 && (*local_8 != '\0'));
        local_8 = (char *)func_0x02e40c90(local_8)) {
      if (*param_1 == *local_8) {
        uVar1 = func_0x02e40c90(param_1);
        return uVar1;
      }
    }
  }
  return 0;
}



/* ===== 62d2f0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc5a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00630b00(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 62d340  FUN_0062d340  size=116 ===== */

uint FUN_0062d340(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  uint local_8;
  
  local_8 = (uint)((*(uint *)(param_1 + 0x80) >> 5 & 1) != 0);
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    (**(code **)(*piVar2 + 0x1c))(piVar2,param_2,*param_3,param_3[1],param_4,param_5,&local_8);
  }
  return local_8;
}



/* ===== 62d3c0  FUN_0062d3c0  size=119 ===== */

undefined4 FUN_0062d3c0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_var;
  
  if (param_2 == 0) {
    uVar2 = 0x80004003;
  }
  else {
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 == '\0') {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x9c);
      uVar2 = 0;
    }
    else {
      piVar3 = (int *)FUN_00631f80(extraout_var);
      uVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,param_2 + 4,param_2 + 8);
    }
  }
  return uVar2;
}



/* ===== 62d440  FUN_0062d440  size=111 ===== */

uint FUN_0062d440(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int *piVar2;
  uint local_8;
  
  local_8 = (uint)((*(uint *)(param_1 + 0x80) >> 6 & 1) != 0);
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    (**(code **)(*piVar2 + 0x24))(piVar2,param_2,param_3,param_4,param_5,param_6,&local_8);
  }
  return local_8;
}



/* ===== 62d4b0  FUN_0062d4b0  size=73 ===== */

undefined4 FUN_0062d4b0(void)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    local_8 = (**(code **)(*piVar2 + 0x28))(piVar2);
  }
  return local_8;
}



/* ===== 62d500  FUN_0062d500  size=73 ===== */

undefined4 FUN_0062d500(void)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    local_8 = (**(code **)(*piVar2 + 0x2c))(piVar2);
  }
  return local_8;
}



/* ===== 62d550  FUN_0062d550  size=81 ===== */

undefined4 FUN_0062d550(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    local_8 = (**(code **)(*piVar2 + 0x30))(piVar2,-(uint)(param_2 != 0));
  }
  return local_8;
}



/* ===== 62d5b0  FUN_0062d5b0  size=81 ===== */

undefined4 FUN_0062d5b0(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    local_8 = (**(code **)(*piVar2 + 0x34))(piVar2,-(uint)(param_2 != 0));
  }
  return local_8;
}



/* ===== 62d610  FUN_0062d610  size=81 ===== */

undefined4 FUN_0062d610(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    local_8 = (**(code **)(*piVar2 + 0x38))(piVar2,-(uint)(param_2 != 0));
  }
  return local_8;
}



/* ===== 62d670  FUN_0062d670  size=112 ===== */

undefined4 FUN_0062d670(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00631f80();
    local_8 = (**(code **)(*piVar2 + 0x3c))
                        (piVar2,*param_2,param_2[1],param_2[2],param_2[3],param_3,
                         -(uint)(param_4 != 0));
  }
  return local_8;
}



/* ===== 62d6e0  FUN_0062d6e0  size=199 ===== */

undefined4
FUN_0062d6e0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 *puVar5;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc5d8;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = 1;
  cVar1 = FID_conflict_operator__(0);
  if (cVar1 != '\0') {
    piVar3 = (int *)FUN_00631f80(uVar2);
    puVar5 = &local_14;
    uVar4 = FUN_0062d7b0(param_3);
    local_8 = 0;
    uVar4 = FUN_00627e60(param_4,puVar5,uVar2,uVar4);
    (**(code **)(*piVar3 + 0x40))(piVar3,*param_2,param_2[1],param_2[2],param_2[3],uVar4);
    local_8 = 0xffffffff;
    FUN_00625fa0();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 62d7b0  FUN_0062d7b0  size=115 ===== */

void __thiscall FUN_0062d7b0(undefined4 *param_1,GUID *param_2)

{
  char cVar1;
  BSTR pOVar2;
  OLECHAR local_8c [66];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  StringFromGUID2(param_2,local_8c,0x40);
  pOVar2 = SysAllocString(local_8c);
  *param_1 = pOVar2;
  cVar1 = FUN_00627ea0();
  if (cVar1 != '\0') {
    FUN_006275a0(0x8007000e);
  }
  FUN_006ccf30();
  return;
}



/* ===== 62d830  FUN_0062d830  size=278 ===== */

int FUN_0062d830(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int local_8;
  
  local_8 = 1;
  if (param_2 == (int *)0x0) {
    local_8 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 == '\0') {
      iVar3 = FUN_00627e40();
      if (iVar3 != 0) {
        uVar4 = FUN_00627e60();
        iVar3 = FUN_0062cd60(uVar4);
        pvVar5 = CoTaskMemAlloc((iVar3 + 1) * 2);
        if (pvVar5 == (LPVOID)0x0) {
          local_8 = -0x7ff8fff2;
        }
        else {
          cVar1 = FUN_0062d950(pvVar5,iVar3 + 1,*(undefined4 *)(param_1 + 0xa0));
          if (cVar1 == '\0') {
            local_8 = -0x7fffbffb;
          }
          else {
            *param_2 = (int)pvVar5;
            local_8 = 0;
          }
        }
      }
    }
    else {
      piVar2 = (int *)FUN_00631f80();
      local_8 = (**(code **)(*piVar2 + 0x44))(piVar2,param_2,param_3);
      if ((local_8 < 0) || (*param_2 == 0)) {
        local_8 = 1;
      }
    }
  }
  return local_8;
}



/* ===== 62d950  FUN_0062d950  size=52 ===== */

bool FUN_0062d950(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  errno_t eVar2;
  
  iVar1 = FUN_0062cd60(param_3);
  eVar2 = memcpy_s(param_1,param_2 << 1,param_3,iVar1 * 2 + 2);
  return eVar2 == 0;
}



/* ===== 62d990  FUN_0062d990  size=271 ===== */

int FUN_0062d990(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc608;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_3 == (int *)0x0) {
    local_14 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    local_14 = -0x7fffbfff;
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 != '\0') {
      FUN_00628210(uVar2);
      local_8 = 0;
      piVar3 = (int *)FUN_00631f80();
      uVar4 = FUN_00628290();
      iVar5 = (**(code **)(*piVar3 + 0x48))(piVar3,param_2,uVar4);
      if ((iVar5 < 0) || (iVar5 = FUN_0062a740(), iVar5 == 0)) {
        local_14 = -0x7fffbfff;
      }
      else {
        puVar6 = (undefined4 *)FUN_006282a0();
        local_14 = (**(code **)*puVar6)(puVar6,&DAT_00725934,param_3);
        if ((local_14 < 0) || (*param_3 == 0)) {
          local_14 = -0x7fffbfff;
        }
      }
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 62daa0  FUN_0062daa0  size=158 ===== */

int FUN_0062daa0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    uVar4 = 0x80004002;
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 == '\0') {
      if (param_2 == (int *)0x0) {
        iVar2 = -0x7fffbffd;
      }
      else {
        iVar2 = FUN_006309c0(param_2);
      }
    }
    else {
      piVar3 = (int *)FUN_00631f80();
      iVar2 = (**(code **)(*piVar3 + 0x4c))(piVar3,param_2,piVar3,uVar4);
      if ((iVar2 < 0) || (*param_2 == 0)) {
        iVar2 = -0x7fffbffe;
      }
    }
  }
  return iVar2;
}



/* ===== 62db40  FUN_0062db40  size=367 ===== */

int FUN_0062db40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  SIZE_T cb;
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  LPVOID pvVar7;
  int *unaff_FS_OFFSET;
  void *local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc640;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_4 == (int *)0x0) {
    local_14 = -0x7fffbffd;
  }
  else {
    *param_4 = 0;
    local_14 = 1;
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 != '\0') {
      FUN_00627dd0(uVar2);
      local_8 = 0;
      piVar3 = (int *)FUN_00631f80();
      uVar4 = FUN_0062dcb0();
      uVar5 = FUN_00628080(param_3);
      local_8._0_1_ = 1;
      uVar4 = FUN_00627e60(uVar4,uVar2,uVar5);
      local_14 = (**(code **)(*piVar3 + 0x50))(piVar3,param_2,uVar4);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00625fa0();
      if ((local_14 < 0) || (iVar6 = FUN_00627e40(), iVar6 == 0)) {
        local_14 = 1;
      }
      else {
        iVar6 = FUN_00627e40();
        cb = iVar6 * 2 + 2;
        pvVar7 = CoTaskMemAlloc(cb);
        *param_4 = (int)pvVar7;
        if (*param_4 == 0) {
          local_8 = 0xffffffff;
          FUN_00625fa0();
          local_14 = -0x7ff8fff2;
          goto LAB_0062dc9e;
        }
        ATL::Checked::memmove_s((void *)*param_4,cb,local_1c,cb);
      }
      local_8 = 0xffffffff;
      FUN_00625fa0();
    }
  }
LAB_0062dc9e:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 62dcb0  FUN_0062dcb0  size=14 ===== */

undefined4 __fastcall FUN_0062dcb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 62dcc0  FUN_0062dcc0  size=249 ===== */

int FUN_0062dcc0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc668;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_3 == (int *)0x0) {
    local_14 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    local_14 = 1;
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 != '\0') {
      FUN_00628210(uVar2);
      local_8 = 0;
      piVar3 = (int *)FUN_00631f80();
      uVar4 = FUN_00628290();
      local_14 = (**(code **)(*piVar3 + 0x54))(piVar3,param_2,uVar4);
      iVar5 = FUN_0062a740();
      if (iVar5 != 0) {
        local_14 = (*(code *)**(undefined4 **)(param_1 + -0x24))
                             (param_1 + -0x24,&DAT_00725944,param_3);
      }
      if ((local_14 < 0) || (*param_3 == 0)) {
        local_14 = 1;
      }
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 62ddc0  FUN_0062ddc0  size=195 ===== */

int FUN_0062ddc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                ushort param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  char cVar1;
  int *piVar2;
  int local_8;
  
  local_8 = FUN_00631b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if ((local_8 == -0x7ffdfffd) || (local_8 == -0x7ffd7fd5)) {
    cVar1 = FID_conflict_operator__(0);
    if (cVar1 != '\0') {
      piVar2 = (int *)FUN_006309b0();
      local_8 = (**(code **)(*piVar2 + 0x18))
                          (piVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      if ((-1 < local_8) && ((param_5 & 4) != 0)) {
        local_8 = FUN_0062de90(param_2);
      }
    }
  }
  return local_8;
}



/* ===== 62de90  FUN_0062de90  size=164 ===== */

undefined4 FUN_0062de90(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined4 local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc698;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = 0;
  uVar3 = FUN_0062a740(uVar2);
  uVar5 = extraout_var;
  FUN_00632420(uVar3);
  local_8 = 0;
  cVar1 = FUN_006324d0(0);
  if (cVar1 != '\0') {
    piVar4 = (int *)FUN_006324c0();
    local_18 = (**(code **)(*piVar4 + 0x14))(piVar4,param_1,uVar2,piVar4,uVar5);
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 62df40  FUN_0062df40  size=33 ===== */

undefined4 FUN_0062df40(int param_1,short param_2)

{
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xfffffffe | (int)param_2 & 1U;
  return 0;
}



/* ===== 62df70  FUN_0062df70  size=41 ===== */

undefined4 FUN_0062df70(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (short *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = -(ushort)((*(uint *)(param_1 + 0x7c) & 1) != 0);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62dfa0  FUN_0062dfa0  size=59 ===== */

undefined4 FUN_0062dfa0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  FUN_0062de90(0xfffffd43);
  (**(code **)(*(int *)(param_1 + -0x20) + 100))(param_1 + -0x20,0,0);
  return 0;
}



/* ===== 62dfe0  FUN_0062dfe0  size=36 ===== */

undefined4 FUN_0062dfe0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x80);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e010  FUN_0062e010  size=37 ===== */

undefined4 FUN_0062e010(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  FUN_0062de90(0xfffffd40);
  return 0;
}



/* ===== 62e040  FUN_0062e040  size=36 ===== */

undefined4 FUN_0062e040(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x84);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e070  FUN_0062e070  size=37 ===== */

undefined4 FUN_0062e070(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  FUN_0062de90(0xfffffd3f);
  return 0;
}



/* ===== 62e0a0  FUN_0062e0a0  size=36 ===== */

undefined4 FUN_0062e0a0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x88);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e0d0  FUN_0062e0d0  size=51 ===== */

undefined4 FUN_0062e0d0(int param_1,short param_2)

{
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xfffffffd | ((int)param_2 & 1U) << 1;
  FUN_0062de90(0xfffffd3b);
  return 0;
}



/* ===== 62e110  FUN_0062e110  size=43 ===== */

undefined4 FUN_0062e110(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (short *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = -(ushort)((*(uint *)(param_1 + 0x7c) >> 1 & 1) != 0);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e140  FUN_0062e140  size=52 ===== */

undefined4 FUN_0062e140(int param_1,short param_2)

{
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xfffffffb | ((int)param_2 & 1U) << 2;
  FUN_0062de90(0xfffffd37);
  return 0;
}



/* ===== 62e180  FUN_0062e180  size=44 ===== */

undefined4 FUN_0062e180(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (short *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = -(ushort)((*(uint *)(param_1 + 0x7c) >> 2 & 1) != 0);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e1b0  FUN_0062e1b0  size=43 ===== */

undefined4 FUN_0062e1b0(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  FUN_0062de90(0xfffffd41);
  return 0;
}



/* ===== 62e1e0  FUN_0062e1e0  size=804 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0062e1e0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  uint local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  undefined2 local_88;
  ushort local_86;
  uint local_84;
  uint local_80;
  uint local_7c;
  HDC local_74;
  int local_70 [4];
  undefined2 local_60;
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  undefined1 local_54 [32];
  uint local_34;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_30 [4];
  ulong local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  int local_1c;
  HGDIOBJ local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc6c8;
  local_10 = *unaff_FS_OFFSET;
  local_b8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_34 = local_b8;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    cVar1 = FUN_00632060(0);
    if (cVar1 != '\0') {
      local_28 = FUN_00627460();
      FUN_00628120();
      local_8 = 0;
      local_14 = GetStockObject(0x11);
      if (local_14 == (HGDIOBJ)0x0) {
        local_14 = GetStockObject(0xd);
      }
      if (local_14 == (HANDLE)0x0) {
        local_9c = FUN_0062e510();
        local_8 = 0xffffffff;
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_30);
        goto LAB_0062e4e3;
      }
      GetObjectA(local_14,0x3c,local_70);
      local_98 = 0x20;
      local_24 = local_54;
      if (local_24 == (undefined1 *)0x0) {
        local_a8 = 0;
      }
      else {
        iVar2 = func_0x02d4000c(local_24);
        local_2c = iVar2 + 1;
        lVar3 = ATL::AtlMultiply<int>((int *)&local_2c,local_2c,2);
        if (lVar3 < 0) {
          local_ac = 0;
        }
        else {
          if (((int)local_2c < 0x401) && (cVar1 = FUN_00627380(local_2c), cVar1 != '\0')) {
            local_b4 = (undefined1 *)&local_b8;
            local_b0 = (undefined1 *)&local_b8;
          }
          else {
            local_b4 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                       Allocate(local_30,local_2c);
          }
          local_ac = FUN_00627470(local_b4,local_24,local_2c >> 1,local_28);
        }
        local_a8 = local_ac;
      }
      local_94 = local_a8;
      local_88 = local_60;
      local_86 = (ushort)local_59;
      local_84 = (uint)local_5c;
      local_80 = (uint)local_5b;
      local_7c = (uint)local_5a;
      local_1c = local_70[0];
      if (local_70[0] < 0) {
        local_1c = -local_70[0];
      }
      if (*(int *)(param_1 + -0x48) == 0) {
        uVar4 = func_0x02df0000();
        local_74 = (HDC)func_0x02df09bd(uVar4);
        if (local_74 == (HDC)0x0) {
          local_a4 = FUN_0062e510();
          local_8 = 0xffffffff;
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_30);
          goto LAB_0062e4e3;
        }
        local_20 = GetDeviceCaps(local_74,0x5a);
        uVar4 = func_0x02df0000(local_74);
        func_0x02df0695(uVar4);
      }
      else {
        local_74 = (HDC)func_0x02df09bd(*(undefined4 *)(param_1 + -0x48));
        if (local_74 == (HDC)0x0) {
          local_a0 = FUN_0062e510();
          local_8 = 0xffffffff;
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_30);
          goto LAB_0062e4e3;
        }
        local_20 = GetDeviceCaps(local_74,0x5a);
        func_0x02df0695(*(undefined4 *)(param_1 + -0x48),local_74);
      }
      local_90 = (local_1c * 720000) / local_20;
      local_8c = 0;
      uVar4 = FUN_00632050();
      OleCreateFontIndirect(&local_98,&DAT_00725954,uVar4);
      local_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_30);
    }
    FUN_00632080(param_2);
  }
LAB_0062e4e3:
  *unaff_FS_OFFSET = local_10;
  local_b8 = 0x62e4fe;
  FUN_006ccf30();
  return;
}



/* ===== 62e510  FUN_0062e510  size=29 ===== */

void __fastcall FUN_0062e510(undefined4 param_1)

{
  ulong x;
  
  x = func_0x02d80eb1(param_1);
  _HRESULT_FROM_WIN32(x);
  return;
}



/* ===== 62e530  FUN_0062e530  size=52 ===== */

undefined4 FUN_0062e530(int param_1,short param_2)

{
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xfffffff7 | ((int)param_2 & 1U) << 3;
  FUN_0062de90(0xfffffd3e);
  return 0;
}



/* ===== 62e570  FUN_0062e570  size=44 ===== */

undefined4 FUN_0062e570(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (short *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = -(ushort)((*(uint *)(param_1 + 0x7c) >> 3 & 1) != 0);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e5a0  FUN_0062e5a0  size=17 ===== */

undefined4 FUN_0062e5a0(undefined4 param_1,undefined2 *param_2)

{
  *param_2 = 0;
  return 0;
}



/* ===== 62e5c0  FUN_0062e5c0  size=30 ===== */

undefined4 FUN_0062e5c0(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined2 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = 0;
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e5e0  FUN_0062e5e0  size=34 ===== */

undefined4 FUN_0062e5e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  FUN_0062de90(0xffffffff);
  return 0;
}



/* ===== 62e610  FUN_0062e610  size=36 ===== */

undefined4 FUN_0062e610(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x94);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e640  FUN_0062e640  size=21 ===== */

undefined4 FUN_0062e640(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x98) = param_2;
  return 0;
}



/* ===== 62e660  FUN_0062e660  size=36 ===== */

undefined4 FUN_0062e660(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x98);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e690  FUN_0062e690  size=36 ===== */

undefined4 FUN_0062e690(int param_1,short param_2)

{
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffffdf | ((int)param_2 & 1U) << 5;
  return 0;
}



/* ===== 62e6c0  FUN_0062e6c0  size=44 ===== */

undefined4 FUN_0062e6c0(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (short *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = -(ushort)((*(uint *)(param_1 + 0x7c) >> 5 & 1) != 0);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e6f0  FUN_0062e6f0  size=36 ===== */

undefined4 FUN_0062e6f0(int param_1,short param_2)

{
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffffbf | ((int)param_2 & 1U) << 6;
  return 0;
}



/* ===== 62e720  FUN_0062e720  size=44 ===== */

undefined4 FUN_0062e720(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (short *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = -(ushort)((*(uint *)(param_1 + 0x7c) >> 6 & 1) != 0);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e750  FUN_0062e750  size=27 ===== */

undefined4 FUN_0062e750(undefined4 param_1,undefined4 param_2)

{
  FUN_0062e770(param_2);
  return 0;
}



/* ===== 62e770  FUN_0062e770  size=95 ===== */

int * __thiscall FUN_0062e770(int *param_1,OLECHAR *param_2)

{
  char cVar1;
  BSTR pOVar2;
  
  if (param_2 != (OLECHAR *)*param_1) {
    SysFreeString((BSTR)*param_1);
    if (param_2 == (OLECHAR *)0x0) {
      *param_1 = 0;
    }
    else {
      pOVar2 = SysAllocString(param_2);
      *param_1 = (int)pOVar2;
      cVar1 = FUN_00627ea0();
      if (cVar1 != '\0') {
        FUN_006275a0(0x8007000e);
      }
    }
  }
  return param_1;
}



/* ===== 62e7d0  FUN_0062e7d0  size=48 ===== */

undefined4 FUN_0062e7d0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  OLECHAR *psz;
  BSTR pOVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    psz = (OLECHAR *)FUN_00627e60();
    pOVar2 = SysAllocString(psz);
    *param_2 = pOVar2;
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62e800  FUN_0062e800  size=24 ===== */

undefined4 FUN_0062e800(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  return 0;
}



/* ===== 62e820  FUN_0062e820  size=122 ===== */

int FUN_0062e820(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_8;
  
  local_8 = FUN_00630c60(param_1,param_2);
  if (-1 < local_8) {
    iVar1 = FUN_0062a740();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_006282a0();
      uVar3 = FUN_00632120();
      local_8 = (**(code **)*puVar2)(puVar2,&DAT_0072560c,uVar3);
    }
  }
  if (param_2 == 0) {
    Release();
  }
  return local_8;
}



/* ===== 62e8a0  FUN_0062e8a0  size=12 ===== */

undefined4 FUN_0062e8a0(void)

{
  return 0x80004001;
}



/* ===== 62e8b0  FUN_0062e8b0  size=12 ===== */

undefined4 FUN_0062e8b0(void)

{
  return 0x80004001;
}



/* ===== 62e8c0  FUN_0062e8c0  size=133 ===== */

int FUN_0062e8c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  local_8 = -0x7fffbffd;
  if (param_2 != (undefined4 *)0x0) {
    local_8 = -0x7fffbfff;
    *param_2 = 0;
    iVar1 = FUN_0062a740();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_006282a0();
      local_8 = (**(code **)*puVar2)(puVar2,&DAT_007255ec,param_2);
    }
    if (local_8 < 0) {
      local_8 = (*(code *)**(undefined4 **)(param_1 + -4))(param_1 + -4,&DAT_007255ec,param_2);
    }
  }
  return local_8;
}



/* ===== 62e950  FUN_0062e950  size=136 ===== */

undefined4 FUN_0062e950(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0062e9e0();
  if (iVar1 == 0) {
    uVar2 = 0x80004005;
  }
  else {
    iVar3 = FUN_00631e50();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_0062aa00();
      (**(code **)(*piVar4 + 0xc))
                (piVar4,1,0xffffffff,0,0,0,iVar1,param_1 + 0x8c,param_1 + 0x8c,0,0);
    }
    FUN_0062ea00(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 62e9e0  FUN_0062e9e0  size=23 ===== */

void __fastcall FUN_0062e9e0(undefined4 *param_1)

{
  func_0x02df09bd(*param_1);
  return;
}



/* ===== 62ea00  FUN_0062ea00  size=29 ===== */

void __thiscall FUN_0062ea00(undefined4 *param_1,undefined4 param_2)

{
  func_0x02df0695(*param_1,param_2);
  return;
}



/* ===== 62ea20  FUN_0062ea20  size=12 ===== */

undefined4 FUN_0062ea20(void)

{
  return 0x80004001;
}



/* ===== 62ea30  FUN_0062ea30  size=12 ===== */

undefined4 FUN_0062ea30(void)

{
  return 0x80004001;
}



/* ===== 62ea40  FUN_0062ea40  size=52 ===== */

undefined4 FUN_0062ea40(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + -0x28);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62ea80  FUN_0062ea80  size=12 ===== */

undefined4 FUN_0062ea80(void)

{
  return 0x80004001;
}



/* ===== 62ea90  FUN_0062ea90  size=9 ===== */

undefined4 FUN_0062ea90(void)

{
  return 0;
}



/* ===== 62eaa0  FUN_0062eaa0  size=124 ===== */

undefined4 __thiscall FUN_0062eaa0(undefined4 param_1,int param_2)

{
  LPUNKNOWN pUnknown;
  undefined4 *puVar1;
  undefined4 uVar2;
  BOOL fLock;
  BOOL fLastUnlockCloses;
  
  *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) | 1;
  fLastUnlockCloses = 0;
  fLock = 1;
  pUnknown = (LPUNKNOWN)FUN_0062a920(1,0,param_1);
  OleLockRunning(pUnknown,fLock,fLastUnlockCloses);
  *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xfffffff7;
  puVar1 = (undefined4 *)FUN_0062a930();
  uVar2 = FUN_00631ed0();
  (**(code **)*puVar1)(puVar1,&DAT_00725964,uVar2);
  return 0;
}



/* ===== 62eb20  FUN_0062eb20  size=24 ===== */

undefined4 FUN_0062eb20(int param_1)

{
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 2;
  return 0;
}



/* ===== 62eb40  FUN_0062eb40  size=492 ===== */

int FUN_0062eb40(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
                undefined4 *param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_24 [4];
  undefined1 local_20 [2];
  undefined2 local_1e;
  undefined2 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) || (param_4 == 0)) ||
     (param_5 == 0)) {
    local_8 = -0x7fffbffd;
  }
  else {
    cVar1 = FUN_00631ce0();
    if (cVar1 != '\0') {
      local_c = FUN_00633a90(&local_10);
      if (local_c < 0) {
        return local_c;
      }
      uVar2 = FUN_00631cd0();
      (*(code *)**(undefined4 **)(local_10 + 0x24))(local_10 + 0x24,&DAT_00725984,uVar2);
    }
    cVar1 = FUN_00631da0();
    if (cVar1 != '\0') {
      local_18 = FUN_00633bf0(&local_14);
      if (local_18 < 0) {
        return local_18;
      }
      uVar2 = FUN_00631d90();
      (*(code *)**(undefined4 **)(local_14 + 0x24))(local_14 + 0x24,&DAT_00725974,uVar2);
    }
    local_8 = 0;
    local_8 = FUN_00631d00(param_2);
    if ((-1 < local_8) && (local_8 = FUN_00631dc0(param_3), -1 < local_8)) {
      FUN_0062c460(param_4);
      FUN_0062c460(param_5);
      if (*(int *)(param_1 + 0x98) == 0) {
        local_20[0] = 0;
        local_1e = 0;
        local_1c = 0;
        uVar2 = func_0x02de088d(local_20,1);
        *(undefined4 *)(param_1 + 0x98) = uVar2;
      }
      *param_6 = 0x14;
      param_6[1] = *(uint *)(param_1 + 0x6c) >> 2 & 1;
      FUN_0062ce70(local_24);
      uVar2 = FUN_0062ce60();
      param_6[2] = uVar2;
      param_6[3] = *(undefined4 *)(param_1 + 0x98);
      param_6[4] = (uint)(*(int *)(param_1 + 0x98) != 0);
    }
  }
  return local_8;
}



/* ===== 62ed30  FUN_0062ed30  size=12 ===== */

undefined4 FUN_0062ed30(void)

{
  return 0x80004001;
}



/* ===== 62ed40  FUN_0062ed40  size=24 ===== */

undefined4 FUN_0062ed40(int param_1)

{
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xfffffffd;
  return 0;
}



/* ===== 62ed60  FUN_0062ed60  size=35 ===== */

undefined4 FUN_0062ed60(int param_1)

{
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xfffffffe;
  Release();
  return 0;
}



/* ===== 62ed90  FUN_0062ed90  size=12 ===== */

undefined4 FUN_0062ed90(void)

{
  return 0x80004001;
}



/* ===== 62eda0  FUN_0062eda0  size=12 ===== */

undefined4 FUN_0062eda0(void)

{
  return 0x80004001;
}



/* ===== 62edb0  FUN_0062edb0  size=148 ===== */

undefined4 FUN_0062edb0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    local_14 = *param_2;
    local_10 = param_2[1];
    local_c = param_2[2];
    local_8 = param_2[3];
    FUN_0062eed0(&local_14);
    FUN_0062ce70(local_20);
    local_18 = FUN_0062ce60();
    if (local_18 != 0) {
      FUN_0062cea0(local_18);
      FUN_0062ef10(&local_14);
      FUN_0062ee50();
    }
    FUN_0062ee80(&local_14,1);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 62ee50  FUN_0062ee50  size=33 ===== */

undefined4 __fastcall FUN_0062ee50(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 62ee80  FUN_0062ee80  size=67 ===== */

void __thiscall FUN_0062ee80(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  func_0x05e607be(*param_1,*param_2,param_2[1],param_2[2] - *param_2,param_2[3] - param_2[1],param_3
                 );
  return;
}



/* ===== 62eed0  FUN_0062eed0  size=56 ===== */

undefined4 __thiscall FUN_0062eed0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x05df068a(*param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x05df068a(*param_1,param_2 + 8);
  }
  return uVar2;
}



/* ===== 62ef10  FUN_0062ef10  size=56 ===== */

undefined4 __thiscall FUN_0062ef10(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x05e1075c(*param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x05e1075c(*param_1,param_2 + 8);
  }
  return uVar2;
}



/* ===== 62ef50  FUN_0062ef50  size=275 ===== */

undefined4 FUN_0062ef50(int param_1,undefined4 param_2,uint param_3)

{
  LPUNKNOWN pUnknown;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  BOOL fLock;
  BOOL fLastUnlockCloses;
  int local_8;
  
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 1;
  fLastUnlockCloses = 0;
  fLock = 1;
  pUnknown = (LPUNKNOWN)FUN_0062a920();
  OleLockRunning(pUnknown,fLock,fLastUnlockCloses);
  local_8 = -0x7fffbffb;
  if ((param_3 & 1) != 0) {
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 8;
    puVar1 = (undefined4 *)FUN_0062a930();
    uVar2 = FUN_00631ed0();
    local_8 = (**(code **)*puVar1)(puVar1,&DAT_00725994,uVar2);
  }
  if (local_8 < 0) {
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xfffffff7;
    puVar1 = (undefined4 *)FUN_0062a930();
    uVar2 = FUN_00631ed0();
    (**(code **)*puVar1)(puVar1,&DAT_00725964,uVar2);
  }
  iVar3 = FUN_00631ec0();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00631ee0();
    (**(code **)(*piVar4 + 0x1c))(piVar4,param_1 + 0x88,param_1 + 0x88);
  }
  return 0;
}



/* ===== 62f070  FUN_0062f070  size=35 ===== */

undefined4 FUN_0062f070(int param_1)

{
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xfffffffe;
  Release();
  return 0;
}



/* ===== 62f0a0  FUN_0062f0a0  size=9 ===== */

undefined4 FUN_0062f0a0(void)

{
  return 0;
}



/* ===== 62f0b0  FUN_0062f0b0  size=26 ===== */

bool FUN_0062f0b0(int param_1)

{
  return (*(uint *)(param_1 + 0x9c) & 1) == 0;
}



/* ===== 62f0d0  FUN_0062f0d0  size=26 ===== */

bool FUN_0062f0d0(int param_1)

{
  return (*(uint *)(param_1 + 0x6c) >> 4 & 1) == 0;
}



/* ===== 62f0f0  FUN_0062f0f0  size=64 ===== */

undefined4 FUN_0062f0f0(int param_1,int param_2)

{
  if (param_2 == 0) {
    func_0x02de0887();
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xffffffef;
  }
  else {
    FUN_0062f130();
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 0x10;
  }
  return 0;
}



/* ===== 62f130  FUN_0062f130  size=23 ===== */

void __fastcall FUN_0062f130(undefined4 *param_1)

{
  func_0x02de0881(*param_1);
  return;
}



/* ===== 62f150  FUN_0062f150  size=26 ===== */

bool FUN_0062f150(int param_1)

{
  return (*(uint *)(param_1 + 0x6c) >> 5 & 1) == 0;
}



/* ===== 62f170  FUN_0062f170  size=35 ===== */

undefined4 FUN_0062f170(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xffffffdf | (param_2 & 1) << 5;
  return 0;
}



/* ===== 62f1a0  FUN_0062f1a0  size=302 ===== */

undefined4 FUN_0062f1a0(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  HDC hdc;
  HBITMAP h;
  HGDIOBJ ho;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_4 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else if (*(char *)(param_1 + 0x30) == '\0') {
    uVar1 = 0x80004005;
  }
  else {
    iVar2 = FUN_0062e9e0();
    *param_4 = iVar2;
    if (*param_4 == 0) {
      uVar1 = 0x80004005;
    }
    else {
      *(undefined1 *)(param_1 + 0x30) = 0;
      if ((param_3 & 1) == 0) {
        FUN_0062c460(&local_14);
        if ((param_3 & 4) != 0) {
          hdc = CreateCompatibleDC((HDC)*param_4);
          if (hdc != (HDC)0x0) {
            h = CreateCompatibleBitmap((HDC)*param_4,local_c - local_14,local_8 - local_10);
            if (h == (HBITMAP)0x0) {
              DeleteDC(hdc);
            }
            else {
              ho = SelectObject(hdc,h);
              if (ho == (HGDIOBJ)0x0) {
                DeleteObject(h);
                DeleteDC(hdc);
              }
              else {
                DeleteObject(ho);
                *(int *)(param_1 + 0x2c) = *param_4;
                *param_4 = (int)hdc;
              }
            }
          }
        }
        if ((param_3 & 2) != 0) {
          func_0x02e507f5(*param_4,&local_14,6);
        }
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ===== 62f2d0  FUN_0062f2d0  size=127 ===== */

undefined4 FUN_0062f2d0(int param_1,HDC param_2)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0062c460(&local_14);
    BitBlt(*(HDC *)(param_1 + 0x2c),local_14,local_10,local_c - local_14,local_8 - local_10,param_2,
           0,0,0xcc0020);
    DeleteDC(param_2);
    param_2 = *(HDC *)(param_1 + 0x2c);
  }
  FUN_0062ea00(param_2);
  return 0;
}



/* ===== 62f350  FUN_0062f350  size=28 ===== */

undefined4 FUN_0062f350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0062f370(param_2,param_3);
  return 0;
}



/* ===== 62f370  FUN_0062f370  size=33 ===== */

void __thiscall FUN_0062f370(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x02e309e9(*param_1,param_2,param_3);
  return;
}



/* ===== 62f3a0  FUN_0062f3a0  size=28 ===== */

undefined4 FUN_0062f3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0062f3c0(param_2,param_3);
  return 0;
}



/* ===== 62f3c0  FUN_0062f3c0  size=33 ===== */

void __thiscall FUN_0062f3c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x02de087b(*param_1,param_2,param_3);
  return;
}



/* ===== 62f3f0  FUN_0062f3f0  size=9 ===== */

undefined4 FUN_0062f3f0(void)

{
  return 0;
}



/* ===== 62f400  FUN_0062f400  size=9 ===== */

undefined4 FUN_0062f400(void)

{
  return 0;
}



/* ===== 62f410  FUN_0062f410  size=37 ===== */

undefined4
FUN_0062f410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00630c30(param_2,param_3,param_4);
  *param_5 = uVar1;
  return 0;
}



/* ===== 62f440  FUN_0062f440  size=9 ===== */

undefined4 FUN_0062f440(void)

{
  return 0;
}



/* ===== 62f450  FUN_0062f450  size=9 ===== */

undefined4 FUN_0062f450(void)

{
  return 0;
}



/* ===== 62f460  FUN_0062f460  size=35 ===== */

undefined4 FUN_0062f460(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80004003;
  }
  else {
    uVar1 = FUN_00633d50(param_2);
  }
  return uVar1;
}



/* ===== 62f490  FUN_0062f490  size=12 ===== */

undefined4 FUN_0062f490(void)

{
  return 0x80004001;
}



/* ===== 62f4a0  FUN_0062f4a0  size=12 ===== */

undefined4 FUN_0062f4a0(void)

{
  return 1;
}



/* ===== 62f4b0  FUN_0062f4b0  size=35 ===== */

undefined4 FUN_0062f4b0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xffffffdf | (param_2 & 1) << 5;
  return 0;
}



/* ===== 62f4e0  FUN_0062f4e0  size=12 ===== */

undefined4 FUN_0062f4e0(void)

{
  return 0x80004001;
}



/* ===== 62f4f0  FUN_0062f4f0  size=7 ===== */

void FUN_0062f4f0(void)

{
  return;
}



/* ===== 62f500  FUN_0062f500  size=7 ===== */

void FUN_0062f500(void)

{
  return;
}



/* ===== 62f510  FUN_0062f510  size=7 ===== */

void FUN_0062f510(void)

{
  return;
}



/* ===== 62f520  FUN_0062f520  size=7 ===== */

void FUN_0062f520(void)

{
  return;
}



/* ===== 62f530  FUN_0062f530  size=7 ===== */

void FUN_0062f530(void)

{
  return;
}



/* ===== 62f540  FUN_0062f540  size=12 ===== */

undefined4 FUN_0062f540(void)

{
  return 0x80004001;
}



/* ===== 62f550  FUN_0062f550  size=313 ===== */

int FUN_0062f550(int param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 uVar3;
  uint uStack_44;
  int *local_30;
  int local_20;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fc6f0;
  local_10 = *unaff_FS_OFFSET;
  uStack_44 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_3 == (undefined4 *)0x0) {
    local_20 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    local_8 = 0;
    pvVar1 = operator_new(0x38);
    if (pvVar1 == (void *)0x0) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = (int *)FUN_00632500(0);
    }
    local_8 = 0xffffffff;
    if (local_30 == (int *)0x0) {
      local_20 = -0x7ff8fff2;
    }
    else {
      local_18 = FUN_0062a740();
      uVar3 = 3;
      uVar2 = (**(code **)(*(int *)(param_1 + -0x34) + 0x10))(3);
      local_20 = FUN_00634130(&local_18,&local_14,uVar2,uVar3);
      if (-1 < local_20) {
        local_20 = (**(code **)*local_30)(local_30,&DAT_007259a4,param_3);
      }
      if ((local_20 < 0) && (local_30 != (int *)0x0)) {
        (**(code **)(*local_30 + 0x1c))(1);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ===== 62f6a0  FUN_0062f6a0  size=38 ===== */

undefined4 FUN_0062f6a0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffff7f | (param_2 & 1) << 7;
  return 0;
}



/* ===== 62f6d0  FUN_0062f6d0  size=1636 ===== */

int __thiscall FUN_0062f6d0(int *param_1,undefined4 *param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc748;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_2 == (undefined4 *)0x0) {
    local_18 = 0;
  }
  else {
    FID_conflict_operator_(param_2);
    local_18 = 0;
    uVar3 = FUN_00631c40(uVar2);
    (**(code **)*param_2)(param_2,&DAT_007259f0,uVar3);
    iVar4 = FUN_0062a920();
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_0062a930();
      (**(code **)(*piVar5 + 0x58))(piVar5,1,param_1 + 0x28);
      if ((param_1[0x28] & 0x20000U) != 0) {
        uVar3 = (**(code **)(*param_1 + 0x10))();
        FUN_00632620(uVar3);
        local_8 = 0;
        piVar5 = (int *)FUN_0062a930();
        uVar3 = FUN_00632270();
        (**(code **)(*piVar5 + 0xc))(piVar5,uVar3);
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
      }
      if (param_3 == '\0') {
        uVar3 = FUN_0062a920();
        FUN_00632690(uVar3);
        local_8 = 1;
        iVar4 = FUN_00632340();
        if (iVar4 == 0) {
          if (param_4 != 0) {
            uVar3 = FUN_0062a920();
            FUN_00632700(uVar3);
            local_8 = CONCAT31(local_8._1_3_,2);
            iVar4 = FUN_00630990();
            if (iVar4 != 0) {
              piVar5 = (int *)FUN_006309a0();
              local_18 = (**(code **)(*piVar5 + 0x14))(piVar5,param_4);
            }
            local_8 = CONCAT31(local_8._1_3_,1);
            FID_conflict__bad_alloc();
          }
        }
        else if (param_4 == 0) {
          piVar5 = (int *)FUN_00632360();
          local_18 = (**(code **)(*piVar5 + 0x20))(piVar5);
        }
        else {
          piVar5 = (int *)FUN_00632360();
          local_18 = (**(code **)(*piVar5 + 0x14))(piVar5,param_4);
        }
        if (local_18 < 0) {
          if ((param_1[0x28] & 0x20000U) != 0) {
            piVar5 = (int *)FUN_0062a930();
            (**(code **)(*piVar5 + 0xc))(piVar5,0);
          }
          param_1[0x28] = 0;
          Release();
          Release();
          local_8 = 0xffffffff;
          FID_conflict__bad_alloc();
          goto LAB_0062fd23;
        }
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
      }
      if ((param_1[0x28] & 0x20000U) == 0) {
        uVar3 = (**(code **)(*param_1 + 0x10))();
        FUN_00632620(uVar3);
        local_8 = 3;
        piVar5 = (int *)FUN_0062a930();
        uVar3 = FUN_00632270();
        (**(code **)(*piVar5 + 0xc))(piVar5,uVar3);
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
      }
      param_1[0x24] = 0;
      puVar6 = (undefined4 *)FUN_0062a930();
      uVar3 = FUN_00631e60();
      local_18 = (**(code **)*puVar6)(puVar6,&LAB_007259e0,uVar3);
      if (local_18 < 0) {
        puVar6 = (undefined4 *)FUN_0062a930();
        uVar3 = FUN_00631e60();
        local_18 = (**(code **)*puVar6)(puVar6,&DAT_007259d0,uVar3);
        if (-1 < local_18) {
          param_1[0x24] = 3;
        }
      }
      else {
        param_1[0x24] = 7;
      }
      if (local_18 < 0) {
        puVar6 = (undefined4 *)FUN_0062a930();
        uVar3 = FUN_00631e60();
        local_18 = (**(code **)*puVar6)(puVar6,&DAT_007259c0,uVar3);
        if (-1 < local_18) {
          param_1[0x24] = 1;
        }
      }
      uVar3 = (**(code **)(*param_1 + 0x10))();
      FUN_006327c0(uVar3);
      local_8 = 4;
      piVar5 = (int *)FUN_0062a930();
      uVar3 = FUN_00632860(param_1 + 0x27);
      (**(code **)(*piVar5 + 0x4c))(piVar5,uVar3);
      iVar4 = FUN_00631e50();
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_0062aa00();
        uVar3 = FUN_00632860();
        (**(code **)(*piVar5 + 0x1c))(piVar5,1,0,uVar3);
      }
      piVar5 = (int *)FUN_0062a930();
      (**(code **)(*piVar5 + 0x14))(piVar5,u_AXWIN_007259b4,0);
      if ((param_1[0x28] & 0x400U) == 0) {
        FUN_0062c460(param_1 + 0x2d);
        param_1[0x2b] = param_1[0x2f] - param_1[0x2d];
        param_1[0x2c] = param_1[0x30] - param_1[0x2e];
        FUN_0062bf40(param_1 + 0x2b,param_1 + 0x29);
        piVar5 = (int *)FUN_0062a930();
        (**(code **)(*piVar5 + 0x44))(piVar5,1,param_1 + 0x29);
        piVar5 = (int *)FUN_0062a930();
        (**(code **)(*piVar5 + 0x48))(piVar5,1,param_1 + 0x29);
        FUN_0062fd40(param_1 + 0x29,param_1 + 0x2b);
        param_1[0x2f] = param_1[0x2d] + param_1[0x2b];
        param_1[0x30] = param_1[0x2e] + param_1[0x2c];
        uVar3 = (**(code **)(*param_1 + 0x10))();
        FUN_00632620(uVar3);
        local_8._0_1_ = 5;
        piVar5 = (int *)FUN_0062a930();
        uVar3 = FUN_00632270(0,param_1[1],param_1 + 0x2d);
        local_18 = (**(code **)(*piVar5 + 0x2c))(piVar5,0xfffffffb,0,uVar3);
        FUN_0062c620(0,0,0x507);
        local_8 = CONCAT31(local_8._1_3_,4);
        FID_conflict__bad_alloc();
      }
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
    }
    FUN_0062aae0();
    local_8 = 6;
    uVar3 = FUN_0062ab60();
    (**(code **)*param_2)(param_2,&DAT_007255fc,uVar3);
    cVar1 = FUN_0062ab80(0);
    if (cVar1 != '\0') {
      piVar5 = (int *)FUN_0062ab70();
      uVar3 = (**(code **)(*param_1 + 0x10))();
      (**(code **)(*piVar5 + 0xc))(piVar5,uVar3);
    }
    local_8 = 0xffffffff;
    FID_conflict__bad_alloc();
  }
LAB_0062fd23:
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 62fd40  FUN_0062fd40  size=191 ===== */

void FUN_0062fd40(undefined4 *param_1,undefined4 *param_2)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_006275a0(0x80004003);
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_006275a0(0x80004003);
  }
  hdc = (HDC)func_0x02df09bd(0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  iVar2 = GetDeviceCaps(hdc,0x5a);
  func_0x02df0695(0,hdc);
  uVar3 = func_0x02db05fb(iVar1,*param_1,0x9ec);
  *param_2 = uVar3;
  uVar3 = func_0x02db05fb(iVar2,param_1[1],0x9ec);
  param_2[1] = uVar3;
  return;
}



/* ===== 62fe00  FUN_0062fe00  size=252 ===== */

int FUN_0062fe00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *unaff_FS_OFFSET;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc780;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_18 = -0x7ff8ffa9;
  }
  else {
    FUN_0062a7e0(uVar1);
    local_8 = 0;
    FUN_0062a880();
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar2 = FUN_0062a860();
    local_18 = (**(code **)*param_1)(param_1,&DAT_0072565c,uVar2);
    if (-1 < local_18) {
      piVar3 = (int *)FUN_0062a870();
      uVar2 = FUN_0062a900();
      local_18 = (**(code **)(*piVar3 + 0x10))(piVar3,param_3,uVar2);
    }
    if (-1 < local_18) {
      piVar3 = (int *)FUN_0062a910();
      local_18 = (**(code **)(*piVar3 + 0x14))(piVar3,param_2,param_4);
    }
    local_8 = local_8 & 0xffffff00;
    FID_conflict__bad_alloc();
    local_8 = 0xffffffff;
    FID_conflict__bad_alloc();
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 62ff00  FUN_0062ff00  size=62 ===== */

void __thiscall FUN_0062ff00(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00633850(param_2);
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xffffffef | (uVar1 & 1) << 4;
  return;
}



/* ===== 62ff40  FUN_0062ff40  size=73 ===== */

void __fastcall FUN_0062ff40(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 200) >> 4 & 1) == 0) {
    FUN_00630bc0();
  }
  else {
    iVar1 = FUN_00633a00(1);
    if (iVar1 != 0) {
      *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xffffffef;
    }
  }
  return;
}



/* ===== 62ff90  FUN_0062ff90  size=571 ===== */

undefined4 __thiscall
FUN_0062ff90(int param_1,uint param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 < 0x3a) {
    if (param_2 == 0x39) {
      local_8 = (int *)param_4[2];
      goto switchD_0062ffcc_default;
    }
    switch(param_2) {
    case 0x2b:
      local_c = param_4;
      if (*param_4 == 1) {
        iVar1 = func_0x05e90000(param_4[5]);
        if (iVar1 != 0) {
          local_8 = (int *)local_c[5];
        }
      }
      else {
        local_8 = (int *)param_4[5];
      }
      break;
    case 0x2c:
      local_10 = param_4;
      if (*param_4 != 1) {
        FUN_006301e0(local_1c,param_4[1]);
        local_8 = (int *)FUN_0062ce60();
      }
      break;
    case 0x2d:
      local_8 = (int *)param_4[3];
      break;
    case 0x2e:
    case 0x2f:
      goto switchD_0062ffcc_caseD_2e;
    }
  }
  else {
    if (0x115 < param_2) {
      if (0x131 < param_2) {
        if (param_2 < 0x139) {
          local_8 = param_4;
        }
        else if (param_2 == 0x210) {
          FUN_00630be0();
          if (((param_3 & 0xffff) == 0) || (2 < (param_3 & 0xffff))) {
            FUN_006301e0(local_18,param_3 >> 0x10);
            local_8 = (int *)FUN_0062ce60();
          }
          else {
            local_8 = param_4;
          }
        }
      }
      goto switchD_0062ffcc_default;
    }
    if (param_2 < 0x114) {
      if (param_2 == 0x4e) {
        local_8 = (int *)*param_4;
      }
      else if ((param_2 == 0x111) && (param_4 != (int *)0x0)) {
        local_8 = param_4;
      }
      goto switchD_0062ffcc_default;
    }
switchD_0062ffcc_caseD_2e:
    local_8 = param_4;
  }
switchD_0062ffcc_default:
  if (local_8 == (int *)0x0) {
    *param_5 = 0;
    local_14 = 1;
  }
  else if ((*(uint *)(param_1 + 0x98) >> 3 & 1) == 0) {
    local_14 = func_0x05e70c68(local_8,param_2 + 0x2000,param_3,param_4);
  }
  else {
    local_14 = 0;
    if (((*(uint *)(param_1 + 0x98) & 1) != 0) && (iVar1 = FUN_00631ec0(), iVar1 != 0)) {
      piVar2 = (int *)FUN_00631ee0();
      (**(code **)(*piVar2 + 0x24))(piVar2,param_2 + 0x2000,param_3,param_4,&local_14);
    }
  }
  return local_14;
}



