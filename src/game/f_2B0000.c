/* ===== 6b0020  FUN_006b0020  size=75 ===== */

undefined4 * __thiscall
FUN_006b0020(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  uVar1 = param_5[1];
  param_1[3] = *param_5;
  param_1[4] = uVar1;
  *(undefined1 *)(param_1 + 5) = param_6;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return param_1;
}



/* ===== 6b0070  FUN_006b0070  size=97 ===== */

undefined4 FUN_006b0070(void)

{
  int *unaff_FS_OFFSET;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706418;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_006aeac0(&stack0x00000008);
  FUN_006b00e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b00e0  FUN_006b00e0  size=182 ===== */

undefined4 * __fastcall FUN_006b00e0(undefined4 *param_1)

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
  puStack_c = &LAB_00706459;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006b04a0(&stack0x00000004);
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



/* ===== 6b01a0  FUN_006b01a0  size=104 ===== */

void __thiscall FUN_006b01a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006b04e0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006b04d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006b04b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006b04b0(&param_2,uVar3);
  FUN_006b04f0(uVar3);
  return;
}



/* ===== 6b0210  FUN_006b0210  size=66 ===== */

void __thiscall
FUN_006b0210(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006b04e0(&param_2,&param_2,uVar2);
  FUN_006b0540(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6b0260  FUN_006b0260  size=52 ===== */

void __thiscall
FUN_006b0260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006b04e0(&param_2,&param_3,param_1);
  FUN_006b0560(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6b02a0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006b0570(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6b02d0  FUN_006b02d0  size=43 ===== */

void FUN_006b02d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b04b0(&param_2,param_3);
  uVar1 = FUN_006b04b0(&param_1,uVar1);
  FUN_006b05c0(uVar1);
  return;
}



/* ===== 6b0300  FUN_006b0300  size=100 ===== */

void __thiscall FUN_006b0300(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006b05f0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006b04d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006b04b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006b04b0(&param_2,uVar3);
  FUN_006b0600(uVar3);
  return;
}



/* ===== 6b0370  FUN_006b0370  size=16 ===== */

undefined4 __fastcall FUN_006b0370(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b0380  FUN_006b0380  size=77 ===== */

void FUN_006b0380(uint param_1)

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



/* ===== 6b03d0  FUN_006b03d0  size=5 ===== */

void FUN_006b03d0(void)

{
  return;
}



/* ===== 6b03e0  FUN_006b03e0  size=5 ===== */

void FUN_006b03e0(void)

{
  return;
}



/* ===== 6b03f0  FUN_006b03f0  size=16 ===== */

undefined4 __fastcall FUN_006b03f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b0400  FUN_006b0400  size=16 ===== */

undefined4 __fastcall FUN_006b0400(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b0410  FUN_006b0410  size=77 ===== */

void FUN_006b0410(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x18) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x18);
  return;
}



/* ===== 6b0460  FUN_006b0460  size=64 ===== */

void FUN_006b0460(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 6b04a0  FUN_006b04a0  size=16 ===== */

undefined4 __fastcall FUN_006b04a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b04b0  FUN_006b04b0  size=25 ===== */

void __thiscall FUN_006b04b0(uint param_1,undefined4 param_2)

{
  FUN_006b0650(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6b04d0  FUN_006b04d0  size=11 ===== */

undefined4 FUN_006b04d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b04e0  FUN_006b04e0  size=11 ===== */

undefined1 __fastcall FUN_006b04e0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6b04f0  FUN_006b04f0  size=74 ===== */

void * FUN_006b04f0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6b0540  FUN_006b0540  size=25 ===== */

void FUN_006b0540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b0660(param_1,param_2,param_3);
  return;
}



/* ===== 6b0560  FUN_006b0560  size=5 ===== */

void FUN_006b0560(void)

{
  return;
}



/* ===== 6b0570  FUN_006b0570  size=80 ===== */

void __thiscall
FUN_006b0570(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006b05f0(&param_4,uVar3);
  uVar2 = FUN_006b04b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006b04b0(&param_2,uVar2);
  FUN_006b06a0(uVar2);
  return;
}



/* ===== 6b05c0  FUN_006b05c0  size=36 ===== */

void FUN_006b05c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6b05f0  FUN_006b05f0  size=11 ===== */

undefined1 __fastcall FUN_006b05f0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6b0600  FUN_006b0600  size=67 ===== */

void __thiscall
FUN_006b0600(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006b04e0(&param_2,&param_4,uVar2);
  FUN_006b06c0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6b0650  FUN_006b0650  size=10 ===== */

undefined4 FUN_006b0650(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6b0660  FUN_006b0660  size=58 ===== */

void __thiscall FUN_006b0660(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006b0710((int)&uStack_8 + 2,&param_2,0);
  FUN_006b0720(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 6b06a0  FUN_006b06a0  size=29 ===== */

void FUN_006b06a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006b0760(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6b06c0  FUN_006b06c0  size=76 ===== */

void * FUN_006b06c0(void *param_1,int param_2,int param_3)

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



/* ===== 6b0710  FUN_006b0710  size=11 ===== */

undefined4 FUN_006b0710(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b0720  FUN_006b0720  size=61 ===== */

void FUN_006b0720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b04b0(&param_1,param_2,param_3,0);
  FUN_006b07c0(uVar1);
  return;
}



/* ===== 6b0760  FUN_006b0760  size=84 ===== */

void __thiscall
FUN_006b0760(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006b04e0(&param_2,&param_4,uVar3);
  uVar2 = FUN_006b04b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006b04b0(&param_2,uVar2);
  FUN_006b07f0(uVar2);
  return;
}



/* ===== 6b07c0  FUN_006b07c0  size=43 ===== */

void FUN_006b07c0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 6b07f0  FUN_006b07f0  size=74 ===== */

void * FUN_006b07f0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6b0840  FUN_006b0840  size=238 ===== */

undefined4 FUN_006b0840(int param_1,int param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    if (param_2 == 0) {
      local_8 = 0x50;
    }
    else if (param_2 == 1) {
      local_8 = 0x4b;
    }
  }
  else if (param_1 == 1) {
    if (param_2 == 0) {
      local_8 = 0x46;
    }
    else if (param_2 == 1) {
      local_8 = 0x41;
    }
  }
  else if (param_1 == 2) {
    if (param_2 == 0) {
      local_8 = 0x3c;
    }
    else if (param_2 == 1) {
      local_8 = 0x37;
    }
  }
  else if (param_1 == 3) {
    if (param_2 == 0) {
      local_8 = 0x34;
    }
    else if (param_2 == 1) {
      local_8 = 0x32;
    }
  }
  else if (param_1 == 4) {
    if (param_2 == 0) {
      local_8 = 0x2d;
    }
    else if (param_2 == 1) {
      local_8 = 0x28;
    }
  }
  else if (param_1 == 5) {
    if (param_2 == 0) {
      local_8 = 0x1e;
    }
    else if (param_2 == 1) {
      local_8 = 0;
    }
  }
  return local_8;
}



/* ===== 6b0930  FUN_006b0930  size=192 ===== */

undefined4 * __fastcall FUN_006b0930(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706496;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072ace4;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x1d1) = 0;
  *(undefined1 *)((int)param_1 + 0x1d2) = 0;
  *(undefined1 *)((int)param_1 + 0x1d3) = 0;
  param_1[0x75] = 0xffffffff;
  param_1[0x76] = 0xffffffff;
  FUN_006ac6c0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_006b0a90();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6b09f0  FUN_006b09f0  size=44 ===== */

void * __thiscall FUN_006b09f0(void *param_1,uint param_2)

{
  ~call<>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6b0a20  ~call<>  size=110 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall Concurrency::call<unsigned int,class std::function<void
   __cdecl(unsigned int const &)> >::~call<unsigned int,class std::function<void __cdecl(unsigned
   int const &)> >(void)
    public: virtual __thiscall Concurrency::call<unsigned int,class std::tr1::function<void
   __cdecl(unsigned int const &)> >::~call<unsigned int,class std::tr1::function<void
   __cdecl(unsigned int const &)> >(void)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release, Visual Studio 2012 Debug, Visual
   Studio 2012 Release */

void __fastcall ~call<>(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_007064d6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072ace4;
  local_8 = 1;
  FUN_006b0bc0(uVar1);
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b0a90  FUN_006b0a90  size=304 ===== */

void FUN_006b0a90(void)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706521;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x54);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = FUN_006ac380(uVar1);
  }
  local_8 = 0xffffffff;
  local_14 = local_34;
  FUN_006ac7e0(&local_14);
  pvVar2 = operator_new(0x54);
  local_8 = 1;
  if (pvVar2 == (void *)0x0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_006ac380(uVar1);
  }
  local_8 = 0xffffffff;
  local_14 = local_38;
  FUN_006ac7e0(&local_14);
  pvVar2 = operator_new(0x54);
  local_8 = 2;
  if (pvVar2 == (void *)0x0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_006ac380();
  }
  local_8 = 0xffffffff;
  local_14 = local_3c;
  FUN_006ac7e0(&local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b0bc0  FUN_006b0bc0  size=120 ===== */

void __fastcall FUN_006b0bc0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_006ac790(param_1);
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_006ac7b0(local_8);
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    local_8 = local_8 + 1;
  }
  FUN_006ac860();
  return;
}



/* ===== 6b0c40  FUN_006b0c40  size=66 ===== */

void __fastcall FUN_006b0c40(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_006ac790(param_1);
    if (uVar1 <= local_8) break;
    FUN_006b1fa0(local_8,0);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6b0c90  FUN_006b0c90  size=25 ===== */

void __thiscall FUN_006b0c90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
  return;
}



/* ===== 6b0cb0  FUN_006b0cb0  size=25 ===== */

void __thiscall FUN_006b0cb0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1d0) = param_2;
  return;
}



/* ===== 6b0cd0  FUN_006b0cd0  size=564 ===== */

void __thiscall FUN_006b0cd0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  piVar3 = (int *)FUN_006ac7b0(param_2);
  iVar1 = *piVar3;
  if (*(int *)(iVar1 + 0x4c) != 0) {
    if (DAT_0077c8e8 == 1) {
      iVar4 = strcmp(&DAT_0072aac8,(char *)(iVar1 + 0xc));
      if (iVar4 == 0) {
        FUN_00566ee0(s_chdhcs_0072aad0,0x3d,0,DAT_0077c83c,DAT_0077c8c0,0,&DAT_0072aacd);
      }
      else {
        FUN_00566ee0(s_chdhcs_0072aad8,0x3d,0,DAT_0077c83c,DAT_0077c8c0,0,iVar1 + 0xc);
      }
    }
    else if ((*(char *)(param_1[0x73] + 0x68) == '\'') && ((char)param_1[0x74] != '\0')) {
      iVar4 = strcmp(&DAT_0072aae0,(char *)(iVar1 + 0xc));
      if (iVar4 == 0) {
        FUN_00566ee0(&DAT_0072aae8,0x2c,*(undefined4 *)(param_1[0x73] + 4),DAT_008bf374,
                     &DAT_0072aace);
      }
      else {
        FUN_00566ee0(&DAT_0072aaf0,0x2c,*(undefined4 *)(param_1[0x73] + 4),DAT_008bf374,iVar1 + 0xc)
        ;
      }
      *(undefined1 *)(param_1 + 0x74) = 0;
    }
    else {
      iVar4 = strcmp(&DAT_0072aaf8,(char *)(iVar1 + 0xc));
      if (iVar4 == 0) {
        cVar2 = FUN_00401000((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar2 == '\0') {
          FUN_00566ee0(&PTR_DAT_0072ab00,0x2c,*(undefined4 *)(param_1[0x73] + 4),&DAT_0072aacf);
        }
        else {
          uVar9 = 0xffffffff;
          uVar8 = 0xffffffff;
          uVar6 = DAT_00762ac0;
          uVar7 = DAT_00762a94;
          uVar5 = FUN_004021a0(0x447);
          FUN_00436e60(uVar5,uVar6,uVar7,uVar8,uVar9);
        }
      }
      else {
        cVar2 = FUN_00414250();
        if (cVar2 != '\0') {
          uVar9 = 0xffffffff;
          uVar8 = 0xffffffff;
          uVar6 = DAT_00762ac0;
          uVar7 = DAT_00762a94;
          uVar5 = FUN_004021a0(0x4f);
          FUN_00436e60(uVar5,uVar6,uVar7,uVar8,uVar9);
          return;
        }
        FUN_00566ee0(&PTR_DAT_0072ab04,0x2c,*(undefined4 *)(param_1[0x73] + 4),iVar1 + 0xc);
      }
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
  return;
}



/* ===== 6b0f10  FUN_006b0f10  size=561 ===== */

void __thiscall FUN_006b0f10(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = FUN_006ac610(param_2,param_3);
  if (iVar2 != 0) {
    if (DAT_0077c8e8 == 1) {
      iVar3 = strcmp(&DAT_0072ab08,(char *)(iVar2 + 0xc));
      if (iVar3 == 0) {
        FUN_00566ee0(s_chdhcs_0072ab10,0x3d,0,DAT_0077c83c,DAT_0077c8c0,0,&DAT_0072aad7);
      }
      else {
        FUN_00566ee0(s_chdhcs_0072ab18,0x3d,0,DAT_0077c83c,DAT_0077c8c0,0,iVar2 + 0xc);
      }
    }
    else if ((*(char *)(param_1[0x73] + 0x68) == '\'') && ((char)param_1[0x74] != '\0')) {
      iVar3 = strcmp(&DAT_0072ab20,(char *)(iVar2 + 0xc));
      if (iVar3 == 0) {
        FUN_00566ee0(&DAT_0072ab28,0x2c,*(undefined4 *)(param_1[0x73] + 4),DAT_008bf374,
                     &DAT_0072aadf);
      }
      else {
        FUN_00566ee0(&DAT_0072ab30,0x2c,*(undefined4 *)(param_1[0x73] + 4),DAT_008bf374,iVar2 + 0xc)
        ;
      }
      *(undefined1 *)(param_1 + 0x74) = 0;
    }
    else {
      iVar3 = strcmp(&DAT_0072ab38,(char *)(iVar2 + 0xc));
      if (iVar3 == 0) {
        cVar1 = FUN_00401000((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          FUN_00566ee0(&PTR_DAT_0072ab40,0x2c,*(undefined4 *)(param_1[0x73] + 4),&DAT_0072aae5);
        }
        else {
          uVar8 = 0xffffffff;
          uVar7 = 0xffffffff;
          uVar5 = DAT_00762ac0;
          uVar6 = DAT_00762a94;
          uVar4 = FUN_004021a0(0x447);
          FUN_00436e60(uVar4,uVar5,uVar6,uVar7,uVar8);
        }
      }
      else {
        cVar1 = FUN_00414250();
        if (cVar1 != '\0') {
          uVar8 = 0xffffffff;
          uVar7 = 0xffffffff;
          uVar5 = DAT_00762ac0;
          uVar6 = DAT_00762a94;
          uVar4 = FUN_004021a0(0x4f);
          FUN_00436e60(uVar4,uVar5,uVar6,uVar7,uVar8);
          return;
        }
        FUN_00566ee0(&PTR_DAT_0072ab44,0x2c,*(undefined4 *)(param_1[0x73] + 4),iVar2 + 0xc);
      }
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
  return;
}



/* ===== 6b1150  FUN_006b1150  size=204 ===== */

void __fastcall FUN_006b1150(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1[0x73] != 0) {
    cVar1 = FUN_00401000((int)*(short *)(DAT_009dfec8 + 0x18));
    if (cVar1 == '\0') {
      if (*(char *)(param_1[0x73] + 0x68) == '\'') {
        FUN_00566ee0(&DAT_0072ab48,0x2c,*(undefined4 *)(param_1[0x73] + 4),DAT_008bf374,
                     &DAT_0072aae6);
      }
      else {
        FUN_00566ee0(&PTR_DAT_0072ab50,0x2c,*(undefined4 *)(param_1[0x73] + 4),&DAT_0072aae7);
      }
    }
    else {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar4 = DAT_00762a94;
      uVar2 = FUN_004021a0(0x447);
      FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
  return;
}



/* ===== 6b1220  FUN_006b1220  size=154 ===== */

void __thiscall FUN_006b1220(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_006ac7b0(param_2);
  puVar1 = (undefined4 *)*piVar2;
  FUN_004183b0(puVar1 + 3,*(int *)(param_1 + 0x1c8) + 0xc);
  puVar1[1] = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 4);
  puVar1[0x13] = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
  *puVar1 = **(undefined4 **)(param_1 + 0x1c8);
  puVar1[2] = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 8);
  puVar1[0x14] = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x50);
  return;
}



/* ===== 6b12c0  FUN_006b12c0  size=129 ===== */

void __thiscall FUN_006b12c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_006ac7b0(param_2);
  iVar1 = *piVar2;
  if (((*(int *)(iVar1 + 0x4c) != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
     (*(int *)(param_1 + 0x1d4) != -1)) {
    puVar3 = (undefined4 *)FUN_006ac7b0(param_2);
    *puVar3 = *(undefined4 *)(param_1 + 0x1c8);
    piVar2 = (int *)FUN_006ac7b0(*(undefined4 *)(param_1 + 0x1d4));
    *piVar2 = iVar1;
  }
  return;
}



/* ===== 6b1350  FUN_006b1350  size=558 ===== */

void __thiscall FUN_006b1350(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  
  uVar9 = 0;
  ppuVar8 = &PTR_PTR_0076c584;
  ppuVar7 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_Polymorph_Window_0072ab54);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,ppuVar7,ppuVar8,uVar9);
  uVar1 = FUN_006b0840(param_2,param_3);
  *(undefined4 *)(param_1 + 0x1d8) = uVar1;
  iVar3 = FUN_006ac4c0(uVar1);
  uVar9 = 0;
  ppuVar8 = &PTR_PTR_00771a24;
  ppuVar7 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_PolymorphLevel_List_0072ab68);
  iVar4 = __RTDynamicCast(uVar1,0,ppuVar7,ppuVar8,uVar9);
  if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
    *(undefined4 *)(piVar2[0x37] + 0xe0) = 0x134f;
    piVar5 = (int *)(**(code **)(*piVar2 + 0x3c))(4);
    (**(code **)(*piVar5 + 0x58))(0,1,1);
    piVar5 = (int *)(**(code **)(*piVar2 + 0x3c))(5);
    (**(code **)(*piVar5 + 0x58))(1,1,1);
    piVar5 = (int *)(**(code **)(*piVar2 + 0x3c))(8);
    (**(code **)(*piVar5 + 0x58))(0,1,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(9);
    (**(code **)(*piVar2 + 0x58))(1,1,1);
    uVar9 = 0;
    ppuVar8 = &PTR_PTR_00771a3c;
    ppuVar7 = &PTR_PTR_0076c568;
    uVar1 = FUN_00678b50(s_PolyScrollbar_0072ab7c);
    piVar2 = (int *)__RTDynamicCast(uVar1,0,ppuVar7,ppuVar8,uVar9);
    iVar6 = FUN_006ac790();
    if (iVar6 == 6 || iVar6 + -6 < 0) {
      (**(code **)(*piVar2 + 0x58))(0,1,1);
    }
    else {
      (**(code **)(*piVar2 + 0x58))(1,1,1);
      iVar6 = FUN_006ac790();
      piVar2[0x3a] = (iVar6 - 6U) / 3 + 1;
      iVar6 = FUN_006ac790();
      if ((iVar6 - 6U) % 3 == 0) {
        piVar2[0x3a] = piVar2[0x3a] + -1;
      }
      (**(code **)(*piVar2 + 0x1c))();
    }
  }
  if ((iVar3 != 0) && (iVar4 != 0)) {
    FUN_006b1680(0,iVar3,iVar4);
  }
  return;
}



/* ===== 6b1580  FUN_006b1580  size=242 ===== */

void __fastcall FUN_006b1580(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_0076c584;
  ppuVar4 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_Polymorph_Window_0072abc4);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,ppuVar4,ppuVar5,uVar6);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(piVar2[0x37] + 0xe0) = 0x131d;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(4);
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(5);
    (**(code **)(*piVar3 + 0x58))(0,1,1);
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(8);
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(9);
    (**(code **)(*piVar2 + 0x58))(0,1,1);
    *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
  }
  return;
}



/* ===== 6b1680  FUN_006b1680  size=527 ===== */

void __thiscall FUN_006b1680(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint local_10;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_004659e0(param_1);
    if (uVar2 <= local_8) break;
    uVar3 = (**(code **)(*param_4 + 0x3c))(local_8,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
    piVar4 = (int *)__RTDynamicCast(uVar3,0);
    local_10 = 0;
    while( true ) {
      uVar2 = FUN_004659e0();
      if (uVar2 <= local_10) break;
      uVar3 = (**(code **)(*piVar4 + 0x3c))(local_10,&PTR_PTR_0076c568,&PTR_PTR_00771fb8,0);
      piVar5 = (int *)__RTDynamicCast(uVar3,0);
      (**(code **)(*piVar5 + 0x1c))();
      uVar2 = FUN_006ac790();
      if (param_2 < uVar2) {
        uVar3 = (**(code **)(*piVar5 + 0x3c))(0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
        piVar6 = (int *)__RTDynamicCast(uVar3,0);
        uVar3 = (**(code **)(*piVar5 + 0x3c))(1,&PTR_PTR_0076c568,&PTR_PTR_007719d4,0);
        iVar7 = __RTDynamicCast(uVar3,0);
        puVar8 = (undefined4 *)FUN_006ac7b0(param_2);
        piVar1 = (int *)*puVar8;
        *(int *)(piVar5[0x36] + 0xe0) = piVar1[2];
        uVar3 = FUN_004021a0(piVar1[1]);
        FUN_006565f0(uVar3);
        *(int *)(iVar7 + 0xe0) = piVar1[0x14] + 0x1350;
        piVar6[0x37] = 0xbdf7;
        FUN_00402830();
        iVar7 = FUN_004027d0();
        if (iVar7 < *piVar1) {
          FUN_0064e410(1);
        }
        else {
          FUN_0064e410(0);
        }
        (**(code **)(*piVar6 + 0x88))(*piVar1);
        (**(code **)(*piVar5 + 0x58))(1,1,1);
        param_2 = param_2 + 1;
      }
      else {
        (**(code **)(*piVar5 + 0x58))(0,1,1);
      }
      local_10 = local_10 + 1;
    }
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6b1890  FUN_006b1890  size=295 ===== */

void __thiscall FUN_006b1890(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_3 + 0x3c))(0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0,param_1);
  piVar2 = (int *)__RTDynamicCast(uVar1,0);
  if (param_2[0x13] == 0) {
    *(undefined4 *)(param_3[0x36] + 0xe0) = 0x135e;
    uVar1 = FUN_004021a0(0x3592);
    FUN_006565f0(uVar1);
    (**(code **)(*piVar2 + 0x8c))(&DAT_0072aaed);
  }
  else {
    *(int *)(param_3[0x36] + 0xe0) = param_2[2];
    uVar1 = FUN_004021a0(param_2[1]);
    FUN_006565f0(uVar1);
    piVar2[0x37] = 0xbdf7;
    FUN_00402830();
    iVar3 = FUN_004027d0();
    if (iVar3 < *param_2) {
      FUN_0064e410(1);
    }
    else {
      FUN_0064e410(0);
    }
    (**(code **)(*piVar2 + 0x88))(*param_2);
    (**(code **)(*piVar2 + 0x58))(1,1,1);
  }
  return;
}



/* ===== 6b19c0  FUN_006b19c0  size=179 ===== */

void FUN_006b19c0(void)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 extraout_var;
  uint local_c;
  
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_00771a24;
  ppuVar5 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_QuickPolymorph_List_0072abd8);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,ppuVar5,ppuVar6,uVar7,extraout_var);
  if (piVar2 != (int *)0x0) {
    local_c = 0;
    while( true ) {
      uVar3 = FUN_004659e0();
      if (uVar3 <= local_c) break;
      uVar1 = (**(code **)(*piVar2 + 0x3c))(local_c,&PTR_PTR_0076c568,&PTR_PTR_00771fb8,0);
      uVar1 = __RTDynamicCast(uVar1,0);
      puVar4 = (undefined4 *)FUN_006ac7b0(local_c);
      FUN_006b1890(*puVar4,uVar1);
      local_c = local_c + 1;
    }
  }
  return;
}



/* ===== 6b1a80  FUN_006b1a80  size=507 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006b1a80(uint param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  uint local_10;
  
  local_10 = *(int *)(*(int *)(param_2 + 0xb0) + 0x88) * 3 + *(int *)(param_2 + 0x88);
  uVar9 = 0;
  ppuVar8 = &PTR_PTR_00771a3c;
  ppuVar7 = &PTR_PTR_0076c568;
  uVar3 = FUN_00678b50(s_PolyScrollbar_0072abec);
  uVar4 = __RTDynamicCast(uVar3,0,ppuVar7,ppuVar8,uVar9);
  if (*(char *)(uVar4 + 0x9d) != '\0') {
    fVar1 = *(float *)(uVar4 + 0x110);
    fVar2 = (float)_DAT_0071b8a0;
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 == 0 && (fVar1 == fVar2) == 0) {
      uVar4 = FUN_006cd580();
      local_10 = uVar4;
    }
  }
  if (param_3 == 0x202) {
    if ((((*(char *)(param_1 + 0x1d1) == '\0') && (*(char *)(param_1 + 0x1d2) == '\0')) &&
        (iVar5 = __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c40,0), iVar5 != 0)) &&
       (*(char *)(iVar5 + 0xf0) == '\0')) {
      FUN_006b0f10(*(undefined4 *)(param_1 + 0x1d8),local_10);
    }
    *(undefined1 *)(param_1 + 0x1d1) = 0;
    *(undefined1 *)(param_1 + 0x1d2) = 0;
    uVar4 = param_1;
  }
  else if (param_3 == 0x201) {
    *(undefined1 *)(param_1 + 0x1d2) = 1;
    uVar3 = FUN_006ac610(*(undefined4 *)(param_1 + 0x1d8),local_10);
    *(undefined4 *)(param_1 + 0x1c8) = uVar3;
    uVar9 = 0;
    ppuVar8 = &PTR_PTR_007719d4;
    ppuVar7 = &PTR_PTR_0076c568;
    uVar3 = FUN_00678b50(s_PolymorphDrag_Image_0072abfc);
    piVar6 = (int *)__RTDynamicCast(uVar3,0,ppuVar7,ppuVar8,uVar9);
    piVar6[0x25] = 0;
    piVar6[0x26] = 0;
    piVar6[0x38] = *(int *)(*(int *)(param_1 + 0x1c8) + 8);
    (**(code **)(*piVar6 + 0x18))();
    uVar4 = FUN_0067cfa0(piVar6);
  }
  else if ((param_3 == 0x200) && (*(char *)(param_1 + 0x1d2) != '\0')) {
    *(undefined1 *)(param_1 + 0x1d1) = 1;
    uVar4 = FUN_0067cfc0(1);
  }
  return uVar4 & 0xffffff00;
}



/* ===== 6b1c80  FUN_006b1c80  size=250 ===== */

undefined1 __thiscall FUN_006b1c80(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_9;
  
  local_9 = 0;
  __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771fb8,0);
  if (param_3 == 0x202) {
    if (*(char *)(param_1 + 0x1d1) != '\0') {
      if (*(char *)(param_1 + 0x1d3) == '\0') {
        FUN_006b1220(*(undefined4 *)(param_2 + 0x88));
      }
      else {
        FUN_006b12c0(*(undefined4 *)(param_2 + 0x88));
      }
      FUN_006b19c0();
    }
    *(undefined1 *)(param_1 + 0x1d1) = 0;
    *(undefined1 *)(param_1 + 0x1d2) = 0;
    *(undefined1 *)(param_1 + 0x1d3) = 0;
    local_9 = 1;
  }
  else if (param_3 == 0x201) {
    iVar1 = __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c40,0);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xf0) == '\0')) {
      FUN_006b0cd0(*(undefined4 *)(param_2 + 0x88));
    }
    local_9 = 1;
  }
  return local_9;
}



/* ===== 6b1d80  FUN_006b1d80  size=181 ===== */

uint __thiscall FUN_006b1d80(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  uint local_18;
  
  __RTDynamicCast(*(undefined4 *)(param_2 + 0xb0),0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
  uVar1 = FUN_006ac4c0(*(undefined4 *)(param_1 + 0x1d8));
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_00771a24;
  ppuVar4 = &PTR_PTR_0076c568;
  uVar2 = FUN_00678b50(s_PolymorphLevel_List_0072ac10);
  uVar2 = __RTDynamicCast(uVar2,0,ppuVar4,ppuVar5,uVar6);
  uVar3 = FUN_006cd580();
  local_18 = uVar3;
  if (0 < (int)uVar3) {
    local_18 = uVar3 * 3;
  }
  if (param_3 == 0x202) {
    uVar3 = FUN_006b1680(local_18,uVar1,uVar2);
  }
  return uVar3 & 0xffffff00;
}



/* ===== 6b1e40  FUN_006b1e40  size=237 ===== */

uint __thiscall FUN_006b1e40(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  uint local_18;
  
  if (*(int *)(param_1 + 0x1d8) != -1) {
    uVar1 = __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
    uVar2 = FUN_006ac4c0(*(undefined4 *)(param_1 + 0x1d8));
    uVar6 = 0;
    ppuVar5 = &PTR_PTR_00771a24;
    ppuVar4 = &PTR_PTR_0076c568;
    uVar3 = FUN_00678b50(s_PolymorphLevel_List_0072ac24);
    uVar3 = __RTDynamicCast(uVar3,0,ppuVar4,ppuVar5,uVar6);
    param_1 = FUN_006cd580();
    local_18 = param_1;
    if (0 < (int)param_1) {
      local_18 = param_1 * 3;
    }
    if (((((param_3 == 0x20a) || (param_3 == 0x204)) || (param_3 == 0x202)) || (param_3 == 0x200))
       && (param_1 = uVar1, *(char *)(uVar1 + 0x9d) == '\x01')) {
      param_1 = FUN_006b1680(local_18,uVar2,uVar3);
    }
  }
  return param_1 & 0xffffff00;
}



/* ===== 6b1f30  FUN_006b1f30  size=25 ===== */

void __fastcall FUN_006b1f30(undefined4 param_1)

{
  FUN_006ac790(param_1);
  return;
}



/* ===== 6b1f50  FUN_006b1f50  size=73 ===== */

undefined1 __thiscall FUN_006b1f50(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 local_5;
  
  local_5 = 0;
  uVar1 = FUN_006ac790(param_1);
  if (param_2 < uVar1) {
    piVar2 = (int *)FUN_006ac7b0(param_2);
    local_5 = *(undefined1 *)(*piVar2 + 0x4c);
  }
  return local_5;
}



/* ===== 6b1fa0  FUN_006b1fa0  size=156 ===== */

void FUN_006b1fa0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 extraout_var;
  undefined1 local_64 [88];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_006ac540(param_2);
  local_8 = iVar1;
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x4c) == 0)) || (2 < param_1)) {
    if (iVar1 == 0) {
      FUN_006ac380(extraout_var);
      puVar3 = local_64;
      puVar2 = (undefined4 *)FUN_006ac7b0(param_1);
      FUN_006b20d0(*puVar2,puVar3);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_006ac7b0(param_1);
    FUN_006b20d0(*puVar2,iVar1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 6b2040  FUN_006b2040  size=129 ===== */

void __thiscall
FUN_006b2040(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if ((param_2 != 0x200) || (*(char *)(param_1 + 0x1d1) == '\0')) {
    if (param_2 == 0x202) {
      *(undefined1 *)(param_1 + 0x1d2) = 0;
    }
    else if ((param_2 == 0x2a3) && (*(char *)(param_1 + 0x1d1) != '\0')) {
      *(undefined1 *)(param_1 + 0x1d1) = 0;
      FUN_0067cfc0(0);
    }
  }
  FUN_006781e0(param_2,param_3,param_4,param_5);
  return;
}



/* ===== 6b20d0  FUN_006b20d0  size=93 ===== */

void __thiscall FUN_006b20d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_004183b0(param_2 + 3,param_3 + 3,param_1);
  param_2[1] = param_3[1];
  param_2[0x13] = param_3[0x13];
  *param_2 = *param_3;
  param_2[2] = param_3[2];
  param_2[0x14] = param_3[0x14];
  return;
}



/* ===== 6b2130  FUN_006b2130  size=53 ===== */

code * FUN_006b2130(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_KeyBoard_0072ac38);
  if (iVar1 == 0) {
    pcVar2 = FUN_006b24d0;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 6b2170  FUN_006b2170  size=323 ===== */

code * FUN_006b2170(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_OkButton_0072ac44);
  if (iVar1 == 0) {
    pcVar2 = FUN_006b22d0;
  }
  else {
    iVar1 = strcmp(param_1,s_BackButton_0072ac50);
    if (iVar1 == 0) {
      pcVar2 = FUN_006b2340;
    }
    else {
      iVar1 = strcmp(param_1,s_CancelButton_0072ac5c);
      if (iVar1 == 0) {
        pcVar2 = FUN_006b2310;
      }
      else {
        iVar1 = strcmp(param_1,s_CloseWindow_0072ac6c);
        if (iVar1 == 0) {
          pcVar2 = FUN_006b2370;
        }
        else {
          iVar1 = strcmp(param_1,s_PolymorphButton_0072ac78);
          if (iVar1 == 0) {
            pcVar2 = FUN_006b2450;
          }
          else {
            iVar1 = strcmp(param_1,s_PolyLevelButton_0072ac88);
            if (iVar1 == 0) {
              pcVar2 = FUN_006b23a0;
            }
            else {
              iVar1 = strcmp(param_1,s_QuickPolymorphButton_0072ac98);
              if (iVar1 == 0) {
                pcVar2 = FUN_006b2480;
              }
              else {
                iVar1 = strcmp(param_1,s_ReleasePolyButton_0072acb0);
                if (iVar1 == 0) {
                  pcVar2 = FUN_006b24b0;
                }
                else {
                  iVar1 = strcmp(param_1,s_ScrollPoly_0072acc4);
                  if (iVar1 == 0) {
                    pcVar2 = FUN_006b23f0;
                  }
                  else {
                    iVar1 = strcmp(param_1,s_ScrollWheelPoly_0072acd0);
                    if (iVar1 == 0) {
                      pcVar2 = FUN_006b2420;
                    }
                    else {
                      pcVar2 = (code *)FUN_00679d10(param_1);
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
  return pcVar2;
}



/* ===== 6b22d0  FUN_006b22d0  size=52 ===== */

bool FUN_006b22d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f60 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6b2310  FUN_006b2310  size=40 ===== */

bool FUN_006b2310(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f60 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6b2340  FUN_006b2340  size=39 ===== */

bool FUN_006b2340(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006b1580();
  }
  return param_2 == 0x202;
}



/* ===== 6b2370  FUN_006b2370  size=40 ===== */

bool FUN_006b2370(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f60 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6b23a0  FUN_006b23a0  size=74 ===== */

bool FUN_006b23a0(int param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006b1350(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x88),*(undefined4 *)(param_1 + 0x88));
  }
  return param_2 == 0x202;
}



/* ===== 6b23f0  FUN_006b23f0  size=37 ===== */

undefined4 FUN_006b23f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b1d80(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 6b2420  FUN_006b2420  size=37 ===== */

undefined4 FUN_006b2420(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b1e40(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 6b2450  FUN_006b2450  size=37 ===== */

undefined4 FUN_006b2450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b1a80(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 6b2480  FUN_006b2480  size=37 ===== */

undefined4 FUN_006b2480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b1c80(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 6b24b0  FUN_006b24b0  size=31 ===== */

bool FUN_006b24b0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006b1150();
  }
  return param_2 == 0x202;
}



/* ===== 6b24d0  FUN_006b24d0  size=37 ===== */

bool FUN_006b24d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e3f60 + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 6b2500  FUN_006b2500  size=108 ===== */

undefined4 * __thiscall FUN_006b2500(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706553;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072adf4;
  FUN_006b31d0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6b2570  FUN_006b2570  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_006b2570(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6b25a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706578;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b25f0  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_007065b3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072adf4;
  local_8 = 1;
  FUN_006b2680(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b2660  FUN_006b2660  size=31 ===== */

void FUN_006b2660(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 6b2680  FUN_006b2680  size=279 ===== */

void FUN_006b2680(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  void *local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006b34b0();
  puVar2 = (undefined4 *)FUN_006b3350(local_20);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006b3380(local_30);
    cVar1 = FUN_006b3530(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_006b34d0();
    local_10 = *(int *)(iVar4 + 4);
    local_14 = 0;
    while (uVar5 = FUN_006b30a0(), local_14 < uVar5) {
      puVar2 = (undefined4 *)FUN_006b30c0(local_14);
      local_18 = (void *)*puVar2;
      if (local_18 != (void *)0x0) {
        operator_delete(local_18);
        local_18 = (void *)0x0;
      }
      local_14 = local_14 + 1;
    }
    FUN_006b3170();
    if (local_10 != 0) {
      if (local_10 != 0) {
        FUN_006b27a0(1);
      }
      local_10 = 0;
    }
    FUN_006b34f0(local_28,0);
  }
  FUN_006b33b0();
  return;
}



/* ===== 6b27a0  FUN_006b27a0  size=44 ===== */

void * __thiscall FUN_006b27a0(void *param_1,uint param_2)

{
  FUN_006b27d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6b27d0  FUN_006b27d0  size=178 ===== */

void __fastcall FUN_006b27d0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007065db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  local_14 = 0;
  while( true ) {
    uVar2 = FUN_006b30a0(uVar1,param_1);
    if (uVar2 <= local_14) break;
    puVar3 = (undefined4 *)FUN_006b30c0(local_14);
    if ((void *)*puVar3 != (void *)0x0) {
      operator_delete((void *)*puVar3);
    }
    local_14 = local_14 + 1;
  }
  FUN_006b3170();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b2890  FUN_006b2890  size=1024 ===== */

void __thiscall FUN_006b2890(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *_Str1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_58;
  undefined4 local_54;
  int local_34;
  int local_20;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706616;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = strcmp(param_2,s_summonlist_0072ad58);
  if (iVar3 == 0) {
    for (local_14 = 0; *(int *)(param_3 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    }
  }
  iVar3 = strcmp(param_2,s_summon_0072ad64);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    pvVar4 = operator_new(0x1c);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_54 = 0;
    }
    else {
      local_54 = FUN_006b2cf0(uVar2);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34) = local_54;
    for (local_20 = 0; *(int *)(param_3 + local_20 * 4) != 0; local_20 = local_20 + 2) {
      pcVar1 = *(char **)(param_3 + 4 + local_20 * 4);
      iVar3 = strcmp(*(char **)(param_3 + local_20 * 4),s_level_0072ad6c);
      if (iVar3 == 0) {
        iVar3 = atoi(pcVar1);
        *(int *)(param_1 + 0x30) = iVar3;
        **(int **)(param_1 + 0x34) = iVar3;
      }
    }
  }
  iVar3 = strcmp(param_2,s_monster_0072ad74);
  if ((iVar3 == 0) && (*(char *)(param_1 + 0x2c) == '\x01')) {
    pvVar4 = operator_new(0x1c);
    local_8 = 1;
    if (pvVar4 == (void *)0x0) {
      local_58 = 0;
    }
    else {
      local_58 = FUN_006b2c90();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x38) = local_58;
    for (local_34 = 0; *(int *)(param_3 + local_34 * 4) != 0; local_34 = local_34 + 2) {
      pcVar1 = *(char **)(param_3 + local_34 * 4);
      _Str1 = *(char **)(param_3 + 4 + local_34 * 4);
      iVar3 = strcmp(pcVar1,&DAT_0072ad7c);
      if (iVar3 == 0) {
        iVar3 = atoi(_Str1);
        *(int *)(*(int *)(param_1 + 0x38) + 0x10) = iVar3;
      }
      else {
        iVar3 = strcmp(pcVar1,s_level_0072ad80);
        if (iVar3 == 0) {
          iVar3 = atoi(_Str1);
          **(int **)(param_1 + 0x38) = iVar3;
        }
        else {
          iVar3 = strcmp(pcVar1,s_action_0072ad88);
          if (iVar3 == 0) {
            iVar3 = atoi(_Str1);
            *(int *)(*(int *)(param_1 + 0x38) + 0xc) = iVar3;
          }
          else {
            iVar3 = strcmp(pcVar1,&DAT_0072ad90);
            if (iVar3 == 0) {
              iVar3 = atoi(_Str1);
              *(int *)(*(int *)(param_1 + 0x38) + 4) = iVar3;
            }
            else {
              iVar3 = strcmp(pcVar1,&DAT_0072ad98);
              if (iVar3 == 0) {
                iVar3 = atoi(_Str1);
                *(int *)(*(int *)(param_1 + 0x38) + 8) = iVar3;
              }
              else {
                iVar3 = strcmp(pcVar1,s_minCha_0072ada0);
                if (iVar3 == 0) {
                  iVar3 = atoi(_Str1);
                  *(int *)(*(int *)(param_1 + 0x38) + 0x18) = iVar3;
                }
                else {
                  iVar3 = strcmp(pcVar1,&DAT_0072ada8);
                  if (iVar3 == 0) {
                    iVar3 = strcmp(_Str1,&DAT_0072adb0);
                    if (iVar3 == 0) {
                      *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14) = 0;
                    }
                    else {
                      iVar3 = strcmp(_Str1,&DAT_0072adb8);
                      if (iVar3 == 0) {
                        *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14) = 1;
                      }
                      else {
                        iVar3 = strcmp(_Str1,s_violet_0072adc0);
                        if (iVar3 == 0) {
                          *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14) = 2;
                        }
                        else {
                          iVar3 = strcmp(_Str1,s_yellow_0072adc8);
                          if (iVar3 == 0) {
                            *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14) = 3;
                          }
                          else {
                            *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14) = 0;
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
    FUN_006b30f0(param_1 + 0x38);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b2c90  FUN_006b2c90  size=83 ===== */

undefined4 * __fastcall FUN_006b2c90(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return param_1;
}



/* ===== 6b2cf0  FUN_006b2cf0  size=90 ===== */

undefined4 * __fastcall FUN_006b2cf0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070664b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0xffffffff;
  FUN_006b2fd0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6b2d50  FUN_006b2d50  size=121 ===== */

void __thiscall FUN_006b2d50(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = strcmp(param_2,s_summon_0072add0);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    puVar2 = (undefined4 *)FUN_006b3230(param_1 + 0x30);
    *puVar2 = *(undefined4 *)(param_1 + 0x34);
  }
  strcmp(param_2,s_monster_0072add8);
  strcmp(param_2,s_summonlist_0072ade0);
  return;
}



/* ===== 6b2dd0  FUN_006b2dd0  size=114 ===== */

undefined4 __fastcall FUN_006b2dd0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006b34b0(param_1);
  puVar2 = (undefined4 *)FUN_006b3410(local_18,&stack0x00000004);
  local_c = *puVar2;
  local_8 = puVar2[1];
  local_10 = 0;
  uVar3 = FUN_006b3380(local_20);
  cVar1 = FUN_006b3530(uVar3);
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_006b3230(&stack0x00000004);
    local_10 = *puVar2;
  }
  return local_10;
}



/* ===== 6b2e50  FUN_006b2e50  size=203 ===== */

int __thiscall FUN_006b2e50(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006b34b0(param_1);
  local_10 = 0;
  puVar2 = (undefined4 *)FUN_006b3350(local_24);
  local_c = *puVar2;
  local_8 = puVar2[1];
  do {
    uVar3 = FUN_006b3380(local_34);
    cVar1 = FUN_006b3530(uVar3);
    if (cVar1 == '\0') {
      return local_10;
    }
    iVar4 = FUN_006b34d0();
    local_14 = *(undefined4 *)(iVar4 + 4);
    local_18 = 0;
    while (uVar5 = FUN_006b30a0(), local_18 < uVar5) {
      piVar6 = (int *)FUN_006b30c0(local_18);
      local_1c = *piVar6;
      if (*(int *)(local_1c + 0x10) == param_2) {
        return local_1c;
      }
      local_18 = local_18 + 1;
    }
    FUN_006b34f0(local_2c,0);
  } while( true );
}



/* ===== 6b2f20  FUN_006b2f20  size=170 ===== */

undefined4 __thiscall FUN_006b2f20(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006b34b0(param_1);
  local_10 = 0;
  puVar2 = (undefined4 *)FUN_006b3350(local_1c);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006b3380(local_2c);
    cVar1 = FUN_006b3530(uVar3);
    if (cVar1 == '\0') {
      return local_10;
    }
    iVar4 = FUN_006b34d0();
    local_14 = *(int **)(iVar4 + 4);
    if ((*local_14 == param_2) && (uVar5 = FUN_006b30a0(), param_3 < uVar5)) break;
    FUN_006b34f0(local_24,0);
  }
  puVar2 = (undefined4 *)FUN_006b30c0(param_3);
  return *puVar2;
}



/* ===== 6b2fd0  FUN_006b2fd0  size=101 ===== */

undefined4 FUN_006b2fd0(void)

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
  puStack_c = &LAB_00706678;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006b3ab0();
  FUN_006b39e0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006b38b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b3040  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007066a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006b3930(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b30a0  FUN_006b30a0  size=26 ===== */

int __fastcall FUN_006b30a0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 6b30c0  FUN_006b30c0  size=48 ===== */

int __thiscall FUN_006b30c0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006b30a0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 6b30f0  FUN_006b30f0  size=115 ===== */

void __thiscall FUN_006b30f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_006b30a0();
  uVar2 = FUN_006b36f0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006b39a0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_006b3760(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_006b3790(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6b3170  FUN_006b3170  size=87 ===== */

void FUN_006b3170(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006b3760(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006b3730(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006b3810(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 6b31d0  FUN_006b31d0  size=93 ===== */

undefined4 __fastcall FUN_006b31d0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_12 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007066d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_006b43b0(uVar1);
  FUN_006b3ae0(local_12,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6b3230  FUN_006b3230  size=177 ===== */

int FUN_006b3230(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_var;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [3];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006b4170(&local_c,param_1);
  uVar3 = extraout_var;
  uVar2 = FUN_006b3380(local_14);
  cVar1 = FUN_006b4440(uVar2);
  if (cVar1 == '\0') {
    uVar3 = FUN_006b4490(uVar3);
    uVar3 = FUN_006b3ac0(uVar3);
    cVar1 = FUN_0044e500(param_1,uVar3);
    if (cVar1 == '\0') goto LAB_006b32d0;
  }
  local_20[0] = 0;
  local_28 = local_c;
  local_24 = local_8;
  uVar3 = FUN_006b44b0(param_1,local_20);
  puVar4 = (undefined4 *)FUN_006b3b50(local_30,local_28,local_24,uVar3);
  local_c = *puVar4;
  local_8 = puVar4[1];
LAB_006b32d0:
  iVar5 = FUN_006b43e0();
  return iVar5 + 4;
}



/* ===== 6b32f0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00706708;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006b4280(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b3350  FUN_006b3350  size=39 ===== */

undefined4 __thiscall FUN_006b3350(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006b4220(param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 6b3380  FUN_006b3380  size=35 ===== */

undefined4 __thiscall FUN_006b3380(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 6b33b0  FUN_006b33b0  size=88 ===== */

void __fastcall FUN_006b33b0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006b4260();
  FUN_006b41a0(*puVar1);
  puVar1 = (undefined4 *)FUN_006b4260();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_006b4220();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_006b4240();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 6b3410  FUN_006b3410  size=147 ===== */

undefined4 * FUN_006b3410(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [12];
  undefined4 local_c [2];
  
  FUN_006b4170(local_c,param_2);
  uVar2 = FUN_006b3380(local_18);
  cVar1 = FUN_006b4440(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_006b4490();
    uVar2 = FUN_006b3ac0(uVar2);
    cVar1 = FUN_0044e500(param_2,uVar2);
    if (cVar1 == '\0') {
      local_28 = local_c;
      goto LAB_006b3484;
    }
  }
  local_28 = (undefined4 *)FUN_006b3380(local_20);
LAB_006b3484:
  uVar2 = local_28[1];
  *param_1 = *local_28;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 6b34b0  FUN_006b34b0  size=22 ===== */

undefined4 __fastcall FUN_006b34b0(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6b34d0  FUN_006b34d0  size=19 ===== */

void __fastcall FUN_006b34d0(undefined4 param_1)

{
  FUN_006b43e0(param_1);
  return;
}



/* ===== 6b34f0  FUN_006b34f0  size=54 ===== */

undefined4 * __thiscall FUN_006b34f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006b4400();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6b3530  FUN_006b3530  size=35 ===== */

bool FUN_006b3530(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006b4440(param_1);
  return cVar1 == '\0';
}



/* ===== 6b3560  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706738;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006b3a50(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b35b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706768;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b3600  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706798;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b3650  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007067c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b36a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007067f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006b4350(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b36f0  FUN_006b36f0  size=52 ===== */

int __fastcall FUN_006b36f0(int param_1)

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



/* ===== 6b3730  FUN_006b3730  size=35 ===== */

undefined4 __thiscall FUN_006b3730(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6b3760  FUN_006b3760  size=35 ===== */

undefined4 __thiscall FUN_006b3760(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6b3790  FUN_006b3790  size=118 ===== */

undefined4 FUN_006b3790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_006b30a0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_006b3730(local_10);
    local_20 = FUN_006b5570(uVar2);
  }
  local_8 = local_20;
  FUN_006b4590(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_006b3730(local_18);
  FUN_006b5530(uVar2,uVar3);
  return param_1;
}



/* ===== 6b3810  FUN_006b3810  size=145 ===== */

undefined4 * __thiscall
FUN_006b3810(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006b4520(&local_c,param_3,param_4);
  FUN_006b4520(local_14,param_5,param_6);
  cVar1 = FUN_006b55c0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006b6ab0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006b4560(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6b38b0  FUN_006b38b0  size=126 ===== */

undefined4 __thiscall FUN_006b38b0(int param_1,uint param_2)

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
    uVar1 = FUN_006b4540();
    if (uVar1 < param_2) {
      FUN_006b4940();
    }
    else {
      uVar2 = FUN_006b4ab0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6b3930  FUN_006b3930  size=106 ===== */

void __fastcall FUN_006b3930(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006b4560(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006b4a90(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6b39a0  FUN_006b39a0  size=49 ===== */

int __thiscall FUN_006b39a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006b6b20(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 6b39e0  FUN_006b39e0  size=112 ===== */

undefined4 FUN_006b39e0(void)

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
  puStack_c = &LAB_00706828;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006b4a80(&stack0x00000004);
  FUN_006b49c0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006b4a80();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b3a50  FUN_006b3a50  size=94 ===== */

void __fastcall FUN_006b3a50(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00706858;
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



/* ===== 6b3ab0  FUN_006b3ab0  size=14 ===== */

undefined4 __fastcall FUN_006b3ab0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b3ac0  FUN_006b3ac0  size=26 ===== */

void FUN_006b3ac0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b4b10(param_1);
  FUN_006b53c0(uVar1);
  return;
}



/* ===== 6b3ae0  FUN_006b3ae0  size=109 ===== */

undefined4 FUN_006b3ae0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00706888;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006b53d0(param_2);
  FUN_006b5340(param_1);
  local_8 = 0;
  uStack_20 = 0x6b3b32;
  FUN_006b4dc0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b3b50  FUN_006b3b50  size=1543 ===== */

/* WARNING: Removing unreachable block (ram,0x006b3b9b) */
/* WARNING: Removing unreachable block (ram,0x006b3c10) */
/* WARNING: Removing unreachable block (ram,0x006b3c89) */
/* WARNING: Removing unreachable block (ram,0x006b3cbe) */
/* WARNING: Removing unreachable block (ram,0x006b3d02) */
/* WARNING: Removing unreachable block (ram,0x006b3d4a) */
/* WARNING: Removing unreachable block (ram,0x006b3d25) */
/* WARNING: Removing unreachable block (ram,0x006b3d72) */
/* WARNING: Removing unreachable block (ram,0x006b3da7) */
/* WARNING: Removing unreachable block (ram,0x006b3dd6) */
/* WARNING: Removing unreachable block (ram,0x006b3e07) */
/* WARNING: Removing unreachable block (ram,0x006b3e4f) */
/* WARNING: Removing unreachable block (ram,0x006b3e2a) */
/* WARNING: Removing unreachable block (ram,0x006b3c2c) */
/* WARNING: Removing unreachable block (ram,0x006b3c5f) */
/* WARNING: Removing unreachable block (ram,0x006b3c84) */
/* WARNING: Removing unreachable block (ram,0x006b3bb7) */
/* WARNING: Removing unreachable block (ram,0x006b3be8) */
/* WARNING: Removing unreachable block (ram,0x006b3c0b) */
/* WARNING: Removing unreachable block (ram,0x006b3e72) */

undefined4 * __thiscall
FUN_006b3b50(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_48 [12];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [32];
  undefined4 local_c;
  undefined4 local_8;
  
  _String_const_iterator<>();
  iVar2 = FUN_006b4b20();
  if (iVar2 == 0) {
    FUN_006b4e30(param_2,1,*(undefined4 *)(param_1 + 0x18),param_5);
    return param_2;
  }
  uVar3 = FUN_006b3350(local_2c);
  cVar1 = FUN_006b4440(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_006b3380(local_34);
    cVar1 = FUN_006b4440(uVar3);
    if (cVar1 == '\0') {
      uVar3 = FUN_006b4490();
      uVar3 = FUN_006b3ac0(uVar3);
      uVar4 = FUN_006b53c0(param_5,uVar3);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        local_c = param_3;
        local_8 = param_4;
        uVar3 = FUN_006b53c0(param_5);
        FUN_006b54f0(uVar3);
        uVar4 = FUN_006b4490();
        uVar4 = FUN_006b3ac0(uVar4);
        cVar1 = FUN_0044e500(uVar4,uVar3);
        if (cVar1 != '\0') {
          uVar3 = FUN_006b4490();
          puVar6 = (undefined4 *)FUN_006b4b00(uVar3);
          pcVar5 = (char *)FUN_006b4ad0(*puVar6);
          if (*pcVar5 != '\0') {
            uVar3 = FUN_006b4490(param_5);
            FUN_006b4e30(param_2,0,uVar3,param_5);
            return param_2;
          }
          uVar3 = FUN_006b4490(param_5);
          FUN_006b4e30(param_2,1,uVar3,param_5);
          return param_2;
        }
      }
      uVar3 = FUN_006b53c0(param_5);
      uVar4 = FUN_006b4490(uVar3);
      uVar4 = FUN_006b3ac0(uVar4);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        local_c = param_3;
        local_8 = param_4;
        uVar3 = FUN_006b3380(local_3c);
        FUN_006b54d0(uVar3);
        cVar1 = FUN_006b4440(uVar3);
        if (cVar1 == '\0') {
          uVar3 = FUN_006b4490();
          uVar3 = FUN_006b3ac0(uVar3);
          uVar4 = FUN_006b53c0(param_5,uVar3);
          cVar1 = FUN_0044e500(uVar4,uVar3);
          if (cVar1 == '\0') goto LAB_006b4148;
        }
        uVar3 = FUN_006b4490();
        puVar6 = (undefined4 *)FUN_006b4b00(uVar3);
        pcVar5 = (char *)FUN_006b4ad0(*puVar6);
        if (*pcVar5 != '\0') {
          uVar3 = FUN_006b4490(param_5);
          FUN_006b4e30(param_2,0,uVar3,param_5);
          return param_2;
        }
        uVar3 = FUN_006b4490(param_5);
        FUN_006b4e30(param_2,1,uVar3,param_5);
        return param_2;
      }
    }
    else {
      uVar3 = FUN_006b53c0(param_5);
      puVar6 = (undefined4 *)FUN_006b4240(uVar3);
      uVar4 = FUN_006b3ac0(*puVar6);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        puVar6 = (undefined4 *)FUN_006b4240(param_5);
        FUN_006b4e30(param_2,0,*puVar6,param_5);
        return param_2;
      }
    }
  }
  else {
    uVar3 = FUN_006b4490();
    uVar3 = FUN_006b3ac0(uVar3);
    uVar4 = FUN_006b53c0(param_5,uVar3);
    cVar1 = FUN_0044e500(uVar4,uVar3);
    if (cVar1 != '\0') {
      uVar3 = FUN_006b4490(param_5);
      FUN_006b4e30(param_2,1,uVar3,param_5);
      return param_2;
    }
  }
LAB_006b4148:
  puVar6 = (undefined4 *)FUN_006b4b40(local_48,param_5);
  uVar3 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar3;
  return param_2;
}



/* ===== 6b4170  FUN_006b4170  size=41 ===== */

undefined4 FUN_006b4170(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_006b52b0(param_2);
  _Vector_iterator<>(uVar1,extraout_var);
  return param_1;
}



/* ===== 6b41a0  FUN_006b41a0  size=122 ===== */

void __thiscall FUN_006b41a0(int param_1,_Container_proxy *param_2)

{
  _Container_proxy *p_Var1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_006b4ad0(param_2);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_006b4b00(param_2);
    FUN_006b41a0(*puVar3);
    puVar3 = (undefined4 *)FUN_006b4ae0(param_2);
    p_Var1 = (_Container_proxy *)*puVar3;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),param_2);
    FUN_006b53e0(param_2,1);
    param_2 = p_Var1;
  }
  return;
}



/* ===== 6b4220  FUN_006b4220  size=26 ===== */

void __fastcall FUN_006b4220(int param_1)

{
  FUN_006b4ae0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6b4240  FUN_006b4240  size=26 ===== */

void __fastcall FUN_006b4240(int param_1)

{
  FUN_006b4b00(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6b4260  FUN_006b4260  size=26 ===== */

void __fastcall FUN_006b4260(int param_1)

{
  FUN_006b4af0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6b4280  FUN_006b4280  size=208 ===== */

void __fastcall FUN_006b4280(int param_1)

{
  undefined4 *puVar1;
  _Container_proxy *p_Var2;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006b3380(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006b3350(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006b4d10(local_2c,local_1c,local_18,local_c,local_8);
  p_Var2 = (_Container_proxy *)FUN_006b4ae0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_006b4af0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_006b4b00(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  FUN_006b53e0(*(undefined4 *)(param_1 + 0x18),1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 6b4350  FUN_006b4350  size=94 ===== */

void __fastcall FUN_006b4350(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007068b8;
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



/* ===== 6b43b0  FUN_006b43b0  size=14 ===== */

undefined4 __fastcall FUN_006b43b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b43c0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006b5440(param_2,param_3);
  return param_1;
}



/* ===== 6b43e0  FUN_006b43e0  size=19 ===== */

void __fastcall FUN_006b43e0(undefined4 param_1)

{
  FUN_006b5480(param_1);
  return;
}



/* ===== 6b4400  FUN_006b4400  size=22 ===== */

undefined4 __fastcall FUN_006b4400(undefined4 param_1)

{
  FUN_006b54d0();
  return param_1;
}



/* ===== 6b4420  _String_const_iterator<>  size=32 ===== */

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
  FUN_006b44e0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 6b4440  FUN_006b4440  size=76 ===== */

undefined4 __thiscall FUN_006b4440(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6b4490  FUN_006b4490  size=17 ===== */

undefined4 __fastcall FUN_006b4490(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6b44b0  FUN_006b44b0  size=37 ===== */

undefined4 * __thiscall FUN_006b44b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6b44e0  FUN_006b44e0  size=22 ===== */

undefined4 __fastcall FUN_006b44e0(undefined4 param_1)

{
  FUN_006b4500();
  return param_1;
}



/* ===== 6b4500  FUN_006b4500  size=22 ===== */

undefined4 __fastcall FUN_006b4500(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6b4520  FUN_006b4520  size=32 ===== */

undefined4 __thiscall
FUN_006b4520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6b4540  FUN_006b4540  size=22 ===== */

void __fastcall FUN_006b4540(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6b4560  FUN_006b4560  size=36 ===== */

void __thiscall FUN_006b4560(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b6b70(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6b4590  FUN_006b4590  size=768 ===== */

void __thiscall
FUN_006b4590(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_007068e0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006b36f0();
  if (param_4 != 0) {
    iVar1 = FUN_006b4540();
    iVar2 = FUN_006b30a0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006b4940();
    }
    else {
      iVar1 = FUN_006b30a0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006b4540();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_006b30a0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006b30a0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006b4ab0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006b39a0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_006b30a0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006b4560(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006b4a90(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006b39a0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_006b6be0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006b6c10(param_3,local_2c + param_4 * -4,local_2c);
        FUN_006b6be0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b4940  FUN_006b4940  size=84 ===== */

void FUN_006b4940(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706909;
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



/* ===== 6b49c0  FUN_006b49c0  size=182 ===== */

undefined4 * __fastcall FUN_006b49c0(undefined4 *param_1)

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
  puStack_c = &LAB_00706949;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006b6c80(&stack0x00000004);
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



/* ===== 6b4a80  FUN_006b4a80  size=16 ===== */

undefined4 __fastcall FUN_006b4a80(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b4a90  FUN_006b4a90  size=25 ===== */

void FUN_006b4a90(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6b4ab0  FUN_006b4ab0  size=27 ===== */

void __thiscall FUN_006b4ab0(undefined4 param_1,undefined4 param_2)

{
  FUN_006b6c90(param_2,0,param_1);
  return;
}



/* ===== 6b4ad0  FUN_006b4ad0  size=11 ===== */

int FUN_006b4ad0(int param_1)

{
  return param_1 + 0x15;
}



/* ===== 6b4ae0  FUN_006b4ae0  size=8 ===== */

undefined4 FUN_006b4ae0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b4af0  FUN_006b4af0  size=11 ===== */

int FUN_006b4af0(int param_1)

{
  return param_1 + 4;
}



/* ===== 6b4b00  FUN_006b4b00  size=11 ===== */

int FUN_006b4b00(int param_1)

{
  return param_1 + 8;
}



/* ===== 6b4b10  FUN_006b4b10  size=11 ===== */

int FUN_006b4b10(int param_1)

{
  return param_1 + 0xc;
}



/* ===== 6b4b20  FUN_006b4b20  size=17 ===== */

undefined4 __fastcall FUN_006b4b20(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ===== 6b4b40  FUN_006b4b40  size=440 ===== */

/* WARNING: Removing unreachable block (ram,0x006b4bdc) */

undefined4 __thiscall FUN_006b4b40(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_50;
  undefined1 local_45;
  undefined1 local_44 [11];
  undefined1 local_39;
  undefined1 local_38 [11];
  undefined1 local_2d;
  undefined1 local_2c [20];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  puVar2 = (undefined4 *)FUN_006b4260();
  local_10 = *puVar2;
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_5 = '\x01';
  while (pcVar3 = (char *)FUN_006b4ad0(local_10), *pcVar3 == '\0') {
    local_c = local_10;
    uVar4 = FUN_006b3ac0(local_10);
    uVar5 = FUN_006b53c0(param_3,uVar4);
    local_5 = FUN_0044e500(uVar5,uVar4);
    if (local_5 == '\0') {
      puVar2 = (undefined4 *)FUN_006b4b00(local_10);
      local_50 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_006b4ae0(local_10);
      local_50 = *puVar2;
    }
    local_10 = local_50;
  }
  _Vector_iterator<>(local_c,param_1);
  if (local_5 != '\0') {
    uVar4 = FUN_006b3350(local_2c);
    cVar1 = FUN_006b4440(uVar4);
    if (cVar1 != '\0') {
      local_2d = 1;
      puVar6 = &local_2d;
      uVar4 = FUN_006b4e30(local_38,1,local_c,param_3);
      FUN_006b66d0(uVar4,puVar6);
      return param_2;
    }
    FUN_006b6390();
  }
  uVar4 = FUN_006b53c0(param_3);
  uVar5 = FUN_006b4490(uVar4);
  uVar5 = FUN_006b3ac0(uVar5);
  cVar1 = FUN_0044e500(uVar5,uVar4);
  if (cVar1 == '\0') {
    local_45 = 0;
    FUN_006b66d0(local_18,&local_45);
  }
  else {
    local_39 = 1;
    puVar6 = &local_39;
    uVar4 = FUN_006b4e30(local_44,local_5,local_c,param_3);
    FUN_006b66d0(uVar4,puVar6);
  }
  return param_2;
}



/* ===== 6b4d10  FUN_006b4d10  size=173 ===== */

undefined4 FUN_006b4d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar2 = FUN_006b3350(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_006b4440(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006b3380(local_14);
    cVar1 = FUN_006b4440(uVar2);
    if (cVar1 != '\0') {
      FUN_006b33b0(uVar4);
      FUN_006b3350(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_006b3530(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_006b63b0(local_1c,0);
    FUN_006b5680(local_24,*puVar3,puVar3[1]);
  }
  FUN_006b5630(param_1,param_2,param_3);
  return param_1;
}



/* ===== 6b4dc0  FUN_006b4dc0  size=101 ===== */

void __fastcall FUN_006b4dc0(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_006b60c0();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  puVar2 = (undefined1 *)FUN_006b4ad0(*(undefined4 *)(param_1 + 0x18));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_006b4260();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_006b4220();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_006b4240();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 6b4e30  FUN_006b4e30  size=1126 ===== */

undefined4 __thiscall
FUN_006b4e30(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5c [28];
  undefined1 local_40 [40];
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706979;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_006b5660(uVar2);
  if (*(uint *)(param_1 + 0x1c) < iVar3 - 1U) {
    local_14 = FUN_006b6230(*(undefined4 *)(param_1 + 0x18),param_4,*(undefined4 *)(param_1 + 0x18),
                            param_5,0);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (param_4 == *(int *)(param_1 + 0x18)) {
      piVar4 = (int *)FUN_006b4260();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006b4220();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006b4240();
      *piVar4 = local_14;
    }
    else if (param_3 == '\0') {
      piVar4 = (int *)FUN_006b4b00(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006b4240();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_006b4240();
        *piVar4 = local_14;
      }
    }
    else {
      piVar4 = (int *)FUN_006b4ae0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006b4220();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_006b4220();
        *piVar4 = local_14;
      }
    }
    local_18 = local_14;
    while( true ) {
      puVar5 = (undefined4 *)FUN_006b4af0(local_18);
      pcVar6 = (char *)FUN_006b5620(*puVar5);
      if (*pcVar6 != '\0') break;
      piVar4 = (int *)FUN_006b4af0(local_18);
      puVar5 = (undefined4 *)FUN_006b4af0(local_18);
      puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
      piVar7 = (int *)FUN_006b4ae0(*puVar5);
      if (*piVar4 == *piVar7) {
        puVar5 = (undefined4 *)FUN_006b4af0(local_18);
        puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
        puVar5 = (undefined4 *)FUN_006b4b00(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_006b5620(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_006b5620(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          piVar4 = (int *)FUN_006b4af0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          piVar4 = (int *)FUN_006b4b00(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_006b4af0(local_18);
            local_18 = *piVar4;
            FUN_006b5e60(local_18);
          }
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
          FUN_006b5f90(*puVar5);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_006b4af0(local_18);
        puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
        puVar5 = (undefined4 *)FUN_006b4ae0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_006b5620(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_006b5620(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          piVar4 = (int *)FUN_006b4af0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          piVar4 = (int *)FUN_006b4ae0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_006b4af0(local_18);
            local_18 = *piVar4;
            FUN_006b5f90(local_18);
          }
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
          puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006b4af0(local_18);
          puVar5 = (undefined4 *)FUN_006b4af0(*puVar5);
          FUN_006b5e60(*puVar5);
        }
      }
    }
    puVar5 = (undefined4 *)FUN_006b4260();
    puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
    *puVar8 = 1;
    _Vector_iterator<>(local_14,param_1);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_5c,s_map_set<T>_too_long_0071222c);
  local_8 = 0;
  FID_conflict_bad_exception(local_5c);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_40,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 6b52b0  FUN_006b52b0  size=138 ===== */

undefined4 __thiscall FUN_006b52b0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_006b4260();
  local_c = *puVar2;
  local_8 = *(undefined4 *)(param_1 + 0x18);
  while (pcVar3 = (char *)FUN_006b4ad0(local_c), *pcVar3 == '\0') {
    uVar5 = param_2;
    uVar4 = FUN_006b3ac0(local_c,param_2);
    cVar1 = FUN_0044e500(uVar4,uVar5);
    if (cVar1 == '\0') {
      local_8 = local_c;
      puVar2 = (undefined4 *)FUN_006b4ae0(local_c);
      local_c = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_006b4b00(local_c);
      local_c = *puVar2;
    }
  }
  return local_8;
}



/* ===== 6b5340  FUN_006b5340  size=116 ===== */

undefined4 FUN_006b5340(undefined4 param_1)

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
  puStack_c = &LAB_007069a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006b53d0(&stack0x00000008);
  FUN_006b6310(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_006b53d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b53c0  FUN_006b53c0  size=8 ===== */

undefined4 FUN_006b53c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b53d0  FUN_006b53d0  size=16 ===== */

undefined4 __fastcall FUN_006b53d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b53e0  FUN_006b53e0  size=25 ===== */

void FUN_006b53e0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6b5400  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006b6ce0(param_1,this);
  return;
}



/* ===== 6b5420  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006b6cf0(param_1,this);
  return;
}



/* ===== 6b5440  FUN_006b5440  size=61 ===== */

int __thiscall FUN_006b5440(int param_1,undefined4 param_2,int param_3)

{
  FUN_006b44e0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6b5480  FUN_006b5480  size=80 ===== */

void __fastcall FUN_006b5480(int param_1)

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
  FUN_006b4b10(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 6b54d0  FUN_006b54d0  size=22 ===== */

undefined4 __fastcall FUN_006b54d0(undefined4 param_1)

{
  FUN_006b6520();
  return param_1;
}



/* ===== 6b54f0  FUN_006b54f0  size=22 ===== */

undefined4 __fastcall FUN_006b54f0(undefined4 param_1)

{
  FUN_006b63f0();
  return param_1;
}



/* ===== 6b5510  _Vector_iterator<>  size=32 ===== */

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
  FUN_006b6620(param_2,param_3);
  return param_1;
}



/* ===== 6b5530  FUN_006b5530  size=57 ===== */

undefined4 * FUN_006b5530(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006b6600(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 6b5570  FUN_006b5570  size=72 ===== */

int __thiscall FUN_006b5570(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 6b55c0  FUN_006b55c0  size=35 ===== */

bool FUN_006b55c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006b6680(param_1);
  return cVar1 == '\0';
}



/* ===== 6b55f0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006b560e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 6b5620  FUN_006b5620  size=11 ===== */

int FUN_006b5620(int param_1)

{
  return param_1 + 0x14;
}



/* ===== 6b5630  FUN_006b5630  size=47 ===== */

undefined4 * __thiscall
FUN_006b5630(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_Vector_iterator<>(param_4,param_1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 6b5660  FUN_006b5660  size=22 ===== */

void __fastcall FUN_006b5660(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6b5680  FUN_006b5680  size=1988 ===== */

undefined4 __thiscall
FUN_006b5680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Container_proxy *p_Var1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *unaff_FS_OFFSET;
  _Container_proxy *local_70;
  _Container_proxy *local_6c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [28];
  undefined1 local_48 [40];
  _Container_proxy *local_20;
  _Container_proxy *local_1c;
  _Container_proxy *local_18;
  _Container_proxy *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007069d9;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_006b4490(uVar2);
  pcVar4 = (char *)FUN_006b4ad0(uVar3);
  if (*pcVar4 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_64,s_invalid_map_set<T>_iterator_00712240);
    local_8 = 0;
    FID_conflict_bad_exception(local_64);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_0073e4a0);
  }
  local_14 = (_Container_proxy *)FUN_006b4490(uVar2);
  FUN_006b54d0();
  local_1c = local_14;
  puVar5 = (undefined4 *)FUN_006b4ae0(local_14);
  pcVar4 = (char *)FUN_006b4ad0(*puVar5);
  if (*pcVar4 == '\0') {
    puVar5 = (undefined4 *)FUN_006b4b00(local_1c);
    pcVar4 = (char *)FUN_006b4ad0(*puVar5);
    if (*pcVar4 == '\0') {
      local_1c = (_Container_proxy *)FUN_006b4490();
      piVar6 = (int *)FUN_006b4b00(local_1c);
      local_18 = (_Container_proxy *)*piVar6;
    }
    else {
      piVar6 = (int *)FUN_006b4ae0(local_1c);
      local_18 = (_Container_proxy *)*piVar6;
    }
  }
  else {
    piVar6 = (int *)FUN_006b4b00(local_1c);
    local_18 = (_Container_proxy *)*piVar6;
  }
  if (local_1c == local_14) {
    piVar6 = (int *)FUN_006b4af0(local_14);
    local_20 = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_006b4ad0(local_18);
    if (*pcVar4 == '\0') {
      piVar6 = (int *)FUN_006b4af0(local_18);
      *piVar6 = (int)local_20;
    }
    piVar6 = (int *)FUN_006b4260();
    if ((_Container_proxy *)*piVar6 == local_14) {
      piVar6 = (int *)FUN_006b4260();
      *piVar6 = (int)local_18;
    }
    else {
      piVar6 = (int *)FUN_006b4ae0(local_20);
      if ((_Container_proxy *)*piVar6 == local_14) {
        piVar6 = (int *)FUN_006b4ae0(local_20);
        *piVar6 = (int)local_18;
      }
      else {
        piVar6 = (int *)FUN_006b4b00(local_20);
        *piVar6 = (int)local_18;
      }
    }
    piVar6 = (int *)FUN_006b4220();
    if ((_Container_proxy *)*piVar6 == local_14) {
      pcVar4 = (char *)FUN_006b4ad0(local_18);
      if (*pcVar4 == '\0') {
        local_6c = (_Container_proxy *)FUN_006b6780(local_18);
      }
      else {
        local_6c = local_20;
      }
      piVar6 = (int *)FUN_006b4220();
      *piVar6 = (int)local_6c;
    }
    piVar6 = (int *)FUN_006b4240();
    if ((_Container_proxy *)*piVar6 == local_14) {
      pcVar4 = (char *)FUN_006b4ad0(local_18);
      if (*pcVar4 == '\0') {
        local_70 = (_Container_proxy *)FUN_006b6740(local_18);
      }
      else {
        local_70 = local_20;
      }
      piVar6 = (int *)FUN_006b4240();
      *piVar6 = (int)local_70;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_006b4ae0(local_14);
    piVar6 = (int *)FUN_006b4af0(*puVar5);
    *piVar6 = (int)local_1c;
    puVar5 = (undefined4 *)FUN_006b4ae0(local_14);
    puVar7 = (undefined4 *)FUN_006b4ae0(local_1c);
    *puVar7 = *puVar5;
    piVar6 = (int *)FUN_006b4b00(local_14);
    if (local_1c == (_Container_proxy *)*piVar6) {
      local_20 = local_1c;
    }
    else {
      piVar6 = (int *)FUN_006b4af0(local_1c);
      local_20 = (_Container_proxy *)*piVar6;
      pcVar4 = (char *)FUN_006b4ad0(local_18);
      if (*pcVar4 == '\0') {
        piVar6 = (int *)FUN_006b4af0(local_18);
        *piVar6 = (int)local_20;
      }
      piVar6 = (int *)FUN_006b4ae0(local_20);
      *piVar6 = (int)local_18;
      puVar5 = (undefined4 *)FUN_006b4b00(local_14);
      puVar7 = (undefined4 *)FUN_006b4b00(local_1c);
      *puVar7 = *puVar5;
      puVar5 = (undefined4 *)FUN_006b4b00(local_14);
      piVar6 = (int *)FUN_006b4af0(*puVar5);
      *piVar6 = (int)local_1c;
    }
    piVar6 = (int *)FUN_006b4260();
    if ((_Container_proxy *)*piVar6 == local_14) {
      piVar6 = (int *)FUN_006b4260();
      *piVar6 = (int)local_1c;
    }
    else {
      puVar5 = (undefined4 *)FUN_006b4af0(local_14);
      piVar6 = (int *)FUN_006b4ae0(*puVar5);
      if ((_Container_proxy *)*piVar6 == local_14) {
        puVar5 = (undefined4 *)FUN_006b4af0(local_14);
        piVar6 = (int *)FUN_006b4ae0(*puVar5);
        *piVar6 = (int)local_1c;
      }
      else {
        puVar5 = (undefined4 *)FUN_006b4af0(local_14);
        piVar6 = (int *)FUN_006b4b00(*puVar5);
        *piVar6 = (int)local_1c;
      }
    }
    puVar5 = (undefined4 *)FUN_006b4af0(local_14);
    puVar7 = (undefined4 *)FUN_006b4af0(local_1c);
    *puVar7 = *puVar5;
    uVar3 = FUN_006b5620(local_14);
    uVar3 = FUN_006b5620(local_1c,uVar3);
    FUN_00453e10(uVar3);
  }
  pcVar4 = (char *)FUN_006b5620(local_14);
  if (*pcVar4 != '\x01') {
LAB_006b5df3:
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),local_14);
    FUN_006b53e0(local_14,1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    FUN_006b5630(param_2,param_3,param_4);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
LAB_006b5a77:
  piVar6 = (int *)FUN_006b4260();
  if ((local_18 == (_Container_proxy *)*piVar6) ||
     (pcVar4 = (char *)FUN_006b5620(local_18), *pcVar4 != '\x01')) goto LAB_006b5de4;
  piVar6 = (int *)FUN_006b4ae0(local_20);
  if (local_18 == (_Container_proxy *)*piVar6) {
    piVar6 = (int *)FUN_006b4b00(local_20);
    local_1c = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_006b5620(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_006b5620(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_006b5620(local_20);
      *puVar8 = 0;
      FUN_006b5e60(local_20);
      piVar6 = (int *)FUN_006b4b00(local_20);
      local_1c = (_Container_proxy *)*piVar6;
    }
    pcVar4 = (char *)FUN_006b4ad0(local_1c);
    p_Var1 = local_20;
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_006b4ae0(local_1c);
      pcVar4 = (char *)FUN_006b5620(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006b4b00(local_1c);
        pcVar4 = (char *)FUN_006b5620(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_006b5620(local_1c);
          *puVar8 = 0;
          p_Var1 = local_20;
          goto LAB_006b5a66;
        }
      }
      puVar5 = (undefined4 *)FUN_006b4b00(local_1c);
      pcVar4 = (char *)FUN_006b5620(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006b4ae0(local_1c);
        puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_006b5620(local_1c);
        *puVar8 = 0;
        FUN_006b5f90(local_1c);
        piVar6 = (int *)FUN_006b4b00(local_20);
        local_1c = (_Container_proxy *)*piVar6;
      }
      puVar8 = (undefined1 *)FUN_006b5620(local_20);
      puVar9 = (undefined1 *)FUN_006b5620(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_006b5620(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_006b4b00(local_1c);
      puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
      *puVar8 = 1;
      FUN_006b5e60(local_20);
LAB_006b5de4:
      puVar8 = (undefined1 *)FUN_006b5620(local_18);
      *puVar8 = 1;
      goto LAB_006b5df3;
    }
  }
  else {
    piVar6 = (int *)FUN_006b4ae0(local_20);
    local_1c = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_006b5620(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_006b5620(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_006b5620(local_20);
      *puVar8 = 0;
      FUN_006b5f90(local_20);
      piVar6 = (int *)FUN_006b4ae0(local_20);
      local_1c = (_Container_proxy *)*piVar6;
    }
    pcVar4 = (char *)FUN_006b4ad0(local_1c);
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_006b4b00(local_1c);
      pcVar4 = (char *)FUN_006b5620(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006b4ae0(local_1c);
        pcVar4 = (char *)FUN_006b5620(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_006b5620(local_1c);
          *puVar8 = 0;
          local_18 = local_20;
          p_Var1 = local_18;
          goto LAB_006b5a66;
        }
      }
      puVar5 = (undefined4 *)FUN_006b4ae0(local_1c);
      pcVar4 = (char *)FUN_006b5620(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006b4b00(local_1c);
        puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_006b5620(local_1c);
        *puVar8 = 0;
        FUN_006b5e60(local_1c);
        piVar6 = (int *)FUN_006b4ae0(local_20);
        local_1c = (_Container_proxy *)*piVar6;
      }
      puVar8 = (undefined1 *)FUN_006b5620(local_20);
      puVar9 = (undefined1 *)FUN_006b5620(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_006b5620(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_006b4ae0(local_1c);
      puVar8 = (undefined1 *)FUN_006b5620(*puVar5);
      *puVar8 = 1;
      FUN_006b5f90(local_20);
      goto LAB_006b5de4;
    }
    p_Var1 = local_20;
  }
LAB_006b5a66:
  local_18 = p_Var1;
  local_20 = local_18;
  piVar6 = (int *)FUN_006b4af0(local_18);
  local_20 = (_Container_proxy *)*piVar6;
  goto LAB_006b5a77;
}



/* ===== 6b5e60  FUN_006b5e60  size=304 ===== */

void FUN_006b5e60(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_006b4b00(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_006b4ae0(uVar1);
  puVar3 = (undefined4 *)FUN_006b4b00(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_006b4ae0(uVar1);
  pcVar4 = (char *)FUN_006b4ad0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_006b4ae0(uVar1);
    piVar5 = (int *)FUN_006b4af0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_006b4af0(param_1);
  puVar3 = (undefined4 *)FUN_006b4af0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_006b4260();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_006b4260();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_006b4af0(param_1);
    piVar5 = (int *)FUN_006b4ae0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_006b4af0(param_1);
      puVar2 = (undefined4 *)FUN_006b4ae0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_006b4af0(param_1);
      puVar2 = (undefined4 *)FUN_006b4b00(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_006b4ae0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_006b4af0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 6b5f90  FUN_006b5f90  size=304 ===== */

void FUN_006b5f90(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_006b4ae0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_006b4b00(uVar1);
  puVar3 = (undefined4 *)FUN_006b4ae0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_006b4b00(uVar1);
  pcVar4 = (char *)FUN_006b4ad0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_006b4b00(uVar1);
    piVar5 = (int *)FUN_006b4af0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_006b4af0(param_1);
  puVar3 = (undefined4 *)FUN_006b4af0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_006b4260();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_006b4260();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_006b4af0(param_1);
    piVar5 = (int *)FUN_006b4b00(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_006b4af0(param_1);
      puVar2 = (undefined4 *)FUN_006b4b00(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_006b4af0(param_1);
      puVar2 = (undefined4 *)FUN_006b4ae0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_006b4b00(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_006b4af0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 6b60c0  FUN_006b60c0  size=260 ===== */

undefined4 FUN_006b60c0(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 *puVar3;
  uint uStack_3c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706a00;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_006b6870(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  puVar3 = &local_20;
  uVar1 = FUN_006b4ae0(local_1c,puVar3);
  FUN_006b6890(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_24 = 0;
  puVar3 = &local_24;
  uVar1 = FUN_006b4af0(local_1c,puVar3);
  FUN_006b6890(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_28 = 0;
  puVar3 = &local_28;
  uVar1 = FUN_006b4b00(local_1c,puVar3);
  FUN_006b6890(uVar1,puVar3);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_006b5620(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_006b4ad0(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 6b6230  FUN_006b6230  size=180 ===== */

undefined4
FUN_006b6230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706a31;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_006b6870(1);
  local_8 = 0;
  iVar2 = FUN_00434860(0x18,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_006b6930(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 6b6310  FUN_006b6310  size=116 ===== */

undefined4 FUN_006b6310(undefined4 param_1)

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
  puStack_c = &LAB_00706a58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006b53d0(&stack0x00000008);
  FUN_006b67c0(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_006b6d00();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b6390  FUN_006b6390  size=22 ===== */

undefined4 __fastcall FUN_006b6390(undefined4 param_1)

{
  FUN_006b54f0();
  return param_1;
}



/* ===== 6b63b0  FUN_006b63b0  size=54 ===== */

undefined4 * __thiscall FUN_006b63b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006b54d0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6b63f0  FUN_006b63f0  size=294 ===== */

void __fastcall FUN_006b63f0(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  pcVar2 = (char *)FUN_006b4ad0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_006b4ae0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_006b4ad0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_006b4ae0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_006b6740(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_006b4af0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_006b4ad0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_006b4ae0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      pcVar2 = (char *)FUN_006b4ad0(*(undefined4 *)(param_1 + 4));
      if (*pcVar2 == '\0') {
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      else {
        _invalid_parameter_noinfo();
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_006b4b00(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = *puVar3;
    pcVar2 = (char *)FUN_006b4ad0(*(undefined4 *)(param_1 + 4));
    if (*pcVar2 != '\0') {
      _invalid_parameter_noinfo();
    }
  }
  return;
}



/* ===== 6b6520  FUN_006b6520  size=219 ===== */

void __fastcall FUN_006b6520(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  pcVar2 = (char *)FUN_006b4ad0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_006b4b00(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_006b4ad0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_006b4b00(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_006b6780(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_006b4af0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_006b4ad0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_006b4b00(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
  }
  else {
    _invalid_parameter_noinfo();
  }
  return;
}



/* ===== 6b6600  FUN_006b6600  size=28 ===== */

undefined4 __thiscall FUN_006b6600(undefined4 param_1,undefined4 param_2)

{
  FUN_006b68b0(param_2);
  return param_1;
}



/* ===== 6b6620  FUN_006b6620  size=83 ===== */

int __thiscall FUN_006b6620(int param_1,uint param_2,int param_3)

{
  FUN_006b6700();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6b6680  FUN_006b6680  size=76 ===== */

undefined4 __thiscall FUN_006b6680(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6b66d0  FUN_006b66d0  size=43 ===== */

undefined4 * __thiscall FUN_006b66d0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 6b6700  FUN_006b6700  size=22 ===== */

undefined4 __fastcall FUN_006b6700(undefined4 param_1)

{
  FUN_006b6720();
  return param_1;
}



/* ===== 6b6720  FUN_006b6720  size=22 ===== */

undefined4 __fastcall FUN_006b6720(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6b6740  FUN_006b6740  size=57 ===== */

undefined4 FUN_006b6740(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_006b4b00(param_1);
    pcVar2 = (char *)FUN_006b4ad0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_006b4b00(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 6b6780  FUN_006b6780  size=57 ===== */

undefined4 FUN_006b6780(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_006b4ae0(param_1);
    pcVar2 = (char *)FUN_006b4ad0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_006b4ae0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 6b67c0  FUN_006b67c0  size=119 ===== */

undefined4 FUN_006b67c0(undefined1 *param_1)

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
  puStack_c = &LAB_00706a88;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006b53d0(&stack0x00000008);
  FUN_006b6980(*param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_006b6d10();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b6840  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006b685e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6b6870  FUN_006b6870  size=27 ===== */

void __thiscall FUN_006b6870(undefined4 param_1,undefined4 param_2)

{
  FUN_006b6d20(param_2,0,param_1);
  return;
}



/* ===== 6b6890  FUN_006b6890  size=29 ===== */

void __thiscall FUN_006b6890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b6d70(param_2,param_3,param_1);
  return;
}



/* ===== 6b68b0  FUN_006b68b0  size=121 ===== */

int __thiscall FUN_006b68b0(int param_1,int param_2)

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



/* ===== 6b6930  FUN_006b6930  size=75 ===== */

undefined4 * __thiscall
FUN_006b6930(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  uVar1 = param_5[1];
  param_1[3] = *param_5;
  param_1[4] = uVar1;
  *(undefined1 *)(param_1 + 5) = param_6;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return param_1;
}



/* ===== 6b6980  FUN_006b6980  size=97 ===== */

undefined4 FUN_006b6980(void)

{
  int *unaff_FS_OFFSET;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706ab8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_006b53d0(&stack0x00000008);
  FUN_006b69f0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6b69f0  FUN_006b69f0  size=182 ===== */

undefined4 * __fastcall FUN_006b69f0(undefined4 *param_1)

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
  puStack_c = &LAB_00706af9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006b6db0(&stack0x00000004);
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



/* ===== 6b6ab0  FUN_006b6ab0  size=104 ===== */

void __thiscall FUN_006b6ab0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006b6df0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006b6de0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006b6dc0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006b6dc0(&param_2,uVar3);
  FUN_006b6e00(uVar3);
  return;
}



/* ===== 6b6b20  FUN_006b6b20  size=66 ===== */

void __thiscall
FUN_006b6b20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006b6df0(&param_2,&param_2,uVar2);
  FUN_006b6e50(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6b6b70  FUN_006b6b70  size=52 ===== */

void __thiscall
FUN_006b6b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006b6df0(&param_2,&param_3,param_1);
  FUN_006b6e70(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6b6bb0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006b6e80(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6b6be0  FUN_006b6be0  size=43 ===== */

void FUN_006b6be0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b6dc0(&param_2,param_3);
  uVar1 = FUN_006b6dc0(&param_1,uVar1);
  FUN_006b6ed0(uVar1);
  return;
}



/* ===== 6b6c10  FUN_006b6c10  size=100 ===== */

void __thiscall FUN_006b6c10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006b6f00(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006b6de0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006b6dc0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006b6dc0(&param_2,uVar3);
  FUN_006b6f10(uVar3);
  return;
}



/* ===== 6b6c80  FUN_006b6c80  size=16 ===== */

undefined4 __fastcall FUN_006b6c80(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b6c90  FUN_006b6c90  size=77 ===== */

void FUN_006b6c90(uint param_1)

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



/* ===== 6b6ce0  FUN_006b6ce0  size=5 ===== */

void FUN_006b6ce0(void)

{
  return;
}



/* ===== 6b6cf0  FUN_006b6cf0  size=5 ===== */

void FUN_006b6cf0(void)

{
  return;
}



/* ===== 6b6d00  FUN_006b6d00  size=16 ===== */

undefined4 __fastcall FUN_006b6d00(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b6d10  FUN_006b6d10  size=16 ===== */

undefined4 __fastcall FUN_006b6d10(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b6d20  FUN_006b6d20  size=77 ===== */

void FUN_006b6d20(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x18) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x18);
  return;
}



/* ===== 6b6d70  FUN_006b6d70  size=64 ===== */

void FUN_006b6d70(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 6b6db0  FUN_006b6db0  size=16 ===== */

undefined4 __fastcall FUN_006b6db0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b6dc0  FUN_006b6dc0  size=25 ===== */

void __thiscall FUN_006b6dc0(uint param_1,undefined4 param_2)

{
  FUN_006b6f60(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6b6de0  FUN_006b6de0  size=11 ===== */

undefined4 FUN_006b6de0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b6df0  FUN_006b6df0  size=11 ===== */

undefined1 __fastcall FUN_006b6df0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6b6e00  FUN_006b6e00  size=74 ===== */

void * FUN_006b6e00(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6b6e50  FUN_006b6e50  size=25 ===== */

void FUN_006b6e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b6f70(param_1,param_2,param_3);
  return;
}



/* ===== 6b6e70  FUN_006b6e70  size=5 ===== */

void FUN_006b6e70(void)

{
  return;
}



/* ===== 6b6e80  FUN_006b6e80  size=80 ===== */

void __thiscall
FUN_006b6e80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006b6f00(&param_4,uVar3);
  uVar2 = FUN_006b6dc0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006b6dc0(&param_2,uVar2);
  FUN_006b6fb0(uVar2);
  return;
}



/* ===== 6b6ed0  FUN_006b6ed0  size=36 ===== */

void FUN_006b6ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6b6f00  FUN_006b6f00  size=11 ===== */

undefined1 __fastcall FUN_006b6f00(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6b6f10  FUN_006b6f10  size=67 ===== */

void __thiscall
FUN_006b6f10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006b6df0(&param_2,&param_4,uVar2);
  FUN_006b6fd0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6b6f60  FUN_006b6f60  size=10 ===== */

undefined4 FUN_006b6f60(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6b6f70  FUN_006b6f70  size=58 ===== */

void __thiscall FUN_006b6f70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006b7020((int)&uStack_8 + 2,&param_2,0);
  FUN_006b7030(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 6b6fb0  FUN_006b6fb0  size=29 ===== */

void FUN_006b6fb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006b7070(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6b6fd0  FUN_006b6fd0  size=76 ===== */

void * FUN_006b6fd0(void *param_1,int param_2,int param_3)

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



/* ===== 6b7020  FUN_006b7020  size=11 ===== */

undefined4 FUN_006b7020(undefined4 param_1)

{
  return param_1;
}



/* ===== 6b7030  FUN_006b7030  size=61 ===== */

void FUN_006b7030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b6dc0(&param_1,param_2,param_3,0);
  FUN_006b70d0(uVar1);
  return;
}



/* ===== 6b7070  FUN_006b7070  size=84 ===== */

void __thiscall
FUN_006b7070(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006b6df0(&param_2,&param_4,uVar3);
  uVar2 = FUN_006b6dc0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006b6dc0(&param_2,uVar2);
  FUN_006b7100(uVar2);
  return;
}



/* ===== 6b70d0  FUN_006b70d0  size=43 ===== */

void FUN_006b70d0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 6b7100  FUN_006b7100  size=74 ===== */

void * FUN_006b7100(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6b7150  FUN_006b7150  size=238 ===== */

undefined4 FUN_006b7150(int param_1,int param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    if (param_2 == 0) {
      local_8 = 0x48;
    }
    else if (param_2 == 1) {
      local_8 = 0x44;
    }
  }
  else if (param_1 == 1) {
    if (param_2 == 0) {
      local_8 = 0x40;
    }
    else if (param_2 == 1) {
      local_8 = 0x3c;
    }
  }
  else if (param_1 == 2) {
    if (param_2 == 0) {
      local_8 = 0x38;
    }
    else if (param_2 == 1) {
      local_8 = 0x34;
    }
  }
  else if (param_1 == 3) {
    if (param_2 == 0) {
      local_8 = 0x30;
    }
    else if (param_2 == 1) {
      local_8 = 0x2c;
    }
  }
  else if (param_1 == 4) {
    if (param_2 == 0) {
      local_8 = 0x28;
    }
    else if (param_2 == 1) {
      local_8 = 0x24;
    }
  }
  else if (param_1 == 5) {
    if (param_2 == 0) {
      local_8 = 0x20;
    }
    else if (param_2 == 1) {
      local_8 = 0x1c;
    }
  }
  return local_8;
}



/* ===== 6b7240  FUN_006b7240  size=182 ===== */

undefined4 * __fastcall FUN_006b7240(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706b36;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072aff4;
  param_1[0x72] = 0xffffffff;
  param_1[0x73] = 0xffffffff;
  param_1[0x74] = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x1d5) = 0;
  *(undefined1 *)((int)param_1 + 0x1d6) = 0;
  FUN_006b2fd0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_006b73a0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6b7300  FUN_006b7300  size=44 ===== */

void * __thiscall FUN_006b7300(void *param_1,uint param_2)

{
  ~call<>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6b7330  ~call<>  size=110 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall Concurrency::call<unsigned int,class std::function<void
   __cdecl(unsigned int const &)> >::~call<unsigned int,class std::function<void __cdecl(unsigned
   int const &)> >(void)
    public: virtual __thiscall Concurrency::call<unsigned int,class std::tr1::function<void
   __cdecl(unsigned int const &)> >::~call<unsigned int,class std::tr1::function<void
   __cdecl(unsigned int const &)> >(void)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release, Visual Studio 2012 Debug, Visual
   Studio 2012 Release */

void __fastcall ~call<>(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00706b76;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072aff4;
  local_8 = 1;
  FUN_006b74d0(uVar1);
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b73a0  FUN_006b73a0  size=304 ===== */

void FUN_006b73a0(void)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706bc1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x1c);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = FUN_006b2c90(uVar1);
  }
  local_8 = 0xffffffff;
  local_14 = local_34;
  FUN_006b30f0(&local_14);
  pvVar2 = operator_new(0x1c);
  local_8 = 1;
  if (pvVar2 == (void *)0x0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_006b2c90(uVar1);
  }
  local_8 = 0xffffffff;
  local_14 = local_38;
  FUN_006b30f0(&local_14);
  pvVar2 = operator_new(0x1c);
  local_8 = 2;
  if (pvVar2 == (void *)0x0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_006b2c90();
  }
  local_8 = 0xffffffff;
  local_14 = local_3c;
  FUN_006b30f0(&local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b74d0  FUN_006b74d0  size=120 ===== */

void __fastcall FUN_006b74d0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_006b30a0(param_1);
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_006b30c0(local_8);
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    local_8 = local_8 + 1;
  }
  FUN_006b3170();
  return;
}



/* ===== 6b7550  FUN_006b7550  size=162 ===== */

void __thiscall FUN_006b7550(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_006b30c0(param_2);
  puVar1 = (undefined4 *)*piVar2;
  puVar1[3] = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 0xc);
  puVar1[1] = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 4);
  puVar1[4] = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 0x10);
  *puVar1 = **(undefined4 **)(param_1 + 0x1d8);
  puVar1[2] = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 8);
  puVar1[5] = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 0x14);
  puVar1[6] = *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 0x18);
  return;
}



/* ===== 6b7600  FUN_006b7600  size=129 ===== */

void __thiscall FUN_006b7600(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_006b30c0(param_2);
  iVar1 = *piVar2;
  if (((*(int *)(iVar1 + 0x10) != 0) && (*(int *)(param_1 + 0x1d8) != 0)) &&
     (*(int *)(param_1 + 0x1cc) != -1)) {
    puVar3 = (undefined4 *)FUN_006b30c0(param_2);
    *puVar3 = *(undefined4 *)(param_1 + 0x1d8);
    piVar2 = (int *)FUN_006b30c0(*(undefined4 *)(param_1 + 0x1cc));
    *piVar2 = iVar1;
  }
  return;
}



/* ===== 6b7690  FUN_006b7690  size=215 ===== */

void __thiscall FUN_006b7690(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_006b30c0(param_2);
  piVar1 = (int *)*piVar1;
  if (piVar1[4] != 0) {
    FUN_00402830();
    iVar2 = FUN_004027d0();
    if (*piVar1 != -1) {
      uVar3 = piVar1[3] & 0x800000ff;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xffffff00) + 1;
      }
      if (((int)(iVar2 + -0x1c + (iVar2 + -0x1c >> 0x1f & 3U)) >> 2) + 7 < (int)uVar3) {
        FUN_00436fd0(0x2e7,DAT_00762ac0,DAT_00762a98);
      }
      else {
        FUN_00566ee0(&DAT_0072ae48,0x73,6,2,piVar1[3]);
        if (DAT_008bf595 != '\0') {
          FUN_00503bb0(0x2d);
        }
        (**(code **)(*param_1 + 0x30))(0);
      }
    }
  }
  return;
}



/* ===== 6b7770  FUN_006b7770  size=233 ===== */

void __thiscall FUN_006b7770(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_006b2dd0(param_2);
  if ((iVar1 != 0) && (uVar2 = FUN_006b30a0(), param_3 <= uVar2)) {
    FUN_00402830();
    iVar1 = FUN_004027d0();
    piVar3 = (int *)FUN_006b30c0(param_3);
    uVar2 = *(uint *)(*piVar3 + 0xc) & 0x800000ff;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
    }
    if (((int)(iVar1 + -0x1c + (iVar1 + -0x1c >> 0x1f & 3U)) >> 2) + 7 < (int)uVar2) {
      FUN_00436fd0(0x2e7,DAT_00762ac0,DAT_00762a98);
    }
    else {
      FUN_00566ee0(&DAT_0072aea4,0x73,6,2,*(uint *)(*piVar3 + 0xc));
      if (DAT_008bf595 != '\0') {
        FUN_00503bb0(0x2d);
      }
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
  return;
}



/* ===== 6b7860  FUN_006b7860  size=359 ===== */

void __thiscall FUN_006b7860(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_0076c584;
  ppuVar6 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_SummonMonster_Window_0072aeac);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,ppuVar6,ppuVar7,uVar8);
  uVar1 = FUN_006b7150(param_2,param_3);
  *(undefined4 *)(param_1 + 0x1c8) = uVar1;
  iVar3 = FUN_006b2dd0(uVar1);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_00771a24;
  ppuVar6 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_SummonLevel_List_0072aec4);
  iVar4 = __RTDynamicCast(uVar1,0,ppuVar6,ppuVar7,uVar8);
  if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
    *(undefined4 *)(piVar2[0x37] + 0xe0) = 0x134f;
    piVar5 = (int *)(**(code **)(*piVar2 + 0x3c))(3);
    (**(code **)(*piVar5 + 0x58))(0,1,1);
    piVar5 = (int *)(**(code **)(*piVar2 + 0x3c))(4);
    (**(code **)(*piVar5 + 0x58))(1,1,1);
    piVar5 = (int *)(**(code **)(*piVar2 + 0x3c))(6);
    (**(code **)(*piVar5 + 0x58))(0,1,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(7);
    (**(code **)(*piVar2 + 0x58))(1,1,1);
  }
  if ((iVar3 != 0) && (iVar4 != 0)) {
    FUN_006b7ac0(0,iVar3,iVar4);
  }
  return;
}



/* ===== 6b79d0  FUN_006b79d0  size=229 ===== */

void FUN_006b79d0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_0076c584;
  ppuVar4 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_SummonMonster_Window_0072af0c);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,ppuVar4,ppuVar5,uVar6);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(piVar2[0x37] + 0xe0) = 0x131d;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(3);
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(4);
    (**(code **)(*piVar3 + 0x58))(0,1,1);
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(6);
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(7);
    (**(code **)(*piVar2 + 0x58))(0,1,1);
  }
  return;
}



/* ===== 6b7ac0  FUN_006b7ac0  size=567 ===== */

void __thiscall FUN_006b7ac0(int param_1,uint param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint local_10;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_004659e0();
    if (uVar2 <= local_8) break;
    uVar3 = (**(code **)(*param_4 + 0x3c))(local_8,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
    piVar4 = (int *)__RTDynamicCast(uVar3,0);
    local_10 = 0;
    while( true ) {
      uVar2 = FUN_004659e0();
      if (uVar2 <= local_10) break;
      uVar3 = (**(code **)(*piVar4 + 0x3c))(local_10,&PTR_PTR_0076c568,&PTR_PTR_00771fb8,0);
      piVar5 = (int *)__RTDynamicCast(uVar3,0);
      uVar2 = FUN_006b30a0();
      if (param_2 < uVar2) {
        uVar3 = (**(code **)(*piVar5 + 0x3c))(0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
        piVar6 = (int *)__RTDynamicCast(uVar3,0);
        uVar3 = (**(code **)(*piVar5 + 0x3c))(1,&PTR_PTR_0076c568,&PTR_PTR_007719d4,0);
        iVar7 = __RTDynamicCast(uVar3,0);
        piVar8 = (int *)FUN_006b30c0(param_2);
        puVar1 = (undefined4 *)*piVar8;
        *(undefined4 *)(piVar5[0x36] + 0xe0) = puVar1[2];
        uVar3 = FUN_004021a0(puVar1[1]);
        FUN_006565f0(uVar3);
        *(int *)(iVar7 + 0xe0) = puVar1[5] + 0x1350;
        piVar6[0x37] = 0xbdf7;
        FUN_00402830();
        iVar7 = FUN_004027d0();
        uVar2 = puVar1[3] & 0x800000ff;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
        }
        if ((((int)(iVar7 + -0x1c + (iVar7 + -0x1c >> 0x1f & 3U)) >> 2) + 7 < (int)uVar2) ||
           (*(int *)(param_1 + 0x1d0) < (int)puVar1[6])) {
          FUN_0064e410(1);
        }
        else {
          FUN_0064e410(0);
        }
        (**(code **)(*piVar6 + 0x88))(*puVar1);
        (**(code **)(*piVar5 + 0x58))(1,1,1);
        param_2 = param_2 + 1;
      }
      else {
        (**(code **)(*piVar5 + 0x58))(0,1,1);
      }
      local_10 = local_10 + 1;
    }
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6b7d00  FUN_006b7d00  size=342 ===== */

void __thiscall FUN_006b7d00(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = (**(code **)(*param_3 + 0x3c))(0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
  piVar2 = (int *)__RTDynamicCast(uVar1,0);
  if (param_2[4] == 0) {
    *(undefined4 *)(param_3[0x36] + 0xe0) = 0x135e;
    uVar1 = FUN_004021a0(0x3592);
    FUN_006565f0(uVar1);
    (**(code **)(*piVar2 + 0x8c))(&DAT_0072ae4d);
  }
  else {
    *(undefined4 *)(param_3[0x36] + 0xe0) = param_2[2];
    uVar1 = FUN_004021a0(param_2[1]);
    FUN_006565f0(uVar1);
    piVar2[0x37] = 0xbdf7;
    piVar2[0x37] = 0xbdf7;
    FUN_00402830();
    iVar3 = FUN_004027d0();
    uVar4 = param_2[3] & 0x800000ff;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xffffff00) + 1;
    }
    if ((((int)(iVar3 + -0x1c + (iVar3 + -0x1c >> 0x1f & 3U)) >> 2) + 7 < (int)uVar4) ||
       (*(int *)(param_1 + 0x1d0) < (int)param_2[6])) {
      FUN_0064e410(1);
    }
    else {
      FUN_0064e410(0);
    }
    (**(code **)(*piVar2 + 0x88))(*param_2);
  }
  return;
}



/* ===== 6b7e60  FUN_006b7e60  size=136 ===== */

void FUN_006b7e60(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 extraout_var;
  undefined1 local_24 [28];
  int local_8;
  
  iVar1 = FUN_006b2e50(param_2);
  local_8 = iVar1;
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) || (2 < param_1)) {
    if (iVar1 == 0) {
      FUN_006b2c90(extraout_var);
      puVar3 = local_24;
      puVar2 = (undefined4 *)FUN_006b30c0(param_1);
      FUN_006b8420(*puVar2,puVar3);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_006b30c0(param_1);
    FUN_006b8420(*puVar2,iVar1);
  }
  return;
}



/* ===== 6b7ef0  FUN_006b7ef0  size=106 ===== */

void __fastcall FUN_006b7ef0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_006b2dd0(*(undefined4 *)(param_1 + 0x1c8));
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_00771a24;
  ppuVar4 = &PTR_PTR_0076c568;
  uVar2 = FUN_00678b50(s_SummonLevel_List_0072af24);
  iVar3 = __RTDynamicCast(uVar2,0,ppuVar4,ppuVar5,uVar6);
  if ((iVar1 != 0) && (iVar3 != 0)) {
    FUN_006b7ac0(0,iVar1,iVar3);
  }
  return;
}



/* ===== 6b7f60  FUN_006b7f60  size=179 ===== */

void FUN_006b7f60(void)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 extraout_var;
  uint local_c;
  
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_00771a24;
  ppuVar5 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_QuickSummonLevel_List_0072af38);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,ppuVar5,ppuVar6,uVar7,extraout_var);
  if (piVar2 != (int *)0x0) {
    local_c = 0;
    while( true ) {
      uVar3 = FUN_004659e0();
      if (uVar3 <= local_c) break;
      uVar1 = (**(code **)(*piVar2 + 0x3c))(local_c,&PTR_PTR_0076c568,&PTR_PTR_00771fb8,0);
      uVar1 = __RTDynamicCast(uVar1,0);
      puVar4 = (undefined4 *)FUN_006b30c0(local_c);
      FUN_006b7d00(*puVar4,uVar1);
      local_c = local_c + 1;
    }
  }
  return;
}



/* ===== 6b8020  FUN_006b8020  size=149 ===== */

void __thiscall FUN_006b8020(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined1 local_4c [64];
  uint local_c;
  int *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x1d0) = param_2;
  uVar4 = 0;
  ppuVar3 = &PTR_PTR_00771c90;
  ppuVar2 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_Charisma_Label_0072af50);
  local_8 = (int *)__RTDynamicCast(uVar1,0,ppuVar2,ppuVar3,uVar4);
  if (local_8 != (int *)0x0) {
    memset(local_4c,0,0x40);
    FUN_006b8760(local_4c,&DAT_0072af60,param_2);
    (**(code **)(*local_8 + 0x8c))(local_4c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 6b80c0  FUN_006b80c0  size=104 ===== */

void __thiscall
FUN_006b80c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_2 == 0x202) {
    *(undefined1 *)(param_1 + 0x1d5) = 0;
  }
  else if ((param_2 == 0x2a3) && (*(char *)(param_1 + 0x1d4) != '\0')) {
    *(undefined1 *)(param_1 + 0x1d4) = 0;
    FUN_0067cfc0(0);
  }
  FUN_006781e0(param_2,param_3,param_4,param_5);
  return;
}



/* ===== 6b8130  FUN_006b8130  size=400 ===== */

undefined1 __thiscall FUN_006b8130(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined1 local_9;
  
  local_9 = 0;
  __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771fb8,0);
  iVar1 = *(int *)(*(int *)(param_2 + 0xb0) + 0x88);
  iVar2 = *(int *)(param_2 + 0x88);
  if (param_3 == 0x202) {
    if ((*(char *)(param_1 + 0x1d4) == '\0') && (*(char *)(param_1 + 0x1d5) == '\0')) {
      FUN_006b7770(*(undefined4 *)(param_1 + 0x1c8),*(undefined4 *)(param_2 + 0x88));
    }
    *(undefined1 *)(param_1 + 0x1d4) = 0;
    *(undefined1 *)(param_1 + 0x1d5) = 0;
    local_9 = 1;
  }
  else if (param_3 == 0x201) {
    *(undefined1 *)(param_1 + 0x1d5) = 1;
    uVar3 = FUN_006b2f20(*(undefined4 *)(param_1 + 0x1c8),iVar1 * 3 + iVar2);
    *(undefined4 *)(param_1 + 0x1d8) = uVar3;
    uVar7 = 0;
    ppuVar6 = &PTR_PTR_007719d4;
    ppuVar5 = &PTR_PTR_0076c568;
    uVar3 = FUN_00678b50(s_SummonDrag_Image_0072af64);
    piVar4 = (int *)__RTDynamicCast(uVar3,0,ppuVar5,ppuVar6,uVar7);
    piVar4[0x25] = 0;
    piVar4[0x26] = 0;
    piVar4[0x38] = *(int *)(*(int *)(param_1 + 0x1d8) + 8);
    (**(code **)(*piVar4 + 0x18))();
    FUN_0067cfa0(piVar4);
    local_9 = 1;
  }
  else if ((param_3 == 0x200) && (*(char *)(param_1 + 0x1d5) != '\0')) {
    *(undefined1 *)(param_1 + 0x1d4) = 1;
    FUN_0067cfc0(1);
  }
  return local_9;
}



/* ===== 6b82c0  FUN_006b82c0  size=201 ===== */

undefined1 __thiscall FUN_006b82c0(int param_1,int param_2,int param_3)

{
  undefined1 local_9;
  
  local_9 = 0;
  __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771fb8,0);
  if (param_3 == 0x202) {
    if (*(char *)(param_1 + 0x1d4) != '\0') {
      if (*(char *)(param_1 + 0x1d6) == '\0') {
        FUN_006b7550(*(undefined4 *)(param_2 + 0x88));
      }
      else {
        FUN_006b7600(*(undefined4 *)(param_2 + 0x88));
      }
      FUN_006b7f60();
    }
    *(undefined1 *)(param_1 + 0x1d5) = 0;
    *(undefined1 *)(param_1 + 0x1d6) = 0;
    *(undefined1 *)(param_1 + 0x1d4) = 0;
    local_9 = 1;
  }
  else if (param_3 == 0x201) {
    FUN_006b7690(*(undefined4 *)(param_2 + 0x88));
    local_9 = 1;
  }
  return local_9;
}



/* ===== 6b8390  FUN_006b8390  size=25 ===== */

void __fastcall FUN_006b8390(undefined4 param_1)

{
  FUN_006b30a0(param_1);
  return;
}



/* ===== 6b83b0  FUN_006b83b0  size=73 ===== */

undefined1 __thiscall FUN_006b83b0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 local_5;
  
  local_5 = 0;
  uVar1 = FUN_006b30a0(param_1);
  if (param_2 < uVar1) {
    piVar2 = (int *)FUN_006b30c0(param_2);
    local_5 = *(undefined1 *)(*piVar2 + 0x10);
  }
  return local_5;
}



/* ===== 6b8400  FUN_006b8400  size=26 ===== */

void FUN_006b8400(undefined1 param_1)

{
  FUN_00678640(param_1);
  return;
}



/* ===== 6b8420  FUN_006b8420  size=95 ===== */

void FUN_006b8420(undefined4 *param_1,undefined4 *param_2)

{
  param_1[3] = param_2[3];
  param_1[1] = param_2[1];
  param_1[4] = param_2[4];
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  return;
}



/* ===== 6b8480  FUN_006b8480  size=53 ===== */

code * FUN_006b8480(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_KeyBoard_0072af78);
  if (iVar1 == 0) {
    pcVar2 = FUN_006b8730;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 6b84c0  FUN_006b84c0  size=230 ===== */

code * FUN_006b84c0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_OkButton_0072af84);
  if (iVar1 == 0) {
    pcVar2 = FUN_006b85c0;
  }
  else {
    iVar1 = strcmp(param_1,s_BackButton_0072af90);
    if (iVar1 == 0) {
      pcVar2 = FUN_006b8620;
    }
    else {
      iVar1 = strcmp(param_1,s_CancelButton_0072af9c);
      if (iVar1 == 0) {
        pcVar2 = FUN_006b85f0;
      }
      else {
        iVar1 = strcmp(param_1,s_CloseWindow_0072afac);
        if (iVar1 == 0) {
          pcVar2 = FUN_006b8700;
        }
        else {
          iVar1 = strcmp(param_1,s_SummonLevelButton_0072afb8);
          if (iVar1 == 0) {
            pcVar2 = FUN_006b86b0;
          }
          else {
            iVar1 = strcmp(param_1,s_SummonButton_0072afcc);
            if (iVar1 == 0) {
              pcVar2 = FUN_006b8650;
            }
            else {
              iVar1 = strcmp(param_1,s_QuickSummonButton_0072afdc);
              if (iVar1 == 0) {
                pcVar2 = FUN_006b8680;
              }
              else {
                pcVar2 = (code *)FUN_00679d10(param_1);
              }
            }
          }
        }
      }
    }
  }
  return pcVar2;
}



/* ===== 6b85c0  FUN_006b85c0  size=48 ===== */

bool FUN_006b85c0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f64 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6b85f0  FUN_006b85f0  size=48 ===== */

bool FUN_006b85f0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f64 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6b8620  FUN_006b8620  size=39 ===== */

bool FUN_006b8620(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006b79d0();
  }
  return param_2 == 0x202;
}



/* ===== 6b8650  FUN_006b8650  size=37 ===== */

undefined4 FUN_006b8650(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b8130(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 6b8680  FUN_006b8680  size=37 ===== */

undefined4 FUN_006b8680(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006b82c0(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 6b86b0  FUN_006b86b0  size=74 ===== */

bool FUN_006b86b0(int param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006b7860(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x88),*(undefined4 *)(param_1 + 0x88));
  }
  return param_2 == 0x202;
}



/* ===== 6b8700  FUN_006b8700  size=40 ===== */

bool FUN_006b8700(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f64 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6b8730  FUN_006b8730  size=37 ===== */

bool FUN_006b8730(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e3f64 + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 6b8760  FUN_006b8760  size=37 ===== */

void FUN_006b8760(char *param_1,char *param_2)

{
  vsprintf_s(param_1,0x40,param_2,&stack0x0000000c);
  return;
}



/* ===== 6b8790  FUN_006b8790  size=179 ===== */

undefined4 * __fastcall FUN_006b8790(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[3] = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  param_1[0x14b] = 0;
  memset(param_1 + 10,0,0x100);
  memset(param_1 + 0x4b,0,0x400);
  return param_1;
}



/* ===== 6b8850  FUN_006b8850  size=11 ===== */

void FUN_006b8850(void)

{
  return;
}



/* ===== 6b8860  FUN_006b8860  size=21 ===== */

void __thiscall FUN_006b8860(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 6b8880  FUN_006b8880  size=16 ===== */

undefined4 __fastcall FUN_006b8880(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6b8890  FUN_006b8890  size=22 ===== */

void __thiscall FUN_006b8890(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x24) = param_2;
  return;
}



/* ===== 6b88b0  FUN_006b88b0  size=18 ===== */

int __fastcall FUN_006b88b0(int param_1)

{
  return (int)*(char *)(param_1 + 0x24);
}



/* ===== 6b88d0  FUN_006b88d0  size=22 ===== */

void __thiscall FUN_006b88d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 6b88f0  FUN_006b88f0  size=17 ===== */

undefined4 __fastcall FUN_006b88f0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6b8910  FUN_006b8910  size=22 ===== */

void __thiscall FUN_006b8910(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 9) = param_2;
  return;
}



/* ===== 6b8930  FUN_006b8930  size=17 ===== */

undefined1 __fastcall FUN_006b8930(int param_1)

{
  return *(undefined1 *)(param_1 + 9);
}



/* ===== 6b8950  FUN_006b8950  size=24 ===== */

void __thiscall FUN_006b8950(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x22) = param_2;
  return;
}



/* ===== 6b8970  FUN_006b8970  size=18 ===== */

undefined2 __fastcall FUN_006b8970(int param_1)

{
  return *(undefined2 *)(param_1 + 0x22);
}



/* ===== 6b8990  FUN_006b8990  size=22 ===== */

void __thiscall FUN_006b8990(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* ===== 6b89b0  FUN_006b89b0  size=17 ===== */

undefined1 __fastcall FUN_006b89b0(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



/* ===== 6b89d0  FUN_006b89d0  size=22 ===== */

void __thiscall FUN_006b89d0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x27) = param_2;
  return;
}



/* ===== 6b89f0  FUN_006b89f0  size=17 ===== */

undefined1 __fastcall FUN_006b89f0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x27);
}



/* ===== 6b8a10  FUN_006b8a10  size=22 ===== */

void __thiscall FUN_006b8a10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}



/* ===== 6b8a30  FUN_006b8a30  size=17 ===== */

undefined1 __fastcall FUN_006b8a30(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



/* ===== 6b8a50  FUN_006b8a50  size=22 ===== */

void __thiscall FUN_006b8a50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



/* ===== 6b8a70  FUN_006b8a70  size=17 ===== */

undefined4 __fastcall FUN_006b8a70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ===== 6b8a90  FUN_006b8a90  size=22 ===== */

void __thiscall FUN_006b8a90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



/* ===== 6b8ab0  FUN_006b8ab0  size=17 ===== */

undefined4 __fastcall FUN_006b8ab0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ===== 6b8ad0  FUN_006b8ad0  size=33 ===== */

void __thiscall FUN_006b8ad0(int param_1,uint param_2)

{
  if (param_2 <= *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x18) = param_2;
  }
  return;
}



/* ===== 6b8b00  FUN_006b8b00  size=30 ===== */

void __thiscall FUN_006b8b00(int param_1,int param_2,int param_3)

{
  if (param_2 <= param_3) {
    *(int *)(param_1 + 0x18) = param_2;
  }
  return;
}



/* ===== 6b8b20  FUN_006b8b20  size=17 ===== */

undefined4 __fastcall FUN_006b8b20(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 6b8b40  FUN_006b8b40  size=22 ===== */

void __thiscall FUN_006b8b40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



/* ===== 6b8b60  FUN_006b8b60  size=17 ===== */

undefined4 __fastcall FUN_006b8b60(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ===== 6b8b80  FUN_006b8b80  size=24 ===== */

void __thiscall FUN_006b8b80(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x20) = param_2;
  return;
}



/* ===== 6b8ba0  FUN_006b8ba0  size=18 ===== */

undefined2 __fastcall FUN_006b8ba0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x20);
}



/* ===== 6b8bc0  FUN_006b8bc0  size=41 ===== */

void __thiscall FUN_006b8bc0(int param_1,undefined4 param_2)

{
  FUN_005779c0(param_2,param_1 + 0x28,0,0xff);
  return;
}



/* ===== 6b8bf0  FUN_006b8bf0  size=60 ===== */

void __thiscall FUN_006b8bf0(int param_1,char *param_2)

{
  memset((void *)(param_1 + 0x28),0,0x100);
  strncpy((char *)(param_1 + 0x28),param_2,0xff);
  return;
}



/* ===== 6b8c30  FUN_006b8c30  size=17 ===== */

int __fastcall FUN_006b8c30(int param_1)

{
  return param_1 + 0x28;
}



/* ===== 6b8c50  FUN_006b8c50  size=22 ===== */

void __thiscall FUN_006b8c50(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x25) = param_2;
  return;
}



/* ===== 6b8c70  FUN_006b8c70  size=17 ===== */

undefined1 __fastcall FUN_006b8c70(int param_1)

{
  return *(undefined1 *)(param_1 + 0x25);
}



/* ===== 6b8c90  FUN_006b8c90  size=22 ===== */

void __thiscall FUN_006b8c90(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x26) = param_2;
  return;
}



/* ===== 6b8cb0  FUN_006b8cb0  size=17 ===== */

undefined1 __fastcall FUN_006b8cb0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x26);
}



/* ===== 6b8cd0  FUN_006b8cd0  size=348 ===== */

void __thiscall FUN_006b8cd0(undefined2 *param_1,char *param_2)

{
  int iVar1;
  char *_Source;
  undefined1 local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 != (char *)0x0) {
    iVar1 = strcmp(param_2,&DAT_0072b068);
    if (iVar1 == 0) {
      memset(param_1 + 0x96,0,0x400);
    }
    else {
      FUN_005128e0(local_40c,param_2,0x3ff,(int)(short)param_1[0x10],*param_1,0);
      memset(param_1 + 0x298,0,0x50);
      memset(param_1 + 0x96,0,0x400);
      _Source = (char *)FUN_004a6eb0(local_40c,param_1 + 0x298,param_1 + 0x296);
      strcpy((char *)(param_1 + 0x96),_Source);
      if (_Source != (char *)0x0) {
        operator_delete(_Source);
      }
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6b8e30  FUN_006b8e30  size=19 ===== */

int __fastcall FUN_006b8e30(int param_1)

{
  return param_1 + 300;
}



/* ===== 6b8e50  FUN_006b8e50  size=19 ===== */

int __fastcall FUN_006b8e50(int param_1)

{
  return param_1 + 0x530;
}



/* ===== 6b8e70  FUN_006b8e70  size=20 ===== */

undefined4 __fastcall FUN_006b8e70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x52c);
}



/* ===== 6b8e90  FUN_006b8e90  size=304 ===== */

void __thiscall FUN_006b8e90(int param_1,uint param_2)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  if ((*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) && (*(int *)(param_1 + 0x14) != 0)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x18))) {
    if (*(int *)(param_1 + 0x18) == param_2 + 1) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      *(uint *)(param_1 + 0x18) = param_2;
    }
  }
  if ((9999999 < *(uint *)(param_1 + 0x10)) && (1 < *(uint *)(param_1 + 0x18))) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if ((*(uint *)(param_1 + 0x10) < 1000) && (0x270e < *(uint *)(param_1 + 0x18))) {
    *(undefined4 *)(param_1 + 0x18) = 9999;
  }
  else if ((*(uint *)(param_1 + 0x10) < 1000) ||
          ((9999 < *(uint *)(param_1 + 0x10) || (*(uint *)(param_1 + 0x18) < 1000)))) {
    if ((*(uint *)(param_1 + 0x10) < 10000) ||
       ((2999999 < *(uint *)(param_1 + 0x10) || (*(uint *)(param_1 + 0x18) < 0x15)))) {
      if ((2999999 < *(uint *)(param_1 + 0x10)) && (1 < *(uint *)(param_1 + 0x18))) {
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0x14;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 999;
  }
  return;
}



/* ===== 6b8fc0  FUN_006b8fc0  size=117 ===== */

void __thiscall FUN_006b8fc0(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
    }
  }
  else {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x18))) {
    *(uint *)(param_1 + 0x18) = param_2;
  }
  if ((9999999 < *(uint *)(param_1 + 0x10)) && (1 < *(uint *)(param_1 + 0x18))) {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  return;
}



/* ===== 6b9040  FUN_006b9040  size=239 ===== */

undefined4 * __fastcall FUN_006b9040(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_5c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  code *local_34 [9];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706c15;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072b20c;
  FUN_006ba860();
  local_8._0_1_ = 1;
  FUN_006ba860();
  local_8._0_1_ = 2;
  param_1[0x7e] = 0;
  local_34[0] = FUN_006ba830;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,s_Keyboard_0072b06c);
  local_8._0_1_ = 3;
  uVar2 = FUN_00473210(local_50,local_34);
  local_8._0_1_ = 4;
  FUN_004729d0(local_5c,uVar2);
  local_8._0_1_ = 3;
  FID_conflict__bad_alloc();
  local_8 = CONCAT31(local_8._1_3_,2);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6b9130  FUN_006b9130  size=44 ===== */

void * __thiscall FUN_006b9130(void *param_1,uint param_2)

{
  FUN_006b9160();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6b9160  FUN_006b9160  size=120 ===== */

void __fastcall FUN_006b9160(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00706c54;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072b20c;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b91e0  FUN_006b91e0  size=284 ===== */

void __fastcall FUN_006b91e0(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint local_10;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_006ba990(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_006ba9d0(local_8);
    if ((*piVar2 != 0) && (*piVar2 != 0)) {
      FUN_006b9300(1);
    }
  }
  FUN_006baaf0();
  for (local_10 = 0; uVar1 = FUN_006ba990(), local_10 < uVar1; local_10 = local_10 + 1) {
    piVar2 = (int *)FUN_006ba9d0(local_10);
    if ((*piVar2 != 0) && (*piVar2 != 0)) {
      FUN_006b9300(1);
    }
  }
  FUN_006baaf0();
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  return;
}



/* ===== 6b9300  FUN_006b9300  size=44 ===== */

void * __thiscall FUN_006b9300(void *param_1,uint param_2)

{
  FUN_006b8850();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6b9330  FUN_006b9330  size=171 ===== */

void __fastcall FUN_006b9330(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int local_8;
  
  cVar2 = FUN_006ba9b0(param_1);
  if (cVar2 != '\0') {
    for (local_8 = 0; local_8 < *(int *)(DAT_007a9128 + 0x2c); local_8 = local_8 + 1) {
      iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_8 * 4);
      FUN_006b9a80(*(undefined4 *)(iVar1 + 4),(int)*(char *)(iVar1 + 0x68),
                   *(undefined2 *)(iVar1 + 0x6a),0,*(undefined4 *)(iVar1 + 0x6c),
                   *(undefined4 *)(iVar1 + 0x70),*(undefined1 *)(iVar1 + 0x74),
                   *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x78),
                   *(undefined2 *)(iVar1 + 0x82));
    }
  }
  return;
}



/* ===== 6b93e0  FUN_006b93e0  size=1046 ===== */

void FUN_006b93e0(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
                 int param_5,uint param_6,char param_7,undefined4 param_8,undefined4 param_9,
                 undefined2 param_10)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_334;
  undefined1 local_330 [256];
  int local_230;
  undefined4 local_22c;
  undefined1 local_228 [260];
  int local_124;
  undefined1 local_120 [260];
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706c8c;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = uVar2;
  local_18 = FUN_006b9d10(param_1);
  local_14 = 0;
  if (local_18 == 0) {
    FUN_004183d0(local_120,param_8);
    FUN_004a5c90(local_120);
    local_124 = FUN_006b9d80(local_120,param_5);
    if (((local_124 != 0) && (((int)param_7 & 0x80U) != 0)) &&
       (cVar1 = FUN_006b89b0(), cVar1 == param_5)) {
      FUN_006b8860(param_1);
      local_14 = FUN_006b9e80(local_120,param_5);
      if (local_14 != 0) {
        FUN_006b8860(param_1);
      }
      uVar3 = FUN_006b8ab0();
joined_r0x006b94fb:
      if (param_6 <= uVar3) goto LAB_006b97db;
    }
  }
  else if (local_18 != 0) {
    uVar3 = FUN_006b8ab0(uVar2);
    goto joined_r0x006b94fb;
  }
  local_14 = FUN_006b9e10(param_1);
  if (local_18 == 0) {
    pvVar4 = operator_new(0x580);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_34c = 0;
    }
    else {
      local_34c = FUN_006b8790();
    }
    local_8 = 0xffffffff;
    local_22c = local_34c;
    FUN_006b8860(param_1);
    FUN_006b8a10(param_7);
    FUN_006b8910(param_2);
    FUN_006b8950(param_10);
    FUN_006b8990(param_5);
    FUN_004183d0(local_228,param_8);
    FUN_004a5c90(local_228);
    FUN_006b8bc0(local_228);
    FUN_006b8cd0(param_9);
    FUN_006b8a90(param_6);
    uVar5 = FUN_006ba990();
    FUN_006b88d0(uVar5);
    FUN_006b8b80(param_3);
    FUN_006baa00(&local_22c);
  }
  else {
    local_230 = FUN_006b8ab0(uVar2);
    local_230 = param_6 - local_230;
    if (local_14 == 0) {
      pvVar4 = operator_new(0x580);
      local_8 = 1;
      if (pvVar4 == (void *)0x0) {
        local_350 = 0;
      }
      else {
        local_350 = FUN_006b8790();
      }
      local_8 = 0xffffffff;
      local_334 = local_350;
      FUN_006b8860(param_1);
      FUN_006b8a10(param_7);
      FUN_006b8910(param_2);
      FUN_006b8950(param_10);
      FUN_006b8990(param_5);
      FUN_004183d0(local_330,param_8);
      FUN_004a5c90(local_330);
      FUN_006b8bc0(local_330);
      FUN_006b8cd0(param_9);
      FUN_006b8a90(local_230);
      uVar5 = FUN_006ba990();
      FUN_006b88d0(uVar5);
      FUN_006b8b80(param_3);
      FUN_006baa00(&local_334);
    }
    else {
      FUN_006b8a90(local_230);
    }
  }
LAB_006b97db:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6b9800  FUN_006b9800  size=633 ===== */

void FUN_006b9800(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  int *unaff_FS_OFFSET;
  undefined4 local_138;
  undefined4 local_124;
  undefined1 local_120 [256];
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706cce;
  local_10 = *unaff_FS_OFFSET;
  uVar4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_20 = uVar4;
  local_18 = FUN_006b9d10(param_1);
  if (local_18 != 0) {
    uVar5 = FUN_006b8ab0(uVar4);
    if (param_4 <= uVar5) {
      FUN_006b9f10(param_1);
      FUN_006b8ab0(uVar4);
      goto LAB_006b9a5e;
    }
  }
  local_14 = FUN_006b9e10(param_1);
  if (local_14 == 0) {
    if (local_18 != 0) {
      pvVar7 = operator_new(0x580);
      local_8 = 0;
      if (pvVar7 == (void *)0x0) {
        local_138 = 0;
      }
      else {
        local_138 = FUN_006b8790();
      }
      local_8 = 0xffffffff;
      local_124 = local_138;
      uVar8 = FUN_006b8880();
      FUN_006b8860(uVar8);
      uVar1 = FUN_006b8930();
      FUN_006b8910(uVar1);
      uVar3 = FUN_006b8970();
      FUN_006b8950(uVar3);
      cVar2 = FUN_006b89b0();
      FUN_006b8990((int)cVar2);
      uVar8 = FUN_006b8c30();
      FUN_004183d0(local_120,uVar8);
      FUN_004a5c90(local_120);
      FUN_006b8bc0(local_120);
      FUN_006b8cd0(param_3);
      uVar1 = FUN_006b8a30();
      FUN_006b8a10(uVar1);
      iVar6 = FUN_006b8ab0();
      FUN_006b8a90(param_4 - iVar6);
      uVar8 = FUN_006ba990();
      FUN_006b88d0(uVar8);
      uVar3 = FUN_006b8ba0();
      FUN_006b8b80(uVar3);
      FUN_006baa00(&local_124);
    }
  }
  else {
    local_1c = 0;
    if (local_18 == 0) {
      local_1c = param_4;
    }
    else {
      iVar6 = FUN_006b8ab0(uVar4);
      local_1c = param_4 - iVar6;
    }
    FUN_006b8cd0(param_3);
    FUN_006b8a90(local_1c);
  }
LAB_006b9a5e:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6b9a80  FUN_006b9a80  size=400 ===== */

void FUN_006b9a80(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
                 undefined4 param_9,undefined2 param_10)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_12c;
  undefined4 local_11c;
  undefined1 local_118 [260];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706d0e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar1;
  pvVar2 = operator_new(0x580);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_12c = 0;
  }
  else {
    local_12c = FUN_006b8790(uVar1);
  }
  local_8 = 0xffffffff;
  local_11c = local_12c;
  FUN_006b8860(param_1);
  FUN_006b8a10(param_7);
  FUN_006b8910(param_2);
  FUN_006b8950(param_10);
  FUN_006b8990(param_5);
  FUN_004183d0(local_118,param_8);
  FUN_004a5c90(local_118);
  FUN_006b8bc0(local_118);
  FUN_006b8cd0(param_9);
  FUN_006b8a90(param_6);
  uVar3 = FUN_006ba990();
  FUN_006b88d0(uVar3);
  FUN_006b8b80(param_3);
  FUN_006baa00(&local_11c);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6b9c10  FUN_006b9c10  size=241 ===== */

void FUN_006b9c10(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined4 local_14;
  int local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00706d4b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x580);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_006b8790(uVar1);
  }
  local_8 = 0xffffffff;
  local_14 = local_24;
  FUN_006b8860(param_1);
  FUN_006b8a10(param_2);
  FUN_006b8910(param_3);
  FUN_006b8990(param_4);
  FUN_006b8a90(param_6);
  uVar3 = FUN_006ba990();
  FUN_006b88d0(uVar3);
  FUN_006b8b80(param_7);
  FUN_006baa00(&local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6b9d10  FUN_006b9d10  size=108 ===== */

undefined4 __thiscall FUN_006b9d10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar2 = FUN_006ba990(param_1);
    if (uVar2 <= local_c) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_006ba9d0(local_c);
    uVar1 = *puVar3;
    iVar4 = FUN_006b8880();
    if (iVar4 == param_2) break;
    local_c = local_c + 1;
  }
  return uVar1;
}



/* ===== 6b9d80  FUN_006b9d80  size=136 ===== */

undefined4 __thiscall FUN_006b9d80(undefined4 param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *_Str1;
  int iVar5;
  char *_Str2;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar3 = FUN_006ba990(param_1);
    if (uVar3 <= local_c) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_006ba9d0(local_c);
    uVar1 = *puVar4;
    _Str2 = param_2;
    _Str1 = (char *)FUN_006b8c30();
    iVar5 = strcmp(_Str1,_Str2);
    if ((iVar5 == 0) && (cVar2 = FUN_006b89b0(), cVar2 == param_3)) break;
    local_c = local_c + 1;
  }
  return uVar1;
}



/* ===== 6b9e10  FUN_006b9e10  size=108 ===== */

undefined4 __thiscall FUN_006b9e10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar2 = FUN_006ba990(param_1);
    if (uVar2 <= local_c) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_006ba9d0(local_c);
    uVar1 = *puVar3;
    iVar4 = FUN_006b8880();
    if (iVar4 == param_2) break;
    local_c = local_c + 1;
  }
  return uVar1;
}



/* ===== 6b9e80  FUN_006b9e80  size=136 ===== */

undefined4 __thiscall FUN_006b9e80(undefined4 param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *_Str1;
  int iVar5;
  char *_Str2;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar3 = FUN_006ba990(param_1);
    if (uVar3 <= local_c) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_006ba9d0(local_c);
    uVar1 = *puVar4;
    _Str2 = param_2;
    _Str1 = (char *)FUN_006b8c30();
    iVar5 = strcmp(_Str1,_Str2);
    if ((iVar5 == 0) && (cVar2 = FUN_006b89b0(), cVar2 == param_3)) break;
    local_c = local_c + 1;
  }
  return uVar1;
}



/* ===== 6b9f10  FUN_006b9f10  size=207 ===== */

void FUN_006b9f10(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006ba930(&local_c);
  while( true ) {
    uVar2 = FUN_006ba960(local_20);
    cVar1 = FUN_006babb0(uVar2);
    if (cVar1 == '\0') {
      return;
    }
    piVar3 = (int *)FUN_006bab50();
    local_10 = *piVar3;
    iVar4 = FUN_006b8880();
    if (iVar4 == param_1) break;
    FUN_006bab70(local_18,0);
  }
  if (local_10 != 0) {
    local_28 = local_10;
    local_24 = local_10;
    if (local_10 != 0) {
      FUN_006b9300(1);
    }
    local_10 = 0;
  }
  local_30 = local_c;
  local_2c = local_8;
  FUN_006baa80(local_38,local_c,local_8);
  return;
}



/* ===== 6b9fe0  FUN_006b9fe0  size=25 ===== */

void __fastcall FUN_006b9fe0(undefined4 param_1)

{
  FUN_006ba990(param_1);
  return;
}



/* ===== 6ba000  FUN_006ba000  size=331 ===== */

void __thiscall FUN_006ba000(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  uint local_c;
  
  iVar1 = FUN_006ba990();
  if (param_2 <= iVar1 - 1U) {
    *(uint *)(param_1 + 0x1f8) = param_2;
    uVar9 = 0;
    ppuVar8 = &PTR_PTR_00771a24;
    ppuVar7 = &PTR_PTR_0076c568;
    uVar2 = FUN_00678b50(s_ObtainNewItem_List_0072b18c);
    piVar3 = (int *)__RTDynamicCast(uVar2,0,ppuVar7,ppuVar8,uVar9);
    if (piVar3 != (int *)0x0) {
      for (local_c = 0; uVar4 = FUN_004659e0(), local_c < uVar4; local_c = local_c + 1) {
        uVar2 = (**(code **)(*piVar3 + 0x3c))(local_c,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
        piVar5 = (int *)__RTDynamicCast(uVar2,0);
        uVar4 = FUN_006ba990();
        if (param_2 < uVar4) {
          puVar6 = (undefined4 *)FUN_006ba9d0(param_2);
          FUN_006ba250(piVar5,*puVar6);
          if (piVar5 != (int *)0x0) {
            *(undefined1 *)(piVar5 + 0x27) = 1;
          }
          (**(code **)(*piVar5 + 0x58))(1,1,1);
        }
        else {
          if (piVar5 != (int *)0x0) {
            *(undefined1 *)(piVar5 + 0x27) = 0;
          }
          (**(code **)(*piVar5 + 0x58))(0,1,1);
        }
        param_2 = param_2 + 1;
      }
    }
  }
  return;
}



/* ===== 6ba150  FUN_006ba150  size=248 ===== */

void FUN_006ba150(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  undefined4 extraout_var;
  char local_5c [68];
  uint local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = FUN_006ba990();
  uVar2 = extraout_var;
  piVar1 = (int *)FUN_00678b50(s_ItemsList_WheelArea_0072b1a0);
  uVar2 = (**(code **)(*piVar1 + 0x3c))(0,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0,piVar1,uVar2);
  local_8 = __RTDynamicCast(uVar2);
  local_c = local_10 + -7;
  if (local_c < 0) {
    local_c = 0;
  }
  *(int *)(local_8 + 0xe8) = local_c;
  uVar5 = 0;
  ppuVar4 = &PTR_PTR_00771c90;
  ppuVar3 = &PTR_PTR_0076c568;
  uVar2 = FUN_00678b50(s_Total_Label_0072b1b4);
  local_14 = (int *)__RTDynamicCast(uVar2,0,ppuVar3,ppuVar4,uVar5);
  memset(local_5c,0,0x40);
  uVar2 = FUN_004021a0(0xc36);
  sprintf_s(local_5c,0x40,s_____s____0072b1c0,uVar2);
  (**(code **)(*local_14 + 0x8c))(local_5c);
  FUN_006ccf30();
  return;
}



/* ===== 6ba250  FUN_006ba250  size=939 ===== */

void FUN_006ba250(int *param_1)

{
  size_t sVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *_Str;
  size_t sVar8;
  size_t local_d8;
  size_t local_d0;
  char local_c4;
  undefined1 auStack_c3 [134];
  char local_3d;
  char local_3c [32];
  uint local_1c;
  int local_18;
  byte local_11;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  piVar3 = (int *)(**(code **)(*param_1 + 0x3c))(0);
  uVar4 = (**(code **)(*piVar3 + 0x3c))(0,0,&PTR_PTR_0076c568,&PTR_PTR_007719ec,0);
  local_8 = __RTDynamicCast(uVar4);
  if (local_8 != 0) {
    sVar2 = FUN_006b8ba0();
    *(int *)(local_8 + 0xec) = (int)sVar2;
    if (*(int *)(local_8 + 0xa0) != 0) {
      uVar4 = FUN_006b8e70();
      uVar5 = FUN_006b8e50(uVar4);
      uVar6 = FUN_006b8e30(uVar5);
      uVar7 = FUN_006b8c30(uVar6);
      FUN_00656440(uVar7,uVar6,uVar5,uVar4);
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x3c))(0);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))(1);
    uVar4 = (**(code **)(*piVar3 + 0x3c))(0,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_10 = (int *)__RTDynamicCast(uVar4);
    piVar3 = (int *)(**(code **)(*param_1 + 0x3c))(0);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))(1);
    uVar4 = (**(code **)(*piVar3 + 0x3c))(1,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar4);
    if ((local_10 != (int *)0x0) && (local_c != (int *)0x0)) {
      local_11 = FUN_006b8a30();
      if ((local_11 & 1) == 0) {
        local_10[0x37] = DAT_00762a84;
        *(undefined4 *)(local_8 + 0xe8) = 1;
        *(undefined4 *)(*(int *)(local_8 + 0xa0) + 0x16fc) = DAT_00762a98;
      }
      else {
        local_3d = FUN_006b89b0();
        local_10[0x37] = (int)(short)(&DAT_009e02a8)[local_3d];
        *(int *)(local_8 + 0xe8) = (int)local_3d;
        *(int *)(*(int *)(local_8 + 0xa0) + 0x16fc) = (int)(short)(&DAT_009e02a8)[local_3d];
      }
      uVar4 = FUN_006b8c30();
      local_18 = FUN_0046d940(uVar4);
      if (local_10[0x25] < local_18) {
        _Str = (char *)FUN_006b8c30();
        sVar8 = strlen(_Str);
        local_d0 = 0;
        local_d8 = 0;
        do {
          sVar1 = local_d0;
          if ((int)sVar8 <= (int)local_d8) break;
          if (((int)_Str[local_d8] & 0x80U) != 0) {
            local_d8 = local_d8 + 1;
          }
          local_d8 = local_d8 + 1;
          sVar1 = local_d8;
        } while ((int)local_d8 < 0x13);
        local_d0 = sVar1;
        strncpy(&local_c4,_Str,local_d0);
        auStack_c3[local_d0] = 0;
        FUN_006bb890(&local_c4,&DAT_0072b1cc);
        (**(code **)(*local_10 + 0x8c))(&local_c4);
      }
      else {
        uVar4 = FUN_006b8c30();
        (**(code **)(*local_10 + 0x8c))(uVar4);
      }
      memset(local_3c,0,0x20);
      uVar4 = FUN_006b8ab0();
      sprintf_s(local_3c,0x20,&DAT_0072b1d0,uVar4);
      FUN_004b9b70(local_3c);
      (**(code **)(*local_c + 0x8c))(local_3c);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6ba600  FUN_006ba600  size=124 ===== */

undefined4 __thiscall FUN_006ba600(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0,param_1);
  if (((((param_3 == 0x20a) || (param_3 == 0x202)) || (param_3 == 0x204)) || (param_3 == 0x200)) &&
     (*(char *)(iVar1 + 0x9d) == '\x01')) {
    uVar2 = FUN_006cd580();
    FUN_006ba000(uVar2);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 6ba680  FUN_006ba680  size=138 ===== */

void __thiscall FUN_006ba680(int param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == '\0') {
    piVar1 = (int *)FUN_00678b50(s_ItemsList_WheelArea_0072b1d4);
    uVar2 = (**(code **)(*piVar1 + 0x3c))(0,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
    iVar3 = __RTDynamicCast(uVar2);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x110) = 0;
    }
  }
  else {
    FUN_006ba150();
    FUN_006ba000(*(undefined4 *)(param_1 + 0x1f8));
  }
  FUN_00678640(param_2);
  return;
}



/* ===== 6ba710  FUN_006ba710  size=27 ===== */

void __fastcall FUN_006ba710(undefined4 param_1)

{
  FUN_006b91e0(param_1);
  FUN_006787e0();
  return;
}



/* ===== 6ba730  FUN_006ba730  size=81 ===== */

code * FUN_006ba730(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseWindow_0072b1e8);
  if (iVar1 == 0) {
    pcVar2 = FUN_006ba7d0;
  }
  else {
    iVar1 = strcmp(param_1,s_ItemListScroll_0072b1f4);
    if (iVar1 == 0) {
      pcVar2 = FUN_006ba800;
    }
    else {
      pcVar2 = (code *)FUN_00679d10(param_1);
    }
  }
  return pcVar2;
}



/* ===== 6ba790  FUN_006ba790  size=25 ===== */

void FUN_006ba790(undefined4 param_1)

{
  FUN_00679dc0(param_1);
  return;
}



/* ===== 6ba7b0  FUN_006ba7b0  size=25 ===== */

void FUN_006ba7b0(undefined4 param_1)

{
  FUN_00679c60(param_1);
  return;
}



/* ===== 6ba7d0  FUN_006ba7d0  size=40 ===== */

bool FUN_006ba7d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f68 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6ba800  FUN_006ba800  size=37 ===== */

undefined4 FUN_006ba800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006ba600(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 6ba830  FUN_006ba830  size=37 ===== */

bool FUN_006ba830(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e3f68 + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 6ba860  FUN_006ba860  size=101 ===== */

undefined4 FUN_006ba860(void)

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
  puStack_c = &LAB_00706d78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006bafe0();
  FUN_006baf10();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006badb0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6ba8d0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00706da8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006bae60(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6ba930  FUN_006ba930  size=35 ===== */

undefined4 __thiscall FUN_006ba930(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6ba960  FUN_006ba960  size=35 ===== */

undefined4 __thiscall FUN_006ba960(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6ba990  FUN_006ba990  size=26 ===== */

int __fastcall FUN_006ba990(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 6ba9b0  FUN_006ba9b0  size=26 ===== */

bool __fastcall FUN_006ba9b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_006ba990(param_1);
  return iVar1 == 0;
}



/* ===== 6ba9d0  FUN_006ba9d0  size=48 ===== */

int __thiscall FUN_006ba9d0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006ba990();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 6baa00  FUN_006baa00  size=115 ===== */

void __thiscall FUN_006baa00(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_006ba990();
  uVar2 = FUN_006bac30();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006baed0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_006ba960(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_006bac90(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6baa80  FUN_006baa80  size=102 ===== */

undefined4 __thiscall FUN_006baa80(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_006bb8b0(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_006bae30(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_006bac70(param_2,param_3,param_4);
  return param_2;
}



/* ===== 6baaf0  FUN_006baaf0  size=87 ===== */

void FUN_006baaf0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006ba960(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006ba930(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006bad10(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 6bab50  FUN_006bab50  size=19 ===== */

void __fastcall FUN_006bab50(undefined4 param_1)

{
  FUN_006bb030(param_1);
  return;
}



/* ===== 6bab70  FUN_006bab70  size=54 ===== */

undefined4 * __thiscall FUN_006bab70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006bb010();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6babb0  FUN_006babb0  size=35 ===== */

bool FUN_006babb0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006bb080(param_1);
  return cVar1 == '\0';
}



/* ===== 6babe0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706dd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006baf80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bac30  FUN_006bac30  size=52 ===== */

int __fastcall FUN_006bac30(int param_1)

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



/* ===== 6bac70  FUN_006bac70  size=32 ===== */

undefined4 __thiscall
FUN_006bac70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6bac90  FUN_006bac90  size=118 ===== */

undefined4 FUN_006bac90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_006ba990();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_006ba930(local_10);
    local_20 = FUN_006bb730(uVar2);
  }
  local_8 = local_20;
  FUN_006bb0f0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_006ba930(local_18);
  FUN_006bb630(uVar2,uVar3);
  return param_1;
}



/* ===== 6bad10  FUN_006bad10  size=145 ===== */

undefined4 * __thiscall
FUN_006bad10(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006bac70(&local_c,param_3,param_4);
  FUN_006bac70(local_14,param_5,param_6);
  cVar1 = FUN_006babb0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006bb8b0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006bae30(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6badb0  FUN_006badb0  size=126 ===== */

undefined4 __thiscall FUN_006badb0(int param_1,uint param_2)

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
    uVar1 = FUN_006bb0d0();
    if (uVar1 < param_2) {
      FUN_006bb4a0();
    }
    else {
      uVar2 = FUN_006bb610(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6bae30  FUN_006bae30  size=36 ===== */

void __thiscall FUN_006bae30(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006bb920(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6bae60  FUN_006bae60  size=106 ===== */

void __fastcall FUN_006bae60(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006bae30(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006bb5f0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6baed0  FUN_006baed0  size=49 ===== */

int __thiscall FUN_006baed0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006bb960(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 6baf10  FUN_006baf10  size=112 ===== */

undefined4 FUN_006baf10(void)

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
  puStack_c = &LAB_00706e08;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006bb5e0(&stack0x00000004);
  FUN_006bb520();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006bb5e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6baf80  FUN_006baf80  size=94 ===== */

void __fastcall FUN_006baf80(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00706e38;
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



/* ===== 6bafe0  FUN_006bafe0  size=14 ===== */

undefined4 __fastcall FUN_006bafe0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6baff0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006bb670(param_2,param_3);
  return param_1;
}



/* ===== 6bb010  FUN_006bb010  size=22 ===== */

undefined4 __fastcall FUN_006bb010(undefined4 param_1)

{
  FUN_006bb6d0();
  return param_1;
}



/* ===== 6bb030  FUN_006bb030  size=71 ===== */

undefined4 __fastcall FUN_006bb030(int param_1)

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



/* ===== 6bb080  FUN_006bb080  size=76 ===== */

undefined4 __thiscall FUN_006bb080(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6bb0d0  FUN_006bb0d0  size=22 ===== */

void __fastcall FUN_006bb0d0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6bb0f0  FUN_006bb0f0  size=768 ===== */

void __thiscall
FUN_006bb0f0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00706e60;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006bac30();
  if (param_4 != 0) {
    iVar1 = FUN_006bb0d0();
    iVar2 = FUN_006ba990();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006bb4a0();
    }
    else {
      iVar1 = FUN_006ba990();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006bb0d0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_006ba990();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006ba990();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006bb610(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006baed0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_006ba990();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006bae30(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006bb5f0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006baed0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_006bb9e0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006bba10(param_3,local_2c + param_4 * -4,local_2c);
        FUN_006bb9e0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bb4a0  FUN_006bb4a0  size=84 ===== */

void FUN_006bb4a0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706e89;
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



/* ===== 6bb520  FUN_006bb520  size=182 ===== */

undefined4 * __fastcall FUN_006bb520(undefined4 *param_1)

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
  puStack_c = &LAB_00706ec9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006bba80(&stack0x00000004);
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



/* ===== 6bb5e0  FUN_006bb5e0  size=16 ===== */

undefined4 __fastcall FUN_006bb5e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bb5f0  FUN_006bb5f0  size=25 ===== */

void FUN_006bb5f0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6bb610  FUN_006bb610  size=27 ===== */

void __thiscall FUN_006bb610(undefined4 param_1,undefined4 param_2)

{
  FUN_006bba90(param_2,0,param_1);
  return;
}



/* ===== 6bb630  FUN_006bb630  size=57 ===== */

undefined4 * FUN_006bb630(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006bb7f0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 6bb670  FUN_006bb670  size=83 ===== */

int __thiscall FUN_006bb670(int param_1,uint param_2,int param_3)

{
  FUN_006bb780();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6bb6d0  FUN_006bb6d0  size=83 ===== */

int __fastcall FUN_006bb6d0(int param_1)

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



/* ===== 6bb730  FUN_006bb730  size=72 ===== */

int __thiscall FUN_006bb730(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 6bb780  FUN_006bb780  size=22 ===== */

undefined4 __fastcall FUN_006bb780(undefined4 param_1)

{
  FUN_006bb7a0();
  return param_1;
}



/* ===== 6bb7a0  FUN_006bb7a0  size=22 ===== */

undefined4 __fastcall FUN_006bb7a0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6bb7c0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006bb7de) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 6bb7f0  FUN_006bb7f0  size=28 ===== */

undefined4 __thiscall FUN_006bb7f0(undefined4 param_1,undefined4 param_2)

{
  FUN_006bb810(param_2);
  return param_1;
}



/* ===== 6bb810  FUN_006bb810  size=121 ===== */

int __thiscall FUN_006bb810(int param_1,int param_2)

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



/* ===== 6bb890  FUN_006bb890  size=27 ===== */

void FUN_006bb890(char *param_1,char *param_2)

{
  strcat_s(param_1,0x80,param_2);
  return;
}



/* ===== 6bb8b0  FUN_006bb8b0  size=104 ===== */

void __thiscall FUN_006bb8b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006bbb10(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006bbb00(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006bbae0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006bbae0(&param_2,uVar3);
  FUN_006bbb20(uVar3);
  return;
}



/* ===== 6bb920  FUN_006bb920  size=52 ===== */

void __thiscall
FUN_006bb920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006bbb10(&param_2,&param_3,param_1);
  FUN_006bbb70(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6bb960  FUN_006bb960  size=66 ===== */

void __thiscall
FUN_006bb960(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006bbb10(&param_2,&param_2,uVar2);
  FUN_006bbb80(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6bb9b0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006bbba0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6bb9e0  FUN_006bb9e0  size=43 ===== */

void FUN_006bb9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006bbae0(&param_2,param_3);
  uVar1 = FUN_006bbae0(&param_1,uVar1);
  FUN_006bbbf0(uVar1);
  return;
}



/* ===== 6bba10  FUN_006bba10  size=100 ===== */

void __thiscall FUN_006bba10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006bbc20(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006bbb00(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006bbae0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006bbae0(&param_2,uVar3);
  FUN_006bbc30(uVar3);
  return;
}



/* ===== 6bba80  FUN_006bba80  size=16 ===== */

undefined4 __fastcall FUN_006bba80(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bba90  FUN_006bba90  size=77 ===== */

void FUN_006bba90(uint param_1)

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



/* ===== 6bbae0  FUN_006bbae0  size=25 ===== */

void __thiscall FUN_006bbae0(uint param_1,undefined4 param_2)

{
  FUN_006bbc80(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6bbb00  FUN_006bbb00  size=11 ===== */

undefined4 FUN_006bbb00(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bbb10  FUN_006bbb10  size=11 ===== */

undefined1 __fastcall FUN_006bbb10(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6bbb20  FUN_006bbb20  size=74 ===== */

void * FUN_006bbb20(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6bbb70  FUN_006bbb70  size=5 ===== */

void FUN_006bbb70(void)

{
  return;
}



/* ===== 6bbb80  FUN_006bbb80  size=25 ===== */

void FUN_006bbb80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006bbc90(param_1,param_2,param_3);
  return;
}



/* ===== 6bbba0  FUN_006bbba0  size=80 ===== */

void __thiscall
FUN_006bbba0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006bbc20(&param_4,uVar3);
  uVar2 = FUN_006bbae0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006bbae0(&param_2,uVar2);
  FUN_006bbcd0(uVar2);
  return;
}



/* ===== 6bbbf0  FUN_006bbbf0  size=36 ===== */

void FUN_006bbbf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6bbc20  FUN_006bbc20  size=11 ===== */

undefined1 __fastcall FUN_006bbc20(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6bbc30  FUN_006bbc30  size=67 ===== */

void __thiscall
FUN_006bbc30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006bbb10(&param_2,&param_4,uVar2);
  FUN_006bbcf0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6bbc80  FUN_006bbc80  size=10 ===== */

undefined4 FUN_006bbc80(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6bbc90  FUN_006bbc90  size=58 ===== */

void __thiscall FUN_006bbc90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006bbd40((int)&uStack_8 + 2,&param_2,0);
  FUN_006bbd50(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 6bbcd0  FUN_006bbcd0  size=29 ===== */

void FUN_006bbcd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006bbd90(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6bbcf0  FUN_006bbcf0  size=76 ===== */

void * FUN_006bbcf0(void *param_1,int param_2,int param_3)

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



/* ===== 6bbd40  FUN_006bbd40  size=11 ===== */

undefined4 FUN_006bbd40(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bbd50  FUN_006bbd50  size=61 ===== */

void FUN_006bbd50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006bbae0(&param_1,param_2,param_3,0);
  FUN_006bbdf0(uVar1);
  return;
}



/* ===== 6bbd90  FUN_006bbd90  size=84 ===== */

void __thiscall
FUN_006bbd90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006bbb10(&param_2,&param_4,uVar3);
  uVar2 = FUN_006bbae0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006bbae0(&param_2,uVar2);
  FUN_006bbe20(uVar2);
  return;
}



/* ===== 6bbdf0  FUN_006bbdf0  size=43 ===== */

void FUN_006bbdf0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 6bbe20  FUN_006bbe20  size=74 ===== */

void * FUN_006bbe20(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6bbe70  FUN_006bbe70  size=108 ===== */

undefined4 * __thiscall FUN_006bbe70(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706f03;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072b2cc;
  FUN_006bc420(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6bbee0  FUN_006bbee0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_006bbee0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6bbf10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706f28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006bc510(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bbf60  ~CMFCFilterChunkValueImpl  size=107 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(CMFCFilterChunkValueImpl *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined *puStack_c;
  uint local_8;
  
  puStack_c = &DAT_00706f63;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072b2cc;
  local_8 = 1;
  FUN_006bc0f0(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bbfd0  FUN_006bbfd0  size=128 ===== */

undefined4 __thiscall FUN_006bbfd0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006bc640(param_1);
  puVar2 = (undefined4 *)FUN_006bc580(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006bc5a0(local_24);
    cVar1 = FUN_006bc720(uVar3);
    if (cVar1 == '\0') {
      return 0;
    }
    piVar4 = (int *)FUN_006bc660();
    if (param_2 == *piVar4) break;
    FUN_006bc680(local_1c,0);
  }
  iVar5 = FUN_006bc660();
  return *(undefined4 *)(iVar5 + 4);
}



/* ===== 6bc050  FUN_006bc050  size=125 ===== */

uint FUN_006bc050(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 local_18 [12];
  undefined1 local_c [8];
  
  FUN_006bc620(local_c,&param_1);
  uVar3 = FUN_006bc5a0(local_18);
  cVar2 = FUN_006bc6c0(uVar3);
  if (cVar2 == '\0') {
    piVar5 = (int *)FUN_006bc490(&param_1);
    piVar1 = (int *)*piVar5;
    if ((piVar1 != (int *)0x0) && (piVar5 = piVar1, *(char *)(piVar1 + 1) <= param_2)) {
      piVar5 = (int *)(int)*(char *)((int)piVar1 + 5);
      if (param_2 <= (int)piVar5) {
        return CONCAT31(*(char *)((int)piVar1 + 5) >> 7,1);
      }
    }
    uVar4 = (uint)piVar5 & 0xffffff00;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 6bc0d0  FUN_006bc0d0  size=31 ===== */

void FUN_006bc0d0(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 6bc0f0  FUN_006bc0f0  size=152 ===== */

void __fastcall FUN_006bc0f0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  void *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006bc640(param_1);
  puVar2 = (undefined4 *)FUN_006bc580(local_18);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006bc5a0(local_28);
    cVar1 = FUN_006bc720(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_006bc660();
    local_10 = *(void **)(iVar4 + 4);
    if (local_10 != (void *)0x0) {
      operator_delete(local_10);
      local_10 = (void *)0x0;
    }
    FUN_006bc680(local_20,0);
  }
  FUN_006bc600();
  return;
}



/* ===== 6bc190  FUN_006bc190  size=463 ===== */

void __thiscall FUN_006bc190(int param_1,char *param_2,int param_3)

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
  puStack_c = &LAB_00706f8b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_2,s_DungeonList_0072b280);
  if (iVar2 == 0) {
    for (local_14 = 0; *(int *)(param_3 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    }
  }
  iVar2 = strcmp(param_2,s_Dungeon_0072b28c);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0xc);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_38 = 0;
    }
    else {
      local_38 = FUN_006bc360(uVar1);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2c) = local_38;
    for (local_20 = 0; *(int *)(param_3 + local_20 * 4) != 0; local_20 = local_20 + 2) {
      _Str1 = *(char **)(param_3 + local_20 * 4);
      _Str = *(char **)(param_3 + 4 + local_20 * 4);
      iVar2 = strcmp(_Str1,s_mapSerial_0072b294);
      if (iVar2 == 0) {
        iVar2 = atoi(_Str);
        **(int **)(param_1 + 0x2c) = iVar2;
      }
      iVar2 = strcmp(_Str1,s_minLv_0072b2a0);
      if (iVar2 == 0) {
        iVar2 = atoi(_Str);
        *(char *)(*(int *)(param_1 + 0x2c) + 4) = (char)iVar2;
      }
      iVar2 = strcmp(_Str1,s_maxLv_0072b2a8);
      if (iVar2 == 0) {
        iVar2 = atoi(_Str);
        *(char *)(*(int *)(param_1 + 0x2c) + 5) = (char)iVar2;
      }
      iVar2 = strcmp(_Str1,s_tooltipString_0072b2b0);
      if (iVar2 == 0) {
        iVar2 = atoi(_Str);
        *(int *)(*(int *)(param_1 + 0x2c) + 8) = iVar2;
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bc360  FUN_006bc360  size=47 ===== */

undefined4 * __fastcall FUN_006bc360(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 99;
  param_1[2] = 0xffffffff;
  return param_1;
}



/* ===== 6bc390  FUN_006bc390  size=143 ===== */

void __thiscall FUN_006bc390(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_30 [12];
  undefined4 local_24 [3];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined1 local_c [8];
  
  iVar2 = strcmp(param_2,s_Dungeon_0072b2c0);
  if (iVar2 == 0) {
    local_10 = **(undefined4 **)(param_1 + 0x2c);
    FUN_006bc620(local_c,&local_10);
    uVar3 = FUN_006bc5a0(local_18);
    cVar1 = FUN_006bc6c0(uVar3);
    if (cVar1 != '\0') {
      local_24[0] = **(undefined4 **)(param_1 + 0x2c);
      uVar3 = FUN_006bc750(local_24,param_1 + 0x2c);
      FUN_006bc5c0(local_30,uVar3);
    }
  }
  return;
}



/* ===== 6bc420  FUN_006bc420  size=98 ===== */

undefined4 __fastcall FUN_006bc420(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706fb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_006bccd0(uVar1);
  uVar3 = FUN_0047ec00(uVar2);
  FUN_006bc7d0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6bc490  FUN_006bc490  size=117 ===== */

int FUN_006bc490(undefined4 param_1)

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
  
  FUN_006bc870(&local_c,param_1);
  uVar5 = extraout_var;
  uVar2 = FUN_006bc5a0(local_14);
  cVar1 = FUN_006bc6c0(uVar2);
  if (cVar1 != '\0') {
    local_20[0] = 0;
    uVar2 = FUN_006bc750(param_1,local_20);
    puVar3 = (undefined4 *)FUN_006bc5c0(local_2c,uVar2);
    local_c = *puVar3;
    local_8 = puVar3[1];
  }
  iVar4 = FUN_006bcea0(uVar5);
  return iVar4 + 4;
}



/* ===== 6bc510  FUN_006bc510  size=105 ===== */

void __fastcall FUN_006bc510(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00706ffe;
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



/* ===== 6bc580  FUN_006bc580  size=31 ===== */

undefined4 FUN_006bc580(undefined4 param_1)

{
  FUN_006bcd40(param_1);
  return param_1;
}



/* ===== 6bc5a0  FUN_006bc5a0  size=31 ===== */

undefined4 FUN_006bc5a0(undefined4 param_1)

{
  FUN_006bcd70(param_1);
  return param_1;
}



/* ===== 6bc5c0  FUN_006bc5c0  size=53 ===== */

undefined4 FUN_006bc5c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_006bc5a0(local_c);
  FUN_006bc9f0(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 6bc600  FUN_006bc600  size=32 ===== */

void __fastcall FUN_006bc600(undefined4 param_1)

{
  FUN_006bcda0(param_1);
  FUN_006bc990(8);
  return;
}



/* ===== 6bc620  FUN_006bc620  size=32 ===== */

undefined4 FUN_006bc620(undefined4 param_1,undefined4 param_2)

{
  FUN_006bc870(param_1,param_2);
  return param_1;
}



/* ===== 6bc640  FUN_006bc640  size=22 ===== */

undefined4 __fastcall FUN_006bc640(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6bc660  FUN_006bc660  size=19 ===== */

void __fastcall FUN_006bc660(undefined4 param_1)

{
  FUN_006bcea0(param_1);
  return;
}



/* ===== 6bc680  FUN_006bc680  size=54 ===== */

undefined4 * __thiscall FUN_006bc680(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006bcec0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6bc6c0  FUN_006bc6c0  size=85 ===== */

bool __thiscall FUN_006bc6c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 6bc720  FUN_006bc720  size=35 ===== */

bool FUN_006bc720(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006bc6c0(param_1);
  return cVar1 == '\0';
}



/* ===== 6bc750  FUN_006bc750  size=37 ===== */

undefined4 * __thiscall FUN_006bc750(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6bc780  ~_ExceptionPtr_normal  size=75 ===== */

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
  
  puStack_c = &LAB_00707028;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bc7d0  FUN_006bc7d0  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_006bc7d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070706e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006bd210(param_2);
  local_8 = 0;
  FUN_006bd2a0(param_3);
  local_8._0_1_ = 1;
  FUN_006beeb0(param_3);
  FUN_006bd5e0(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_006bc990(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6bc870  FUN_006bc870  size=277 ===== */

undefined4 * FUN_006bc870(undefined4 *param_1,undefined4 param_2)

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
  
  local_8 = FUN_006bd140(param_2);
  FUN_006bc640();
  uVar2 = FUN_006bd670(local_8);
  puVar3 = (undefined4 *)FUN_006bd080(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_006bd670(local_8 + 1);
    cVar1 = FUN_006bd910(puVar3);
    if (cVar1 == '\0') {
      FUN_006bc5a0(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_006bcea0(param_2);
    uVar4 = FUN_006bd270(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_006bcec0();
  }
  uVar2 = FUN_006bcea0();
  uVar2 = FUN_006bd270(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_006bc5a0(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 6bc990  FUN_006bc990  size=85 ===== */

void __thiscall FUN_006bc990(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_006bc5a0(local_14);
  FUN_006bd8e0(*puVar1,puVar1[1]);
  FUN_006bd6a0(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 6bc9f0  FUN_006bc9f0  size=733 ===== */

undefined4 __thiscall
FUN_006bc9f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  
  uVar2 = FUN_006bd270(param_3);
  local_10 = FUN_006bd140(uVar2);
  uVar2 = FUN_006bd670(local_10 + 1);
  FUN_006bd080(&local_c,uVar2);
  do {
    uVar2 = FUN_006bd670(local_10);
    uVar2 = FUN_006bd080(local_24,uVar2);
    cVar1 = FUN_006bc720(uVar2);
    if (cVar1 == '\0') goto LAB_006bcb41;
    FUN_006bd7b0();
    uVar2 = FUN_006bcea0();
    uVar2 = FUN_006bd270(uVar2);
    uVar3 = FUN_006bd270(param_3,uVar2);
    cVar1 = FUN_00480410(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_006bd270(param_3);
  uVar3 = FUN_006bcea0(uVar2);
  uVar3 = FUN_006bd270(uVar3);
  cVar1 = FUN_00480410(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_006bc5a0(local_2c);
    cVar1 = FUN_006bc720(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_006bd360(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_006bd8b0(&local_c,&local_3d);
  }
  else {
    FUN_006bcec0();
LAB_006bcb41:
    uVar2 = FUN_006bc5a0(local_48);
    cVar1 = FUN_006bc720(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_006bd320(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_006bd430(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_006bd670(local_10);
      uVar2 = FUN_006bd080(local_70,uVar2);
      cVar1 = FUN_006bc6c0(uVar2);
      if (cVar1 == '\0') break;
      FUN_006bd8e0(param_4,param_5);
      puVar4 = (undefined4 *)FUN_006bd670(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_006bd120();
    fVar6 = (float10)FUN_006bd0d0();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_006bd650();
      local_18 = local_18 >> 1;
      local_14 = FUN_006bd0b0();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_006bc990(local_14);
      FUN_006bd190();
    }
    local_79 = 1;
    FUN_006bd8b0(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 6bccd0  FUN_006bccd0  size=14 ===== */

undefined4 __fastcall FUN_006bccd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bcce0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00707098;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006bd4d0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bcd40  FUN_006bcd40  size=46 ===== */

undefined4 __thiscall FUN_006bcd40(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006bd280(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 6bcd70  FUN_006bcd70  size=35 ===== */

undefined4 __thiscall FUN_006bcd70(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 6bcda0  FUN_006bcda0  size=159 ===== */

void __fastcall FUN_006bcda0(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_006bd280(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_006bd280(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_006bd290(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_006bd280(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_006bd5a0(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 6bce40  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007070c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006bd6c0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bcea0  FUN_006bcea0  size=19 ===== */

void __fastcall FUN_006bcea0(undefined4 param_1)

{
  FUN_006bd7d0(param_1);
  return;
}



/* ===== 6bcec0  FUN_006bcec0  size=22 ===== */

undefined4 __fastcall FUN_006bcec0(undefined4 param_1)

{
  FUN_006bd840();
  return param_1;
}



/* ===== 6bcee0  _String_const_iterator<>  size=32 ===== */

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
  FUN_006bcfa0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 6bcf00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007070f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bcf50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707128;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006bd730(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bcfa0  FUN_006bcfa0  size=22 ===== */

undefined4 __fastcall FUN_006bcfa0(undefined4 param_1)

{
  FUN_006bd010();
  return param_1;
}



/* ===== 6bcfc0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707158;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bd010  FUN_006bd010  size=22 ===== */

undefined4 __fastcall FUN_006bd010(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6bd030  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707188;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006bd540(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bd080  FUN_006bd080  size=35 ===== */

undefined4 __thiscall FUN_006bd080(int param_1,undefined4 param_2)

{
  FUN_006be0a0(param_2,param_1 + 8);
  return param_2;
}



/* ===== 6bd0b0  FUN_006bd0b0  size=17 ===== */

undefined4 __fastcall FUN_006bd0b0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 6bd0d0  FUN_006bd0d0  size=67 ===== */

float10 FUN_006bd0d0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_006bd940();
  uVar2 = FUN_006bd0b0();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 6bd120  FUN_006bd120  size=17 ===== */

float10 __fastcall FUN_006bd120(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 6bd140  FUN_006bd140  size=72 ===== */

uint __thiscall FUN_006bd140(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00481ac0(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 6bd190  FUN_006bd190  size=120 ===== */

void __fastcall FUN_006bd190(undefined4 param_1)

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
  
  FUN_006bc640(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_006bcd40(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_006bd670(0);
    uVar3 = FUN_006bd080(local_1c,uVar3);
    cVar1 = FUN_006bc720(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_006bcea0(local_c,local_8);
    FUN_006bc9f0(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 6bd210  FUN_006bd210  size=93 ===== */

int __thiscall FUN_006bd210(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007071b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6bd270  FUN_006bd270  size=8 ===== */

undefined4 FUN_006bd270(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bd280  FUN_006bd280  size=8 ===== */

undefined4 FUN_006bd280(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bd290  FUN_006bd290  size=11 ===== */

int FUN_006bd290(int param_1)

{
  return param_1 + 4;
}



/* ===== 6bd2a0  FUN_006bd2a0  size=121 ===== */

int FUN_006bd2a0(undefined4 param_1)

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
  puStack_c = &LAB_007071e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006bd960(param_1);
  FUN_006bdcb0();
  local_8 = 0;
  uStack_20 = 0x6bd2ee;
  uVar1 = FUN_006bdbb0();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6bd320  FUN_006bd320  size=63 ===== */

undefined4 FUN_006bd320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_006bd9a0(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_006be010(extraout_var);
  FUN_006bd980(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 6bd360  FUN_006bd360  size=208 ===== */

undefined4 __thiscall
FUN_006bd360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_006bdfd0(local_10,0);
  local_8 = (_Container_proxy *)FUN_006be080();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_006bd280(local_8);
    puVar2 = (undefined4 *)FUN_006bd290(local_8);
    puVar2 = (undefined4 *)FUN_006bd280(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_006bd290(local_8);
    puVar2 = (undefined4 *)FUN_006bd280(local_8);
    puVar2 = (undefined4 *)FUN_006bd290(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_006bd5a0(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_006bd980(param_2,param_3,param_4);
  return param_2;
}



/* ===== 6bd430  FUN_006bd430  size=149 ===== */

void __thiscall
FUN_006bd430(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_006bcd70(local_14);
  cVar1 = FUN_006bc720(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_006bd840();
  if (param_1 == param_4) {
    cVar1 = FUN_006bc720(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_006bc720(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_006bda20(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 6bd4d0  FUN_006bd4d0  size=103 ===== */

void __fastcall FUN_006bd4d0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_006bcda0();
  p_Var1 = (_Container_proxy *)FUN_006bd280(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_006bd290(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_006bd5a0(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6bd540  FUN_006bd540  size=94 ===== */

void __fastcall FUN_006bd540(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707218;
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



/* ===== 6bd5a0  FUN_006bd5a0  size=25 ===== */

void FUN_006bd5a0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6bd5c0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006beec0(param_1,this);
  return;
}



/* ===== 6bd5e0  FUN_006bd5e0  size=107 ===== */

undefined4 FUN_006bd5e0(undefined4 param_1)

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
  puStack_c = &LAB_00707248;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006bdf20(param_1);
  FUN_006bdeb0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006bde00();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6bd650  FUN_006bd650  size=22 ===== */

void __fastcall FUN_006bd650(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6bd670  FUN_006bd670  size=48 ===== */

int __thiscall FUN_006bd670(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006bdd40();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 6bd6a0  FUN_006bd6a0  size=29 ===== */

void FUN_006bd6a0(undefined4 param_1,undefined4 param_2)

{
  FUN_006bdd60(param_1,param_2);
  return;
}



/* ===== 6bd6c0  FUN_006bd6c0  size=106 ===== */

void __fastcall FUN_006bd6c0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006bde80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006bdf30(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6bd730  FUN_006bd730  size=94 ===== */

void __fastcall FUN_006bd730(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707278;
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



/* ===== 6bd790  _Vector_iterator<>  size=32 ===== */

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
  FUN_006bdf80(param_2,param_3);
  return param_1;
}



/* ===== 6bd7b0  FUN_006bd7b0  size=22 ===== */

undefined4 __fastcall FUN_006bd7b0(undefined4 param_1)

{
  FUN_006be010();
  return param_1;
}



/* ===== 6bd7d0  FUN_006bd7d0  size=98 ===== */

void __fastcall FUN_006bd7d0(int param_1)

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
  FUN_006bd970(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 6bd840  FUN_006bd840  size=109 ===== */

int __fastcall FUN_006bd840(int param_1)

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
  puVar3 = (undefined4 *)FUN_006bd280(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 6bd8b0  FUN_006bd8b0  size=43 ===== */

undefined4 * __thiscall FUN_006bd8b0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 6bd8e0  FUN_006bd8e0  size=42 ===== */

undefined4 __fastcall FUN_006bd8e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_006be080(uVar1);
  FUN_006be100(uVar2,uVar1);
  return param_1;
}



/* ===== 6bd910  FUN_006bd910  size=35 ===== */

bool FUN_006bd910(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006be0d0(param_1);
  return cVar1 == '\0';
}



/* ===== 6bd940  FUN_006bd940  size=22 ===== */

void __fastcall FUN_006bd940(undefined4 param_1)

{
  FUN_006be120(param_1);
  return;
}



/* ===== 6bd960  FUN_006bd960  size=16 ===== */

undefined4 __fastcall FUN_006bd960(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bd970  FUN_006bd970  size=11 ===== */

int FUN_006bd970(int param_1)

{
  return param_1 + 8;
}



/* ===== 6bd980  FUN_006bd980  size=32 ===== */

undefined4 __thiscall
FUN_006bd980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6bd9a0  FUN_006bd9a0  size=115 ===== */

void __thiscall
FUN_006bd9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_006be080(param_1);
  puVar2 = (undefined4 *)FUN_006bd290(uVar1,param_4);
  uVar3 = FUN_006be1f0(uVar1,*puVar2,param_4);
  FUN_006be330(1);
  puVar2 = (undefined4 *)FUN_006bd290(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_006bd290(uVar3);
  puVar2 = (undefined4 *)FUN_006bd280(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 6bda20  FUN_006bda20  size=391 ===== */

void __thiscall
FUN_006bda20(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_006beed0(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_006beee0(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_006be140(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_006be330(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_006be080();
    uVar3 = FUN_006be080();
    puVar4 = (undefined4 *)FUN_006bd290(uVar3);
    puVar4 = (undefined4 *)FUN_006bd280(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006be080();
    uVar3 = FUN_006be080();
    puVar4 = (undefined4 *)FUN_006bd290(uVar3);
    puVar4 = (undefined4 *)FUN_006bd280(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006be080();
    uVar3 = FUN_006be080();
    puVar4 = (undefined4 *)FUN_006bd290(uVar3);
    puVar4 = (undefined4 *)FUN_006bd280(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006be080();
    puVar4 = (undefined4 *)FUN_006bd290(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_006be080();
    puVar4 = (undefined4 *)FUN_006bd290(uVar2);
    uVar2 = FUN_006be080();
    puVar5 = (undefined4 *)FUN_006bd290(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_006be080();
    puVar4 = (undefined4 *)FUN_006bd290(uVar2);
    uVar2 = FUN_006be080();
    puVar5 = (undefined4 *)FUN_006bd290(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_006be080();
    puVar4 = (undefined4 *)FUN_006bd290(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 6bdbb0  FUN_006bdbb0  size=172 ===== */

undefined4 FUN_006bdbb0(void)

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
  puStack_c = &LAB_007072a0;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_006be440(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_006bd280(local_1c,puVar2);
  FUN_006be460(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_006bd290(local_1c,puVar2);
  FUN_006be460(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 6bdcb0  FUN_006bdcb0  size=112 ===== */

undefined4 FUN_006bdcb0(void)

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
  puStack_c = &LAB_007072c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006bd960(&stack0x00000004);
  FUN_006be3d0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006bd960();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6bdd20  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006bef30(param_1,this);
  return;
}



/* ===== 6bdd40  FUN_006bdd40  size=26 ===== */

int __fastcall FUN_006bdd40(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 6bdd60  FUN_006bdd60  size=150 ===== */

void FUN_006bdd60(undefined4 param_1,undefined4 *param_2)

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
  puVar1 = (undefined4 *)FUN_006be4b0(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006be480(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_006be510(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_006be480(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_006be4e0(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 6bde00  FUN_006bde00  size=126 ===== */

undefined4 __thiscall FUN_006bde00(int param_1,uint param_2)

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
    uVar1 = FUN_006bd650();
    if (uVar1 < param_2) {
      FUN_006be5b0();
    }
    else {
      uVar2 = FUN_006be6f0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6bde80  FUN_006bde80  size=36 ===== */

void __thiscall FUN_006bde80(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006bef40(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6bdeb0  FUN_006bdeb0  size=112 ===== */

undefined4 FUN_006bdeb0(void)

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
  puStack_c = &LAB_007072f8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006bdf20(&stack0x00000004);
  FUN_006be630();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006bdf20();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6bdf20  FUN_006bdf20  size=16 ===== */

undefined4 __fastcall FUN_006bdf20(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bdf30  FUN_006bdf30  size=25 ===== */

void FUN_006bdf30(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6bdf50  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006bdf6e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6bdf80  FUN_006bdf80  size=70 ===== */

int __thiscall FUN_006bdf80(int param_1,undefined4 param_2,int param_3)

{
  FUN_006bcfa0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6bdfd0  FUN_006bdfd0  size=54 ===== */

undefined4 * __thiscall FUN_006bdfd0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006bd840();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6be010  FUN_006be010  size=109 ===== */

int __fastcall FUN_006be010(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_006bd290(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 6be080  FUN_006be080  size=17 ===== */

undefined4 __fastcall FUN_006be080(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6be0a0  FUN_006be0a0  size=37 ===== */

undefined4 __thiscall FUN_006be0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006be760(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 6be0d0  FUN_006be0d0  size=42 ===== */

bool FUN_006be0d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_006be760();
  iVar2 = FUN_006be080();
  return iVar1 == iVar2;
}



/* ===== 6be100  FUN_006be100  size=32 ===== */

undefined4 __thiscall FUN_006be100(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006be710(param_2,param_3);
  return param_1;
}



/* ===== 6be120  FUN_006be120  size=17 ===== */

undefined4 __fastcall FUN_006be120(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 6be140  FUN_006be140  size=171 ===== */

undefined4
FUN_006be140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_006bcd40(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_006bc6c0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006bcd70(local_14);
    cVar1 = FUN_006bc6c0(uVar2);
    if (cVar1 != '\0') {
      FUN_006bcda0(uVar4);
      FUN_006bcd70(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_006bc720(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_006bd360(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_006bd980(param_1,param_4,param_5);
  return param_1;
}



/* ===== 6be1f0  FUN_006be1f0  size=211 ===== */

undefined4 FUN_006be1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_00707320;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_006be440(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_006bd280(uVar1,puVar4);
  FUN_006be460(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_006bd290(uVar1,puVar4);
  FUN_006be460(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_006bd970(uVar1,param_3);
  FUN_006be780(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 6be330  FUN_006be330  size=138 ===== */

void __thiscall FUN_006be330(int param_1,uint param_2)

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
  puStack_c = &LAB_00707349;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_006be7a0(uVar1);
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



/* ===== 6be3d0  FUN_006be3d0  size=112 ===== */

undefined4 FUN_006be3d0(void)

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
  puStack_c = &LAB_00707378;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006bd960(&stack0x00000004);
  FUN_006be7c0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006bef80();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6be440  FUN_006be440  size=27 ===== */

void __thiscall FUN_006be440(undefined4 param_1,undefined4 param_2)

{
  FUN_006bef90(param_2,0,param_1);
  return;
}



/* ===== 6be460  FUN_006be460  size=29 ===== */

void __thiscall FUN_006be460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006befe0(param_2,param_3,param_1);
  return;
}



/* ===== 6be480  FUN_006be480  size=35 ===== */

undefined4 __thiscall FUN_006be480(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6be4b0  FUN_006be4b0  size=35 ===== */

undefined4 __thiscall FUN_006be4b0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6be4e0  FUN_006be4e0  size=37 ===== */

void FUN_006be4e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006be850(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6be510  FUN_006be510  size=145 ===== */

undefined4 * __thiscall
FUN_006be510(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006be830(&local_c,param_3,param_4);
  FUN_006be830(local_14,param_5,param_6);
  cVar1 = FUN_006bec20(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006bf020(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006bde80(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6be5b0  FUN_006be5b0  size=84 ===== */

void FUN_006be5b0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007073a9;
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



/* ===== 6be630  FUN_006be630  size=182 ===== */

undefined4 * __fastcall FUN_006be630(undefined4 *param_1)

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
  puStack_c = &LAB_007073e9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006bf090(&stack0x00000004);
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



/* ===== 6be6f0  FUN_006be6f0  size=27 ===== */

void __thiscall FUN_006be6f0(undefined4 param_1,undefined4 param_2)

{
  FUN_006bf0a0(param_2,0,param_1);
  return;
}



/* ===== 6be710  FUN_006be710  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x006be72c) */
/* WARNING: Removing unreachable block (ram,0x006be733) */
/* WARNING: Removing unreachable block (ram,0x006be738) */

int __thiscall FUN_006be710(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006bcfa0();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6be760  FUN_006be760  size=17 ===== */

undefined4 __fastcall FUN_006be760(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6be780  FUN_006be780  size=29 ===== */

void __thiscall FUN_006be780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006bf0f0(param_2,param_3,param_1);
  return;
}



/* ===== 6be7a0  FUN_006be7a0  size=22 ===== */

void __fastcall FUN_006be7a0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6be7c0  FUN_006be7c0  size=112 ===== */

undefined4 FUN_006be7c0(void)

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
  puStack_c = &LAB_00707418;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006bd960(&stack0x00000004);
  FUN_006bec80();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006bf140();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6be830  FUN_006be830  size=32 ===== */

undefined4 __thiscall
FUN_006be830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6be850  FUN_006be850  size=780 ===== */

void __thiscall
FUN_006be850(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00707440;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006bed40();
  if (param_4 != 0) {
    iVar1 = FUN_006bd650();
    iVar2 = FUN_006bdd40();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006be5b0();
    }
    else {
      iVar1 = FUN_006bdd40();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006bd650();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_006bdd40();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006bdd40();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006be6f0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_006bed80(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_006bdd40();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006bde80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006bdf30(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006bed80(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_006bf180(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006bf1b0(param_3,local_30 + param_4 * -8,local_30);
        FUN_006bf180(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bec00  _Vector_iterator<>  size=32 ===== */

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
  FUN_006bedc0(param_2,param_3);
  return param_1;
}



/* ===== 6bec20  FUN_006bec20  size=35 ===== */

bool FUN_006bec20(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006bee20(param_1);
  return cVar1 == '\0';
}



/* ===== 6bec50  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006bec6e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6bec80  FUN_006bec80  size=182 ===== */

undefined4 * __fastcall FUN_006bec80(undefined4 *param_1)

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
  puStack_c = &LAB_00707479;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006bf220(&stack0x00000004);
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



/* ===== 6bed40  FUN_006bed40  size=52 ===== */

int __fastcall FUN_006bed40(int param_1)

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



/* ===== 6bed80  FUN_006bed80  size=49 ===== */

int __thiscall FUN_006bed80(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006bf230(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 6bedc0  FUN_006bedc0  size=83 ===== */

int __thiscall FUN_006bedc0(int param_1,uint param_2,int param_3)

{
  FUN_006bee70();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6bee20  FUN_006bee20  size=76 ===== */

undefined4 __thiscall FUN_006bee20(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6bee70  FUN_006bee70  size=22 ===== */

undefined4 __fastcall FUN_006bee70(undefined4 param_1)

{
  FUN_006bee90();
  return param_1;
}



/* ===== 6bee90  FUN_006bee90  size=22 ===== */

undefined4 __fastcall FUN_006bee90(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6beeb0  FUN_006beeb0  size=16 ===== */

undefined4 __fastcall FUN_006beeb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6beec0  FUN_006beec0  size=5 ===== */

void FUN_006beec0(void)

{
  return;
}



/* ===== 6beed0  FUN_006beed0  size=7 ===== */

undefined1 FUN_006beed0(void)

{
  return 1;
}



/* ===== 6beee0  FUN_006beee0  size=68 ===== */

void __thiscall
FUN_006beee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_006bf280(&local_5,&param_4,param_1);
  FUN_006bf290(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 6bef30  FUN_006bef30  size=5 ===== */

void FUN_006bef30(void)

{
  return;
}



/* ===== 6bef40  FUN_006bef40  size=52 ===== */

void __thiscall
FUN_006bef40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006bf390(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6bef80  FUN_006bef80  size=16 ===== */

undefined4 __fastcall FUN_006bef80(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bef90  FUN_006bef90  size=77 ===== */

void FUN_006bef90(uint param_1)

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



/* ===== 6befe0  FUN_006befe0  size=64 ===== */

void FUN_006befe0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 6bf020  FUN_006bf020  size=104 ===== */

void __thiscall FUN_006bf020(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006bf390(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006bf3f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006bf3d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006bf3d0(&param_2,uVar3);
  FUN_006bf400(uVar3);
  return;
}



/* ===== 6bf090  FUN_006bf090  size=16 ===== */

undefined4 __fastcall FUN_006bf090(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bf0a0  FUN_006bf0a0  size=77 ===== */

void FUN_006bf0a0(uint param_1)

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



/* ===== 6bf0f0  FUN_006bf0f0  size=70 ===== */

void FUN_006bf0f0(undefined4 param_1,undefined4 *param_2)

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



/* ===== 6bf140  FUN_006bf140  size=16 ===== */

undefined4 __fastcall FUN_006bf140(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bf150  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006bf460(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6bf180  FUN_006bf180  size=43 ===== */

void FUN_006bf180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006bf3d0(&param_2,param_3);
  uVar1 = FUN_006bf3d0(&param_1,uVar1);
  FUN_006bf4b0(uVar1);
  return;
}



/* ===== 6bf1b0  FUN_006bf1b0  size=100 ===== */

void __thiscall FUN_006bf1b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006bf4e0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006bf3f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006bf3d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006bf3d0(&param_2,uVar3);
  FUN_006bf4f0(uVar3);
  return;
}



/* ===== 6bf220  FUN_006bf220  size=16 ===== */

undefined4 __fastcall FUN_006bf220(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bf230  FUN_006bf230  size=66 ===== */

void __thiscall
FUN_006bf230(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006bf390(&param_2,&param_2,uVar2);
  FUN_006bf540(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6bf280  FUN_006bf280  size=11 ===== */

undefined4 FUN_006bf280(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bf290  FUN_006bf290  size=151 ===== */

void FUN_006bf290(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007074a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_006bc720(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_006bd7d0();
    FUN_006bd9a0(param_1,param_2,uVar2);
    FUN_006bd840();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bf390  FUN_006bf390  size=11 ===== */

undefined1 __fastcall FUN_006bf390(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6bf3a0  _Destroy_range<>  size=38 ===== */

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



/* ===== 6bf3d0  FUN_006bf3d0  size=25 ===== */

void __thiscall FUN_006bf3d0(uint param_1,undefined4 param_2)

{
  FUN_006bf640(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6bf3f0  FUN_006bf3f0  size=11 ===== */

undefined4 FUN_006bf3f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6bf400  FUN_006bf400  size=85 ===== */

int FUN_006bf400(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_006bf3d0(&param_3,local_b,0,0);
  FUN_006bf650(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 6bf460  FUN_006bf460  size=80 ===== */

void __thiscall
FUN_006bf460(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006bf4e0(&param_4,uVar3);
  uVar2 = FUN_006bf3d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006bf3d0(&param_2,uVar2);
  FUN_006bf690(uVar2);
  return;
}



/* ===== 6bf4b0  FUN_006bf4b0  size=42 ===== */

void FUN_006bf4b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 6bf4e0  FUN_006bf4e0  size=11 ===== */

undefined1 __fastcall FUN_006bf4e0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6bf4f0  FUN_006bf4f0  size=67 ===== */

void __thiscall
FUN_006bf4f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006bf390(&param_2,&param_4,uVar2);
  FUN_006bf6b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6bf540  FUN_006bf540  size=126 ===== */

void FUN_006bf540(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007074c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_006bf600(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bf600  FUN_006bf600  size=29 ===== */

void __thiscall FUN_006bf600(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006bf710(param_2,param_3,param_1);
  return;
}



/* ===== 6bf620  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006bf760(param_1,this);
  return;
}



/* ===== 6bf640  FUN_006bf640  size=10 ===== */

undefined4 FUN_006bf640(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6bf650  FUN_006bf650  size=54 ===== */

undefined4 * FUN_006bf650(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 6bf690  FUN_006bf690  size=29 ===== */

void FUN_006bf690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006bf770(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6bf6b0  FUN_006bf6b0  size=87 ===== */

int FUN_006bf6b0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_006bf3d0(&param_3,local_b,0,0);
  FUN_006bf7d0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 6bf710  FUN_006bf710  size=70 ===== */

void FUN_006bf710(undefined4 param_1,undefined4 *param_2)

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



/* ===== 6bf760  FUN_006bf760  size=5 ===== */

void FUN_006bf760(void)

{
  return;
}



/* ===== 6bf770  FUN_006bf770  size=84 ===== */

void __thiscall
FUN_006bf770(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006bf390(&param_2,&param_4,uVar3);
  uVar2 = FUN_006bf3d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006bf3d0(&param_2,uVar2);
  FUN_006bf810(uVar2);
  return;
}



/* ===== 6bf7d0  FUN_006bf7d0  size=52 ===== */

undefined4 * FUN_006bf7d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 6bf810  FUN_006bf810  size=131 ===== */

int FUN_006bf810(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007074e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_006bf600(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6bf8d0  FUN_006bf8d0  size=20 ===== */

void FUN_006bf8d0(undefined4 param_1)

{
  FUN_006c0940(param_1);
  return;
}



/* ===== 6bf8f0  FUN_006bf8f0  size=16 ===== */

void FUN_006bf8f0(void)

{
  FUN_006bfda0();
  return;
}



/* ===== 6bf900  FUN_006bf900  size=264 ===== */

undefined4 * __fastcall FUN_006bf900(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_5c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  code *local_34 [9];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707527;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072b41c;
  param_1[0x74] = 0;
  param_1[0x79] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)((int)param_1 + 0x1e9) = 0;
  *(undefined1 *)((int)param_1 + 0x1ea) = 1;
  FUN_006c13c0();
  local_8._0_1_ = 1;
  local_34[0] = FUN_006c1360;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,s_Teleport_0072b320);
  local_8._0_1_ = 2;
  uVar2 = FUN_00473210(local_50,local_34);
  local_8._0_1_ = 3;
  FUN_004729d0(local_5c,uVar2);
  local_8._0_1_ = 2;
  FID_conflict__bad_alloc();
  local_8 = CONCAT31(local_8._1_3_,1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6bfa10  FUN_006bfa10  size=44 ===== */

void * __thiscall FUN_006bfa10(void *param_1,uint param_2)

{
  FUN_006bfa90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6bfa40  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707558;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006c1430(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bfa90  FUN_006bfa90  size=102 ===== */

void __fastcall FUN_006bfa90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707596;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072b41c;
  local_8 = 0;
  FID_conflict__bad_alloc(uVar1);
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6bfb00  FUN_006bfb00  size=205 ===== */

void __fastcall FUN_006bfb00(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  void *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  FUN_006b91e0();
  *(undefined1 *)(param_1 + 0x1e9) = 0;
  FUN_006c1560();
  puVar2 = (undefined4 *)FUN_006c14a0(local_18);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006c14c0(local_28);
    cVar1 = FUN_006c1640(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_006c1580();
    local_10 = *(void **)(iVar4 + 4);
    if (local_10 != (void *)0x0) {
      operator_delete(local_10);
      local_10 = (void *)0x0;
    }
    FUN_006c15a0(local_20,0);
  }
  FUN_006c1520();
  return;
}



/* ===== 6bfbd0  FUN_006bfbd0  size=27 ===== */

void __fastcall FUN_006bfbd0(undefined4 param_1)

{
  FUN_006bfb00(param_1);
  FUN_006787e0();
  return;
}



/* ===== 6bfbf0  FUN_006bfbf0  size=41 ===== */

void __fastcall FUN_006bfbf0(int param_1)

{
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_006bfc80();
  }
  FUN_00678500();
  return;
}



/* ===== 6bfc20  FUN_006bfc20  size=59 ===== */

void __fastcall FUN_006bfc20(int param_1)

{
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_006c09f0();
    FUN_006c0f30();
    FUN_006c0f50();
    *(undefined1 *)(param_1 + 0x1e8) = 1;
  }
  return;
}



/* ===== 6bfc60  FUN_006bfc60  size=25 ===== */

void __thiscall FUN_006bfc60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1e4) = param_2;
  return;
}



/* ===== 6bfc80  FUN_006bfc80  size=64 ===== */

void FUN_006bfc80(void)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  
  uVar4 = 0;
  ppuVar3 = &PTR_PTR_00771a24;
  ppuVar2 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_UserPlayStats_List_0072b32c);
  uVar1 = __RTDynamicCast(uVar1,0,ppuVar2,ppuVar3,uVar4,extraout_var);
  FUN_006bfdc0(uVar1);
  return;
}



/* ===== 6bfcc0  FUN_006bfcc0  size=52 ===== */

void __fastcall FUN_006bfcc0(int *param_1)

{
  param_1[0x74] = 1;
  (**(code **)(*param_1 + 0x30))(1);
  param_1[0x74] = 0;
  return;
}



/* ===== 6bfd00  FUN_006bfd00  size=150 ===== */

void __fastcall FUN_006bfd00(int param_1)

{
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    FUN_006bfb00();
    FUN_006bfc20();
    FUN_006b9330();
    if ((char)DAT_009e3f68[0x21] != '\0') {
      (**(code **)(*DAT_009e3f68 + 0x30))(0);
    }
    FUN_00566ee0(&DAT_0072b340,0x29,0x2c);
    *(undefined4 *)(param_1 + 0x1e4) = 0;
    *(undefined1 *)(param_1 + 0x1ea) = 0;
    FUN_0057e4c0(1000,FUN_006bf8f0,0);
  }
  return;
}



/* ===== 6bfda0  FUN_006bfda0  size=21 ===== */

void __fastcall FUN_006bfda0(int param_1)

{
  *(undefined1 *)(param_1 + 0x1ea) = 1;
  return;
}



/* ===== 6bfdc0  FUN_006bfdc0  size=654 ===== */

void __thiscall FUN_006bfdc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  char local_54 [68];
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  fVar5 = (float10)FUN_006c0e20();
  local_8 = (int *)__RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
  if (local_8 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))(0);
    uVar3 = (**(code **)(*piVar2 + 0x3c))(2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    if (local_c != (int *)0x0) {
      sprintf_s(local_54,0x40,s___4f___0072b344,(double)fVar5);
      (**(code **)(*local_c + 0x8c))();
    }
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
    uVar3 = (**(code **)(*piVar2 + 0x3c))(2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    if (local_c != (int *)0x0) {
      memset(local_54,0,0x40);
      sprintf_s(local_54,0x40,&DAT_0072b34c,*(undefined4 *)(param_1 + 0x1e4));
      FUN_004b9b70(local_54);
      (**(code **)(*local_c + 0x8c))(local_54);
    }
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))(2);
    uVar3 = (**(code **)(*piVar2 + 0x3c))(2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    if (local_c != (int *)0x0) {
      iVar4 = FUN_004b4bf0();
      iVar1 = *(int *)(param_1 + 0x1c8);
      memset(local_54,0,0x40);
      sprintf_s(local_54,0x40,&DAT_0072b350,iVar4 - iVar1);
      FUN_004b9b70(local_54);
      (**(code **)(*local_c + 0x8c))(local_54);
    }
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))(3);
    uVar3 = (**(code **)(*piVar2 + 0x3c))(2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    if (local_c != (int *)0x0) {
      memset(local_54,0,0x40);
      uVar3 = FUN_006b9fe0();
      sprintf_s(local_54,0x40,&DAT_0072b354,uVar3);
      FUN_004b9b70(local_54);
      (**(code **)(*local_c + 0x8c))(local_54);
    }
  }
  FUN_006ccf30();
  return;
}



