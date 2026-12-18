/* ===== 4c0060  FUN_004c0060  size=49 ===== */

int __thiscall FUN_004c0060(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004c0b30(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x1c + param_2;
}



/* ===== 4c00a0  FUN_004c00a0  size=112 ===== */

undefined4 FUN_004c00a0(void)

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
  puStack_c = &LAB_006ee008;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004c0810(&stack0x00000004);
  FUN_004c0750();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004c0810();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4c0110  FUN_004c0110  size=94 ===== */

void __fastcall FUN_004c0110(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ee038;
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



/* ===== 4c0170  FUN_004c0170  size=14 ===== */

undefined4 __fastcall FUN_004c0170(undefined4 param_1)

{
  return param_1;
}



/* ===== 4c0180  _Vector_iterator<>  size=32 ===== */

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
  FUN_004c08a0(param_2,param_3);
  return param_1;
}



/* ===== 4c01a0  FUN_004c01a0  size=22 ===== */

undefined4 __fastcall FUN_004c01a0(undefined4 param_1)

{
  FUN_004c0900();
  return param_1;
}



/* ===== 4c01c0  FUN_004c01c0  size=71 ===== */

undefined4 __fastcall FUN_004c01c0(int param_1)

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



/* ===== 4c0210  FUN_004c0210  size=76 ===== */

undefined4 __thiscall FUN_004c0210(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4c0260  FUN_004c0260  size=32 ===== */

undefined4 __thiscall
FUN_004c0260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4c0280  FUN_004c0280  size=22 ===== */

void __fastcall FUN_004c0280(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4c02a0  FUN_004c02a0  size=36 ===== */

void __thiscall FUN_004c02a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c0b80(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4c02d0  FUN_004c02d0  size=857 ===== */

void __thiscall
FUN_004c02d0(int param_1,undefined4 param_2,int param_3,uint param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_7c;
  uint local_6c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [28];
  int local_48;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_44 [28];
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
  puStack_c = &LAB_006ee072;
  local_10 = *unaff_FS_OFFSET;
  uStack_7c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_7c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_7c;
  local_18 = FUN_004bfe00();
  if (param_4 != 0) {
    iVar1 = FUN_004c0280();
    iVar2 = FUN_004bfc20();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004c06d0();
    }
    else {
      iVar1 = FUN_004bfc20();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004c0280();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_6c = 0;
        }
        else {
          local_6c = (local_18 >> 1) + local_18;
        }
        local_18 = local_6c;
        iVar1 = FUN_004bfc20();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_004bfc20();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004c0840(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x1c;
        local_24 = 0;
        local_8 = 0;
        FUN_004c0060(local_1c * 0x1c + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x1c + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_004bfc20();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004c02a0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004c0820(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x1c);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x1c + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x1c + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x1c) < param_4) {
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_44,param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x1c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_004c0060(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x1c,local_44);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x1c + *(int *)(param_1 + 0x10);
        FUN_004c0bf0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x1c,local_44);
        local_8 = 0xffffffff;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_44);
      }
      else {
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_64,param_5);
        local_8 = 5;
        local_48 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_48 + param_4 * -0x1c,local_48,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004c0c20(param_3,local_48 + param_4 * -0x1c,local_48);
        FUN_004c0bf0(param_3,param_4 * 0x1c + param_3,local_64);
        local_8 = 0xffffffff;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_64);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4c06d0  FUN_004c06d0  size=84 ===== */

void FUN_004c06d0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee0a9;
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



/* ===== 4c0750  FUN_004c0750  size=182 ===== */

undefined4 * __fastcall FUN_004c0750(undefined4 *param_1)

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
  puStack_c = &LAB_006ee0e9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004c0c90(&stack0x00000004);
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



/* ===== 4c0810  FUN_004c0810  size=16 ===== */

undefined4 __fastcall FUN_004c0810(undefined4 param_1)

{
  return param_1;
}



/* ===== 4c0820  FUN_004c0820  size=25 ===== */

void FUN_004c0820(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4c0840  FUN_004c0840  size=27 ===== */

void __thiscall FUN_004c0840(undefined4 param_1,undefined4 param_2)

{
  FUN_004c0ca0(param_2,0,param_1);
  return;
}



/* ===== 4c0860  FUN_004c0860  size=57 ===== */

undefined4 * FUN_004c0860(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004c0a20(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4c08a0  FUN_004c08a0  size=83 ===== */

int __thiscall FUN_004c08a0(int param_1,uint param_2,int param_3)

{
  FUN_004c09b0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4c0900  FUN_004c0900  size=83 ===== */

int __fastcall FUN_004c0900(int param_1)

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
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x1c;
  return param_1;
}



/* ===== 4c0960  FUN_004c0960  size=77 ===== */

int __thiscall FUN_004c0960(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x1c;
}



/* ===== 4c09b0  FUN_004c09b0  size=22 ===== */

undefined4 __fastcall FUN_004c09b0(undefined4 param_1)

{
  FUN_004c09d0();
  return param_1;
}



/* ===== 4c09d0  FUN_004c09d0  size=22 ===== */

undefined4 __fastcall FUN_004c09d0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4c09f0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004c0a0e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x9249249;
}



/* ===== 4c0a20  FUN_004c0a20  size=28 ===== */

undefined4 __thiscall FUN_004c0a20(undefined4 param_1,undefined4 param_2)

{
  FUN_004c0a40(param_2);
  return param_1;
}



/* ===== 4c0a40  FUN_004c0a40  size=121 ===== */

int __thiscall FUN_004c0a40(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x1c + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x1c + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x1c + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 4c0ac0  FUN_004c0ac0  size=104 ===== */

void __thiscall FUN_004c0ac0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004c0d20(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004c0d10(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004c0cf0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004c0cf0(&param_2,uVar3);
  FUN_004c0d30(uVar3);
  return;
}



/* ===== 4c0b30  FUN_004c0b30  size=66 ===== */

void __thiscall
FUN_004c0b30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004c0d20(&param_2,&param_2,uVar2);
  FUN_004c0d90(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4c0b80  FUN_004c0b80  size=52 ===== */

void __thiscall
FUN_004c0b80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004c0d20(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4c0bc0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004c0e80(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4c0bf0  FUN_004c0bf0  size=43 ===== */

void FUN_004c0bf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004c0cf0(&param_2,param_3);
  uVar1 = FUN_004c0cf0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 4c0c20  FUN_004c0c20  size=100 ===== */

void __thiscall FUN_004c0c20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004c0f00(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004c0d10(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004c0cf0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004c0cf0(&param_2,uVar3);
  FUN_004c0f10(uVar3);
  return;
}



/* ===== 4c0c90  FUN_004c0c90  size=16 ===== */

undefined4 __fastcall FUN_004c0c90(undefined4 param_1)

{
  return param_1;
}



/* ===== 4c0ca0  FUN_004c0ca0  size=77 ===== */

void FUN_004c0ca0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x1c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x1c);
  return;
}



/* ===== 4c0cf0  FUN_004c0cf0  size=25 ===== */

void __thiscall FUN_004c0cf0(uint param_1,undefined4 param_2)

{
  FUN_004c0fb0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4c0d10  FUN_004c0d10  size=11 ===== */

undefined4 FUN_004c0d10(undefined4 param_1)

{
  return param_1;
}



/* ===== 4c0d20  FUN_004c0d20  size=11 ===== */

undefined1 __fastcall FUN_004c0d20(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4c0d30  FUN_004c0d30  size=90 ===== */

int FUN_004c0d30(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x1c) * 0x1c + param_3;
  uVar2 = FUN_004c0cf0(&param_3,local_b,0,0);
  FUN_004c0fc0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4c0d90  FUN_004c0d90  size=126 ===== */

void FUN_004c0d90(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ee110;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004c0f70(param_1,param_3);
    param_1 = param_1 + 0x1c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c0e50  _Destroy_range<>  size=38 ===== */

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
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > >(class Concurrency::details::_ContextCallback *,class
   Concurrency::details::_ContextCallback *,struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > &,struct std::_Nonscalar_ptr_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    FUN_004c0f90(param_1);
  }
  return;
}



/* ===== 4c0e80  FUN_004c0e80  size=80 ===== */

void __thiscall
FUN_004c0e80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004c0f00(&param_4,uVar3);
  uVar2 = FUN_004c0cf0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004c0cf0(&param_2,uVar2);
  FUN_004c1000(uVar2);
  return;
}



/* ===== 4c0ed0  _Destroy_range<>  size=39 ===== */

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
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > >(class Concurrency::details::_ContextCallback *,class
   Concurrency::details::_ContextCallback *,struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > &,struct std::_Nonscalar_ptr_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                     basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(param_1,param_3)
    ;
  }
  return;
}



/* ===== 4c0f00  FUN_004c0f00  size=11 ===== */

undefined1 __fastcall FUN_004c0f00(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4c0f10  FUN_004c0f10  size=87 ===== */

int FUN_004c0f10(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_a;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x1c) * -0x1c;
  uVar1 = FUN_004c0cf0(&param_3,local_a,param_5,0);
  FUN_004c1100(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4c0f70  FUN_004c0f70  size=29 ===== */

void __thiscall FUN_004c0f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c1140(param_2,param_3,param_1);
  return;
}



/* ===== 4c0f90  FUN_004c0f90  size=25 ===== */

void __thiscall FUN_004c0f90(undefined4 param_1,undefined4 param_2)

{
  FUN_004c11c0(param_2,param_1);
  return;
}



/* ===== 4c0fb0  FUN_004c0fb0  size=10 ===== */

undefined4 FUN_004c0fb0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4c0fc0  FUN_004c0fc0  size=51 ===== */

basic_string<char,std::char_traits<char>,std::allocator<char>_> *
FUN_004c0fc0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(param_3,param_1)
    ;
    param_3 = param_3 + 0x1c;
  }
  return param_3;
}



/* ===== 4c1000  FUN_004c1000  size=197 ===== */

void FUN_004c1000(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  uint uStack_4c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_38 [28];
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee139;
  local_10 = *unaff_FS_OFFSET;
  uStack_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_4c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_3;
  local_1c = uStack_4c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_38);
  local_8 = 1;
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    FUN_004c0f70(param_3,local_38);
    iter_swap<>(param_3,param_1);
    param_3 = param_3 + 0x1c;
  }
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_38);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4c1100  FUN_004c1100  size=52 ===== */

int FUN_004c1100(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x1c;
    param_3 = param_3 + -0x1c;
    iter_swap<>(param_3,param_2);
  }
  return param_3;
}



/* ===== 4c1140  FUN_004c1140  size=126 ===== */

void FUN_004c1140(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  uint uVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *this;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee171;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  this = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
         FUN_00434860(0x1c,param_1,uVar1);
  local_8 = 0;
  if (this != (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)0x0) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(this,param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c11c0  FUN_004c11c0  size=15 ===== */

void FUN_004c11c0(void)

{
  FUN_004c11d0(0);
  return;
}



/* ===== 4c11d0  FUN_004c11d0  size=45 ===== */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall
FUN_004c11d0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,uint param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4c1200  iter_swap<>  size=21 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl std::iter_swap<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *>(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *)
    void __cdecl std::iter_swap<class std::shared_ptr<struct Concurrency::details::_Task_impl<struct
   std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *,class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *>(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void iter_swap<>(undefined4 param_1,undefined4 param_2)

{
  swap<>(param_1,param_2);
  return;
}



/* ===== 4c1220  swap<>  size=18 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl std::swap<struct Concurrency::details::_Task_impl<unsigned char> >(class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > &,class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > &)
    void __cdecl std::swap<struct Concurrency::details::_Task_impl<struct std::pair<unsigned
   char,class Concurrency::details::_CancellationTokenState *> > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > &,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > &)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void swap<>(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_1,
           basic_string<wchar_t,struct_std::char_traits<wchar_t>,class_std::allocator<wchar_t>_>
           *param_2)

{
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::swap
            (param_1,param_2);
  return;
}



/* ===== 4c1240  FUN_004c1240  size=461 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c1240(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  int local_c;
  int local_8;
  
  if (DAT_007ab4c4 == 1) {
    local_14 = 0;
    local_10 = 0;
    func_0x05df068a(DAT_007ab4dc,&local_14);
    DAT_007aa9b4 = DAT_007aa9b4 + param_1;
    if (DAT_007aa9b8 < DAT_007aa9b4) {
      DAT_007aa9b8 = DAT_007aa9b4;
    }
    uVar1 = (DAT_007aa9b4 * 0xb6) / DAT_007aa9b8;
    local_c = uVar1 + 0xf0;
    local_8 = uVar1 + 0xf1;
    if (DAT_007aa9d0 < DAT_007aa9b4) {
      DAT_007aa9d0 = (DAT_007aa9b8 >> 6) + DAT_007aa9d0;
      if ((((DAT_007ab4d8 != '\0') && (DAT_007aa9bc != 0)) &&
          (uVar1 = FUN_0057e7c0(), DAT_007ab4ec < uVar1)) &&
         ((iVar2 = func_0x02e5057b(), iVar2 == DAT_007ab4dc &&
          (iVar2 = func_0x05df0380(DAT_007ab4dc), iVar2 == 0)))) {
        uVar5 = 0x154;
        uVar4 = 0xf2;
        FUN_0041c3b0(0xb6f);
        uVar3 = FUN_004249a0(uVar4,uVar5);
        FUN_0041c3b0(0xb6f);
        iVar2 = FUN_00424970(uVar3);
        FUN_004c1410(DAT_007a83f0,0,0,
                     (int)(((longlong)iVar2 * (longlong)(int)DAT_007aa9b4 & 0xffffffffU) /
                          (ulonglong)DAT_007aa9b8),uVar3,uVar4,uVar5);
      }
      local_34 = 0;
      local_30 = 0;
      local_2c = 0x280;
      local_28 = 0x1e0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 800;
      local_18 = 600;
      FUN_0054d940(DAT_007a83e8,&local_24,DAT_007a83f0,&local_34);
      FUN_0054f360(DAT_007a83e8,&local_24,&local_14);
    }
    _DAT_007aa9b0 = local_8;
  }
  return;
}



/* ===== 4c1410  FUN_004c1410  size=98 ===== */

void __thiscall
FUN_004c1410(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 4))();
  local_14 = param_3;
  local_10 = param_4;
  local_c = param_3 + param_5;
  local_8 = param_4 + param_6;
  if (param_1[1] != 0) {
    FUN_00547d20(param_1[1],param_2,&local_14,param_7,param_8);
  }
  return;
}



/* ===== 4c1480  FUN_004c1480  size=745 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004c1480(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_38 [13];
  
  local_38[0xb] = 0;
  local_38[0xc] = 0;
  func_0x05df068a(DAT_007ab4dc,local_38 + 0xb);
  if (DAT_007a83e0 != '\0') {
    FUN_00547050(DAT_007a83f0,0,0,800,600,DAT_00762a60);
  }
  if (DAT_007ab53c == '\0') {
    local_38[0] = 0x5ba;
    local_38[1] = 0x5e7;
    local_38[2] = 0x5e8;
    local_38[3] = 0x5e9;
    local_38[4] = 0x5ea;
    uVar1 = rand();
    DAT_007aa9cc = uVar1 % 5;
    iVar2 = FUN_00402830();
    *(undefined4 *)(iVar2 + 0x294) = local_38[DAT_007aa9cc];
    DAT_007aa9c0 = FUN_00424d80(local_38[DAT_007aa9cc]);
    if (DAT_007aadb9 == '\0') {
      if (DAT_007ab53d == '\0') {
        if (DAT_007ab53b == '\0') {
          DAT_007aa9c4 = FUN_0041c3b0(0x1577);
          DAT_007aa9c8 = FUN_0041c3b0(0x157d);
        }
        else {
          DAT_007aa9c4 = FUN_0041c3b0(0x1575);
          DAT_007aa9c8 = FUN_0041c3b0(0x157b);
        }
      }
      else {
        DAT_007aa9c4 = FUN_0041c3b0(0x1579);
        DAT_007aa9c8 = FUN_0041c3b0(0x157f);
      }
    }
  }
  else {
    local_38[9] = 0x60a;
    local_38[10] = 0x60b;
    uVar1 = rand();
    DAT_007aa9cc = uVar1 % 2;
    iVar2 = FUN_00402830();
    *(undefined4 *)(iVar2 + 0x294) = local_38[DAT_007aa9cc + 9];
    DAT_007aa9c0 = FUN_00424d80(local_38[DAT_007aa9cc + 9]);
    if (DAT_007aadb9 == '\0') {
      local_38[5] = 0x13a9;
      local_38[6] = 0x13aa;
      local_38[7] = 0x13ab;
      local_38[8] = 0x13ac;
      DAT_007aa9c4 = FUN_0041c3b0(local_38[DAT_007aa9cc + 7]);
      DAT_007aa9c8 = FUN_0041c3b0(local_38[DAT_007aa9cc + 5]);
    }
  }
  FUN_00424d40(DAT_007a83f0,0,0);
  DAT_007aa9bc = FUN_0041c3b0(0xb6f);
  DAT_007aa9b4 = 0;
  _DAT_007aa9b0 = 0xf0;
  return 1;
}



/* ===== 4c1770  FUN_004c1770  size=25 ===== */

void FUN_004c1770(char param_1)

{
  if (param_1 != '\0') {
    DAT_007aa9b8 = DAT_007aa9b4;
  }
  return;
}



/* ===== 4c1790  FUN_004c1790  size=556 ===== */

void FUN_004c1790(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  
  local_c = 0;
  local_8 = 0;
  func_0x05df068a(DAT_007ab4dc,&local_c);
  if ((((DAT_007ab4d8 != '\0') && (DAT_007aa9c0 != 0)) && (DAT_007aa9bc != 0)) &&
     (DAT_007aa9b8 != 0)) {
    uVar1 = FUN_0057e7c0();
    if (DAT_007ab4ec < uVar1) {
      iVar2 = func_0x02e5057b();
      if (iVar2 == DAT_007ab4dc) {
        iVar2 = func_0x05df0380(DAT_007ab4dc);
        if (iVar2 == 0) {
          FUN_00424d40(DAT_007a83f0,0,0);
          if (DAT_007ab53c == '\0') {
            uVar5 = 0x142;
            uVar4 = 0x127;
            uVar3 = DAT_007a83f0;
            FUN_0041c3b0(0x13a8);
            FUN_0042eb40(uVar3,uVar4,uVar5);
          }
          else {
            uVar5 = 0x142;
            uVar4 = 0x127;
            uVar3 = DAT_007a83f0;
            FUN_0041c3b0(0x13a8);
            FUN_0042eb40(uVar3,uVar4,uVar5);
          }
          uVar5 = 0x154;
          uVar4 = 0xf2;
          uVar3 = DAT_007a83f0;
          FUN_0041c3b0(0xb6e);
          FUN_00424d40(uVar3,uVar4,uVar5);
          if (DAT_007aadb9 == '\0') {
            if (DAT_007ab53d == '\0') {
              FUN_0041c370(DAT_007a83f0,0x178,5);
            }
            else {
              FUN_0041c370(DAT_007a83f0,0x1d3,5);
            }
            FUN_0042eb40(DAT_007a83f0,0x29,0x187);
          }
        }
      }
    }
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x280;
  local_20 = 0x1e0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 800;
  local_10 = 600;
  FUN_0054d940(DAT_007a83e8,&local_1c,DAT_007a83f0,&local_2c);
  FUN_0054f360(DAT_007a83e8,&local_1c,&local_c);
  return;
}



/* ===== 4c19c0  FUN_004c19c0  size=238 ===== */

void FUN_004c19c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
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
  
  if (0x1f < param_2) {
    if (param_2 < 0x77) {
      param_2 = 0x20;
    }
    else {
      param_2 = 0x96 - param_2;
    }
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  local_c = 0;
  local_8 = 0;
  func_0x05df068a(DAT_007ab4dc,&local_c,param_2);
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = DAT_007a83f0;
  FUN_0041c3b0(param_1);
  FUN_004c1ab0(uVar1,uVar2,uVar3,param_2);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x280;
  local_20 = 0x1e0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 800;
  local_10 = 600;
  FUN_0054d940(DAT_007a83e8,&local_1c,DAT_007a83f0,&local_2c);
  FUN_0054f360(DAT_007a83e8,&local_1c,&local_c);
  return;
}



/* ===== 4c1ab0  FUN_004c1ab0  size=66 ===== */

void __thiscall
FUN_004c1ab0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00549a30(param_1[1],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 4c1b00  FUN_004c1b00  size=520 ===== */

void FUN_004c1b00(undefined4 param_1,undefined4 param_2,int param_3)

{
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
  
  if (param_3 < 0x20) {
    DAT_007aa9d4 = param_3;
    local_28 = 0;
  }
  else if ((param_3 < 0x20) || (0x3a < param_3)) {
    if ((param_3 < 0x3b) || (0x5a < param_3)) {
      if ((param_3 < 0x5b) || (0x75 < param_3)) {
        if ((0x10c < param_3) && (local_28 = 4, DAT_007ab539 == '\0')) {
          DAT_007aa9d4 = 300 - param_3;
        }
      }
      else {
        local_28 = 3;
        DAT_007aa9d4 = 0x20;
      }
    }
    else {
      local_28 = 2;
      DAT_007aa9d4 = param_3 + -0x3b;
    }
  }
  else {
    local_28 = 1;
    DAT_007aa9d4 = 0x20;
  }
  if (DAT_007aa9d4 < 0) {
    DAT_007aa9d4 = 0;
  }
  local_10 = 0;
  local_c = 0;
  func_0x05df068a(DAT_007ab4dc,&local_10);
  local_8 = FUN_00424d80(param_1);
  local_24 = FUN_00424d80(param_2);
  switch(local_28) {
  case 0:
    FUN_004c1ab0(DAT_007a83f0,0,0,DAT_007aa9d4);
    break;
  case 1:
    FUN_004c1ab0(DAT_007a83f0,0,0,0x20);
    break;
  case 2:
    FUN_004c1d20(local_24,DAT_007a83f0,0,0,DAT_007aa9d4);
    break;
  case 3:
    FUN_004c1ab0(DAT_007a83f0,0,0,0x20);
    break;
  case 4:
    FUN_004c1ab0(DAT_007a83f0,0,0,DAT_007aa9d4);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x280;
  local_2c = 0x1e0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 800;
  local_14 = 600;
  FUN_0054d940(DAT_007a83e8,&local_20,DAT_007a83f0,&local_38);
  FUN_0054f360(DAT_007a83e8,&local_20,&local_10);
  return;
}



/* ===== 4c1d20  FUN_004c1d20  size=104 ===== */

void __thiscall
FUN_004c1d20(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  if (param_2[1] == 0) {
    (**(code **)(*param_2 + 8))();
  }
  (**(code **)(*param_1 + 4))();
  if ((param_1[1] != 0) && (param_2[1] != 0)) {
    FUN_00549760(param_1[1],param_2[1],param_3,param_4,param_5,param_6);
  }
  return;
}



/* ===== 4c1d90  FUN_004c1d90  size=5 ===== */

void FUN_004c1d90(void)

{
  return;
}



/* ===== 4c1da0  FUN_004c1da0  size=122 ===== */

int __thiscall FUN_004c1da0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1000) {
    iVar2 = FUN_00b1b348(param_3,&DAT_00715474,param_2,param_1);
  }
  else {
    iVar1 = FUN_004c1da0(param_2 / 1000,param_3);
    *(undefined1 *)(param_3 + iVar1) = 0x2c;
    iVar1 = iVar1 + 1;
    iVar2 = FUN_00b1b348(param_3 + iVar1,&DAT_0071546c,param_2 % 1000);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}



/* ===== 4c1e20  FUN_004c1e20  size=20 ===== */

void FUN_004c1e20(void)

{
  return;
}



/* ===== 4c1e40  FUN_004c1e40  size=2670 ===== */

undefined4 * __thiscall FUN_004c1e40(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee24a;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00715590;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[1] = param_2;
  uVar2 = FUN_00589980(100,0x37,0x74,0x10,DAT_007aafe4,2);
  param_1[6] = uVar2;
  uVar2 = FUN_00589980(100,0x46,0x74,0x10,DAT_007aafe4,4);
  param_1[7] = uVar2;
  uVar2 = FUN_00589980(100,0x5a,0x74,0x10,DAT_0076ba30,0);
  param_1[8] = uVar2;
  uVar2 = FUN_00589980(0x32,0x70,0xaa,0xc0,DAT_0076ba30,5);
  param_1[9] = uVar2;
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_f8 = 0;
  }
  else {
    local_f8 = FUN_00443980(0x11,0x17,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_f8;
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_fc = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar11 = 0;
    uVar10 = 3;
    uVar9 = 0;
    pcVar8 = FUN_004c2dc0;
    puVar4 = (undefined4 *)FUN_00414220(0x7f,0x134);
    local_fc = FUN_004fea20(0x62c,0x62e,*puVar4,puVar4[1],pcVar8,uVar9,uVar10,uVar11,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_fc);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_100 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar11 = 0;
    uVar10 = 3;
    uVar9 = 0;
    pcVar8 = FUN_004c2c40;
    puVar4 = (undefined4 *)FUN_00414220(0xa3,0x134);
    local_100 = FUN_004fea20(0x60a,0x60c,*puVar4,puVar4[1],pcVar8,uVar9,uVar10,uVar11,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_100);
  (**(code **)(*(int *)param_1[6] + 100))(DAT_00762a80);
  FUN_00425280(0x118);
  (**(code **)(*(int *)param_1[7] + 100))(DAT_00762a80);
  FUN_00425280(0x14);
  (**(code **)(*(int *)param_1[8] + 100))(DAT_00762a80);
  FUN_00425280(0x100);
  (**(code **)(*(int *)param_1[9] + 100))(DAT_00762a80);
  FUN_00443b00(2,param_1[6]);
  FUN_00443b00(3,param_1[7]);
  FUN_00443b00(4,param_1[8]);
  FUN_00443b00(5,param_1[9]);
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_104 = 0;
  }
  else {
    uVar2 = param_1[2];
    FUN_0041c3b0(0x609);
    uVar9 = FUN_004249a0(uVar2);
    FUN_0041c3b0(0x609);
    uVar10 = FUN_00424970(uVar9);
    uVar6 = 3;
    uVar11 = 0;
    pcVar8 = FUN_004c1e20;
    puVar4 = (undefined4 *)FUN_004141e0(7,6,0xc6,0x1a);
    local_104 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar8,uVar11,uVar6,uVar10,uVar9,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(6,local_104);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 5;
  if (pvVar3 == (void *)0x0) {
    local_108 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar7 = 0x4ff;
    uVar6 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar8 = FUN_004c35b0;
    uVar9 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0x37,0x1f);
    local_108 = FUN_004ffa20(0x61c,0x61e,*puVar4,puVar4[1],pcVar8,uVar10,uVar11,uVar6,uVar7,uVar9,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(7,local_108);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 6;
  if (pvVar3 == (void *)0x0) {
    local_10c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar7 = 0x500;
    uVar6 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar8 = FUN_004c28b0;
    uVar9 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0x76,0x1f);
    local_10c = FUN_004ffa20(0x623,0x625,*puVar4,puVar4[1],pcVar8,uVar10,uVar11,uVar6,uVar7,uVar9,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(8,local_10c);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 7;
  if (pvVar3 == (void *)0x0) {
    local_110 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar7 = 0x501;
    uVar6 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar8 = FUN_004c35f0;
    uVar9 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0xae,0x1f);
    local_110 = FUN_004ffa20(0x619,0x61b,*puVar4,puVar4[1],pcVar8,uVar10,uVar11,uVar6,uVar7,uVar9,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(9,local_110);
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 8;
  if (pvVar3 == (void *)0x0) {
    local_114 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0;
    uVar9 = 3;
    pcVar8 = FUN_004c2c40;
    puVar4 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0xe6,5);
    local_114 = FUN_004fe430(0x62f,*puVar5,puVar5[1],pcVar8,puVar4,uVar9,uVar10,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(10,local_114);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 9;
  if (pvVar3 == (void *)0x0) {
    local_118 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar7 = 0x502;
    uVar6 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar8 = FUN_004c3640;
    uVar9 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0x18,0x154);
    local_118 = FUN_004ffa20(0x60d,0x60f,*puVar4,puVar4[1],pcVar8,uVar10,uVar11,uVar6,uVar7,uVar9,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xb,local_118);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 10;
  if (pvVar3 == (void *)0x0) {
    local_11c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar7 = 0x503;
    uVar6 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar8 = FUN_004c36f0;
    uVar9 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0x35,0x154);
    local_11c = FUN_004ffa20(0x610,0x612,*puVar4,puVar4[1],pcVar8,uVar10,uVar11,uVar6,uVar7,uVar9,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xc,local_11c);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xb;
  if (pvVar3 == (void *)0x0) {
    local_120 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar11 = 0;
    uVar10 = 3;
    uVar9 = 0;
    pcVar8 = FUN_004c6d60;
    puVar4 = (undefined4 *)FUN_00414220(0xe8,0x67);
    local_120 = FUN_004fea20(0x604,0x604,*puVar4,puVar4[1],pcVar8,uVar9,uVar10,uVar11,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xd,local_120);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xc;
  if (pvVar3 == (void *)0x0) {
    local_124 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar11 = 0;
    uVar10 = 3;
    uVar9 = 0;
    pcVar8 = FUN_004c6d20;
    puVar4 = (undefined4 *)FUN_00414220(0xe8,0xda);
    local_124 = FUN_004fea20(0x606,0x606,*puVar4,puVar4[1],pcVar8,uVar9,uVar10,uVar11,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xe,local_124);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xd;
  if (pvVar3 == (void *)0x0) {
    local_128 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar11 = 0;
    uVar10 = 3;
    uVar9 = 0;
    pcVar8 = FUN_004c28b0;
    puVar4 = (undefined4 *)FUN_00414220(0xea,0x97);
    local_128 = FUN_004fea20(0x608,0x608,*puVar4,puVar4[1],pcVar8,uVar9,uVar10,uVar11,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xf,local_128);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 0xe;
  if (pvVar3 == (void *)0x0) {
    local_12c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar7 = 0xbf0;
    uVar6 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar8 = FUN_004c6de0;
    uVar9 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0xbb,0x154);
    local_12c = FUN_004ffa20(0x1378,0x137a,*puVar4,puVar4[1],pcVar8,uVar10,uVar11,uVar6,uVar7,uVar9,
                             uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(0x10,local_12c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4c28b0  FUN_004c28b0  size=5 ===== */

void FUN_004c28b0(void)

{
  return;
}



/* ===== 4c28c0  FUN_004c28c0  size=44 ===== */

void * __thiscall FUN_004c28c0(void *param_1,uint param_2)

{
  FUN_004c28f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4c28f0  FUN_004c28f0  size=129 ===== */

void __fastcall FUN_004c28f0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ee278;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00715590;
  local_8 = 0;
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c2980  FUN_004c2980  size=481 ===== */

void __fastcall FUN_004c2980(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_9c [128];
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0x13fc;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  uVar1 = DAT_007a83f0;
  local_18 = iVar2;
  local_c = iVar3;
  FUN_0041c3b0(0x13fc);
  FUN_0041c370(uVar1,iVar2,iVar3);
  FUN_00443f40();
  local_10 = local_18 + 0x32;
  local_14 = local_c + 0x136;
  if (DAT_008c4bc8 == '\x02') {
    iVar3 = local_c + 0x154;
    iVar2 = local_18 + 0x19;
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(0x60f);
    FUN_0041c370(uVar1,iVar2,iVar3);
    uVar1 = FUN_004021a0(4);
    sprintf(local_9c,s__d__s_00715478,0x32,uVar1);
    FUN_0046b980(DAT_007a83f0,local_9c,local_10,local_14,DAT_00762a60,1);
  }
  else if (DAT_008c4bc8 == '\x05') {
    iVar3 = local_c + 0x154;
    iVar2 = local_18 + 0x35;
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(0x612);
    FUN_0041c370(uVar1,iVar2,iVar3);
    uVar1 = FUN_004021a0(4);
    sprintf(local_9c,s__d__s_00715480,1000,uVar1);
    FUN_0046b980(DAT_007a83f0,local_9c,local_10,local_14,DAT_00762a60,1);
  }
  iVar3 = local_c + 0x1f;
  iVar2 = local_18 + 0x76;
  uVar1 = DAT_007a83f0;
  FUN_0041c3b0(0x625);
  FUN_0041c370(uVar1,iVar2,iVar3);
  FUN_006ccf30();
  return;
}



/* ===== 4c2b70  FUN_004c2b70  size=131 ===== */

void __fastcall FUN_004c2b70(int param_1)

{
  FUN_00443f90();
  FUN_00444090();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x60));
  if (DAT_008c4bc8 == '\x05') {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x68));
    FUN_0045de80(2);
  }
  else {
    FUN_0045de80(0);
  }
  return;
}



/* ===== 4c2c00  FUN_004c2c00  size=44 ===== */

void __fastcall FUN_004c2c00(undefined4 param_1)

{
  FUN_004440e0(param_1);
  FUN_00443fc0();
  FUN_004c2c30();
  return;
}



/* ===== 4c2c30  FUN_004c2c30  size=11 ===== */

void FUN_004c2c30(void)

{
  return;
}



/* ===== 4c2c40  FUN_004c2c40  size=19 ===== */

void FUN_004c2c40(void)

{
  FUN_005a9c50(DAT_007aa9e4);
  return;
}



/* ===== 4c2c60  FUN_004c2c60  size=303 ===== */

undefined4 __thiscall
FUN_004c2c60(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0041c3b0(0x609);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + *(int *)(param_1[2] + 0x18);
  FUN_0041c3b0(0x609);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(*(undefined4 *)(param_1[2] + 0x14),*(undefined4 *)(param_1[2] + 0x18),
               iVar3 + *(int *)(param_1[2] + 0x14),iVar2);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0')) {
    FUN_005a9680(param_1);
    if (param_2 == 0x206) {
      FUN_005a9c50(param_1);
      return 1;
    }
    (**(code **)(*param_1 + 8))();
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      DAT_007aadb4 = (int *)0x0;
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 4c2d90  FUN_004c2d90  size=42 ===== */

uint FUN_004c2d90(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 9) {
    uVar1 = FUN_00443c20(9,param_2);
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 4c2dc0  FUN_004c2dc0  size=16 ===== */

void FUN_004c2dc0(void)

{
  FUN_004c2f10();
  return;
}



/* ===== 4c2dd0  FUN_004c2dd0  size=308 ===== */

void __thiscall
FUN_004c2dd0(undefined4 param_1,char *param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  int iVar1;
  
  while ((*param_2 != '\0' && (1 < param_4))) {
    iVar1 = func_0x02d404e8(DAT_0076ba30,*param_2,param_1);
    if (iVar1 == 0) {
      if (((*param_2 == ';') || (*param_2 == ',')) || (*param_2 == ' ')) break;
      *param_3 = *param_2;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    }
    else {
      *param_3 = *param_2;
      param_3[1] = param_2[1];
      param_3 = param_3 + 2;
      param_2 = param_2 + 2;
      param_4 = param_4 + -1;
    }
  }
  *param_3 = '\0';
  if (((*param_2 == ';') || (*param_2 == ',')) || (*param_2 == ' ')) {
    param_2 = param_2 + 1;
  }
  while ((*param_2 != '\0' && (1 < param_6))) {
    *param_5 = *param_2;
    param_5 = param_5 + 1;
    param_2 = param_2 + 1;
    param_6 = param_6 + -1;
  }
  *param_5 = '\0';
  return;
}



/* ===== 4c2f10  FUN_004c2f10  size=1674 ===== */

void __fastcall FUN_004c2f10(int param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_8cc [256];
  undefined1 local_7cc [260];
  char *local_6c8;
  char local_6c4 [284];
  char local_5a8 [16];
  int local_598;
  undefined1 local_594 [260];
  char *local_490;
  char local_48c [280];
  char local_374 [20];
  int local_360;
  short local_35c [260];
  char local_154 [284];
  short local_38 [22];
  uint local_c;
  undefined1 local_5;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x5c))(local_154);
  if (DAT_008c4bc8 == '\x05') {
    sVar2 = strlen(local_154);
    if (sVar2 == 0) {
      FUN_00436fd0(0x1b2,DAT_00762ac0,DAT_00762a98);
      goto LAB_004c3596;
    }
    strcpy(local_48c,local_154);
    memset(local_154,0,0x118);
    local_360 = 0;
    while (local_48c[0] != '\0') {
      sVar2 = strlen(local_48c);
      FUN_004c2dd0(local_48c,local_374,0x11,local_48c,sVar2);
      local_360 = local_360 + 1;
      if (4 < local_360) {
        FUN_00436fd0(0x1b1,DAT_00762ac0,DAT_00762a98);
        goto LAB_004c3596;
      }
      sVar2 = strlen(local_374);
      if (0x10 < sVar2) {
        FUN_00436fd0(0x1b3,DAT_00762ac0,DAT_00762a98);
        goto LAB_004c3596;
      }
      sVar2 = strlen(local_374);
      if (sVar2 != 0) {
        cVar1 = FUN_00401ec0(local_374,0x10);
        if (cVar1 == '\0') {
          local_490 = local_374;
          FUN_00517000(local_594,0x6d,1,&local_490);
          FUN_00436e60(local_594,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
          goto LAB_004c3596;
        }
        sVar2 = strlen(local_154);
        if (sVar2 == 0) {
          sprintf_s(local_154,0x118,&DAT_00715488,local_374);
        }
        else {
          sprintf_s(local_154,0x118,s__s__s_0071548c,local_154,local_374);
        }
      }
    }
    sVar2 = strlen(local_154);
    if (sVar2 == 0) {
      FUN_00436fd0(0x1b2,DAT_00762ac0,DAT_00762a98);
      goto LAB_004c3596;
    }
  }
  else {
    sVar2 = strlen(local_154);
    if (sVar2 == 0) {
      FUN_00436fd0(0x1b2,DAT_00762ac0,DAT_00762a98);
      goto LAB_004c3596;
    }
    strcpy(local_6c4,local_154);
    memset(local_154,0,0x118);
    local_598 = 0;
    while (local_6c4[0] != '\0') {
      sVar2 = strlen(local_6c4);
      FUN_004c2dd0(local_6c4,local_5a8,0xd,local_6c4,sVar2);
      local_598 = local_598 + 1;
      if (0x14 < local_598) {
        FUN_00436fd0(0x1b1,DAT_00762ac0,DAT_00762a98);
        goto LAB_004c3596;
      }
      sVar2 = strlen(local_5a8);
      if (0xc < sVar2) {
        FUN_00436fd0(0x1b3,DAT_00762ac0,DAT_00762a98);
        goto LAB_004c3596;
      }
      iVar3 = strcmp(*(char **)(DAT_009dfec8 + 0x60),local_5a8);
      if ((iVar3 == 0) &&
         (iVar3 = strcmp(*(char **)(DAT_009dfec8 + 0x60),*(char **)(DAT_009dfec8 + 0x68)),
         iVar3 != 0)) {
        FUN_00436fd0(0x4e4,DAT_00762ac0,DAT_00762a98);
        goto LAB_004c3596;
      }
      sVar2 = strlen(local_5a8);
      if (sVar2 != 0) {
        cVar1 = FUN_00401ec0(local_5a8,0xc);
        if (cVar1 == '\0') {
          local_6c8 = local_5a8;
          FUN_00517000(local_7cc,0x6d,1,&local_6c8);
          FUN_00436e60(local_7cc,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
          goto LAB_004c3596;
        }
        sVar2 = strlen(local_154);
        if (sVar2 == 0) {
          sprintf_s(local_154,0x118,&DAT_00715494,local_5a8);
        }
        else {
          sprintf_s(local_154,0x118,s__s__s_00715498,local_154,local_5a8);
        }
      }
    }
    sVar2 = strlen(local_154);
    if (sVar2 == 0) {
      FUN_00436fd0(0x1b2,DAT_00762ac0,DAT_00762a98);
      goto LAB_004c3596;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x20) + 0x58))(local_38);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x58))(local_35c);
  if ((local_38[0] == 0) || (local_35c[0] == 0)) {
    uVar8 = 0xffffffff;
    uVar7 = 0xffffffff;
    uVar5 = DAT_00762ac0;
    uVar6 = DAT_00762a98;
    uVar4 = FUN_004021a0(0x4e3);
    FUN_00436e60(uVar4,uVar5,uVar6,uVar7,uVar8);
  }
  else if ((DAT_008c4bc8 == '\x05') && (0x4f < *(int *)(*(int *)(DAT_008c4bc0 + 0x1c) + 0x2c))) {
    uVar5 = FUN_004021a0(0x4ed);
    uVar6 = FUN_004021a0(400);
    sprintf(local_8cc,s__s__s_007154a0,uVar6,uVar5);
    FUN_00436e60(local_8cc,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
  else {
    local_5 = 0x20;
    if (DAT_008c4bc8 == '\x02') {
      local_5 = 0x20;
    }
    else if (DAT_008c4bc8 == '\x05') {
      local_5 = 0x21;
    }
    FUN_00566ee0(s_cchsSS_007154a8,0x16,local_5,DAT_0076ba30,local_154,local_38,local_35c);
    FUN_005a9c50(param_1);
    cVar1 = FUN_005a9600(DAT_008c4bc0);
    if (cVar1 == '\0') {
      FUN_005a9c50(DAT_008c4bc0);
    }
    FUN_0050cfa0(0);
  }
LAB_004c3596:
  FUN_006ccf30();
  return;
}



/* ===== 4c35b0  FUN_004c35b0  size=55 ===== */

void FUN_004c35b0(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e4);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  return;
}



/* ===== 4c35f0  FUN_004c35f0  size=65 ===== */

void FUN_004c35f0(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e4);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_0050d0e0(0);
  return;
}



/* ===== 4c3640  FUN_004c3640  size=128 ===== */

void FUN_004c3640(void)

{
  undefined4 uVar1;
  
  DAT_008c4bc8 = 2;
  FUN_004c36c0();
  FUN_004c36c0();
  FUN_00443b20(3);
  uVar1 = FUN_00426220();
  FUN_00587f20(0,0,0,uVar1);
  FUN_00588530(0,0);
  FUN_0045de80(0);
  return;
}



/* ===== 4c36c0  FUN_004c36c0  size=33 ===== */

undefined4 * __fastcall FUN_004c36c0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



/* ===== 4c36f0  FUN_004c36f0  size=196 ===== */

void FUN_004c36f0(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (**(char **)(DAT_009dfec8 + 0x68) == '\0') {
    FUN_00436fd0(0x4ee,DAT_00762ac0,DAT_00762a98);
  }
  else {
    DAT_008c4bc8 = 5;
    FUN_004c36c0();
    FUN_004c36c0();
    piVar1 = (int *)FUN_00443b20(3);
    uVar2 = FUN_00426220();
    FUN_00587f20(0,0,0,uVar2);
    FUN_00588530(0,0);
    FUN_0045de80(2);
    (**(code **)(*piVar1 + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x68));
  }
  return;
}



/* ===== 4c37c0  FUN_004c37c0  size=20 ===== */

void FUN_004c37c0(void)

{
  return;
}



/* ===== 4c37e0  FUN_004c37e0  size=3190 ===== */

undefined4 * __thiscall FUN_004c37e0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee384;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007155cc;
  param_1[3] = 0;
  param_1[1] = param_2;
  param_1[9] = DAT_0076ba30;
  param_1[10] = 0xffffffff;
  uVar2 = FUN_00589980(100,0x37,0x74,0x10,DAT_007aafe4,2);
  param_1[5] = uVar2;
  uVar2 = FUN_00589980(100,0x46,0x74,0x10,DAT_007aafe4,2);
  param_1[6] = uVar2;
  uVar2 = FUN_00589980(100,0x5a,0x74,0x10,param_1[9],2);
  param_1[7] = uVar2;
  uVar2 = FUN_00589980(0x32,0x70,0xaa,0xc0,param_1[9],7);
  param_1[8] = uVar2;
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_12c = 0;
  }
  else {
    local_12c = FUN_00443980(0x14,0x18,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_12c;
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_130 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar13 = 0;
    uVar12 = 3;
    pcVar11 = FUN_004c5680;
    puVar5 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0xe6,5);
    local_130 = FUN_004fe430(0x62f,*puVar4,puVar4[1],pcVar11,puVar5,uVar12,uVar13,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_130);
  (**(code **)(*(int *)param_1[5] + 100))(DAT_00762a80);
  (**(code **)(*(int *)param_1[6] + 100))(DAT_00762a80);
  (**(code **)(*(int *)param_1[7] + 100))(DAT_00762a80);
  (**(code **)(*(int *)param_1[8] + 100))(DAT_00762a80);
  FUN_00443b00(1,param_1[5]);
  FUN_00443b00(2,param_1[6]);
  FUN_00443b00(3,param_1[7]);
  FUN_00443b00(4,param_1[8]);
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_134 = 0;
  }
  else {
    uVar2 = param_1[2];
    FUN_0041c3b0(0x609);
    uVar12 = FUN_004249a0(uVar2);
    FUN_0041c3b0(0x609);
    uVar13 = FUN_00424970(uVar12);
    uVar9 = 3;
    uVar8 = 0;
    pcVar11 = FUN_004c37c0;
    puVar5 = (undefined4 *)FUN_004141e0(7,6,0xc6,0x1a);
    local_134 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar11,uVar8,uVar9,uVar13,uVar12
                             ,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(5,local_134);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_138 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar9 = 0x4ff;
    uVar8 = 0;
    uVar13 = 3;
    pcVar11 = FUN_004c5800;
    puVar5 = param_1;
    uVar12 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0x37,0x1f);
    local_138 = FUN_004ffa20(0x61c,0x61e,*puVar4,puVar4[1],pcVar11,puVar5,uVar13,uVar8,uVar9,uVar12,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(6,local_138);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 5;
  if (pvVar3 == (void *)0x0) {
    local_13c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar9 = 0x500;
    uVar8 = 0;
    uVar13 = 3;
    pcVar11 = FUN_004c5840;
    puVar5 = param_1;
    uVar12 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0x76,0x1f);
    local_13c = FUN_004ffa20(0x623,0x625,*puVar4,puVar4[1],pcVar11,puVar5,uVar13,uVar8,uVar9,uVar12,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(7,local_13c);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 6;
  if (pvVar3 == (void *)0x0) {
    local_140 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar9 = 0x501;
    uVar8 = 0;
    uVar13 = 3;
    pcVar11 = FUN_004c58d0;
    puVar5 = param_1;
    uVar12 = DAT_00762a98;
    puVar4 = (undefined4 *)FUN_00414220(0xae,0x1f);
    local_140 = FUN_004ffa20(0x619,0x61b,*puVar4,puVar4[1],pcVar11,puVar5,uVar13,uVar8,uVar9,uVar12,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(8,local_140);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 7;
  if (pvVar3 == (void *)0x0) {
    local_144 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0x502;
    uVar9 = 0;
    uVar8 = 3;
    uVar13 = 0;
    pcVar11 = FUN_004c5920;
    uVar12 = DAT_00762a98;
    puVar5 = (undefined4 *)FUN_00414220(0x18,0x154);
    local_144 = FUN_004ffa20(0x60d,0x60f,*puVar5,puVar5[1],pcVar11,uVar13,uVar8,uVar9,uVar10,uVar12,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(9,local_144);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 8;
  if (pvVar3 == (void *)0x0) {
    local_148 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0x503;
    uVar9 = 0;
    uVar8 = 3;
    uVar13 = 0;
    pcVar11 = FUN_004c5970;
    uVar12 = DAT_00762a98;
    puVar5 = (undefined4 *)FUN_00414220(0x35,0x154);
    local_148 = FUN_004ffa20(0x610,0x612,*puVar5,puVar5[1],pcVar11,uVar13,uVar8,uVar9,uVar10,uVar12,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(10,local_148);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 9;
  if (pvVar3 == (void *)0x0) {
    local_14c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0xb46;
    uVar9 = 0;
    uVar8 = 3;
    uVar13 = 0;
    pcVar11 = FUN_004c59d0;
    uVar12 = DAT_00762a98;
    puVar5 = (undefined4 *)FUN_00414220(0x51,0x154);
    local_14c = FUN_004ffa20(0x1218,0x121a,*puVar5,puVar5[1],pcVar11,uVar13,uVar8,uVar9,uVar10,
                             uVar12,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xb,local_14c);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 10;
  if (pvVar3 == (void *)0x0) {
    local_150 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar8 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_004c5b00;
    puVar5 = (undefined4 *)FUN_00414220(0x38,0x134);
    local_150 = FUN_004fea20(0x626,0x628,*puVar5,puVar5[1],pcVar11,uVar12,uVar13,uVar8,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xc,local_150);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xb;
  if (pvVar3 == (void *)0x0) {
    local_154 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar8 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_004c5bb0;
    puVar5 = (undefined4 *)FUN_00414220(0x60,0x134);
    local_154 = FUN_004fea20(0x616,0x618,*puVar5,puVar5[1],pcVar11,uVar12,uVar13,uVar8,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xd,local_154);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xc;
  if (pvVar3 == (void *)0x0) {
    local_158 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar8 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_004c5c70;
    puVar5 = (undefined4 *)FUN_00414220(0x8a,0x134);
    local_158 = FUN_004fea20(0x629,0x62b,*puVar5,puVar5[1],pcVar11,uVar12,uVar13,uVar8,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xe,local_158);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xd;
  if (pvVar3 == (void *)0x0) {
    local_15c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar8 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_004c5cd0;
    puVar5 = (undefined4 *)FUN_00414220(0xae,0x134);
    local_15c = FUN_004fea20(0x620,0x622,*puVar5,puVar5[1],pcVar11,uVar12,uVar13,uVar8,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0xf,local_15c);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xe;
  if (pvVar3 == (void *)0x0) {
    local_160 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar8 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_004c6ce0;
    puVar5 = (undefined4 *)FUN_00414220(0xe8,0x67);
    local_160 = FUN_004fea20(0x604,0x604,*puVar5,puVar5[1],pcVar11,uVar12,uVar13,uVar8,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0x10,local_160);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0xf;
  if (pvVar3 == (void *)0x0) {
    local_164 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar8 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_004c6ca0;
    puVar5 = (undefined4 *)FUN_00414220(0xe8,0xda);
    local_164 = FUN_004fea20(0x606,0x606,*puVar5,puVar5[1],pcVar11,uVar12,uVar13,uVar8,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0x11,local_164);
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 0x10;
  if (pvVar3 == (void *)0x0) {
    local_168 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar8 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_004c4460;
    puVar5 = (undefined4 *)FUN_00414220(0xea,0x97);
    local_168 = FUN_004fea20(0x608,0x608,*puVar5,puVar5[1],pcVar11,uVar12,uVar13,uVar8,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0x12,local_168);
  pvVar3 = operator_new(0x60);
  local_8._0_1_ = 0x11;
  if (pvVar3 == (void *)0x0) {
    local_16c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0xbf0;
    uVar9 = 0;
    uVar8 = 3;
    uVar13 = 0;
    pcVar11 = FUN_004c6da0;
    uVar12 = DAT_00762a98;
    puVar5 = (undefined4 *)FUN_00414220(0xbb,0x154);
    local_16c = FUN_004ffa20(0x1378,0x137a,*puVar5,puVar5[1],pcVar11,uVar13,uVar8,uVar9,uVar10,
                             uVar12,uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(0x13,local_16c);
  piVar6 = (int *)FUN_00443b20(0xb);
  (**(code **)(*piVar6 + 0x58))(0);
  iVar7 = FUN_00443b20(0xb);
  *(undefined1 *)(iVar7 + 0x14) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4c4460  FUN_004c4460  size=5 ===== */

void FUN_004c4460(void)

{
  return;
}



/* ===== 4c4470  FUN_004c4470  size=44 ===== */

void * __thiscall FUN_004c4470(void *param_1,uint param_2)

{
  FUN_004c44a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4c44a0  FUN_004c44a0  size=129 ===== */

void __fastcall FUN_004c44a0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ee3b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007155cc;
  local_8 = 0;
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c4530  FUN_004c4530  size=90 ===== */

void __fastcall FUN_004c4530(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x13fc);
  FUN_0041c370(uVar3,iVar2,iVar1);
  FUN_00443f40();
  return;
}



/* ===== 4c4590  FUN_004c4590  size=1550 ===== */

void __fastcall FUN_004c4590(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iStack_ccc;
  undefined1 local_c98 [16];
  undefined1 local_c88 [16];
  undefined4 *local_c78;
  undefined4 *local_c74;
  undefined4 *local_c70;
  undefined4 *local_c6c;
  char *pcStack_c68;
  undefined4 uStack_c64;
  char acStack_c60 [12];
  char acStack_c54 [1024];
  char acStack_854 [12];
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  char acStack_83c [12];
  char acStack_830 [12];
  int local_824;
  int local_820;
  char *local_81c;
  wchar_t *local_818;
  wchar_t local_814 [1026];
  uint local_10;
  size_t sStack_c;
  short *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 0x7c) == 0)) {
    piVar1 = (int *)FUN_00443b20(0xb);
    (**(code **)(*piVar1 + 0x58))(0);
    for (local_820 = 0xc; local_820 < 0x10; local_820 = local_820 + 1) {
      piVar1 = (int *)FUN_00443b20(local_820);
      (**(code **)(*piVar1 + 0x58))(1);
      iVar2 = FUN_00443b20(local_820);
      *(undefined1 *)(iVar2 + 0x14) = 1;
    }
    if (DAT_008c4bc8 != '\x01') {
      if (DAT_008c4bc8 == '\x04') {
        piVar1 = (int *)FUN_00443b20(0xc);
        (**(code **)(*piVar1 + 0x58))(0);
        iVar2 = FUN_00443b20(0xc);
        *(undefined1 *)(iVar2 + 0x14) = 0;
      }
      else {
        piVar1 = (int *)FUN_00443b20(0xc);
        (**(code **)(*piVar1 + 0x58))(0);
        iVar2 = FUN_00443b20(0xc);
        *(undefined1 *)(iVar2 + 0x14) = 0;
        piVar1 = (int *)FUN_00443b20(0xe);
        (**(code **)(*piVar1 + 0x58))(0);
        iVar2 = FUN_00443b20(0xe);
        *(undefined1 *)(iVar2 + 0x14) = 0;
      }
    }
    FUN_00443f90();
    FUN_00444090();
    FUN_004c5a70(0);
  }
  else {
    for (local_824 = 0xc; local_824 < 0x10; local_824 = local_824 + 1) {
      piVar1 = (int *)FUN_00443b20(local_824);
      (**(code **)(*piVar1 + 0x58))(0);
      iVar2 = FUN_00443b20(local_824);
      *(undefined1 *)(iVar2 + 0x14) = 0;
    }
    local_8 = *(short **)(*(int *)(param_1 + 0xc) + 0x7c);
    if (3 < (uint)((int)(uint)*(byte *)(local_8 + 10) >> 4)) {
      *local_8 = (short)DAT_0076ba30;
    }
    if ((int)*local_8 != *(int *)(param_1 + 0x24)) {
      local_c70 = *(undefined4 **)(param_1 + 0x1c);
      local_c6c = local_c70;
      if (local_c70 != (undefined4 *)0x0) {
        (**(code **)*local_c70)(1);
      }
      local_c78 = *(undefined4 **)(param_1 + 0x20);
      local_c74 = local_c78;
      if (local_c78 != (undefined4 *)0x0) {
        (**(code **)*local_c78)(1);
      }
      *(undefined4 *)(param_1 + 0x24) = DAT_0076ba30;
      uVar3 = FUN_00589980(100,0x5a,0x74,0x10,*(undefined4 *)(param_1 + 0x24),2);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      uVar3 = FUN_00589980(0x32,0x70,0xaa,0xc0,*(undefined4 *)(param_1 + 0x24),7);
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      FUN_00443b00(3,*(undefined4 *)(param_1 + 0x1c));
      FUN_00443b00(4,*(undefined4 *)(param_1 + 0x20));
      FUN_0043a410(local_c88,*(int *)(param_1 + 8) + 0x14);
      FUN_0043a410(local_c98,*(int *)(param_1 + 8) + 0x14);
    }
    FUN_00443f90();
    FUN_00444090();
    switch((int)(uint)*(byte *)(local_8 + 10) >> 4) {
    case 4:
    case 6:
    case 0xd:
    case 0xe:
    case 0xf:
      uVar3 = FUN_004021a0(0x4a0);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(uVar3);
      break;
    default:
      (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(*(undefined4 *)(local_8 + 2));
      break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      uVar3 = FUN_004021a0(0x4d1);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(uVar3);
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x60))(*(undefined4 *)(local_8 + 4));
    local_818 = local_814;
    switch((int)(uint)*(byte *)(local_8 + 10) >> 4) {
    case 0:
      FUN_005895f0(*(undefined4 *)(local_8 + 6));
      sStack_c = wcslen(*(wchar_t **)(local_8 + 8));
      memcpy(local_818,*(void **)(local_8 + 8),sStack_c << 1);
      local_818 = local_818 + sStack_c;
      break;
    case 1:
    case 2:
    case 3:
      local_81c = (char *)FUN_004021a0(0x3e5);
      while (*local_81c != '\0') {
        iVar2 = func_0x02d404e8(*(undefined4 *)(param_1 + 0x24),*local_81c);
        if ((iVar2 == 0) || (local_81c[1] == '\0')) {
          *local_818 = (short)*local_81c;
          local_81c = local_81c + 1;
        }
        else {
          *local_818 = CONCAT11(*local_81c,local_81c[1]);
          local_81c = local_81c + 2;
        }
        local_818 = local_818 + 1;
      }
      *local_818 = L' ';
      local_818 = local_818 + 1;
      wcscpy(local_818,*(wchar_t **)(local_8 + 6));
      FUN_005895f0(local_814);
      if ((int)(uint)*(byte *)(local_8 + 10) >> 4 == 1) {
        iStack_ccc = 0x3e6;
      }
      else {
        iStack_ccc = (-(uint)((int)(uint)*(byte *)(local_8 + 10) >> 4 != 2) & 0x91) + 999;
      }
      local_81c = (char *)FUN_004021a0(iStack_ccc);
      local_818 = local_814;
      while (*local_81c != '\0') {
        iVar2 = func_0x02d404e8(*(undefined4 *)(param_1 + 0x24),*local_81c);
        if ((iVar2 == 0) || (local_81c[1] == '\0')) {
          *local_818 = (short)*local_81c;
          local_81c = local_81c + 1;
        }
        else {
          *local_818 = CONCAT11(*local_81c,local_81c[1]);
          local_81c = local_81c + 2;
        }
        local_818 = local_818 + 1;
      }
      wcscpy(local_818,(wchar_t *)0x7154b0);
      local_818 = local_818 + 2;
      sStack_c = wcslen(*(wchar_t **)(local_8 + 8));
      memcpy(local_818,*(void **)(local_8 + 8),sStack_c << 1);
      local_818 = local_818 + sStack_c;
      break;
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      uStack_844 = 0;
      uStack_840 = 0;
      uStack_c64 = 0;
      uStack_848 = 0;
      swscanf(*(wchar_t **)(local_8 + 8),u__u__d__d__d_007154b8,&uStack_844,&uStack_840,&uStack_c64,
              &uStack_848);
      switch((int)(uint)*(byte *)(local_8 + 10) >> 4) {
      case 4:
        uVar3 = FUN_004021a0(0x2f40);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        uVar3 = FUN_004021a0(0x9e4);
        FUN_00402c40(acStack_c54,uVar3,uVar8,uVar9,uVar10,uVar11);
        break;
      case 6:
        uVar3 = FUN_004021a0(0x2f3f);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        sprintf(acStack_c60,&DAT_007154e8,uStack_844);
        sprintf(acStack_854,&DAT_007154ec,uStack_840);
        sprintf(acStack_83c,&DAT_007154f0,uStack_c64);
        uVar8 = 0;
        pcVar5 = acStack_83c;
        pcVar7 = acStack_854;
        pcVar6 = acStack_c60;
        uVar3 = FUN_004021a0(0x9e0);
        FUN_00402c40(acStack_c54,uVar3,pcVar6,pcVar7,pcVar5,uVar8);
        break;
      case 7:
        uVar3 = FUN_004021a0(0x4d2);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        FUN_004c1da0(uStack_844,acStack_c60);
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        pcVar5 = acStack_c60;
        uVar3 = FUN_004021a0(0x20c);
        FUN_00402c40(acStack_c54,uVar3,pcVar5,uVar8,uVar9,uVar10);
        break;
      case 8:
        uVar3 = FUN_004021a0(0x4d3);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        FUN_004c1da0(uStack_844,acStack_c60);
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        pcVar5 = acStack_c60;
        uVar3 = FUN_004021a0(0x20d);
        FUN_00402c40(acStack_c54,uVar3,pcVar5,uVar8,uVar9,uVar10);
        break;
      case 9:
        uVar3 = FUN_004021a0(0x4d3);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        FUN_004c1da0(uStack_844,acStack_c60);
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        pcVar5 = acStack_c60;
        uVar3 = FUN_004021a0(0x20e);
        FUN_00402c40(acStack_c54,uVar3,pcVar5,uVar8,uVar9,uVar10);
        break;
      case 10:
        uVar3 = FUN_004021a0(0x4d4);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        FUN_004c1da0(uStack_844,acStack_c60);
        FUN_004c1da0(uStack_840,acStack_854);
        uVar9 = 0;
        uVar8 = 0;
        pcVar5 = acStack_854;
        pcVar7 = acStack_c60;
        uVar3 = FUN_004021a0(0x20f);
        FUN_00402c40(acStack_c54,uVar3,pcVar7,pcVar5,uVar8,uVar9);
        break;
      case 0xb:
        uVar3 = FUN_004021a0(0x4d5);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        uVar3 = FUN_004021a0(0x210);
        FUN_00402c40(acStack_c54,uVar3,uVar8,uVar9,uVar10,uVar11);
        break;
      case 0xc:
        uVar3 = FUN_004021a0(0x4d5);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        uVar3 = FUN_004021a0(0x211);
        FUN_00402c40(acStack_c54,uVar3,uVar8,uVar9,uVar10,uVar11);
        break;
      case 0xd:
        uVar3 = FUN_004021a0(0x4a1);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        FUN_004c1da0(uStack_844,acStack_c60);
        sprintf(acStack_854,&DAT_007154d0,uStack_840);
        sprintf(acStack_83c,&DAT_007154d4,uStack_c64);
        sprintf(acStack_830,&DAT_007154d8,uStack_848);
        pcVar5 = acStack_830;
        pcVar7 = acStack_83c;
        pcVar6 = acStack_854;
        pcVar4 = acStack_c60;
        uVar3 = FUN_004021a0(0x203);
        FUN_00402c40(acStack_c54,uVar3,pcVar4,pcVar6,pcVar7,pcVar5);
        break;
      case 0xe:
        uVar3 = FUN_004021a0(0x4a2);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        FUN_004c1da0(uStack_844,acStack_c60);
        sprintf(acStack_854,&DAT_007154dc,uStack_840);
        sprintf(acStack_83c,&DAT_007154e0,uStack_c64);
        sprintf(acStack_830,&DAT_007154e4,uStack_848);
        pcVar5 = acStack_830;
        pcVar7 = acStack_83c;
        pcVar6 = acStack_854;
        pcVar4 = acStack_c60;
        uVar3 = FUN_004021a0(0x204);
        FUN_00402c40(acStack_c54,uVar3,pcVar4,pcVar6,pcVar7,pcVar5);
        break;
      case 0xf:
        uVar3 = FUN_004021a0(0x4a3);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(uVar3);
        FUN_004c1da0(uStack_844,acStack_c60);
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        pcVar5 = acStack_c60;
        uVar3 = FUN_004021a0(0x205);
        FUN_00402c40(acStack_c54,uVar3,pcVar5,uVar8,uVar9,uVar10);
      }
      pcStack_c68 = acStack_c54;
      while (*pcStack_c68 != '\0') {
        iVar2 = func_0x02d404e8(*(undefined4 *)(param_1 + 0x24),*pcStack_c68);
        if ((iVar2 == 0) || (pcStack_c68[1] == '\0')) {
          *local_818 = (short)*pcStack_c68;
          pcStack_c68 = pcStack_c68 + 1;
        }
        else {
          *local_818 = CONCAT11(*pcStack_c68,pcStack_c68[1]);
          pcStack_c68 = pcStack_c68 + 2;
        }
        local_818 = local_818 + 1;
      }
    }
    wcscpy(local_818,(wchar_t *)&DAT_007154f4);
    local_818 = local_818 + 2;
    local_81c = (char *)((int)local_8 + 0x15);
    while (*local_81c != '\0') {
      iVar2 = func_0x02d404e8(*(undefined4 *)(param_1 + 0x24),*local_81c);
      if ((iVar2 == 0) || (local_81c[1] == '\0')) {
        *local_818 = (short)*local_81c;
        local_81c = local_81c + 1;
      }
      else {
        *local_818 = CONCAT11(*local_81c,local_81c[1]);
        local_81c = local_81c + 2;
      }
      local_818 = local_818 + 1;
    }
    wcscpy(local_818,(wchar_t *)&DAT_007154fc);
    local_818 = local_818 + 2;
    *local_818 = L'\0';
    FUN_005895f0(local_814);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4c5640  FUN_004c5640  size=54 ===== */

void __fastcall FUN_004c5640(int param_1)

{
  FUN_004440e0();
  FUN_00443fc0();
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_004c2c30();
  return;
}



/* ===== 4c5680  FUN_004c5680  size=19 ===== */

void FUN_004c5680(void)

{
  FUN_005a9c50(DAT_007aa9e0);
  return;
}



/* ===== 4c56a0  FUN_004c56a0  size=290 ===== */

undefined4 __thiscall
FUN_004c56a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0041c3b0(0x609);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 8) + 0x18);
  FUN_0041c3b0(0x609);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               iVar3 + *(int *)(*(int *)(param_1 + 8) + 0x14),iVar2);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      DAT_007aadb4 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 4c57d0  FUN_004c57d0  size=42 ===== */

uint FUN_004c57d0(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 9) {
    uVar1 = FUN_00443c20(9,param_2);
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 4c5800  FUN_004c5800  size=55 ===== */

void FUN_004c5800(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  return;
}



/* ===== 4c5840  FUN_004c5840  size=141 ===== */

void FUN_004c5840(void)

{
  char cVar1;
  
  if ((DAT_008c4bc8 < 3) || (4 < DAT_008c4bc8)) {
    DAT_008c4bc8 = 2;
  }
  else {
    if (**(char **)(DAT_009dfec8 + 0x68) == '\0') {
      FUN_00436fd0(0x4ee,DAT_00762ac0,DAT_00762a98);
      return;
    }
    DAT_008c4bc8 = 5;
  }
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_007aa9e4);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_007aa9e4);
  }
  return;
}



/* ===== 4c58d0  FUN_004c58d0  size=65 ===== */

void FUN_004c58d0(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_0050d0e0(0);
  return;
}



/* ===== 4c5920  FUN_004c5920  size=65 ===== */

void FUN_004c5920(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_0050d1a0(0);
  return;
}



/* ===== 4c5970  FUN_004c5970  size=65 ===== */

void FUN_004c5970(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_0050d280(0);
  return;
}



/* ===== 4c59c0  FUN_004c59c0  size=5 ===== */

void FUN_004c59c0(void)

{
  return;
}



/* ===== 4c59d0  FUN_004c59d0  size=65 ===== */

void FUN_004c59d0(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_0050d350(0);
  return;
}



/* ===== 4c5a20  FUN_004c5a20  size=65 ===== */

void FUN_004c5a20(void)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_0050d410(0);
  return;
}



/* ===== 4c5a70  FUN_004c5a70  size=139 ===== */

void FUN_004c5a70(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  
  FUN_004c36c0();
  FUN_004c36c0();
  for (local_18 = 1; local_18 < 5; local_18 = local_18 + 1) {
    uVar1 = FUN_00443b20(local_18);
    uVar1 = FUN_00426220(uVar1);
    FUN_00587f20(0,0,0,uVar1);
    FUN_00588530(0,0);
  }
  return;
}



/* ===== 4c5b00  FUN_004c5b00  size=139 ===== */

void FUN_004c5b00(void)

{
  char cVar1;
  int iVar2;
  
  FUN_005a9c50(DAT_007aa9e0);
  cVar1 = FUN_005a9600(DAT_007aa9e4);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_007aa9e4);
  }
  iVar2 = FUN_004c5b90();
  if (iVar2 != -1) {
    (**(code **)(**(int **)(DAT_007aa9e4 + 0x1c) + 0x60))
              (*(int *)(*(int *)(*(int *)(DAT_008c4bc0 + 8) + 0x58) + iVar2 * 4) + 0x6c);
    DAT_008c4bc8 = 2;
  }
  return;
}



/* ===== 4c5b90  FUN_004c5b90  size=17 ===== */

undefined4 __fastcall FUN_004c5b90(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ===== 4c5bb0  FUN_004c5bb0  size=97 ===== */

void FUN_004c5bb0(void)

{
  undefined1 local_5;
  
  local_5 = 0x30;
  switch(DAT_008c4bc8) {
  case 1:
    local_5 = 0x30;
    break;
  case 4:
    local_5 = 0x31;
    break;
  case 9:
    local_5 = 0x32;
    break;
  case 0xb:
    local_5 = 0x34;
    break;
  case 0xd:
    local_5 = 0x36;
  }
  FUN_00566ee0(&DAT_00715504,0x16,local_5,*(undefined4 *)(DAT_007aa9e0 + 0x28));
  *(undefined4 *)(DAT_007aa9e0 + 0x28) = 0xffffffff;
  return;
}



/* ===== 4c5c70  FUN_004c5c70  size=85 ===== */

void FUN_004c5c70(void)

{
  if (DAT_008c4bc8 == '\x01') {
    FUN_00566ee0(&DAT_0071551c,0x16,0x40,*(undefined4 *)(DAT_007aa9e0 + 0x28));
  }
  else if (DAT_008c4bc8 == '\x04') {
    FUN_00566ee0(&DAT_00715538,0x16,0x41,*(undefined4 *)(DAT_007aa9e0 + 0x28));
  }
  return;
}



/* ===== 4c5cd0  FUN_004c5cd0  size=78 ===== */

void FUN_004c5cd0(undefined4 param_1)

{
  char cVar1;
  
  FUN_005a9c50(DAT_007aa9e0);
  FUN_004c5d20();
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_0050cfa0(param_1);
  return;
}



/* ===== 4c5d20  FUN_004c5d20  size=24 ===== */

void __fastcall FUN_004c5d20(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
  return;
}



/* ===== 4c5d40  FUN_004c5d40  size=226 ===== */

void FUN_004c5d40(int *param_1)

{
  undefined4 uVar1;
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  undefined1 local_20 [24];
  int *local_8;
  
  if ((param_1 != (int *)0x0) && (local_8 = param_1, DAT_007aa9dc != 0)) {
    *(int *)(*(int *)(DAT_007aa9dc + 8) + 0x14) =
         *(int *)(*(int *)(DAT_007aa9dc + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007aa9dc + 8) + 0x18) =
         *(int *)(*(int *)(DAT_007aa9dc + 8) + 0x18) + param_1[1];
    uVar1 = FUN_00414220(*param_1,param_1[1]);
    FUN_0043a410(local_20,uVar1);
    uVar1 = FUN_00414220(*local_8,local_8[1]);
    FUN_0043a410(local_38,uVar1);
    uVar1 = FUN_00414220(*local_8,local_8[1]);
    FUN_0043a410(local_50,uVar1);
  }
  return;
}



/* ===== 4c5e30  FUN_004c5e30  size=845 ===== */

undefined4 * __fastcall FUN_004c5e30(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee414;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00715608;
  uVar2 = FUN_00589980(0x55,0x2f,0x88,0x10,DAT_007aafe4,2);
  param_1[3] = uVar2;
  (**(code **)(*(int *)param_1[3] + 100))(DAT_00762a80);
  uVar2 = FUN_00589980(0x55,0x40,0x88,0x10,DAT_007aafe4,0);
  param_1[4] = uVar2;
  FUN_00425280(0xd);
  (**(code **)(*(int *)param_1[4] + 100))(DAT_00762a80);
  uVar2 = FUN_00589980(0x2d,0x67,0xa0,0xc0,DAT_0076ba30,5);
  param_1[5] = uVar2;
  FUN_00425280(0x32);
  (**(code **)(*(int *)param_1[5] + 100))(DAT_00762a80);
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00443980(6,0x18,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_58;
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0;
    uVar9 = 3;
    pcVar6 = FUN_004c6420;
    puVar5 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x61,0x12a);
    local_5c = FUN_004fe430(0x246,*puVar4,puVar4[1],pcVar6,puVar5,uVar9,uVar10,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_5c);
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0;
    uVar9 = 3;
    pcVar6 = FUN_005a9c50;
    puVar5 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x91,0x12a);
    local_60 = FUN_004fe430(0x242,*puVar4,puVar4[1],pcVar6,puVar5,uVar9,uVar10,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_60);
  FUN_00443b00(2,param_1[3]);
  FUN_00443b00(3,param_1[4]);
  FUN_00443b00(4,param_1[5]);
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    uVar2 = param_1[2];
    FUN_0041c3b0(0x241);
    uVar9 = FUN_004249a0(uVar2);
    FUN_0041c3b0(0x241);
    uVar10 = FUN_00424970(uVar9);
    uVar8 = 3;
    uVar7 = 0;
    pcVar6 = FUN_004c5d40;
    puVar5 = (undefined4 *)FUN_004141e0(7,6,0xc6,0x1a);
    local_64 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar6,uVar7,uVar8,uVar10,uVar9,
                            uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(5,local_64);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4c6180  FUN_004c6180  size=44 ===== */

void * __thiscall FUN_004c6180(void *param_1,uint param_2)

{
  FUN_004c61b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4c61b0  FUN_004c61b0  size=129 ===== */

void __fastcall FUN_004c61b0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ee438;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00715608;
  local_8 = 0;
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c6240  FUN_004c6240  size=82 ===== */

void __fastcall FUN_004c6240(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x241);
  FUN_0041c370(uVar3,iVar2,iVar1);
  FUN_00443f40();
  return;
}



/* ===== 4c62a0  FUN_004c62a0  size=62 ===== */

void __fastcall FUN_004c62a0(int param_1)

{
  FUN_00443f90();
  FUN_00444090();
  (**(code **)(**(int **)(param_1 + 0xc) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x60));
  return;
}



/* ===== 4c62e0  FUN_004c62e0  size=33 ===== */

void __fastcall FUN_004c62e0(undefined4 param_1)

{
  FUN_004440e0(param_1);
  FUN_00443fc0();
  return;
}



/* ===== 4c6310  FUN_004c6310  size=221 ===== */

undefined4 __thiscall
FUN_004c6310(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               *(int *)(*(int *)(param_1 + 8) + 0x14) + 0xf1,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x153);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4c63f0  FUN_004c63f0  size=42 ===== */

uint FUN_004c63f0(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 9) {
    uVar1 = FUN_00443c20(9,param_2);
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 4c6420  FUN_004c6420  size=13 ===== */

void FUN_004c6420(void)

{
  FUN_004c6430();
  return;
}



/* ===== 4c6430  FUN_004c6430  size=187 ===== */

void __fastcall FUN_004c6430(int param_1)

{
  size_t sVar1;
  undefined1 local_e4 [204];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(local_18);
  sVar1 = strlen(local_18);
  if (sVar1 == 0) {
    FUN_00436fd0(0x1b2,DAT_00762ac0,DAT_00762a98);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x5c))(local_e4);
    FUN_00566ee0(&DAT_00715554,0x2d,0,local_e4,local_18);
    FUN_005a9c50(param_1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4c64f0  FUN_004c64f0  size=226 ===== */

void FUN_004c64f0(int *param_1)

{
  undefined4 uVar1;
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  undefined1 local_20 [24];
  int *local_8;
  
  if ((param_1 != (int *)0x0) && (local_8 = param_1, DAT_007aa9d8 != 0)) {
    *(int *)(*(int *)(DAT_007aa9d8 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_007aa9d8 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007aa9d8 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_007aa9d8 + 8) + 0x18) + param_1[1];
    uVar1 = FUN_00414220(*param_1,param_1[1]);
    FUN_0043a410(local_20,uVar1);
    uVar1 = FUN_00414220(*local_8,local_8[1]);
    FUN_0043a410(local_38,uVar1);
    uVar1 = FUN_00414220(*local_8,local_8[1]);
    FUN_0043a410(local_50,uVar1);
  }
  return;
}



/* ===== 4c65e0  FUN_004c65e0  size=845 ===== */

undefined4 * __fastcall FUN_004c65e0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee494;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00715644;
  uVar2 = FUN_00589980(0x55,0x2f,0x88,0x10,DAT_007aafe4,2);
  param_1[3] = uVar2;
  (**(code **)(*(int *)param_1[3] + 100))(DAT_00762a80);
  uVar2 = FUN_00589980(0x55,0x40,0x88,0x10,DAT_007aafe4,0);
  param_1[4] = uVar2;
  FUN_00425280(0xd);
  (**(code **)(*(int *)param_1[4] + 100))(DAT_00762a80);
  uVar2 = FUN_00589980(0x2d,0x67,0xa0,0xc0,DAT_0076ba30,5);
  param_1[5] = uVar2;
  FUN_00425280(0x32);
  (**(code **)(*(int *)param_1[5] + 100))(DAT_00762a80);
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00443980(6,0x18,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_58;
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0;
    uVar9 = 3;
    pcVar6 = FUN_004c6c20;
    puVar5 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x61,0x12a);
    local_5c = FUN_004fe430(0x246,*puVar4,puVar4[1],pcVar6,puVar5,uVar9,uVar10,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_5c);
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar10 = 0;
    uVar9 = 3;
    pcVar6 = FUN_005a9c50;
    puVar5 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x91,0x12a);
    local_60 = FUN_004fe430(0x242,*puVar4,puVar4[1],pcVar6,puVar5,uVar9,uVar10,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_60);
  FUN_00443b00(2,param_1[3]);
  FUN_00443b00(3,param_1[4]);
  FUN_00443b00(4,param_1[5]);
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    uVar2 = param_1[2];
    FUN_0041c3b0(0x241);
    uVar9 = FUN_004249a0(uVar2);
    FUN_0041c3b0(0x241);
    uVar10 = FUN_00424970(uVar9);
    uVar8 = 3;
    uVar7 = 0;
    pcVar6 = FUN_004c64f0;
    puVar5 = (undefined4 *)FUN_004141e0(7,6,0xc6,0x1a);
    local_64 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar6,uVar7,uVar8,uVar10,uVar9,
                            uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(5,local_64);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4c6930  FUN_004c6930  size=44 ===== */

void * __thiscall FUN_004c6930(void *param_1,uint param_2)

{
  FUN_004c6960();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4c6960  FUN_004c6960  size=129 ===== */

void __fastcall FUN_004c6960(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ee4b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00715644;
  local_8 = 0;
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c69f0  FUN_004c69f0  size=82 ===== */

void __fastcall FUN_004c69f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x241);
  FUN_0041c370(uVar3,iVar2,iVar1);
  FUN_00443f40();
  return;
}



/* ===== 4c6a50  FUN_004c6a50  size=135 ===== */

void __fastcall FUN_004c6a50(int param_1)

{
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00443f90();
  FUN_00444090();
  (**(code **)(**(int **)(param_1 + 0xc) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x60));
  sprintf(local_4c,&DAT_0071555c,*(undefined4 *)(DAT_009dfec8 + 0x68));
  (**(code **)(**(int **)(param_1 + 0x10) + 0x60))(local_4c);
  FUN_006ccf30();
  return;
}



/* ===== 4c6ae0  FUN_004c6ae0  size=33 ===== */

void __fastcall FUN_004c6ae0(undefined4 param_1)

{
  FUN_004440e0(param_1);
  FUN_00443fc0();
  return;
}



/* ===== 4c6b10  FUN_004c6b10  size=221 ===== */

undefined4 __thiscall
FUN_004c6b10(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               *(int *)(*(int *)(param_1 + 8) + 0x14) + 0xf1,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x153);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4c6bf0  FUN_004c6bf0  size=42 ===== */

uint FUN_004c6bf0(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 9) {
    uVar1 = FUN_00443c20(9,param_2);
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 4c6c20  FUN_004c6c20  size=13 ===== */

void FUN_004c6c20(void)

{
  FUN_004c6c30();
  return;
}



/* ===== 4c6c30  FUN_004c6c30  size=110 ===== */

void __fastcall FUN_004c6c30(int param_1)

{
  undefined1 local_d4 [204];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x5c))(local_d4);
  FUN_00566ee0(&DAT_00715564,0x2d,1,local_d4);
  FUN_005a9c50(param_1);
  FUN_006ccf30();
  return;
}



/* ===== 4c6ca0  FUN_004c6ca0  size=23 ===== */

void FUN_004c6ca0(void)

{
  (**(code **)(*DAT_007aa9e0 + 0x10))();
  return;
}



/* ===== 4c6cc0  FUN_004c6cc0  size=24 ===== */

void FUN_004c6cc0(void)

{
  FUN_00588250(0xc);
  return;
}



/* ===== 4c6ce0  FUN_004c6ce0  size=23 ===== */

void FUN_004c6ce0(void)

{
  (**(code **)(*DAT_007aa9e0 + 0xc))();
  return;
}



/* ===== 4c6d00  FUN_004c6d00  size=24 ===== */

void FUN_004c6d00(void)

{
  FUN_00588250(0xfffffff4);
  return;
}



/* ===== 4c6d20  FUN_004c6d20  size=23 ===== */

void FUN_004c6d20(void)

{
  (**(code **)(*DAT_007aa9e4 + 0x10))();
  return;
}



/* ===== 4c6d40  FUN_004c6d40  size=24 ===== */

void FUN_004c6d40(void)

{
  FUN_00588250(0xc);
  return;
}



/* ===== 4c6d60  FUN_004c6d60  size=23 ===== */

void FUN_004c6d60(void)

{
  (**(code **)(*DAT_007aa9e4 + 0xc))();
  return;
}



/* ===== 4c6d80  FUN_004c6d80  size=24 ===== */

void FUN_004c6d80(void)

{
  FUN_00588250(0xfffffff4);
  return;
}



/* ===== 4c6da0  FUN_004c6da0  size=63 ===== */

void FUN_004c6da0(void)

{
  char cVar1;
  
  if ((DAT_007aafe8 & 0x2000) != 0) {
    cVar1 = FUN_0065d480();
    if (cVar1 == '\0') {
      FUN_00403c40(&DAT_00715471);
    }
    else {
      FUN_0065d4b0(0);
    }
  }
  return;
}



/* ===== 4c6de0  FUN_004c6de0  size=63 ===== */

void FUN_004c6de0(void)

{
  char cVar1;
  
  if ((DAT_007aafe8 & 0x2000) != 0) {
    cVar1 = FUN_0065d480();
    if (cVar1 == '\0') {
      FUN_00403c40(&DAT_00715472);
    }
    else {
      FUN_0065d4b0(0);
    }
  }
  return;
}



/* ===== 4c6e20  FUN_004c6e20  size=468 ===== */

undefined4 FUN_004c6e20(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    (&DAT_007666e8)[local_8] = (&DAT_007666e8)[local_8] ^ (&DAT_00766710)[local_8];
  }
  iVar1 = func_0x02d405c5(&DAT_007666e8,0);
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    (&DAT_007666e8)[local_8] = (&DAT_007666e8)[local_8] ^ (&DAT_00766710)[local_8];
  }
  if (iVar1 == -1) {
    for (local_8 = 0; local_8 < 0xc; local_8 = local_8 + 1) {
      (&DAT_007666f4)[local_8] = (&DAT_007666f4)[local_8] ^ (&DAT_00766710)[local_8];
    }
    iVar1 = func_0x02d405c5(&DAT_007666f4,0);
    for (local_8 = 0; local_8 < 0xc; local_8 = local_8 + 1) {
      (&DAT_007666f4)[local_8] = (&DAT_007666f4)[local_8] ^ (&DAT_00766710)[local_8];
    }
    if (iVar1 == -1) {
      for (local_8 = 0; local_8 < 9; local_8 = local_8 + 1) {
        (&DAT_00766704)[local_8] = (&DAT_00766704)[local_8] ^ (&DAT_00766710)[local_8];
      }
      iVar1 = func_0x02d405c5(&DAT_00766704,0);
      for (local_8 = 0; local_8 < 9; local_8 = local_8 + 1) {
        (&DAT_00766704)[local_8] = (&DAT_00766704)[local_8] ^ (&DAT_00766710)[local_8];
      }
      if (iVar1 == -1) {
        uVar2 = 0;
      }
      else {
        func_0x02d40b31(iVar1);
        uVar2 = 1;
      }
    }
    else {
      func_0x02d40b31(iVar1);
      uVar2 = 1;
    }
  }
  else {
    func_0x02d40b31(iVar1);
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4c7000  FUN_004c7000  size=12 ===== */

void FUN_004c7000(void)

{
  DAT_007ab4e0 = 0;
  return;
}



/* ===== 4c7010  FUN_004c7010  size=5 ===== */

void FUN_004c7010(void)

{
  return;
}



/* ===== 4c7020  FUN_004c7020  size=5 ===== */

void FUN_004c7020(void)

{
  return;
}



/* ===== 4c7030  FUN_004c7030  size=5 ===== */

void FUN_004c7030(void)

{
  return;
}



/* ===== 4c7040  FUN_004c7040  size=43 ===== */

void FUN_004c7040(void)

{
  FUN_00566ee0(&DAT_00715844,0xb6);
  FUN_0057e4c0(60000,FUN_004c7040,0);
  return;
}



/* ===== 4c7070  FUN_004c7070  size=5 ===== */

void FUN_004c7070(void)

{
  return;
}



/* ===== 4c7080  FUN_004c7080  size=5 ===== */

void FUN_004c7080(void)

{
  return;
}



/* ===== 4c7090  FUN_004c7090  size=52 ===== */

undefined4 FUN_004c7090(byte param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402800();
  if ((iVar1 != 0) &&
     (iVar1 = FUN_00402800(), iVar1 != 1 << ((byte)((int)(uint)param_1 >> 1) & 0x1f))) {
    return 1;
  }
  return 0;
}



/* ===== 4c70d0  FUN_004c70d0  size=92 ===== */

void FUN_004c70d0(undefined4 param_1)

{
  char cVar1;
  
  *(undefined1 *)((int)DAT_007a8d94 + 0x28a) = 0;
  (**(code **)(*DAT_007a8d94 + 0x58))(param_1,0,1);
  *(undefined4 *)(DAT_007a8d90 + 4) = 0x15;
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_007a8d90);
  }
  return;
}



/* ===== 4c7130  FUN_004c7130  size=52 ===== */

void FUN_004c7130(undefined4 param_1)

{
  FUN_0056a140(0xed,0x7f,param_1);
  (**(code **)(*DAT_009e2dfc + 0x58))(param_1);
  return;
}



/* ===== 4c7170  FUN_004c7170  size=130 ===== */

void FUN_004c7170(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 == '\0') {
    FUN_0056a140(0xed,0x7f);
    FUN_004c70d0(s_option1_00715858);
  }
  else {
    iVar2 = strcmp((char *)(DAT_007a8d94 + 0x18a),s_option1_00715848);
    if (iVar2 == 0) {
      FUN_0056a140(0xee,0x7f);
      FUN_005a9c50(DAT_007a8d90);
    }
    else {
      FUN_004c70d0(s_option1_00715850);
    }
  }
  return;
}



/* ===== 4c7200  FUN_004c7200  size=246 ===== */

void FUN_004c7200(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 == '\0') {
    FUN_0056a140(0xed,0x7f);
    if (DAT_009e24dc == '\0') {
      FUN_004c70d0(s_option2p_00715888);
    }
    else {
      FUN_004c70d0(s_option2_00715894);
    }
  }
  else if (DAT_009e24dc == '\0') {
    iVar2 = strcmp((char *)(DAT_007a8d94 + 0x18a),s_option2p_00715860);
    if (iVar2 == 0) {
      FUN_0056a140(0xee,0x7f);
      FUN_005a9c50(DAT_007a8d90);
    }
    else {
      FUN_004c70d0(s_option2p_0071586c);
    }
  }
  else {
    iVar2 = strcmp((char *)(DAT_007a8d94 + 0x18a),s_option2_00715878);
    if (iVar2 == 0) {
      FUN_0056a140(0xee,0x7f);
      FUN_005a9c50(DAT_007a8d90);
    }
    else {
      FUN_004c70d0(s_option2_00715880);
    }
  }
  return;
}



/* ===== 4c7300  FUN_004c7300  size=122 ===== */

undefined1 FUN_004c7300(int param_1)

{
  undefined1 uVar1;
  
  if (((((param_1 == 0) || (param_1 == 1)) || (param_1 == 0x3d)) ||
      ((((param_1 == 0x30 || (param_1 == 0x8a)) ||
        ((param_1 == 0x25 || ((param_1 == 0xae2 || (param_1 == 0xaec)))))) || (param_1 == 0x2de))))
     || ((((param_1 == 0x4a2 || (param_1 == 0x1a02)) || (param_1 == 0x1a05)) ||
         ((param_1 == 0x1a0f || (param_1 == 0x19fa)))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 4c7380  FUN_004c7380  size=653 ===== */

void FUN_004c7380(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_48;
  int *local_44;
  undefined1 local_3c [8];
  void *local_34;
  int *local_30;
  undefined1 local_2c [8];
  void *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee4f6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 < 0x8043) {
    if (param_1 == 0x8042) {
      for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
        local_24 = operator_new(0x1c0);
        local_8 = 0;
        if (local_24 == (void *)0x0) {
          local_44 = (int *)0x0;
        }
        else {
          uVar4 = 0;
          uVar3 = 0;
          puVar2 = (undefined4 *)FUN_00546cd0(local_2c,local_14,5);
          local_44 = (int *)FUN_004bbbf0(0,0x2762,(int)*(char *)(DAT_009dfec8 + 0x15),0,*puVar2,
                                         puVar2[1],uVar3,uVar4);
        }
        local_20 = local_44;
        local_8 = 0xffffffff;
        local_1c = local_44;
        (**(code **)(*local_44 + 4))();
        local_34 = operator_new(0x1c0);
        local_8 = 1;
        if (local_34 == (void *)0x0) {
          local_48 = (int *)0x0;
        }
        else {
          uVar4 = 0;
          uVar3 = 0;
          puVar2 = (undefined4 *)FUN_00546cd0(local_3c,local_14,3);
          local_48 = (int *)FUN_004bbbf0(0,0x2762,(int)*(char *)(DAT_009dfec8 + 0x15),0,*puVar2,
                                         puVar2[1],uVar3,uVar4);
        }
        local_30 = local_48;
        local_8 = 0xffffffff;
        local_18 = local_48;
        (**(code **)(*local_48 + 4))();
      }
    }
    else if (param_1 == 0xb) {
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        FUN_0057e4c0(0x32,FUN_004e1500,0,uVar1);
      }
      else {
        DAT_007ab517 = '\0';
      }
    }
    else if (param_1 == 0x17) {
      if (DAT_007ab51e == '\0') {
        if (DAT_0076adcc != 0) {
          FUN_0056a1a0(0x14a);
        }
        DAT_007ab51e = '\x01';
        FUN_0057e4c0(0x32,FUN_004e17c0,0,uVar1);
      }
      else {
        if (DAT_0076adcc != 0) {
          FUN_0056a240(0x14a);
        }
        DAT_007ab51e = '\0';
        FUN_0057e6b0(FUN_004e17c0,0);
      }
    }
  }
  else if (param_1 == 0x8043) {
    FUN_0067cb90(1);
  }
  else if (((param_1 == 0x8073) && (DAT_007a83e0 == '\0')) &&
          (DAT_007669c8 = DAT_007669c8 + 1, DAT_007669c8 == 2)) {
    DAT_007669c8 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c7620  FUN_004c7620  size=214 ===== */

void FUN_004c7620(int param_1)

{
  char cVar1;
  undefined4 local_8;
  
  local_8 = 1;
  cVar1 = FUN_0040a200(&local_8);
  if (cVar1 != '\0') {
    if (param_1 < 0x804c) {
      if (param_1 == 0x804b) {
        if (DAT_007ab4c4 == 3) {
          FUN_0040fc40();
        }
      }
      else if (param_1 != 0xc) {
        if (param_1 == 0x19) {
          FUN_0040f9c0();
        }
        else if ((param_1 == 0x8049) && (DAT_007ab4c4 == 3)) {
          FUN_0040faa0();
        }
      }
    }
    else if (param_1 == 0x8052) {
      if (DAT_007ab4c4 == 3) {
        FUN_0040fb60();
      }
    }
    else if (param_1 == 0x8054) {
      if ((DAT_007ab4c4 == 3) && (DAT_007ab50c != '\x01')) {
        FUN_0040fbf0();
      }
    }
    else if (param_1 == 0x805a) {
      FUN_0040f8c0();
    }
  }
  return;
}



/* ===== 4c7700  FUN_004c7700  size=2582 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c7700(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *local_48;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  char local_15;
  undefined1 local_14 [4];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee52b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 < 0x102f) {
    if (param_1 == 0x102e) {
      if ((*(char *)(DAT_009dfec8 + 8) == '\0') &&
         (cVar1 = FUN_005a9600(DAT_007a9124), cVar1 != '\0')) {
        FUN_004b5160();
      }
      goto LAB_004c8107;
    }
    switch(param_1) {
    case 1:
      FUN_005a9c90(DAT_009e33e8);
      break;
    default:
      goto switchD_004c775e_caseD_2;
    case 3:
      FUN_004c7200(0);
      break;
    case 4:
      if (DAT_009e302c != (int *)0x0) {
        (**(code **)(*DAT_009e302c + 0x34))();
      }
      break;
    case 5:
      FUN_005fd590();
      break;
    case 6:
      FUN_0043cab0();
      break;
    case 8:
      if (param_2 != 0) {
        FUN_004cb5f0(0);
      }
      break;
    case 9:
      if (DAT_007a22dc == 0) {
        FUN_005a9c50(DAT_007a9124);
      }
      break;
    case 0xf:
      if (DAT_007a8b80 != (undefined4 *)0x0) {
        if (DAT_007a8b80 != (undefined4 *)0x0) {
          (**(code **)*DAT_007a8b80)(1);
        }
        DAT_007a8b80 = (undefined4 *)0x0;
      }
      pvVar3 = operator_new(0x10);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      else {
        local_48 = (undefined4 *)FUN_0046ddd0();
      }
      DAT_007a8b80 = local_48;
      if (param_1 == 0xf) {
        local_48[2] = 0;
      }
      else {
        local_48[2] = 1;
      }
      break;
    case 0x10:
      local_28 = 1;
      cVar1 = FUN_0040a200(&local_28);
      if (cVar1 == '\0') {
        FUN_00404980(1);
      }
      else {
        FUN_00404980(0);
        FUN_00402240(&DAT_0071568f,1,FUN_004c8240,0);
      }
      break;
    case 0x11:
switchD_004c775e_caseD_11:
      if (DAT_007a22dc == 0) {
        FUN_005a9c90(DAT_009e3f6c);
      }
      break;
    case 0x12:
      break;
    case 0x13:
      if (DAT_007a22dc == 0) {
        FUN_005a9c50(DAT_009dfae0);
      }
      break;
    case 0x14:
      FUN_0043c500(0);
      break;
    case 0x16:
      FUN_004c7170(0);
      break;
    case 0x18:
      if (-1 < DAT_009dfac8) {
        DAT_007ab4ff = '\x01' - (DAT_007ab4ff != '\0');
      }
      break;
    case 0x1a:
      if (DAT_007aafe0 == 0x3b5) {
        if (DAT_007ab4e0 == '\0') {
          FUN_0043c9e0();
          DAT_007ab4e0 = '\x01';
          FUN_0057e4c0(1000,FUN_004c7000,0);
        }
      }
      else {
        FUN_0043c8b0();
      }
      break;
    case 0x1b:
      local_15 = '\0';
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        if ((&DAT_009e22c8)[local_1c] != 0) {
          local_15 = '\x01';
          (**(code **)(*(int *)(&DAT_009e22c8)[local_1c] + 0x24))();
          (&DAT_009e22c8)[local_1c] = 0;
        }
      }
      if (DAT_007a8b80 != (undefined4 *)0x0) {
        local_24 = DAT_007a8b80;
        local_20 = DAT_007a8b80;
        if (DAT_007a8b80 != (undefined4 *)0x0) {
          (**(code **)*DAT_007a8b80)(1);
        }
        DAT_007a8b80 = (undefined4 *)0x0;
      }
      if (DAT_007a8680 != 0) {
        FUN_0045c7a0();
      }
      if (DAT_009dfeae != '\0') {
        DAT_009dfed2 = 1;
      }
      if (((local_15 == '\0') && (DAT_009e23e4 != '\0')) &&
         ((cVar1 = FUN_005ca240(DAT_009e23c4), cVar1 == '\0' ||
          (cVar1 = FUN_005ca240(DAT_009e23d8), cVar1 == '\0')))) {
        cVar1 = FUN_005ca240(DAT_009e23e0);
        if (cVar1 != '\0') {
          FUN_005ca270(DAT_009e23e0);
        }
        cVar1 = FUN_005ca240(DAT_009e23dc);
        if (cVar1 != '\0') {
          FUN_005ca270(DAT_009e23dc);
        }
      }
      break;
    case 0x20:
      if ((param_2 & 0x2000) != 0) {
        FUN_0041e7e0(0x20,param_2,local_14);
      }
    }
    goto LAB_004c8107;
  }
  if (param_1 < 0x8031) {
    if (param_1 == 0x8030) {
      iVar5 = FUN_0057e7c0();
      if (2000 < (uint)(iVar5 - _DAT_007abb54)) {
        _DAT_007abb54 = FUN_0057e7c0();
        FUN_00566ee0(&DAT_007158cc,0x58,6);
      }
      goto LAB_004c8107;
    }
    if (param_1 == 0x1070) {
      (**(code **)(*DAT_009e2dfc + 0x58))(0);
      goto LAB_004c8107;
    }
    if (param_1 == 0x1071) {
      (**(code **)(*DAT_009e2dfc + 0x58))(1);
      goto LAB_004c8107;
    }
    if (param_1 == 0x1072) {
      (**(code **)(*DAT_009e2dfc + 0x58))(2);
      goto LAB_004c8107;
    }
switchD_004c775e_caseD_2:
    if ((((((0x1f < param_1) && (param_1 < 0x7f)) || (param_1 == 0x1026)) ||
         ((param_1 == 0x1025 || (param_1 == 0x102e)))) ||
        ((param_1 == 0x1027 || ((param_1 == 0x1024 || (param_1 == 0x1023)))))) ||
       (param_1 == 0x1028)) {
      FUN_0040dec0(param_1,param_2);
    }
  }
  else {
    switch(param_1) {
    case 0x8031:
    case 0x8057:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((((cVar1 == '\0') &&
           (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) &&
          (*(short *)(DAT_009dfec8 + 0x18) != 0xea6)) &&
         ((*(short *)(DAT_009dfec8 + 0x18) != 0xebf && (*(short *)(DAT_009dfec8 + 0x18) != 0xf12))))
      {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 == '\0') {
              if (*(short *)(DAT_009dfec8 + 0x18) == 0x28ad) {
                FUN_004161d0(0x44,1);
              }
              else {
                FUN_00416260(0x44);
              }
            }
            else {
              FUN_004161d0(0x44,1);
            }
          }
          else {
            FUN_004161d0(0x43,1);
          }
        }
        else {
          FUN_004161d0(0x44,1);
        }
      }
      else {
        FUN_004161d0(0x44,0);
      }
      break;
    case 0x8032:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 == '\0') {
              if (*(short *)(DAT_009dfec8 + 0x18) != 0x28ad) {
                FUN_00416260(0x45);
              }
            }
            else {
              FUN_004161d0(0x45,1);
            }
          }
          else {
            FUN_004161d0(0x44,1);
          }
        }
        else {
          FUN_004161d0(0x45,1);
        }
      }
      else {
        FUN_004161d0(0x45,0);
      }
      break;
    case 0x8033:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 == '\0') {
              if (*(short *)(DAT_009dfec8 + 0x18) != 0x28ad) {
                FUN_00416260(0x43);
              }
            }
            else {
              FUN_004161d0(0x43,1);
            }
          }
          else {
            FUN_004161d0(0x45,1);
          }
        }
        else {
          FUN_004161d0(0x43,1);
        }
      }
      else {
        FUN_004161d0(0x43,0);
      }
      break;
    case 0x8034:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) {
        cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          FUN_00416260(0x42);
        }
        else {
          FUN_004161d0(0x42,1);
        }
      }
      else {
        FUN_004161d0(0x42,0);
      }
      break;
    default:
      goto switchD_004c775e_caseD_2;
    case 0x8045:
      if (DAT_007ab4c4 == 3) {
        FUN_004046a0(FUN_004c8200,0xf,0x3ff);
      }
      break;
    case 0x8048:
      break;
    case 0x804a:
      break;
    case 0x8058:
      goto switchD_004c775e_caseD_11;
    case 0x8071:
      if (DAT_007a83e0 == '\0') {
        DAT_007669cc = DAT_007669cc + 1;
        if (DAT_007669cc == 8) {
          DAT_007669cc = 4;
        }
        cVar1 = FUN_00446810(DAT_007aa9f8,DAT_007aa9f4);
        if (cVar1 == '\0') {
          uVar9 = 0xffffffff;
          uVar8 = 0xffffffff;
          uVar6 = DAT_00762ac0;
          uVar7 = DAT_00762a94;
          uVar4 = FUN_004021a0(0x6bf);
          FUN_00436e60(uVar4,uVar6,uVar7,uVar8,uVar9);
        }
        FUN_004465d0(DAT_007669cc);
      }
      break;
    case 0x8072:
      FUN_0060ade0(uVar2);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if ((cVar1 != '\0') &&
         (iVar5 = strcmp((char *)((int)DAT_007a8d94 + 0x18a),s_option11_0071589c), iVar5 == 0)) {
        FUN_00494ff0();
        (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007158a8,0,0);
      }
    }
  }
LAB_004c8107:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c8200  FUN_004c8200  size=54 ===== */

void FUN_004c8200(void)

{
  if ((DAT_008bf300 != 0) && (DAT_008bf300 != DAT_009dfec8)) {
    FUN_00566ee0(&DAT_00715840,0x29,0,*(undefined4 *)(DAT_008bf300 + 0xc));
  }
  return;
}



/* ===== 4c8240  FUN_004c8240  size=50 ===== */

void FUN_004c8240(int param_1,char *param_2)

{
  if (param_1 == 0) {
    if (*param_2 == '\0') {
      FUN_00404830(0);
    }
    else {
      FUN_00404830(param_2);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 4c8280  FUN_004c8280  size=2086 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8280(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *local_44;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee55b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 < 0x102f) {
    if (param_1 == 0x102e) {
      if ((*(char *)(DAT_009dfec8 + 8) == '\0') &&
         (cVar1 = FUN_005a9600(DAT_007a9124), cVar1 != '\0')) {
        FUN_004b5160();
      }
      goto switchD_004c82de_caseD_2;
    }
    switch(param_1) {
    case 1:
      FUN_005a9c90(DAT_009e33e8);
      break;
    case 3:
      FUN_004c7200(0);
      break;
    case 4:
      if (DAT_009e302c != (int *)0x0) {
        (**(code **)(*DAT_009e302c + 0x34))();
      }
      break;
    case 5:
      FUN_005fd590();
      break;
    case 8:
      if (param_2 != 0) {
        FUN_004cb5f0(0);
      }
      break;
    case 9:
      if (DAT_007a22dc == 0) {
        FUN_005a9c50(DAT_007a9124);
      }
      break;
    case 0xf:
      if (DAT_007a8b80 != (undefined4 *)0x0) {
        if (DAT_007a8b80 != (undefined4 *)0x0) {
          (**(code **)*DAT_007a8b80)(1);
        }
        DAT_007a8b80 = (undefined4 *)0x0;
      }
      pvVar3 = operator_new(0x10);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_44 = (undefined4 *)0x0;
      }
      else {
        local_44 = (undefined4 *)FUN_0046ddd0();
      }
      DAT_007a8b80 = local_44;
      if (param_1 == 0xf) {
        local_44[2] = 0;
      }
      else {
        local_44[2] = 1;
      }
      break;
    case 0x10:
      local_24 = 1;
      cVar1 = FUN_0040a200(&local_24);
      if (cVar1 == '\0') {
        FUN_00404980(1);
      }
      else {
        FUN_00404980(0);
        FUN_00402240(&DAT_0071569e,1,FUN_004c8240,0);
      }
      break;
    case 0x11:
      goto switchD_004c82de_caseD_11;
    case 0x13:
      if (DAT_007a22dc == 0) {
        FUN_005a9c50(DAT_009dfae0);
      }
      break;
    case 0x14:
      FUN_0043c500(0);
      break;
    case 0x16:
      FUN_004c7170(0);
      break;
    case 0x18:
      if (-1 < DAT_009dfac8) {
        DAT_007ab4ff = '\x01' - (DAT_007ab4ff != '\0');
      }
      break;
    case 0x1a:
      if (DAT_007ab4e0 == '\0') {
        FUN_0043c9e0();
        DAT_007ab4e0 = '\x01';
        FUN_0057e4c0(1000,FUN_004c7000,0);
      }
      break;
    case 0x1b:
      for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
        if ((&DAT_009e22c8)[local_18] != 0) {
          (**(code **)(*(int *)(&DAT_009e22c8)[local_18] + 0x24))();
          (&DAT_009e22c8)[local_18] = 0;
        }
      }
      if (DAT_007a8b80 != (undefined4 *)0x0) {
        local_20 = DAT_007a8b80;
        local_1c = DAT_007a8b80;
        if (DAT_007a8b80 != (undefined4 *)0x0) {
          (**(code **)*DAT_007a8b80)(1);
        }
        DAT_007a8b80 = (undefined4 *)0x0;
      }
      if (DAT_007a8680 != 0) {
        FUN_0045c7a0();
      }
      if (DAT_009dfeae != '\0') {
        DAT_009dfed2 = 1;
      }
      break;
    case 0x20:
      if ((param_2 & 0x2000) != 0) {
        FUN_0041e7e0(0x20,param_2,local_14);
      }
    }
  }
  else {
    if (param_1 < 0x8031) {
      if (param_1 == 0x8030) {
        iVar5 = FUN_0057e7c0();
        if (2000 < (uint)(iVar5 - _DAT_007abb54)) {
          _DAT_007abb54 = FUN_0057e7c0();
          FUN_00566ee0(&DAT_007158e8,0x58,6);
        }
      }
      else if (param_1 == 0x1070) {
        (**(code **)(*DAT_009e2dfc + 0x58))(0);
      }
      else if (param_1 == 0x1071) {
        (**(code **)(*DAT_009e2dfc + 0x58))(1);
      }
      else if (param_1 == 0x1072) {
        (**(code **)(*DAT_009e2dfc + 0x58))(2);
      }
      goto switchD_004c82de_caseD_2;
    }
    switch(param_1) {
    case 0x8031:
    case 0x8057:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((((cVar1 == '\0') &&
           (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) &&
          (*(short *)(DAT_009dfec8 + 0x18) != 0xea6)) &&
         ((*(short *)(DAT_009dfec8 + 0x18) != 0xebf && (*(short *)(DAT_009dfec8 + 0x18) != 0xf12))))
      {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 == '\0') {
              if (*(short *)(DAT_009dfec8 + 0x18) == 0x28ad) {
                FUN_004161d0(0x44,0);
              }
            }
            else {
              FUN_004161d0(0x42,0);
            }
          }
          else {
            FUN_004161d0(0x43,0);
          }
        }
        else {
          FUN_004161d0(0x43,0);
        }
      }
      else {
        FUN_004161d0(0x44,0);
      }
      break;
    case 0x8032:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 != '\0') {
              FUN_004161d0(0x43,0);
            }
          }
          else {
            FUN_004161d0(0x44,0);
          }
        }
        else {
          FUN_004161d0(0x44,0);
        }
      }
      else {
        FUN_004161d0(0x45,0);
      }
      break;
    case 0x8033:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 != '\0') {
              FUN_004161d0(0x44,0);
            }
          }
          else {
            FUN_004161d0(0x45,0);
          }
        }
        else {
          FUN_004161d0(0x45,0);
        }
      }
      else {
        FUN_004161d0(0x43,0);
      }
      break;
    case 0x8034:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if (cVar1 == '\0') {
        cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 != '\0') {
          FUN_004161d0(0x45,0);
        }
      }
      else {
        FUN_004161d0(0x42,0);
      }
      break;
    case 0x8045:
      if (DAT_007ab4c4 == 3) {
        FUN_004046a0(FUN_004c8200,0xf,0x3ff);
      }
      break;
    case 0x8058:
switchD_004c82de_caseD_11:
      if (DAT_007a22dc == 0) {
        FUN_005a9c90(DAT_009e3f6c);
      }
      break;
    case 0x8071:
      if (DAT_007a83e0 == '\0') {
        DAT_007669cc = DAT_007669cc + 1;
        if (DAT_007669cc == 8) {
          DAT_007669cc = 4;
        }
        cVar1 = FUN_00446810(DAT_007aa9f8,DAT_007aa9f4);
        if (cVar1 == '\0') {
          uVar9 = 0xffffffff;
          uVar8 = 0xffffffff;
          uVar6 = DAT_00762ac0;
          uVar7 = DAT_00762a94;
          uVar4 = FUN_004021a0(0x6bf);
          FUN_00436e60(uVar4,uVar6,uVar7,uVar8,uVar9);
        }
        FUN_004465d0(DAT_007669cc);
      }
      break;
    case 0x8072:
      FUN_0060ade0(uVar2);
    }
  }
switchD_004c82de_caseD_2:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c8b90  FUN_004c8b90  size=726 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8b90(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puStack_44;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  undefined1 auStack_14 [4];
  int local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_006ee58b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((param_1 == 0x4d) || (param_1 == 0x6d)) {
    if ((DAT_009e23e8 == 4) || (DAT_009dfec8 == 0)) {
      FUN_00436fd0(0x6c6,DAT_00762ac0,DAT_00762a98);
    }
    else if (DAT_007a22dc == 0) {
      cVar1 = FUN_005ca240(DAT_009e23ec);
      if (cVar1 == '\0') {
        FUN_00443420();
        FUN_00443420();
        FUN_005c9b50(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                     *(undefined4 *)(DAT_009dfec8 + 0x38));
        FUN_005ca270(DAT_009e23ec);
      }
      else {
        FUN_005ca270(DAT_009e23ec);
      }
    }
    goto LAB_004c9507;
  }
  if ((0x30 < param_1) && (param_1 < 0x39)) {
    if (DAT_009e2dfc != (int *)0x0) {
      FUN_005fabf0(param_1 + -0x31,0);
    }
    goto LAB_004c9507;
  }
  if (param_1 < 0x102f) {
    if (param_1 == 0x102e) {
      if ((*(char *)(DAT_009dfec8 + 8) == '\0') &&
         (cVar1 = FUN_005a9600(DAT_007a9124), cVar1 != '\0')) {
        FUN_004b5160();
      }
      goto LAB_004c9507;
    }
    switch(param_1) {
    case 4:
      if (DAT_009e302c != (int *)0x0) {
        (**(code **)(*DAT_009e302c + 0x34))();
      }
      break;
    case 5:
      FUN_005fd590();
      break;
    default:
      goto LAB_004c94ac;
    case 0x10:
      uStack_24 = 1;
      cVar1 = FUN_0040a200(&uStack_24);
      if (cVar1 == '\0') {
        FUN_00404980(1);
      }
      else {
        FUN_00404980(0);
        FUN_00402240(&DAT_0071569f,1,FUN_004c8240,0);
      }
      break;
    case 0x18:
      if (-1 < DAT_009dfac8) {
        DAT_007ab4ff = '\x01' - (DAT_007ab4ff != '\0');
      }
      break;
    case 0x1a:
      FUN_0043c9e0();
      break;
    case 0x1b:
      for (iStack_18 = 0; iStack_18 < 4; iStack_18 = iStack_18 + 1) {
        if ((&DAT_009e22c8)[iStack_18] != 0) {
          (**(code **)(*(int *)(&DAT_009e22c8)[iStack_18] + 0x24))();
          (&DAT_009e22c8)[iStack_18] = 0;
        }
      }
      if (DAT_007a8b80 != (undefined4 *)0x0) {
        puStack_20 = DAT_007a8b80;
        puStack_1c = DAT_007a8b80;
        if (DAT_007a8b80 != (undefined4 *)0x0) {
          (**(code **)*DAT_007a8b80)(1);
        }
        DAT_007a8b80 = (undefined4 *)0x0;
      }
      if (DAT_007a8680 != 0) {
        FUN_0045c7a0();
      }
      if (DAT_009dfeae != '\0') {
        DAT_009dfed2 = 1;
      }
      if (DAT_007a22dc == 0) {
        FUN_005a9cf0(DAT_009e3f6c);
      }
      break;
    case 0x20:
      if ((param_2 & 0x2000) != 0) {
        FUN_0041e7e0(0x20,param_2,auStack_14);
      }
      break;
    case 0x2d:
      break;
    case 0x3d:
      if (DAT_007a8b80 != (undefined4 *)0x0) {
        if (DAT_007a8b80 != (undefined4 *)0x0) {
          (**(code **)*DAT_007a8b80)(1);
        }
        DAT_007a8b80 = (undefined4 *)0x0;
      }
      pvVar3 = operator_new(0x10);
      uStack_8 = 0;
      if (pvVar3 == (void *)0x0) {
        puStack_44 = (undefined4 *)0x0;
      }
      else {
        puStack_44 = (undefined4 *)FUN_0046ddd0();
      }
      DAT_007a8b80 = puStack_44;
      if (param_1 == 0xf) {
        puStack_44[2] = 0;
      }
      else {
        puStack_44[2] = 1;
      }
      break;
    case 0x43:
    case 99:
      (**(code **)(*DAT_009e33e8 + 0x30))(1);
      break;
    case 0x48:
    case 0x68:
      FUN_004cb5f0(0);
      break;
    case 0x4f:
    case 0x6f:
      FUN_004c7200(0);
      break;
    case 0x53:
    case 0x73:
      if (DAT_007a22dc == 0) {
        FUN_005a9c50(DAT_009dfae0);
      }
      break;
    case 0x56:
    case 0x76:
      if (DAT_007a22dc == 0) {
        FUN_005a9c50(DAT_007a9124);
      }
      break;
    case 0x58:
    case 0x78:
      FUN_004c7170(0);
      break;
    case 0x5d:
      FUN_0043c500(0);
    }
    goto LAB_004c9507;
  }
  if (param_1 < 0x8031) {
    if (param_1 == 0x8030) {
      iVar5 = FUN_0057e7c0();
      if (2000 < (uint)(iVar5 - _DAT_007abb54)) {
        _DAT_007abb54 = FUN_0057e7c0();
        FUN_00566ee0(&DAT_0071591c,0x58,6);
      }
      goto LAB_004c9507;
    }
    if (param_1 == 0x1070) {
      (**(code **)(*DAT_009e2dfc + 0x58))(0);
      goto LAB_004c9507;
    }
    if (param_1 == 0x1071) {
      (**(code **)(*DAT_009e2dfc + 0x58))(1);
      goto LAB_004c9507;
    }
    if (param_1 == 0x1072) {
      (**(code **)(*DAT_009e2dfc + 0x58))(2);
      goto LAB_004c9507;
    }
LAB_004c94ac:
    if ((((0x1f < param_1) && (param_1 < 0x7f)) || (param_1 == 0x1026)) ||
       ((((param_1 == 0x1025 || (param_1 == 0x102e)) ||
         ((param_1 == 0x1027 || ((param_1 == 0x1024 || (param_1 == 0x1023)))))) ||
        (param_1 == 0x1028)))) {
      FUN_0040dec0(param_1,param_2);
    }
  }
  else {
    switch(param_1) {
    case 0x8031:
    case 0x8057:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((((cVar1 == '\0') &&
           (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) &&
          (*(short *)(DAT_009dfec8 + 0x18) != 0xea6)) &&
         ((*(short *)(DAT_009dfec8 + 0x18) != 0xebf && (*(short *)(DAT_009dfec8 + 0x18) != 0xf12))))
      {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 != '\0') {
              FUN_004161d0(0x42,0);
            }
          }
          else {
            FUN_004161d0(0x43,0);
          }
        }
        else {
          FUN_004161d0(0x43,0);
        }
      }
      else {
        FUN_004161d0(0x44,0);
      }
      break;
    case 0x8032:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 != '\0') {
              FUN_004161d0(0x43,0);
            }
          }
          else {
            FUN_004161d0(0x44,0);
          }
        }
        else {
          FUN_004161d0(0x44,0);
        }
      }
      else {
        FUN_004161d0(0x45,0);
      }
      break;
    case 0x8033:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_00401190((int)*(short *)(DAT_009dfec8 + 0x18)), cVar1 == '\0')) {
        cVar1 = FUN_004010f0((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 == '\0') {
          cVar1 = FUN_00401130((int)*(short *)(DAT_009dfec8 + 0x18));
          if (cVar1 == '\0') {
            cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
            if (cVar1 != '\0') {
              FUN_004161d0(0x44,0);
            }
          }
          else {
            FUN_004161d0(0x45,0);
          }
        }
        else {
          FUN_004161d0(0x45,0);
        }
      }
      else {
        FUN_004161d0(0x43,0);
      }
      break;
    case 0x8034:
      cVar1 = FUN_004c7300((int)*(short *)(DAT_009dfec8 + 0x18));
      if (cVar1 == '\0') {
        cVar1 = FUN_00401110((int)*(short *)(DAT_009dfec8 + 0x18));
        if (cVar1 != '\0') {
          FUN_004161d0(0x45,0);
        }
      }
      else {
        FUN_004161d0(0x42,0);
      }
      break;
    default:
      goto LAB_004c94ac;
    case 0x8045:
      if (DAT_007ab4c4 == 3) {
        FUN_004046a0(FUN_004c8200,0xf,0x3ff);
      }
      break;
    case 0x8048:
      break;
    case 0x804a:
      break;
    case 0x8071:
      if (DAT_007a83e0 == '\0') {
        DAT_007669cc = DAT_007669cc + 1;
        if (DAT_007669cc == 8) {
          DAT_007669cc = 4;
        }
        cVar1 = FUN_00446810(DAT_007aa9f8,DAT_007aa9f4);
        if (cVar1 == '\0') {
          uVar9 = 0xffffffff;
          uVar8 = 0xffffffff;
          uVar6 = DAT_00762ac0;
          uVar7 = DAT_00762a94;
          uVar4 = FUN_004021a0(0x6bf);
          FUN_00436e60(uVar4,uVar6,uVar7,uVar8,uVar9);
        }
        FUN_004465d0(DAT_007669cc);
      }
      break;
    case 0x8072:
      FUN_0060ade0(uVar2);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if ((cVar1 != '\0') &&
         (iVar5 = strcmp((char *)((int)DAT_007a8d94 + 0x18a),s_option11_007158ec), iVar5 == 0)) {
        FUN_00494ff0();
        (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007158f8,0,0);
      }
    }
  }
LAB_004c9507:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4c9640  FUN_004c9640  size=791 ===== */

void FUN_004c9640(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  if (((param_2 & 0x4000) == 0) || (param_1 != 0x1011)) {
    DAT_007ab1fe = 0;
  }
  else {
    DAT_007ab1fe = 1;
  }
  if ((param_2 & 0x4000) != 0) {
    if (param_1 == 0x1011) {
      iVar2 = FUN_00402830();
      if (*(int *)(iVar2 + 0x204) < 2) {
        iVar2 = FUN_00402830();
        *(int *)(iVar2 + 0x204) = *(int *)(iVar2 + 0x204) + 1;
      }
    }
    else {
      iVar2 = FUN_00402830();
      *(undefined4 *)(iVar2 + 0x204) = 0;
    }
  }
  if ((param_1 == 0x1011) && (param_3 == 0x101)) {
    iVar2 = func_0x02d70b27();
    iVar3 = FUN_00402830();
    if ((uint)(iVar2 - *(int *)(iVar3 + 0x200)) < 500) {
      iVar2 = FUN_00402830();
      if ((1 < *(int *)(iVar2 + 0x204)) && (DAT_007ab549 == '\0')) {
        FUN_00603e00(DAT_00773026 == '\0');
      }
      iVar2 = FUN_00402830();
      *(undefined4 *)(iVar2 + 0x204) = 0;
      iVar2 = FUN_00402830();
      *(undefined4 *)(iVar2 + 0x200) = 0;
    }
    else {
      iVar3 = FUN_00402830();
      *(int *)(iVar3 + 0x200) = iVar2;
    }
  }
  if (((param_2 & 0x8000) == 0) || (param_1 != 0x1012)) {
    DAT_007ab1fd = 0;
    DAT_007ab52b = 0;
  }
  else {
    DAT_007ab1fd = 1;
    DAT_007ab52b = 1;
  }
  if (((param_1 == 0x1011) || (param_1 == 0x1012)) && (DAT_008bf304 != 0)) {
    FUN_004ea7a0(DAT_007abb90,DAT_007abb94,0);
  }
  if (((DAT_009e2fa4 == (int *)0x0) ||
      (cVar1 = (**(code **)(*DAT_009e2fa4 + 0x28))(param_1,param_2), cVar1 == '\0')) &&
     ((DAT_007a8680 == 0 || (cVar1 = FUN_0045af40(param_1,param_2), cVar1 == '\0')))) {
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      if (((&DAT_009e22c8)[local_10] != 0) &&
         (cVar1 = (**(code **)(*(int *)(&DAT_009e22c8)[local_10] + 0x28))(param_1,param_2),
         cVar1 != '\0')) {
        return;
      }
    }
    cVar1 = FUN_0067c560(param_1,param_2);
    if ((((cVar1 == '\0') &&
         ((DAT_009e2428 == (int *)0x0 ||
          (cVar1 = (**(code **)(*DAT_009e2428 + 0x28))(param_1,param_2), cVar1 == '\0')))) &&
        ((DAT_009e0240 == (int *)0x0 ||
         (cVar1 = (**(code **)(*DAT_009e0240 + 0x28))(param_1,param_2), cVar1 == '\0')))) &&
       (((DAT_009e23e4 == '\0' ||
         (cVar1 = (**(code **)(*DAT_009e23ec + 0x28))(param_1,param_2), cVar1 == '\0')) &&
        (cVar1 = FUN_00443de0(param_1,param_2), cVar1 == '\0')))) {
      FUN_004c7620(param_1,param_2);
      FUN_004c7700(param_1,param_2);
    }
  }
  return;
}



/* ===== 4c9960  FUN_004c9960  size=122 ===== */

undefined4 FUN_004c9960(int param_1,int param_2)

{
  char cVar1;
  
  if (((DAT_007ab4c4 == 3) && (param_1 == 0x105)) && (FUN_004f37c0(), param_2 == 0xd)) {
    cVar1 = FUN_004464b0(DAT_007669d0);
    if (cVar1 == '\0') {
      func_0x02df0b04(0);
    }
    if (DAT_007ab4c4 == 3) {
      FUN_004c99e0();
      if (DAT_009e2430 != '\0') {
        FUN_005f15e0();
      }
      return 1;
    }
    FUN_005f15e0();
  }
  return 0;
}



/* ===== 4c99e0  FUN_004c99e0  size=2358 ===== */

void FUN_004c99e0(void)

{
  FUN_004da640();
  FUN_00444130(DAT_007a83f0);
  if (DAT_007a8680 != 0) {
    *(undefined4 *)(DAT_007a8680 + 0x150) = DAT_007a83f0;
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007a8b80 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2de8 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2e54 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007a8d90 != 0) {
    FUN_00444130(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007a9124 != 0) {
    (**(code **)(**(int **)(DAT_007a9124 + 8) + 4))(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_008bf9e0 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dc5cc != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_00780b94 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007a867c != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_008ccca8 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009df548 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if ((DAT_008ccc94 != 0) && (*(int *)(DAT_008ccc94 + 8) != 0)) {
    FUN_00444130(DAT_007a83f0);
  }
  if ((DAT_007a911c != 0) && (*(int *)(DAT_007a911c + 0x10) != 0)) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dfae0 != 0) {
    (**(code **)(**(int **)(DAT_009dfae0 + 8) + 4))(DAT_007a83f0);
  }
  if (DAT_009e2e6c != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_0077fd1c != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_0077fd18 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007aa9e4 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007aa9e0 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007aa9dc != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007aa9d8 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_00780864 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_00780860 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_00780868 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_00780870 != 0) {
    (**(code **)(**(int **)(DAT_00780870 + 8) + 4))(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007a8684 != 0) {
    (**(code **)(**(int **)(DAT_007a8684 + 8) + 4))(DAT_007a83f0);
  }
  if (DAT_009e02a0 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (*(int *)(DAT_009e02a4 + 8) != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dfe34 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e0250 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_00780b84 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_008ccc80 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dfdf4 != 0) {
    (**(code **)(**(int **)(DAT_009dfdf4 + 8) + 4))(DAT_007a83f0);
  }
  if (DAT_009dfae0 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dfe48 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dfdec != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dfde4 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dc908 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2354 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_008c4bc0 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2420 != 0) {
    FUN_00444130(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2408 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2404 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e23d8 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e23c4 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e23e0 != 0) {
    FUN_00444130(DAT_007a83f0);
    (**(code **)(**(int **)(DAT_009e23e0 + 0x2c) + 4))(DAT_007a83f0);
    (**(code **)(**(int **)(DAT_009e23e0 + 0x30) + 4))(DAT_007a83f0);
  }
  if (DAT_009e23dc != 0) {
    FUN_00444130(DAT_007a83f0);
    (**(code **)(**(int **)(DAT_009e23e0 + 0x2c) + 4))(DAT_007a83f0);
    (**(code **)(**(int **)(DAT_009e23e0 + 0x30) + 4))(DAT_007a83f0);
  }
  if (DAT_009e23f0 != (int *)0x0) {
    (**(code **)(*DAT_009e23f0 + 4))(DAT_007a83f0);
  }
  if (DAT_009e23d4 != (int *)0x0) {
    (**(code **)(*DAT_009e23d4 + 4))(DAT_007a83f0);
  }
  if (DAT_009e23cc != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e23c8 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e0244 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007a8b8c != 0) {
    (**(code **)(**(int **)(DAT_007a8b8c + 8) + 4))(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2dfc != 0) {
    FUN_00444130(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
    FUN_00580500(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_008ccc7c != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009dfdf4 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_007a8684 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e2428 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_009e0240 != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  if (DAT_008c4bd8 != 0) {
    FUN_00444130(DAT_007a83f0);
    (**(code **)(**(int **)(DAT_008c4bd8 + 0x38) + 4))(DAT_007a83f0);
  }
  if (DAT_009e2fa4 != 0) {
    FUN_00623e90(DAT_007a83f0);
  }
  return;
}



/* ===== 4ca320  FUN_004ca320  size=316 ===== */

void FUN_004ca320(void)

{
  char cVar1;
  undefined4 local_c;
  
  DAT_007aadba = 1;
  if (*(char *)(DAT_009e3f6c + 0x84) != '\0') {
    FUN_005a9c90(DAT_009e3f6c);
  }
  if (*(char *)(DAT_009e3f68 + 0x84) != '\0') {
    FUN_005a9c90(DAT_009e3f68);
  }
  cVar1 = FUN_004ec240();
  if (cVar1 == '\0') {
    cVar1 = FUN_005a9600(DAT_009dc5cc);
    if (cVar1 == '\0') {
      FUN_005a9c90(DAT_009e3f6c);
    }
  }
  local_c = 0x7a610;
  if ((0x3f8 < DAT_007686cc) && (DAT_007686cc < 0x400)) {
    local_c = 0x1b7c12;
  }
  DAT_007ab1f0 = func_0x02e00329(DAT_007ab4dc,0x29a,local_c,0);
  if ((DAT_008bf304 != 0) && (DAT_007a22dc == DAT_008bf304)) {
    DAT_008bf1fc = 0;
    DAT_007a22dc = 0;
  }
  FUN_0055fde0(0);
  *(undefined1 *)(DAT_009dfec8 + 0x25) = 0;
  FUN_005f9bc0();
  DAT_009dfe88 = DAT_009dfe88 + -15000;
  FUN_00560d90();
  FUN_00507670();
  FUN_004f6660(0x12);
  return;
}



/* ===== 4ca460  FUN_004ca460  size=145 ===== */

int * FUN_004ca460(int *param_1,int param_2,int param_3)

{
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  FUN_0040cf40();
  switch(DAT_007669cc) {
  case 0:
  case 4:
    local_c = param_2 << 1;
    local_8 = param_3 << 1;
    break;
  case 1:
  case 5:
    FUN_0040cf50(local_14,&param_2);
    break;
  case 2:
  case 6:
    local_c = (param_2 << 1) / 3;
    local_8 = (param_3 << 1) / 3;
    break;
  case 3:
  case 7:
    local_c = param_2 >> 1;
    local_8 = param_3 >> 1;
  }
  *param_1 = local_c;
  param_1[1] = local_8;
  return param_1;
}



/* ===== 4ca520  FUN_004ca520  size=1753 ===== */

void FUN_004ca520(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [8];
  undefined1 local_1c [11];
  char local_11;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004ca460(&local_c,param_3,param_4);
  FUN_0040cf50(local_1c,&local_c);
  puVar4 = &local_c;
  puVar3 = local_24;
  FUN_00402830(puVar3,puVar4);
  FUN_0040cf50(puVar3,puVar4);
  FUN_0067c8d0(param_1,param_2,local_c,local_8);
  if (((((DAT_009e2fa4 == (int *)0x0) ||
        (cVar1 = (**(code **)(*DAT_009e2fa4 + 0x2c))(param_1,param_2,local_c,local_8), cVar1 == '\0'
        )) && ((DAT_009e22bc == (int *)0x0 ||
               ((DAT_007a1855 == '\0' ||
                (cVar1 = (**(code **)(*DAT_009e22bc + 0x2c))(param_1,param_2,local_c,local_8),
                cVar1 == '\0')))))) &&
      ((DAT_008ccc88 == '\0' ||
       (cVar1 = (**(code **)(*DAT_008ccc7c + 0x2c))(param_1,param_2,local_c,local_8), cVar1 == '\0')
       ))) && (((DAT_009e2e54 == (int *)0x0 ||
                (cVar1 = (**(code **)(*DAT_009e2e54 + 0x2c))(param_1,param_2,local_c,local_8),
                cVar1 == '\0')) &&
               (((DAT_009e2de8 == (int *)0x0 ||
                 (cVar1 = (**(code **)(*DAT_009e2de8 + 0x2c))(param_1,param_2,local_c,local_8),
                 cVar1 == '\0')) &&
                ((((DAT_009e23e4 == '\0' || (DAT_009e23ec == (int *)0x0)) ||
                  (cVar1 = (**(code **)(*DAT_009e23ec + 0x2c))(param_1,param_2,local_c,local_8),
                  cVar1 == '\0')) &&
                 ((DAT_007a8b80 == (int *)0x0 ||
                  (cVar1 = (**(code **)(*DAT_007a8b80 + 0x2c))(param_1,param_2,local_c,local_8),
                  cVar1 == '\0')))))))))) {
    if ((DAT_007aafe0 == 0x3a4) &&
       (((param_1 == 0x200 && ((param_2 & 1) != 0)) || (param_1 == 0x201)))) {
      if ((DAT_007aa9e4 != (int *)0x0) && (cVar1 = FUN_005a9600(DAT_007aa9e4), cVar1 != '\0')) {
        FUN_00587ab0();
        FUN_00587ab0();
        FUN_00587ab0();
        FUN_00587ab0();
        (**(code **)(*DAT_007aa9e4 + 8))();
      }
      if ((DAT_007a867c != (int *)0x0) && (cVar1 = FUN_005a9600(DAT_007a867c), cVar1 != '\0')) {
        FUN_00587ab0();
        FUN_00587ab0();
        (**(code **)(*DAT_007a867c + 8))();
      }
      if ((DAT_00780868 != (int *)0x0) && (cVar1 = FUN_005a9600(DAT_00780868), cVar1 != '\0')) {
        FUN_00587ab0();
        FUN_00587ab0();
        (**(code **)(*DAT_00780868 + 8))();
      }
      if ((DAT_00780864 != (int *)0x0) && (cVar1 = FUN_005a9600(DAT_00780864), cVar1 != '\0')) {
        FUN_00587ab0();
        FUN_00587ab0();
        (**(code **)(*DAT_00780864 + 8))();
      }
      if ((DAT_00780b94 != (int *)0x0) && (cVar1 = FUN_005a9600(DAT_00780b94), cVar1 != '\0')) {
        FUN_00587ab0();
        FUN_00587ab0();
        FUN_00587ab0();
        FUN_00587ab0();
        FUN_00587ab0();
        (**(code **)(*DAT_00780b94 + 8))();
      }
    }
    if ((((DAT_009dfe3c == 0) ||
         (cVar1 = FUN_005803e0(param_1,param_2,local_c,local_8), cVar1 == '\0')) &&
        ((DAT_009e2dfc == (int *)0x0 ||
         (cVar1 = (**(code **)(*DAT_009e2dfc + 0x24))(param_1,param_2,local_c,local_8),
         cVar1 == '\0')))) &&
       ((DAT_007a8680 == 0 || (iVar2 = FUN_0045a5b0(param_1,param_2,local_c,local_8), iVar2 == 0))))
    {
      for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
        if (((&DAT_009e22c8)[local_10] != 0) &&
           (cVar1 = (**(code **)(*(int *)(&DAT_009e22c8)[local_10] + 0x2c))
                              (param_1,param_2,local_c,local_8), cVar1 != '\0')) {
          return;
        }
      }
      cVar1 = FUN_0067c700(param_1,param_2,local_c,local_8);
      if ((((cVar1 == '\0') &&
           ((DAT_009e2428 == (int *)0x0 ||
            (cVar1 = (**(code **)(*DAT_009e2428 + 0x2c))(param_1,param_2,local_c,local_8),
            cVar1 == '\0')))) &&
          ((DAT_009e0240 == (int *)0x0 ||
           (cVar1 = (**(code **)(*DAT_009e0240 + 0x2c))(param_1,param_2,local_c,local_8),
           cVar1 == '\0')))) &&
         ((((DAT_008c4bd8 == (int *)0x0 ||
            (cVar1 = (**(code **)(*DAT_008c4bd8 + 0x2c))(param_1,param_2,local_c,local_8),
            cVar1 == '\0')) &&
           ((DAT_008c4bb0 == 0 ||
            (cVar1 = FUN_00503d60(param_1,param_2,local_c,local_8), cVar1 == '\0')))) &&
          (((DAT_008c4bb0 == 0 ||
            (local_11 = FUN_00503dd0(param_1,param_2,local_c,local_8), local_11 == '\0')) ||
           (param_1 != 0x200)))))) {
        if (DAT_007ab208 != 0) {
          FUN_00443b40(param_1,param_2,local_c,local_8);
        }
        if ((((param_1 == 0x201) || (param_1 == 0x204)) &&
            ((DAT_007ab54a != '\0' && ((DAT_007ab54b != '\0' && (DAT_007ab4c4 == 3)))))) &&
           ((DAT_007ab50c == '\0' &&
            ((DAT_007aadba == '\0' && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')))))) {
          FUN_0040e830();
        }
        if (DAT_008c4bb0 == 0) {
          if (param_1 == 0x201) {
            FUN_006209b0();
          }
          FUN_004f3770(1);
        }
        else if (param_1 == 0x201) {
          FUN_006209b0();
        }
      }
    }
  }
  return;
}



/* ===== 4cac00  FUN_004cac00  size=77 ===== */

void FUN_004cac00(void)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_007ab4c4 = 5;
  DAT_0076679c = 1;
  local_14 = 0;
  local_10 = 0;
  local_c = 1;
  local_8 = 1;
  func_0x02e309e9(DAT_007ab4dc,&local_14,0);
  return;
}



/* ===== 4cac50  FUN_004cac50  size=51 ===== */

void FUN_004cac50(void)

{
  if (DAT_007ab204 != 0) {
    func_0x02d70bb2(DAT_007ab204,0);
    func_0x02d404dc(DAT_007ab204);
    DAT_007ab204 = 0;
  }
  return;
}



/* ===== 4cac90  FUN_004cac90  size=5 ===== */

void FUN_004cac90(void)

{
  return;
}



/* ===== 4caca0  FUN_004caca0  size=312 ===== */

void FUN_004caca0(void)

{
  FILE *_File;
  void *_DstBuf;
  short local_214;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy(local_20c,&DAT_007a86d8);
  strcat(local_20c,s_lwc_dat_00715920);
  _File = fopen(local_20c,&DAT_00715928);
  if (_File != (FILE *)0x0) {
    for (local_214 = 0; local_214 < 0x32; local_214 = local_214 + 1) {
      _DstBuf = operator_new(0xe);
      fread(_DstBuf,1,1,_File);
      fread((void *)((int)_DstBuf + 1),0xc,1,_File);
      FUN_00445130((int)_DstBuf + 1,0xc);
      *(undefined1 *)((int)_DstBuf + 0xd) = 0;
      FUN_004d8700(_DstBuf);
    }
    fclose(_File);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4cade0  FUN_004cade0  size=82 ===== */

void FUN_004cade0(void)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < DAT_009dff10; local_8 = local_8 + 1) {
    puVar1 = (undefined4 *)FUN_004d86c0(local_8);
    operator_delete((void *)*puVar1);
  }
  FUN_004d86e0();
  return;
}



/* ===== 4cae40  FUN_004cae40  size=82 ===== */

void FUN_004cae40(void)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < DAT_009dff1c; local_8 = local_8 + 1) {
    puVar1 = (undefined4 *)FUN_00499720(local_8);
    operator_delete((void *)*puVar1);
  }
  FUN_004d8740();
  return;
}



/* ===== 4caea0  FUN_004caea0  size=736 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004caea0(void)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_34;
  undefined1 local_28 [4];
  undefined4 local_24;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ee5bb;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00569f20(local_18);
  FUN_00537ad0();
  FUN_0043e2e0();
  FUN_004c1790();
  DAT_007a8db4 = FUN_004a17e0(s_ItemDesc_0071592c,&DAT_007a8db0);
  DAT_007a8dac = FUN_004a17e0(s_SpellDesc_00715938,&DAT_007a8da8);
  DAT_007a8da4 = FUN_004a17e0(s_ActionDesc_00715944,&DAT_007a8da0);
  FUN_004bfa50();
  if ((DAT_007aadb9 == '\0') && ((DAT_0076ba30 == 0x3b5 || (DAT_0076ba30 == 0x4e4)))) {
    DAT_007a8d98 = FUN_004a17e0(s_campaignDesc_00715950,&DAT_007a8e0c);
  }
  FUN_004cb180();
  if (DAT_007ab53c != '\0') {
    _DAT_008c4b00 = 0x9a;
  }
  cVar1 = FUN_00469d60();
  if (cVar1 != '\0') {
    iVar2 = FUN_00566070(DAT_007ab4dc,s_2130706433_007ab0f0,DAT_007667a4);
    if (iVar2 != 0) {
      cVar1 = FUN_0049f9b0();
      if (cVar1 != '\0') {
        cVar1 = FUN_004da3d0();
        if (cVar1 != '\0') {
          cVar1 = FUN_00577790(&DAT_00715960);
          if (cVar1 != '\0') {
            cVar1 = FUN_00613a60();
            if (cVar1 != '\0') {
              if (DAT_007aafec == 300) {
                FUN_00507590(s_spelldur300_tbl_00715968);
              }
              else {
                FUN_00507590(s_spelldur_tbl_00715978);
              }
              FUN_0049ed30();
              FUN_0049f850();
              FUN_004aa000();
              pvVar3 = operator_new(100);
              local_8 = 0;
              if (pvVar3 == (void *)0x0) {
                local_34 = 0;
              }
              else {
                local_34 = FUN_005adc60();
              }
              local_8 = 0xffffffff;
              DAT_009e2318 = local_34;
              FUN_004c1770(1);
              if (DAT_007ab528 == '\0') {
                FUN_005f1e70(1);
              }
              else {
                FUN_005f24b0();
                memset(local_28,0,0x10);
                local_14 = 0x10;
                thunk_EXT_FUN_772b1af0(DAT_009df53c,local_28,&local_14);
                FUN_00566ee0(s_ccssd_00715988,0xa2,6,&DAT_007aab20,&DAT_007aaaa0,local_24);
              }
              DAT_007ab1f4 = func_0x02e00329(DAT_007ab4dc,0x378,0x1cfe2,0);
              func_0x05df0000(DAT_007ab4dc,0x200,0,DAT_007abb70 & 0xffff | DAT_007abb74 << 0x10);
              func_0x02d404dc(DAT_007ab204);
              DAT_007ab204 = 0;
              FUN_004ad7e0();
              FUN_004ade00();
              FUN_004d71d0();
              FUN_004caca0();
              FUN_005afe50();
              goto LAB_004cb165;
            }
          }
        }
      }
    }
  }
  FUN_004cac00();
LAB_004cb165:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4cb180  FUN_004cb180  size=5 ===== */

void FUN_004cb180(void)

{
  return;
}



/* ===== 4cb190  FUN_004cb190  size=189 ===== */

void FUN_004cb190(void)

{
  uint local_8;
  
  if (DAT_007aaa00 < 300) {
    FUN_0057e4c0(0x21,FUN_004cb190,0);
    if ((DAT_007aadb9 == '\x03') && (DAT_007669c0 < 0x340)) {
      FUN_004c19c0(0x311,DAT_007aaa00);
    }
    else {
      FUN_004c1b00(0x32c,0x32d,DAT_007aaa00);
    }
    DAT_007aaa00 = DAT_007aaa00 + 1;
  }
  else {
    FUN_004f36f0();
    FUN_004f3770(2);
    DAT_007ab4c4 = 1;
    FUN_004c1480();
    FUN_004f49f0();
    DAT_007ab204 = _beginthreadex((void *)0x0,0,FUN_004caea0,(void *)0x0,0,&local_8);
  }
  return;
}



/* ===== 4cb250  FUN_004cb250  size=191 ===== */

void FUN_004cb250(void)

{
  if (DAT_007aaa00 < 0x96) {
    FUN_0057e4c0(0x21,FUN_004cb250,0);
    if ((DAT_007aadb9 == '\x03') && (DAT_007669c0 < 0x340)) {
      FUN_004c19c0(0x312,DAT_007aaa00);
    }
    else {
      FUN_004c19c0(0x30f,DAT_007aaa00);
    }
    DAT_007aaa00 = DAT_007aaa00 + 1;
  }
  else {
    if (DAT_007ab539 == '\0') {
      DAT_007aaa00 = 0;
    }
    else {
      DAT_007aaa00 = 0x20;
      DAT_007ab539 = '\0';
    }
    DAT_007ab4c4 = 9;
    FUN_0057e4c0(5,FUN_004cb190,0);
  }
  return;
}



/* ===== 4cb310  FUN_004cb310  size=246 ===== */

void FUN_004cb310(void)

{
  if (DAT_007aaa00 < 0x96) {
    FUN_0057e4c0(0x21,FUN_004cb310,0);
    if ((DAT_007aadb9 == '\x03') && (DAT_007669c0 < 0x340)) {
      FUN_004c19c0(0x310,DAT_007aaa00);
    }
    else {
      FUN_004c19c0(0x306,DAT_007aaa00);
    }
    DAT_007aaa00 = DAT_007aaa00 + 1;
  }
  else {
    if (DAT_007ab539 == '\0') {
      DAT_007aaa00 = 0;
    }
    else {
      DAT_007aaa00 = 0x20;
      DAT_007ab539 = '\0';
    }
    if ((DAT_007aadb9 == '\0') || (DAT_007aadb9 == '\x01')) {
      DAT_007ab4c4 = 9;
      FUN_0057e4c0(5,FUN_004cb190,0);
    }
    else {
      DAT_007ab4c4 = 8;
      FUN_0057e4c0(5,FUN_004cb250,0);
    }
  }
  return;
}



/* ===== 4cb410  FUN_004cb410  size=5 ===== */

void FUN_004cb410(void)

{
  return;
}



/* ===== 4cb420  FUN_004cb420  size=397 ===== */

void FUN_004cb420(void)

{
  switch(DAT_007ab4c4) {
  case 0:
    DAT_007ab4c4 = 7;
    DAT_007aaa00 = 0;
    PTR_FUN_00766794 = FUN_005f1b00;
    PTR_FUN_00766790 = FUN_005f1a10;
    FUN_0057e4c0(0x21,FUN_004cb310,0);
    break;
  case 1:
    FUN_004c1790();
    break;
  case 2:
    FUN_005f1600();
    break;
  case 4:
    FUN_005f1600();
    break;
  case 5:
    DAT_007ab4c4 = 6;
    FUN_004f0a10(&DAT_007aaff0,1);
    func_0x02df0b04(0);
    break;
  case 7:
    if (((DAT_007aadb9 == '\x03') && (DAT_007669c0 < 0x340)) && (DAT_007669c0 != -1)) {
      FUN_004c19c0(0x310,DAT_007aaa00);
    }
    else {
      FUN_004c19c0(0x306,DAT_007aaa00);
    }
    break;
  case 8:
    if (((DAT_007aadb9 == '\x03') && (DAT_007669c0 < 0x340)) && (DAT_007669c0 != -1)) {
      FUN_004c19c0(0x312,DAT_007aaa00);
    }
    else {
      FUN_004c19c0(0x30f,DAT_007aaa00);
    }
    break;
  case 9:
    if (((DAT_007aadb9 == '\x03') && (DAT_007669c0 < 0x340)) && (DAT_007669c0 != -1)) {
      FUN_004c19c0(0x311,DAT_007aaa00);
    }
    else {
      FUN_004c1b00(0x32c,0x32d,DAT_007aaa00);
    }
  }
  return;
}



/* ===== 4cb5e0  FUN_004cb5e0  size=5 ===== */

void FUN_004cb5e0(void)

{
  return;
}



/* ===== 4cb5f0  FUN_004cb5f0  size=130 ===== */

void FUN_004cb5f0(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 == '\0') {
    FUN_0056a140(0xed,0x7f);
    FUN_004c70d0(&DAT_007159b0);
  }
  else {
    iVar2 = strcmp((char *)(DAT_007a8d94 + 0x18a),&DAT_007159a0);
    if (iVar2 == 0) {
      FUN_0056a140(0xee,0x7f);
      FUN_005a9c50(DAT_007a8d90);
    }
    else {
      FUN_004c70d0(&DAT_007159a8);
    }
  }
  return;
}



/* ===== 4cb680  FUN_004cb680  size=240 ===== */

void FUN_004cb680(void)

{
  char cVar1;
  
  FUN_0056a140(0xed,0x7f);
  cVar1 = FUN_005a9600(DAT_007aa9e4);
  if (cVar1 == '\0') {
    cVar1 = FUN_005a9600(DAT_007aa9e0);
    if (cVar1 == '\0') {
      FUN_005a9c50(DAT_008c4bc0);
      cVar1 = FUN_005a9600(DAT_008c4bc0);
      if (cVar1 != '\0') {
        cVar1 = FUN_004cb780();
        if (cVar1 == '\0') {
          FUN_0050cee0(0);
          FUN_0050cee0(3);
          FUN_0050cee0(8);
          FUN_004b1a30(1);
        }
        FUN_0050df70(0);
      }
    }
    else {
      FUN_005a9c50(DAT_007aa9e0);
      FUN_004c2c30();
    }
  }
  else {
    FUN_005a9c50(DAT_007aa9e4);
    FUN_004c2c30();
  }
  return;
}



/* ===== 4cb780  FUN_004cb780  size=17 ===== */

undefined1 __fastcall FUN_004cb780(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}



/* ===== 4cb7a0  FUN_004cb7a0  size=10 ===== */

void FUN_004cb7a0(void)

{
  FUN_004e7a80();
  return;
}



/* ===== 4cb7b0  FUN_004cb7b0  size=51 ===== */

void FUN_004cb7b0(void)

{
  FUN_00436fd0(0x1cc,DAT_00762ac0,DAT_00762a98);
  FUN_0057e4c0(60000,FUN_004cb7b0,0);
  return;
}



/* ===== 4cb7f0  FUN_004cb7f0  size=91 ===== */

void FUN_004cb7f0(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_004cb8d0;
  iVar1 = atoi((char *)*DAT_007a8d98);
  iVar2 = atoi((char *)DAT_007a8d98[1]);
  FUN_0057e4c0((iVar1 - iVar2) * 1000,pcVar3,uVar4);
  DAT_007a9018 = DAT_007a9018 + 1;
  DAT_007a9020 = 0;
  return;
}



/* ===== 4cb850  FUN_004cb850  size=123 ===== */

void FUN_004cb850(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  DAT_007a8e10 = DAT_007a8e10 + 1;
  if (DAT_007a8e0c + -1 < DAT_007a8e10) {
    iVar1 = atoi(*(char **)(DAT_007a8d98 + 0x10));
    DAT_007a8e10 = iVar1 + 6;
  }
  uVar3 = 0;
  pcVar2 = FUN_004cb850;
  iVar1 = atoi(*(char **)(DAT_007a8d98 + 0x10));
  iVar1 = atoi(*(char **)(DAT_007a8d98 + 0x14 + iVar1 * 4));
  FUN_0057e4c0(iVar1 * 1000,pcVar2,uVar3);
  return;
}



/* ===== 4cb8d0  FUN_004cb8d0  size=52 ===== */

void FUN_004cb8d0(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  DAT_007a9020 = 1;
  uVar3 = 0;
  pcVar2 = FUN_004cb7f0;
  iVar1 = atoi(*(char **)(DAT_007a8d98 + 4));
  FUN_0057e4c0(iVar1 * 1000,pcVar2,uVar3);
  return;
}



/* ===== 4cb910  FUN_004cb910  size=418 ===== */

void FUN_004cb910(void)

{
  undefined2 uVar1;
  char local_cd;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  uint local_34;
  undefined1 local_2f;
  undefined1 local_2e;
  char local_2d;
  undefined1 local_2c [36];
  uint local_8;
  
  local_34 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_cd = -1;
  local_2d = -1;
  local_2e = 0xff;
  local_2f = 0xff;
  local_cc = 0x94;
  func_0x02da0000(&local_cc);
  if (local_c8 == 4) {
    local_cd = '\x01';
  }
  else if (local_c8 == 5) {
    local_cd = '\x02';
  }
  else if (local_c8 == 6) {
    if (local_c4 == 0) {
      local_cd = '\x03';
    }
    else if (local_c4 == 1) {
      local_cd = '\x04';
    }
  }
  else {
    local_cd = '\0';
  }
  if (DAT_007a83e0 == '\0') {
    if (DAT_007669cc == 0) {
      local_2d = '\x01';
    }
    else if (DAT_007669cc == 1) {
      local_2d = '\x02';
    }
    else if (DAT_007669cc == 2) {
      local_2d = '\x03';
    }
    else if (DAT_007669cc == 3) {
      local_2d = '\x04';
    }
    else if (DAT_007669cc == 4) {
      local_2d = '\x05';
    }
    else if (DAT_007669cc == 5) {
      local_2d = '\x06';
    }
    else if (DAT_007669cc == 6) {
      local_2d = '\a';
    }
    else if (DAT_007669cc == 7) {
      local_2d = '\b';
    }
  }
  else {
    local_2d = '\0';
  }
  func_0x02d40006(local_2c);
  if (DAT_009e2dfc != 0) {
    local_2e = *(undefined1 *)(DAT_009e2dfc + 0x1ec);
  }
  local_2f = DAT_0077c8ca;
  local_8 = 0;
  local_8 = func_0x02d70c89();
  local_8 = local_8 & 0xffff;
  uVar1 = func_0x02d70c83();
  FUN_00566ee0(s_ccccdd_007159b8,0xec,4,(int)local_cd,(int)local_2d,local_8,uVar1);
  FUN_006ccf30();
  return;
}



/* ===== 4cbac0  FUN_004cbac0  size=52 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cbac0(void)

{
  _DAT_00773210 = FUN_0057e7c0();
  FUN_00566ee0(&DAT_007159c0,0x37,0);
  FUN_0057e4c0(1000,FUN_004cbac0,0);
  return;
}



/* ===== 4cbb00  FUN_004cbb00  size=15949 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cbb00(void)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  char *_Format;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 local_744;
  int local_740;
  undefined4 local_73c;
  undefined4 local_738;
  undefined4 local_734;
  undefined4 local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 local_724;
  undefined4 local_720;
  undefined4 local_71c;
  undefined4 local_718;
  undefined4 local_714;
  undefined4 local_710;
  undefined4 local_70c;
  undefined4 local_708;
  undefined4 local_704;
  undefined4 local_700;
  undefined4 local_6fc;
  undefined4 local_6f8;
  undefined4 local_6f4;
  undefined4 local_6f0;
  undefined4 local_6ec;
  undefined4 local_6e8;
  undefined4 local_6e4;
  undefined4 local_6e0;
  undefined4 local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  undefined4 local_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined4 local_6c4;
  undefined4 local_6c0;
  int *local_6bc;
  undefined4 local_6b8;
  undefined4 local_6b4;
  undefined4 local_6b0;
  undefined4 local_6ac;
  undefined4 local_6a8;
  undefined4 local_6a4;
  undefined4 local_6a0;
  undefined4 local_69c;
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined4 local_688;
  undefined4 local_684;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 local_678;
  undefined4 local_674;
  undefined4 local_670;
  undefined4 local_66c;
  undefined4 local_668;
  undefined4 local_664;
  undefined4 local_660;
  undefined4 local_65c;
  undefined4 local_658;
  undefined4 local_654;
  undefined4 local_650;
  undefined4 local_64c;
  undefined4 local_648;
  undefined4 local_644;
  undefined4 local_640;
  undefined4 local_63c;
  undefined4 local_638;
  undefined4 local_634;
  undefined4 local_630;
  undefined4 local_62c;
  undefined4 local_628;
  undefined4 local_624;
  undefined4 local_620;
  int *local_61c;
  undefined4 local_618;
  undefined4 local_614;
  undefined4 local_610;
  undefined4 local_60c;
  undefined4 local_608;
  undefined4 local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined4 local_5f8;
  undefined4 local_5f4;
  undefined4 local_5f0;
  undefined4 local_5ec;
  undefined4 local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined4 local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  int *local_5bc;
  undefined4 local_5b8;
  int *local_5b4;
  int *local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [16];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eeb8a;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (DAT_007abb58 == 0) {
    uVar1 = func_0x02d70c8f(0,0,local_14);
    DAT_007abb58 = func_0x05df0d97(0xd,FUN_004cfb90,uVar1);
  }
  DAT_007a8b64 = DAT_007a8b60;
  DAT_007aadb4 = 0;
  pvVar2 = operator_new(0x98);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_5a8 = 0;
  }
  else {
    uVar1 = 0;
    puVar3 = (undefined4 *)FUN_004141e0(0x1d,0x1f,0xa5,0xe9);
    local_5a8 = FUN_004a7770(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar1);
  }
  local_8 = 0xffffffff;
  DAT_007a9128 = local_5a8;
  pvVar2 = operator_new(0x98);
  local_8 = 1;
  if (pvVar2 == (void *)0x0) {
    local_5ac = 0;
  }
  else {
    uVar1 = 1;
    puVar3 = (undefined4 *)FUN_004141e0(0x1d,0x1f,0xa5,0xe9);
    local_5ac = FUN_004a7770(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar1);
  }
  local_8 = 0xffffffff;
  DAT_007a9120 = local_5ac;
  pvVar2 = operator_new(0x18);
  local_8 = 2;
  if (pvVar2 == (void *)0x0) {
    local_5b0 = (int *)0x0;
  }
  else {
    local_5b0 = (int *)FUN_004b54f0(0x13,DAT_007a9128);
  }
  local_8 = 0xffffffff;
  DAT_007a9124 = local_5b0;
  pvVar2 = operator_new(0x18);
  local_8 = 3;
  if (pvVar2 == (void *)0x0) {
    local_5b4 = (int *)0x0;
  }
  else {
    local_5b4 = (int *)FUN_004b9d20(0x13,DAT_007a9120);
  }
  local_8 = 0xffffffff;
  DAT_007a911c = local_5b4;
  pvVar2 = operator_new(0x80);
  local_8 = 4;
  if (pvVar2 == (void *)0x0) {
    local_5b8 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x1d,0x1f,0xa5,0xe9);
    local_5b8 = FUN_005b04f0(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_009e2350 = local_5b8;
  pvVar2 = operator_new(0x14);
  local_8 = 5;
  if (pvVar2 == (void *)0x0) {
    local_5bc = (int *)0x0;
  }
  else {
    local_5bc = (int *)FUN_005b1800(0x13,DAT_009e2350);
  }
  local_8 = 0xffffffff;
  DAT_009e2354 = local_5bc;
  pvVar2 = operator_new(0x70);
  local_8 = 6;
  if (pvVar2 == (void *)0x0) {
    local_5c0 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x25,0x46,0xdd,0x12f);
    local_5c0 = FUN_00509b00(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_008c4bc4 = local_5c0;
  pvVar2 = operator_new(0x58);
  local_8 = 7;
  if (pvVar2 == (void *)0x0) {
    local_5c4 = 0;
  }
  else {
    local_5c4 = FUN_0050a870(0x609,DAT_008c4bc4);
  }
  local_8 = 0xffffffff;
  DAT_008c4bc0 = local_5c4;
  pvVar2 = operator_new(0x18);
  local_8 = 8;
  if (pvVar2 == (void *)0x0) {
    local_5c8 = 0;
  }
  else {
    local_5c8 = FUN_004ef560(0x13);
  }
  local_8 = 0xffffffff;
  DAT_008bf9e0 = local_5c8;
  DAT_009e23ec = 0;
  pvVar2 = operator_new(0x5c);
  local_8 = 9;
  if (pvVar2 == (void *)0x0) {
    local_5cc = 0;
  }
  else {
    local_5cc = FUN_005c3ed0();
  }
  local_8 = 0xffffffff;
  DAT_009e23e0 = local_5cc;
  pvVar2 = operator_new(0x12017c);
  local_8 = 10;
  if (pvVar2 == (void *)0x0) {
    local_5d0 = 0;
  }
  else {
    local_5d0 = FUN_005bf190();
  }
  local_8 = 0xffffffff;
  DAT_009e23d8 = local_5d0;
  pvVar2 = operator_new(0x2c);
  local_8 = 0xb;
  if (pvVar2 == (void *)0x0) {
    local_5d4 = 0;
  }
  else {
    local_5d4 = FUN_005c2b60();
  }
  local_8 = 0xffffffff;
  DAT_009e23c4 = local_5d4;
  pvVar2 = operator_new(0x5c);
  local_8 = 0xc;
  if (pvVar2 == (void *)0x0) {
    local_5d8 = 0;
  }
  else {
    local_5d8 = FUN_005c5f10();
  }
  local_8 = 0xffffffff;
  DAT_009e23dc = local_5d8;
  pvVar2 = operator_new(0x10);
  local_8 = 0xd;
  if (pvVar2 == (void *)0x0) {
    local_5dc = 0;
  }
  else {
    local_5dc = FUN_005c7de0();
  }
  local_8 = 0xffffffff;
  DAT_009e23cc = local_5dc;
  pvVar2 = operator_new(0x18);
  local_8 = 0xe;
  if (pvVar2 == (void *)0x0) {
    local_5e0 = 0;
  }
  else {
    local_5e0 = FUN_005c82b0();
  }
  local_8 = 0xffffffff;
  DAT_009e23c8 = local_5e0;
  pvVar2 = operator_new(0x50);
  local_8 = 0xf;
  if (pvVar2 == (void *)0x0) {
    local_5e4 = 0;
  }
  else {
    local_5e4 = FUN_005c89e0();
  }
  local_8 = 0xffffffff;
  DAT_009e23d0 = local_5e4;
  pvVar2 = operator_new(0x10);
  local_8 = 0x10;
  if (pvVar2 == (void *)0x0) {
    local_5e8 = 0;
  }
  else {
    local_5e8 = FUN_0056a710();
  }
  local_8 = 0xffffffff;
  DAT_009df548 = local_5e8;
  pvVar2 = operator_new(0xa4);
  local_8 = 0x11;
  if (pvVar2 == (void *)0x0) {
    local_5ec = 0;
  }
  else {
    uVar18 = 0;
    uVar1 = 1;
    puVar3 = (undefined4 *)FUN_004141e0(0x10,0x22,0xd5,0x11f);
    local_5ec = FUN_00582e50(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar1,uVar18);
  }
  local_8 = 0xffffffff;
  DAT_009dfe4c = local_5ec;
  pvVar2 = operator_new(0x48);
  local_8 = 0x12;
  if (pvVar2 == (void *)0x0) {
    local_5f0 = 0;
  }
  else {
    local_5f0 = FUN_00585460(0x13,DAT_009dfe4c,0,1);
  }
  local_8 = 0xffffffff;
  DAT_009dfe48 = local_5f0;
  pvVar2 = operator_new(0xc4);
  local_8 = 0x13;
  if (pvVar2 == (void *)0x0) {
    local_5f4 = 0;
  }
  else {
    uVar18 = 3;
    uVar1 = 0;
    puVar3 = (undefined4 *)FUN_004141e0(0x10,0x2f,0xef,0x15e);
    local_5f4 = FUN_005a25f0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar1,uVar18);
  }
  local_8 = 0xffffffff;
  DAT_009e0248 = local_5f4;
  pvVar2 = operator_new(0x3c);
  local_8 = 0x14;
  if (pvVar2 == (void *)0x0) {
    local_5f8 = 0;
  }
  else {
    local_5f8 = FUN_005a5690(0x13,DAT_009e0248,3,1);
  }
  local_8 = 0xffffffff;
  DAT_009e0244 = local_5f8;
  FUN_0067cb90(0);
  FUN_00664440();
  pvVar2 = operator_new(0x2ac);
  local_8 = 0x15;
  if (pvVar2 == (void *)0x0) {
    local_5fc = 0;
  }
  else {
    uVar1 = 0;
    puVar14 = &DAT_007159c4;
    puVar3 = (undefined4 *)FUN_004141e0(9,0x2a,0xcc,0x11e);
    local_5fc = FUN_00497690(*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar14,uVar1);
  }
  local_8 = 0xffffffff;
  DAT_007a8d94 = local_5fc;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x16;
  if (pvVar2 == (void *)0x0) {
    local_600 = 0;
  }
  else {
    local_600 = FUN_0049b4c0(0x13,DAT_007a8d94);
  }
  local_8 = 0xffffffff;
  DAT_007a8d90 = local_600;
  pvVar2 = operator_new(0x34);
  local_8 = 0x17;
  if (pvVar2 == (void *)0x0) {
    local_608 = 0;
  }
  else {
    pvVar2 = operator_new(0x2ac);
    local_8._0_1_ = 0x18;
    if (pvVar2 == (void *)0x0) {
      local_604 = 0;
    }
    else {
      uVar1 = 0;
      puVar14 = &DAT_007159cc;
      puVar3 = (undefined4 *)FUN_004141e0(9,0x2a,0xcc,0x11e);
      local_604 = FUN_00497690(*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar14,uVar1);
    }
    local_8 = CONCAT31(local_8._1_3_,0x17);
    local_608 = FUN_005dd8c0(0x13,local_604);
  }
  local_8 = 0xffffffff;
  DAT_009e2428 = local_608;
  puVar19 = local_24;
  FUN_00402830(puVar19);
  FUN_00403a50(puVar19);
  FUN_004b34b0(local_24);
  memset(local_24,0,0xd);
  pvVar2 = operator_new(0x30);
  local_8 = 0x19;
  if (pvVar2 == (void *)0x0) {
    local_60c = 0;
  }
  else {
    local_60c = FUN_0059fe80(0x13);
  }
  local_8 = 0xffffffff;
  DAT_009e0240 = local_60c;
  pvVar2 = operator_new(0x2b0);
  local_8 = 0x1a;
  if (pvVar2 == (void *)0x0) {
    local_610 = 0;
  }
  else {
    uVar1 = 0;
    pcVar15 = s_test2_007159d4;
    puVar3 = (undefined4 *)FUN_004141e0(9,0x2a,0xcc,0x11e);
    local_610 = FUN_005dbb50(*puVar3,puVar3[1],puVar3[2],puVar3[3],pcVar15,uVar1);
  }
  local_8 = 0xffffffff;
  DAT_009e2424 = local_610;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x1b;
  if (pvVar2 == (void *)0x0) {
    local_614 = 0;
  }
  else {
    local_614 = FUN_005dc810(0x13,DAT_009e2424);
  }
  local_8 = 0xffffffff;
  DAT_009e2420 = local_614;
  pvVar2 = operator_new(0x238);
  local_8 = 0x1c;
  if (pvVar2 == (void *)0x0) {
    local_618 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x23,0x37,0xac,0x104);
    local_618 = FUN_0056c2e0(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_009dfae4 = local_618;
  pvVar2 = operator_new(0x14);
  local_8 = 0x1d;
  if (pvVar2 == (void *)0x0) {
    local_61c = (int *)0x0;
  }
  else {
    local_61c = (int *)FUN_00571700(0x14,DAT_009dfae4);
  }
  local_8 = 0xffffffff;
  DAT_009dfae0 = local_61c;
  pvVar2 = operator_new(0x14c);
  local_8 = 0x1e;
  if (pvVar2 == (void *)0x0) {
    local_620 = 0;
  }
  else {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0xf0));
    uVar1 = FUN_004249a0();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0xf0));
    uVar18 = FUN_00424970(uVar1);
    puVar3 = (undefined4 *)FUN_004141e0(0,0,uVar18,uVar1);
    local_620 = FUN_0060ba50(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_009e2e68 = local_620;
  pvVar2 = operator_new(0x14);
  local_8 = 0x1f;
  if (pvVar2 == (void *)0x0) {
    local_624 = 0;
  }
  else {
    local_624 = FUN_0060df00(0x13,DAT_009e2e68);
  }
  local_8 = 0xffffffff;
  DAT_009e2e6c = local_624;
  pvVar2 = operator_new(0xc);
  local_8 = 0x20;
  if (pvVar2 == (void *)0x0) {
    local_628 = 0;
  }
  else {
    local_628 = FUN_005589d0(0x16);
  }
  local_8 = 0xffffffff;
  DAT_009dc5cc = local_628;
  pvVar2 = operator_new(0x24);
  local_8 = 0x21;
  if (pvVar2 == (void *)0x0) {
    local_62c = 0;
  }
  else {
    local_62c = FUN_0043b390(0x16);
  }
  local_8 = 0xffffffff;
  DAT_00780b94 = local_62c;
  pvVar2 = operator_new(0x6c);
  local_8 = 0x22;
  if (pvVar2 == (void *)0x0) {
    local_630 = 0;
  }
  else {
    local_630 = FUN_0045cf00(0x16);
  }
  local_8 = 0xffffffff;
  DAT_007a867c = local_630;
  pvVar2 = operator_new(0xbf0);
  local_8 = 0x23;
  if (pvVar2 == (void *)0x0) {
    local_634 = 0;
  }
  else {
    local_634 = FUN_0053fa90();
  }
  local_8 = 0xffffffff;
  DAT_008ccc94 = local_634;
  pvVar2 = operator_new(0x20);
  local_8 = 0x24;
  if (pvVar2 == (void *)0x0) {
    local_638 = 0;
  }
  else {
    local_638 = FUN_004258f0(0x16);
  }
  local_8 = 0xffffffff;
  DAT_00780864 = local_638;
  pvVar2 = operator_new(0x45c);
  local_8 = 0x25;
  if (pvVar2 == (void *)0x0) {
    local_63c = 0;
  }
  else {
    local_63c = FUN_00424f10(0x16);
  }
  local_8 = 0xffffffff;
  DAT_00780868 = local_63c;
  pvVar2 = operator_new(0x48);
  local_8 = 0x26;
  if (pvVar2 == (void *)0x0) {
    local_640 = 0;
  }
  else {
    local_640 = FUN_00426260(0x16);
  }
  local_8 = 0xffffffff;
  DAT_00780860 = local_640;
  pvVar2 = operator_new(0x4c);
  local_8 = 0x27;
  if (pvVar2 == (void *)0x0) {
    local_644 = 0;
  }
  else {
    local_644 = FUN_005d6960(0x16);
  }
  local_8 = 0xffffffff;
  DAT_009e2408 = local_644;
  pvVar2 = operator_new(0x20);
  local_8 = 0x28;
  if (pvVar2 == (void *)0x0) {
    local_648 = 0;
  }
  else {
    local_648 = FUN_005d7960(0x16);
  }
  local_8 = 0xffffffff;
  DAT_009e2404 = local_648;
  pvVar2 = operator_new(0x28);
  local_8 = 0x29;
  if (pvVar2 == (void *)0x0) {
    local_64c = 0;
  }
  else {
    local_64c = FUN_004c1e40(0x16);
  }
  local_8 = 0xffffffff;
  DAT_007aa9e4 = local_64c;
  FUN_004cfb80();
  pvVar2 = operator_new(0x2c);
  local_8 = 0x2a;
  if (pvVar2 == (void *)0x0) {
    local_650 = 0;
  }
  else {
    local_650 = FUN_004c37e0(0x16);
  }
  local_8 = 0xffffffff;
  DAT_007aa9e0 = local_650;
  pvVar2 = operator_new(0x20);
  local_8 = 0x2b;
  if (pvVar2 == (void *)0x0) {
    local_654 = 0;
  }
  else {
    local_654 = FUN_005658e0(0x4c);
  }
  local_8 = 0xffffffff;
  DAT_009dc908 = local_654;
  pvVar2 = operator_new(0x74);
  local_8 = 0x2c;
  if (pvVar2 == (void *)0x0) {
    local_658 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x15,0x1f,0xae,0x104);
    local_658 = FUN_004276d0(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_00780874 = local_658;
  pvVar2 = operator_new(0x14);
  local_8 = 0x2d;
  if (pvVar2 == (void *)0x0) {
    local_65c = 0;
  }
  else {
    local_65c = FUN_00427fd0(0x14,DAT_00780874);
  }
  local_8 = 0xffffffff;
  DAT_00780870 = local_65c;
  FUN_005a95e0(0);
  pvVar2 = operator_new(0x7c);
  local_8 = 0x2e;
  if (pvVar2 == (void *)0x0) {
    local_660 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x15,0x1f,0xae,0x104);
    local_660 = FUN_0046e420(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_007a8b90 = local_660;
  pvVar2 = operator_new(0x14);
  local_8 = 0x2f;
  if (pvVar2 == (void *)0x0) {
    local_664 = 0;
  }
  else {
    local_664 = FUN_0046ecd0(0x14,DAT_007a8b90);
  }
  local_8 = 0xffffffff;
  DAT_007a8b8c = local_664;
  FUN_005a95e0(0);
  pvVar2 = operator_new(0x74);
  local_8 = 0x30;
  if (pvVar2 == (void *)0x0) {
    local_668 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x15,0x1f,0xae,0x104);
    local_668 = FUN_0045fc00(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_007a8688 = local_668;
  pvVar2 = operator_new(0x14);
  local_8 = 0x31;
  if (pvVar2 == (void *)0x0) {
    local_66c = 0;
  }
  else {
    local_66c = FUN_004601b0(0x14,DAT_007a8688);
  }
  local_8 = 0xffffffff;
  DAT_007a8684 = local_66c;
  FUN_005a95e0(0);
  pvVar2 = operator_new(0x74);
  local_8 = 0x32;
  if (pvVar2 == (void *)0x0) {
    local_670 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(9,0x2a,0xcf,0x11e);
    local_670 = FUN_0057a2e0(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_009dfdf8 = local_670;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x33;
  if (pvVar2 == (void *)0x0) {
    local_674 = 0;
  }
  else {
    local_674 = FUN_0057b7e0(0x14,DAT_009dfdf8);
  }
  local_8 = 0xffffffff;
  DAT_009dfdf4 = local_674;
  FUN_005a95e0(0);
  pvVar2 = operator_new(0x74);
  local_8 = 0x34;
  if (pvVar2 == (void *)0x0) {
    local_678 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(9,0x2a,0xcf,0x11e);
    local_678 = FUN_0057a2e0(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_009dfdf0 = local_678;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x35;
  if (pvVar2 == (void *)0x0) {
    local_67c = 0;
  }
  else {
    local_67c = FUN_0057b7e0(0x14,DAT_009dfdf0);
  }
  local_8 = 0xffffffff;
  DAT_009dfdec = local_67c;
  FUN_005a95e0(0);
  pvVar2 = operator_new(0x74);
  local_8 = 0x36;
  if (pvVar2 == (void *)0x0) {
    local_680 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(9,0x2a,0xcf,0x11e);
    local_680 = FUN_0057a2e0(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_009dfde8 = local_680;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x37;
  if (pvVar2 == (void *)0x0) {
    local_684 = 0;
  }
  else {
    local_684 = FUN_0057b7e0(0x14,DAT_009dfde8);
  }
  local_8 = 0xffffffff;
  DAT_009dfde4 = local_684;
  FUN_005a95e0(0);
  pvVar2 = operator_new(0x218);
  local_8 = 0x38;
  if (pvVar2 == (void *)0x0) {
    local_688 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(10,0x30,0xcf,299);
    local_688 = FUN_00542440(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_008cccac = local_688;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x39;
  if (pvVar2 == (void *)0x0) {
    local_68c = 0;
  }
  else {
    local_68c = FUN_00544cb0(0x14,DAT_008cccac);
  }
  local_8 = 0xffffffff;
  DAT_008ccca8 = local_68c;
  FUN_005a95e0(0);
  pvVar2 = operator_new(0x174);
  local_8 = 0x3a;
  if (pvVar2 == (void *)0x0) {
    local_690 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0xe,10,0xb1,0x130);
    local_690 = FUN_0041bd10(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  DAT_0077fd20 = local_690;
  pvVar2 = operator_new(0x14);
  local_8 = 0x3b;
  if (pvVar2 == (void *)0x0) {
    local_694 = 0;
  }
  else {
    local_694 = FUN_0041c8a0(0x13,DAT_0077fd20);
  }
  local_8 = 0xffffffff;
  DAT_0077fd1c = local_694;
  pvVar2 = operator_new(0x18);
  local_8 = 0x3c;
  if (pvVar2 == (void *)0x0) {
    local_698 = 0;
  }
  else {
    local_698 = FUN_0041cfe0(0x13);
  }
  local_8 = 0xffffffff;
  DAT_0077fd18 = local_698;
  pvVar2 = operator_new(0x18);
  local_8 = 0x3d;
  if (pvVar2 == (void *)0x0) {
    local_69c = 0;
  }
  else {
    local_69c = FUN_004c5e30(0x16);
  }
  local_8 = 0xffffffff;
  DAT_007aa9dc = local_69c;
  pvVar2 = operator_new(0x18);
  local_8 = 0x3e;
  if (pvVar2 == (void *)0x0) {
    local_6a0 = 0;
  }
  else {
    local_6a0 = FUN_004c65e0(0x16);
  }
  local_8 = 0xffffffff;
  DAT_007aa9d8 = local_6a0;
  pvVar2 = operator_new(0x34);
  local_8 = 0x3f;
  if (pvVar2 == (void *)0x0) {
    local_6a4 = 0;
  }
  else {
    local_6a4 = FUN_0057eb90(0);
  }
  local_8 = 0xffffffff;
  DAT_009dfe34 = local_6a4;
  pvVar2 = operator_new(0x164);
  local_8 = 0x40;
  if (pvVar2 == (void *)0x0) {
    local_6a8 = 0;
  }
  else {
    local_6a8 = FUN_005a7270(0,0);
  }
  local_8 = 0xffffffff;
  DAT_009e0250 = local_6a8;
  pvVar2 = operator_new(0x28);
  local_8 = 0x41;
  if (pvVar2 == (void *)0x0) {
    local_6ac = 0;
  }
  else {
    local_6ac = FUN_00430530();
  }
  local_8 = 0xffffffff;
  DAT_00780b84 = local_6ac;
  pvVar2 = operator_new(0xbd8);
  local_8 = 0x42;
  if (pvVar2 == (void *)0x0) {
    local_6b0 = 0;
  }
  else {
    local_6b0 = FUN_0053e0c0();
  }
  local_8 = 0xffffffff;
  DAT_008ccc80 = local_6b0;
  pvVar2 = operator_new(0x20);
  local_8 = 0x43;
  if (pvVar2 == (void *)0x0) {
    local_6b4 = 0;
  }
  else {
    local_6b4 = FUN_0053ead0();
  }
  local_8 = 0xffffffff;
  DAT_008ccc7c = local_6b4;
  pvVar2 = operator_new(0x68);
  local_8 = 0x44;
  if (pvVar2 == (void *)0x0) {
    local_6b8 = 0;
  }
  else {
    local_6b8 = FUN_00601a40();
  }
  local_8 = 0xffffffff;
  DAT_009e2de8 = local_6b8;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x45;
  if (pvVar2 == (void *)0x0) {
    local_6bc = (int *)0x0;
  }
  else {
    local_6bc = (int *)FUN_006035c0();
  }
  local_8 = 0xffffffff;
  DAT_009e2e54 = local_6bc;
  (**(code **)(*local_6bc + 0x20))();
  pvVar2 = operator_new(0x38);
  local_8 = 0x46;
  if (pvVar2 == (void *)0x0) {
    local_6c0 = 0;
  }
  else {
    local_6c0 = FUN_00502bc0();
  }
  local_8 = 0xffffffff;
  DAT_008c4bb0 = local_6c0;
  pvVar2 = operator_new(0x10);
  local_8 = 0x47;
  if (pvVar2 == (void *)0x0) {
    local_6c4 = 0;
  }
  else {
    local_6c4 = FUN_004cfb20();
  }
  local_8 = 0xffffffff;
  DAT_008ccc6c = local_6c4;
  pvVar2 = operator_new(0x10);
  local_8 = 0x48;
  if (pvVar2 == (void *)0x0) {
    local_6c8 = 0;
  }
  else {
    local_6c8 = FUN_004cfb20();
  }
  local_8 = 0xffffffff;
  DAT_008ccc70 = local_6c8;
  FUN_0043e7d0();
  FUN_0043fe70(0);
  DAT_008bf846 = 0;
  memset(&DAT_008bee38,0,0x84);
  DAT_008bf970 = DAT_00762a68;
  DAT_008bf974 = DAT_00762a60;
  pvVar2 = operator_new(0x10);
  local_8 = 0x49;
  if (pvVar2 == (void *)0x0) {
    local_6cc = 0;
  }
  else {
    local_6cc = FUN_005aaee0(0);
  }
  local_8 = 0xffffffff;
  DAT_009e02a4 = local_6cc;
  pvVar2 = operator_new(0x10);
  local_8 = 0x4a;
  if (pvVar2 == (void *)0x0) {
    local_6d0 = 0;
  }
  else {
    local_6d0 = FUN_005aaee0(1);
  }
  local_8 = 0xffffffff;
  DAT_009e02a0 = local_6d0;
  pvVar2 = operator_new(0x464);
  local_8 = 0x4b;
  if (pvVar2 == (void *)0x0) {
    local_6d4 = 0;
  }
  else {
    local_6d4 = FUN_00622bd0();
  }
  local_8 = 0xffffffff;
  DAT_009e2fa4 = local_6d4;
  pvVar2 = operator_new(0x14);
  local_8 = 0x4c;
  if (pvVar2 == (void *)0x0) {
    local_6d8 = 0;
  }
  else {
    local_6d8 = FUN_006248d0();
  }
  local_8 = 0xffffffff;
  DAT_009e2fa0 = local_6d8;
  pvVar2 = operator_new(0x3c);
  local_8 = 0x4d;
  if (pvVar2 == (void *)0x0) {
    local_6dc = 0;
  }
  else {
    local_6dc = FUN_00510310();
  }
  local_8 = 0xffffffff;
  DAT_008c4bd8 = local_6dc;
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  FUN_0041c3b0(0x3e5);
  iVar4 = FUN_00424970();
  *(int *)(DAT_007a9124[4] + 0x14) = 800 - iVar4;
  *(undefined4 *)(DAT_007a9124[4] + 0x18) = 0;
  pvVar2 = operator_new(0x1c);
  local_8 = 0x4e;
  if (pvVar2 == (void *)0x0) {
    local_6e0 = 0;
  }
  else {
    local_6e0 = FUN_00443980(0x19,0xb,0xffffffff);
  }
  local_8 = 0xffffffff;
  DAT_007ab208 = local_6e0;
  pvVar2 = operator_new(0x8e8);
  local_8 = 0x4f;
  if (pvVar2 == (void *)0x0) {
    local_6e4 = 0;
  }
  else {
    local_6e4 = FUN_00600750();
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0,local_6e4);
  uVar1 = 600;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xc0));
  iVar4 = FUN_00424970(uVar1);
  FUN_004141e0(*(undefined4 *)(DAT_009e2ea0 + 0x210),*(int *)(DAT_009e2ea0 + 0x214) + 0x14,
               iVar4 + *(int *)(DAT_009e2ea0 + 0x210),uVar1);
  pvVar2 = operator_new(0x38);
  local_8 = 0x50;
  if (pvVar2 == (void *)0x0) {
    local_6e8 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x20,0xc,0x340,*(int *)(DAT_009e2ea0 + 0x214) + 0x16);
    local_6e8 = FUN_004e92a0(*puVar3,puVar3[1],puVar3[2],puVar3[3],local_34,local_30,local_2c,
                             local_28);
  }
  local_8 = 0xffffffff;
  DAT_008bf304 = local_6e8;
  FUN_00443b00(0x18,local_6e8);
  if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
    DAT_007ab200 = (int *)FUN_004d9890(0xb8,DAT_00762a14 + 4 + DAT_00762a18 * 0xc,0x121,0xc,
                                       DAT_0076ba30,8,FUN_004cb5e0);
    FUN_00443b00(1,DAT_007ab200);
  }
  else if (DAT_0076ba30 == 0x3a4) {
    DAT_007ab200 = (int *)FUN_004d9890(0xb8,DAT_00762a14 + 4 + DAT_00762a18 * 0xc,0x121,0xc,0x3a4,8,
                                       FUN_004cb5e0);
    FUN_00443b00(1,DAT_007ab200);
  }
  else {
    DAT_007ab200 = (int *)FUN_004d9890(0xb5,DAT_00762a14 + 4 + DAT_00762a18 * 0xc,0x124,0xc,
                                       DAT_0076ba30,8,FUN_0040d6f0);
    FUN_00443b00(1,DAT_007ab200);
  }
  FUN_00425280(0x34);
  (**(code **)(*DAT_007ab200 + 100))(DAT_00762a98);
  pvVar2 = operator_new(0x54);
  local_8 = 0x51;
  if (pvVar2 == (void *)0x0) {
    local_6ec = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043c650;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0xdc) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0xdc) + 8));
    local_6ec = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0xdc),
                             **(undefined4 **)(DAT_009e2ea0 + 0xe0),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(10,local_6ec);
  DAT_007a1858 = 0;
  pvVar2 = operator_new(0x54);
  local_8 = 0x52;
  if (pvVar2 == (void *)0x0) {
    local_6f0 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043ce80;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x160) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x160) + 8));
    local_6f0 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x160),
                             **(undefined4 **)(DAT_009e2ea0 + 0x164),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0xb,local_6f0);
  pvVar2 = operator_new(0x54);
  local_8 = 0x53;
  if (pvVar2 == (void *)0x0) {
    local_6f4 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d190;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x160) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x160) + 8));
    local_6f4 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x160),
                             **(undefined4 **)(DAT_009e2ea0 + 0x164),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0xc,local_6f4);
  pvVar2 = operator_new(0x54);
  local_8 = 0x54;
  if (pvVar2 == (void *)0x0) {
    local_6f8 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d2a0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x16c) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x16c) + 8));
    local_6f8 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x16c),
                             **(undefined4 **)(DAT_009e2ea0 + 0x170),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0xd,local_6f8);
  pvVar2 = operator_new(0x54);
  local_8 = 0x55;
  if (pvVar2 == (void *)0x0) {
    local_6fc = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d3b0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x178) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x178) + 8));
    local_6fc = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x178),
                             **(undefined4 **)(DAT_009e2ea0 + 0x17c),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0xe,local_6fc);
  pvVar2 = operator_new(0x54);
  local_8 = 0x56;
  if (pvVar2 == (void *)0x0) {
    local_700 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d4c0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x184) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x184) + 8));
    local_700 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x184),
                             **(undefined4 **)(DAT_009e2ea0 + 0x188),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0xf,local_700);
  pvVar2 = operator_new(0x54);
  local_8 = 0x57;
  if (pvVar2 == (void *)0x0) {
    local_704 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d5d0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 400) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 400) + 8));
    local_704 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 400),
                             **(undefined4 **)(DAT_009e2ea0 + 0x194),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x10,local_704);
  pvVar2 = operator_new(0x54);
  local_8 = 0x58;
  if (pvVar2 == (void *)0x0) {
    local_708 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d6e0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x19c) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x19c) + 8));
    local_708 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x19c),
                             **(undefined4 **)(DAT_009e2ea0 + 0x1a0),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x11,local_708);
  pvVar2 = operator_new(0x54);
  local_8 = 0x59;
  if (pvVar2 == (void *)0x0) {
    local_70c = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d7f0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1a8) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1a8) + 8));
    local_70c = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x1a8),
                             **(undefined4 **)(DAT_009e2ea0 + 0x1ac),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x12,local_70c);
  pvVar2 = operator_new(0x54);
  local_8 = 0x5a;
  if (pvVar2 == (void *)0x0) {
    local_710 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043d900;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1b4) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1b4) + 8));
    local_710 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x1b4),
                             **(undefined4 **)(DAT_009e2ea0 + 0x1b8),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x13,local_710);
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x164);
  iVar4 = FUN_00443b20(0xc);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x170);
  iVar4 = FUN_00443b20(0xd);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x17c);
  iVar4 = FUN_00443b20(0xe);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x188);
  iVar4 = FUN_00443b20(0xf);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x194);
  iVar4 = FUN_00443b20(0x10);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x1a0);
  iVar4 = FUN_00443b20(0x11);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x1ac);
  iVar4 = FUN_00443b20(0x12);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  puVar3 = *(undefined4 **)(DAT_009e2ea0 + 0x1b8);
  iVar4 = FUN_00443b20(0x13);
  *(undefined4 *)(iVar4 + 0x50) = *puVar3;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  pvVar2 = operator_new(0x24);
  local_8 = 0x5b;
  if (pvVar2 == (void *)0x0) {
    local_714 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004141e0(0x8c,DAT_00762a14,0x1d6,DAT_00762a18 * 0xc + DAT_00762a14);
    local_714 = FUN_004cf970(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x14,local_714);
  pvVar2 = operator_new(0x54);
  local_8 = 0x5c;
  if (pvVar2 == (void *)0x0) {
    local_718 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043cac0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x128) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x128) + 8));
    local_718 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x128),
                             **(undefined4 **)(DAT_009e2ea0 + 300),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(3,local_718);
  pvVar2 = operator_new(0x54);
  local_8 = 0x5d;
  if (pvVar2 == (void *)0x0) {
    local_71c = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043cba0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x130) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x130) + 8));
    local_71c = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x130),
                             **(undefined4 **)(DAT_009e2ea0 + 0x134),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(4,local_71c);
  pvVar2 = operator_new(0x54);
  local_8 = 0x5e;
  if (pvVar2 == (void *)0x0) {
    local_720 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043cc80;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x138) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x138) + 8));
    local_720 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x138),
                             **(undefined4 **)(DAT_009e2ea0 + 0x13c),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(5,local_720);
  pvVar2 = operator_new(0x54);
  local_8 = 0x5f;
  if (pvVar2 == (void *)0x0) {
    local_724 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043cd60;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x140) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x140) + 8));
    local_724 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x140),
                             **(undefined4 **)(DAT_009e2ea0 + 0x144),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(6,local_724);
  pvVar2 = operator_new(0x54);
  local_8 = 0x60;
  if (pvVar2 == (void *)0x0) {
    local_728 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043ce40;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x148) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x148) + 8));
    local_728 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x148),
                             **(undefined4 **)(DAT_009e2ea0 + 0x14c),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(7,local_728);
  pvVar2 = operator_new(0x24);
  local_8 = 0x61;
  if (pvVar2 == (void *)0x0) {
    local_72c = 0;
  }
  else {
    uVar1 = 1;
    puVar3 = (undefined4 *)FUN_004141e0(0x8c,DAT_00762a14,0x176,DAT_00762a18 * 0xc + DAT_00762a14);
    local_72c = FUN_004cf9f0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar1);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x15,local_72c);
  pvVar2 = operator_new(0x24);
  local_8 = 0x62;
  if (pvVar2 == (void *)0x0) {
    local_730 = 0;
  }
  else {
    uVar1 = 2;
    puVar3 = (undefined4 *)FUN_004141e0(0x188,DAT_00762a1c,0x272,DAT_00762a20 * 0xc + DAT_00762a1c);
    local_730 = FUN_004cf9f0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar1);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x16,local_730);
  pvVar2 = operator_new(0x54);
  local_8 = 99;
  if (pvVar2 == (void *)0x0) {
    local_734 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043c7c0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x120) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x120) + 8));
    local_734 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x120),
                             **(undefined4 **)(DAT_009e2ea0 + 0x124),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(2,local_734);
  for (local_3c = 3; local_3c < 8; local_3c = local_3c + 1) {
    local_40 = FUN_00443b20(local_3c);
    FUN_00443420();
  }
  pvVar2 = operator_new(0x54);
  local_8 = 100;
  if (pvVar2 == (void *)0x0) {
    local_738 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    uVar18 = 3;
    uVar1 = 0;
    pcVar8 = FUN_0043c8b0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8));
    local_738 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x1e0),
                             **(undefined4 **)(DAT_009e2ea0 + 0x1e4),*puVar3,puVar3[1],pcVar8,uVar1,
                             uVar18,uVar12,uVar16);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0x17,local_738);
  pvVar2 = operator_new(0x208);
  local_8 = 0x65;
  if (pvVar2 == (void *)0x0) {
    local_73c = 0;
  }
  else {
    local_73c = FUN_0060a370();
  }
  local_8 = 0xffffffff;
  DAT_009e2dfc = local_73c;
  FUN_00443b00(8,local_73c);
  pvVar2 = operator_new(0x78);
  local_8 = 0x66;
  if (pvVar2 == (void *)0x0) {
    local_740 = 0;
  }
  else {
    uVar17 = 0;
    uVar13 = 3;
    pcVar8 = FUN_00437860;
    uVar11 = 0;
    uVar1 = **(undefined4 **)(DAT_009e2ea0 + 0x114);
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x10c) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x10c) + 8));
    uVar18 = puVar3[1];
    uVar12 = *puVar3;
    uVar16 = **(undefined4 **)(DAT_009e2ea0 + 0x10c);
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x104) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x104) + 8));
    uVar9 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = **(undefined4 **)(DAT_009e2ea0 + 0x104);
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x104));
    iVar4 = FUN_004249a0(uVar6,uVar7,uVar9,uVar16,uVar12,uVar18,uVar1,uVar11,pcVar8,uVar13,uVar17);
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x104) + 4),
                          iVar4 + -1 + *(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 8));
    local_740 = FUN_005005a0(**(undefined4 **)(DAT_009e2ea0 + 0xf4),*puVar3,puVar3[1],uVar6,uVar7,
                             uVar9,uVar16,uVar12,uVar18,uVar1,uVar11,pcVar8,uVar13,uVar17);
  }
  local_8 = 0xffffffff;
  local_38 = local_740;
  *(undefined4 *)(local_740 + 0x50) = 0;
  *(int *)(local_740 + 0x54) = 0x96 - DAT_00762a18;
  *(undefined4 *)(local_740 + 0x4c) = 1;
  *(int *)(local_740 + 0x58) = 0x96 - DAT_00762a18;
  *(int *)(*(int *)(local_740 + 0x5c) + 0x68) = 0x96 - DAT_00762a18;
  FUN_004fe000(0x96 - DAT_00762a18);
  FUN_00443b00(9,local_38);
  for (local_44 = 0; local_44 < 0x1dd; local_44 = local_44 + 1) {
    (&DAT_008bf568)[local_44] = 0;
    (&DAT_008bf388)[local_44] = 0;
  }
  FUN_004da6e0();
  FUN_00435400();
  if (0x76db < DAT_0077c838) {
    DAT_00762006 = 1;
  }
  FUN_005aa330();
  FUN_00580570();
  FUN_0044a140();
  FUN_0044b390();
  if (DAT_0076bb44 == '\0') {
    FUN_005804b0();
  }
  else {
    FUN_00580490();
  }
  (**(code **)(*DAT_007a9124 + 4))(1);
  (**(code **)(*DAT_007a911c + 4))(1);
  (**(code **)(*DAT_009dfae0 + 4))(1);
  (**(code **)(*DAT_009e2354 + 4))(1);
  PTR_FUN_00766790 = FUN_004c7010;
  PTR_FUN_00766794 = FUN_004c7020;
  PTR_FUN_00766798 = FUN_004c7030;
  _DAT_0078084c = 0x88;
  _DAT_00780848 = 0x1d0;
  DAT_007ab4c4 = 3;
  DAT_008bf300 = 0;
  DAT_008bf2fc = 0;
  DAT_008bf20c = 0;
  DAT_008bf260 = 0;
  FUN_005a9c50(0);
  FUN_005a9c50(0);
  FUN_004cb420();
  if (DAT_007ab4f6 != '\0') {
    FUN_00402830();
    FUN_004cfb00();
    uVar1 = FUN_0047d3d0();
    FUN_005de6c0(uVar1);
  }
  uVar9 = 0xffffffff;
  uVar16 = 0xffffffff;
  uVar1 = DAT_00762ac0;
  uVar18 = DAT_00762a98;
  uVar12 = FUN_004021a0(0x44);
  FUN_00436e60(uVar12,uVar1,uVar18,uVar16,uVar9);
  FUN_00443f90();
  FUN_0057e3c0();
  DAT_007aa99c = 0;
  DAT_007ab1f0 = 0;
  DAT_007aadba = 0;
  DAT_009dfeae = 0;
  DAT_009dfead = 0;
  DAT_007ab1fc = 0;
  DAT_00780878 = 0;
  DAT_00780879 = 0;
  DAT_009e2e34 = 0;
  DAT_009e2e12 = 0;
  DAT_009e2e32 = 0;
  FUN_0055fde0(0);
  FUN_0055ffd0(0);
  DAT_008bf1fc = 0;
  FUN_004c7040(0);
  FUN_004d71d0();
  FUN_004f68c0();
  FUN_004f6900(0xffffffff);
  if (DAT_007ab514 == '\0') {
    FUN_00436fd0(0x14c,DAT_00762ac0,DAT_00762a98);
    DAT_007ab514 = '\x01';
  }
  if (DAT_007ab4e4 != 0) {
    DAT_007ab4e4 = 0;
    FUN_00438530(0,0);
  }
  if (DAT_007ab515 != '\0') {
    FUN_004cb7b0();
  }
  DAT_007ab51e = 0;
  FUN_004e1e20(0);
  FUN_004e1ee0(0);
  DAT_0076bb29 = 1;
  DAT_007a22d4 = 0;
  DAT_0077c9fa = 0;
  DAT_0076202c = 0xffffffff;
  _DAT_00762030 = 0xffffffff;
  FUN_004d8760();
  FUN_0057e4c0(1800000,FUN_004aeee0,0);
  DAT_007669bc = 0xffffffff;
  if ((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x3a8)) {
    func_0x02e00329(DAT_007ab4dc,0x22b,10000,0);
    if ((DAT_009e2589 == '\0') && (DAT_0076ba30 == 0x3b5)) {
      FUN_004cf950(&local_48);
      iVar4 = rand();
      DAT_009e258c = local_48 + 10 + iVar4 % 0xf0;
      func_0x02e00329(DAT_007ab4dc,0x14d,60000,0);
    }
  }
  pvVar2 = operator_new(0x18);
  local_8 = 0x67;
  if (pvVar2 == (void *)0x0) {
    local_744 = 0;
  }
  else {
    local_744 = FUN_004982a0();
  }
  local_8 = 0xffffffff;
  DAT_007a8bb0 = local_744;
  DAT_0076c850 = 0xffffffff;
  DAT_009e23e4 = 0;
  if ((DAT_007ab53d != '\0') && (0 < DAT_009dfdb8)) {
    local_4c = 0;
    piVar10 = &local_4c;
    _Format = s_LevelLimit__d_007159dc;
    pcVar15 = (char *)FUN_004021a0(0);
    sscanf(pcVar15,_Format,piVar10);
    FUN_00402830();
    iVar4 = FUN_004027d0();
    if (iVar4 <= local_4c) {
      local_50 = 1;
      FUN_00402830();
      iVar4 = FUN_004027d0();
      if (1 < iVar4) {
        iVar5 = DAT_009dfdb8 + -1;
        iVar4 = rand();
        local_50 = iVar4 % iVar5 + 1;
      }
      DAT_008bf846 = 1;
      uVar12 = 0x84;
      uVar18 = 0;
      puVar14 = &DAT_008bee38;
      uVar1 = FUN_004021a0(local_50);
      FUN_005779c0(uVar1,puVar14,uVar18,uVar12);
      FUN_0057e4c0(7000,FUN_004e1890,0);
    }
  }
  if (0x18968 < DAT_0077c838) {
    FUN_0057e4c0(450000,FUN_004cb910,0);
  }
  FUN_00589cc0();
  DAT_007a1857 = 0;
  DAT_0077c8cb = 0;
  DAT_0077c8cc = 0;
  _DAT_00762010 = 100;
  _DAT_00762014 = 4;
  _DAT_0077c8d0 = 0;
  if ((DAT_007aafe8 & 4) != 0) {
    FUN_004e1a30(0xffffffff,0x122,0,0xffffffff);
  }
  iVar4 = FUN_00402830();
  *(undefined1 *)(iVar4 + 0x250) = 0;
  FUN_0065c600();
  FUN_0065b710();
  FUN_0065d1b0();
  FUN_004ade80();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4cf950  FUN_004cf950  size=18 ===== */

void FUN_004cf950(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 4cf970  FUN_004cf970  size=120 ===== */

undefined4 * __fastcall FUN_004cf970(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eebc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00716eec;
  FUN_00429320(local_20,&stack0x00000004);
  param_1[8] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4cf9f0  FUN_004cf9f0  size=119 ===== */

undefined4 * __thiscall FUN_004cf9f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 in_stack_00000014;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eebf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00716eec;
  FUN_00429320(local_20,&stack0x00000004);
  param_1[8] = in_stack_00000014;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4cfa70  FUN_004cfa70  size=11 ===== */

void FUN_004cfa70(void)

{
  return;
}



/* ===== 4cfa80  FUN_004cfa80  size=44 ===== */

void * __thiscall FUN_004cfa80(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4cfab0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eec28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4cfb00  FUN_004cfb00  size=18 ===== */

int __fastcall FUN_004cfb00(int param_1)

{
  return (int)*(char *)(param_1 + 9);
}



/* ===== 4cfb20  FUN_004cfb20  size=81 ===== */

undefined4 __fastcall FUN_004cfb20(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eec5b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004d87c0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4cfb80  FUN_004cfb80  size=5 ===== */

void FUN_004cfb80(void)

{
  return;
}



/* ===== 4cfb90  FUN_004cfb90  size=197 ===== */

undefined4 FUN_004cfb90(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;
  uint *local_8;
  
  local_8 = param_3;
  if (((DAT_007a83e0 == '\0') || (*param_3 < 0x5b)) || (0x5d < *param_3)) {
    if (*param_3 == 0x2c) {
      FUN_00402830();
      iVar3 = FUN_0047d530();
      if (((iVar3 != 0) && (DAT_007ab4c4 == 3)) && (local_8[2] == 1)) {
        local_c = 1;
        cVar1 = FUN_0040a200(&local_c);
        if (cVar1 == '\0') {
          FUN_00404980(1);
        }
        else {
          FUN_00404980(0);
          FUN_00402240(&DAT_007156ae,1,FUN_004c8240,0);
        }
      }
    }
    uVar2 = func_0x05e10000(DAT_007abb58,param_1,param_2,param_3);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4cfc60  FUN_004cfc60  size=6307 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cfc60(void)

{
  char cVar1;
  int iVar2;
  CMFCPropertyPage *this;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 local_220 [8];
  undefined1 local_218 [8];
  int local_210;
  int local_20c;
  undefined4 *local_208;
  undefined4 *local_204;
  undefined4 *local_200;
  undefined4 *local_1fc;
  undefined4 *local_1f8;
  undefined4 *local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  undefined4 *local_1d0;
  undefined4 *local_1cc;
  undefined4 *local_1c8;
  undefined4 *local_1c4;
  int local_1c0;
  int local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  undefined4 *local_1b0;
  undefined4 *local_1ac;
  undefined4 *local_1a8;
  undefined4 *local_1a4;
  undefined4 *local_1a0;
  undefined4 *local_19c;
  undefined4 *local_198;
  undefined4 *local_194;
  undefined4 *local_190;
  undefined4 *local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 *local_180;
  undefined4 *local_17c;
  undefined4 *local_178;
  undefined4 *local_174;
  undefined4 *local_170;
  undefined4 *local_16c;
  undefined4 *local_168;
  undefined4 *local_164;
  undefined4 *local_160;
  undefined4 *local_15c;
  undefined4 *local_158;
  undefined4 *local_154;
  undefined4 *local_150;
  undefined4 *local_14c;
  undefined4 *local_148;
  undefined4 *local_144;
  undefined4 *local_140;
  undefined4 *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  undefined4 *local_130;
  undefined4 *local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  undefined4 *local_120;
  undefined4 *local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  undefined4 *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  undefined4 *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  undefined4 *local_ec;
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined1 local_10 [8];
  int local_8;
  
  DAT_00766058 = 1;
  FUN_00402830();
  FUN_0047c760();
  FUN_00449fa0();
  FUN_0057e6b0(FUN_004e1e20,0);
  iVar2 = FUN_00402830();
  *(undefined1 *)(iVar2 + 0x298) = 0;
  if (DAT_007ab51e != '\0') {
    DAT_007ab51e = '\0';
    FUN_0057e6b0(FUN_004e17c0,0);
    if (DAT_0076adcc != 0) {
      FUN_0056a240(0x14a);
    }
  }
  if (DAT_007ab515 != '\0') {
    FUN_0057e6b0(FUN_004cb7b0,0);
  }
  if (DAT_007a9124 != (undefined4 *)0x0) {
    _DAT_007a9118 = *(undefined4 *)(DAT_007a9128 + 0x54);
    _DAT_009dfac0 = *(undefined4 *)(DAT_009dfae4 + 0x54);
    if (DAT_007a9124 != (undefined4 *)0x0) {
      local_18 = DAT_007a9124;
      local_14 = DAT_007a9124;
      if (DAT_007a9124 != (undefined4 *)0x0) {
        (**(code **)*DAT_007a9124)(1);
      }
      DAT_007a9124 = (undefined4 *)0x0;
    }
    if (DAT_007a911c != (undefined4 *)0x0) {
      local_20 = DAT_007a911c;
      local_1c = DAT_007a911c;
      if (DAT_007a911c != (undefined4 *)0x0) {
        (**(code **)*DAT_007a911c)(1);
      }
      DAT_007a911c = (undefined4 *)0x0;
    }
    if (DAT_007a8d90 != (undefined4 *)0x0) {
      local_28 = DAT_007a8d90;
      local_24 = DAT_007a8d90;
      if (DAT_007a8d90 != (undefined4 *)0x0) {
        (**(code **)*DAT_007a8d90)(1);
      }
      DAT_007a8d90 = (undefined4 *)0x0;
    }
    if (DAT_009e2428 != (undefined4 *)0x0) {
      local_30 = DAT_009e2428;
      local_2c = DAT_009e2428;
      if (DAT_009e2428 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2428)(1);
      }
      DAT_009e2428 = (undefined4 *)0x0;
    }
    if (DAT_009e0240 != (undefined4 *)0x0) {
      local_38 = DAT_009e0240;
      local_34 = DAT_009e0240;
      if (DAT_009e0240 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e0240)(1);
      }
      DAT_009e0240 = (undefined4 *)0x0;
    }
    if (DAT_009e2420 != (undefined4 *)0x0) {
      local_40 = DAT_009e2420;
      local_3c = DAT_009e2420;
      if (DAT_009e2420 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2420)(1);
      }
      DAT_009e2420 = (undefined4 *)0x0;
    }
    if (DAT_009dfae0 != (undefined4 *)0x0) {
      local_48 = DAT_009dfae0;
      local_44 = DAT_009dfae0;
      if (DAT_009dfae0 != (undefined4 *)0x0) {
        (**(code **)*DAT_009dfae0)(1);
      }
      DAT_009dfae0 = (undefined4 *)0x0;
    }
    if (DAT_009dc5cc != (undefined4 *)0x0) {
      local_50 = DAT_009dc5cc;
      local_4c = DAT_009dc5cc;
      if (DAT_009dc5cc != (undefined4 *)0x0) {
        (**(code **)*DAT_009dc5cc)(1);
      }
      DAT_009dc5cc = (undefined4 *)0x0;
    }
    if (DAT_009e2354 != (undefined4 *)0x0) {
      local_58 = DAT_009e2354;
      local_54 = DAT_009e2354;
      if (DAT_009e2354 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2354)(1);
      }
      DAT_009e2354 = (undefined4 *)0x0;
    }
    if (DAT_008c4bc0 != (undefined4 *)0x0) {
      local_60 = DAT_008c4bc0;
      local_5c = DAT_008c4bc0;
      if (DAT_008c4bc0 != (undefined4 *)0x0) {
        (**(code **)*DAT_008c4bc0)(1);
      }
      DAT_008c4bc0 = (undefined4 *)0x0;
    }
    FUN_0043b200(0);
    if (DAT_00780b94 != (undefined4 *)0x0) {
      local_68 = DAT_00780b94;
      local_64 = DAT_00780b94;
      if (DAT_00780b94 != (undefined4 *)0x0) {
        (**(code **)*DAT_00780b94)(1);
      }
      DAT_00780b94 = (undefined4 *)0x0;
    }
    if (DAT_007a867c != (undefined4 *)0x0) {
      local_70 = DAT_007a867c;
      local_6c = DAT_007a867c;
      if (DAT_007a867c != (undefined4 *)0x0) {
        (**(code **)*DAT_007a867c)(1);
      }
      DAT_007a867c = (undefined4 *)0x0;
    }
    if (DAT_008ccc94 != (undefined4 *)0x0) {
      local_78 = DAT_008ccc94;
      local_74 = DAT_008ccc94;
      if (DAT_008ccc94 != (undefined4 *)0x0) {
        (**(code **)*DAT_008ccc94)(1);
      }
      DAT_008ccc94 = (undefined4 *)0x0;
    }
    if (DAT_008ccc7c != (undefined4 *)0x0) {
      local_80 = DAT_008ccc7c;
      local_7c = DAT_008ccc7c;
      if (DAT_008ccc7c != (undefined4 *)0x0) {
        (**(code **)*DAT_008ccc7c)(1);
      }
      DAT_008ccc7c = (undefined4 *)0x0;
    }
    if (DAT_009e2e6c != (undefined4 *)0x0) {
      local_88 = DAT_009e2e6c;
      local_84 = DAT_009e2e6c;
      if (DAT_009e2e6c != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2e6c)(1);
      }
      DAT_009e2e6c = (undefined4 *)0x0;
    }
    if (DAT_008bf9e0 != (undefined4 *)0x0) {
      local_90 = DAT_008bf9e0;
      local_8c = DAT_008bf9e0;
      if (DAT_008bf9e0 != (undefined4 *)0x0) {
        (**(code **)*DAT_008bf9e0)(1);
      }
      DAT_008bf9e0 = (undefined4 *)0x0;
    }
    if (DAT_009df548 != (undefined4 *)0x0) {
      local_98 = DAT_009df548;
      local_94 = DAT_009df548;
      if (DAT_009df548 != (undefined4 *)0x0) {
        (**(code **)*DAT_009df548)(1);
      }
      DAT_009df548 = (undefined4 *)0x0;
    }
    if (DAT_009e2e54 != (undefined4 *)0x0) {
      local_a0 = DAT_009e2e54;
      local_9c = DAT_009e2e54;
      if (DAT_009e2e54 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2e54)(1);
      }
      DAT_009e2e54 = (undefined4 *)0x0;
    }
    if (DAT_009e2de8 != (undefined4 *)0x0) {
      local_a8 = DAT_009e2de8;
      local_a4 = DAT_009e2de8;
      if (DAT_009e2de8 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2de8)(1);
      }
      DAT_009e2de8 = (undefined4 *)0x0;
    }
    if (DAT_007a8b80 != (undefined4 *)0x0) {
      local_b0 = DAT_007a8b80;
      local_ac = DAT_007a8b80;
      if (DAT_007a8b80 != (undefined4 *)0x0) {
        (**(code **)*DAT_007a8b80)(1);
      }
      DAT_007a8b80 = (undefined4 *)0x0;
    }
    if (DAT_0077fd1c != (undefined4 *)0x0) {
      local_b8 = DAT_0077fd1c;
      local_b4 = DAT_0077fd1c;
      if (DAT_0077fd1c != (undefined4 *)0x0) {
        (**(code **)*DAT_0077fd1c)(1);
      }
      DAT_0077fd1c = (undefined4 *)0x0;
    }
    if (DAT_0077fd18 != (undefined4 *)0x0) {
      local_c0 = DAT_0077fd18;
      local_bc = DAT_0077fd18;
      if (DAT_0077fd18 != (undefined4 *)0x0) {
        (**(code **)*DAT_0077fd18)(1);
      }
      DAT_0077fd18 = (undefined4 *)0x0;
    }
    if (DAT_007aa9e4 != (undefined4 *)0x0) {
      local_c8 = DAT_007aa9e4;
      local_c4 = DAT_007aa9e4;
      if (DAT_007aa9e4 != (undefined4 *)0x0) {
        (**(code **)*DAT_007aa9e4)(1);
      }
      DAT_007aa9e4 = (undefined4 *)0x0;
    }
    if (DAT_007aa9e0 != (undefined4 *)0x0) {
      local_d0 = DAT_007aa9e0;
      local_cc = DAT_007aa9e0;
      if (DAT_007aa9e0 != (undefined4 *)0x0) {
        (**(code **)*DAT_007aa9e0)(1);
      }
      DAT_007aa9e0 = (undefined4 *)0x0;
    }
    if (DAT_009dfe34 != (undefined4 *)0x0) {
      local_d8 = DAT_009dfe34;
      local_d4 = DAT_009dfe34;
      if (DAT_009dfe34 != (undefined4 *)0x0) {
        (**(code **)*DAT_009dfe34)(1);
      }
      DAT_009dfe34 = (undefined4 *)0x0;
    }
    if (DAT_009e0250 != (undefined4 *)0x0) {
      local_e0 = DAT_009e0250;
      local_dc = DAT_009e0250;
      if (DAT_009e0250 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e0250)(1);
      }
      DAT_009e0250 = (undefined4 *)0x0;
    }
    if (DAT_00780b84 != (undefined4 *)0x0) {
      local_e8 = DAT_00780b84;
      local_e4 = DAT_00780b84;
      if (DAT_00780b84 != (undefined4 *)0x0) {
        (**(code **)*DAT_00780b84)(1);
      }
      DAT_00780b84 = (undefined4 *)0x0;
    }
    if (DAT_008ccc80 != (undefined4 *)0x0) {
      local_f0 = DAT_008ccc80;
      local_ec = DAT_008ccc80;
      if (DAT_008ccc80 != (undefined4 *)0x0) {
        (**(code **)*DAT_008ccc80)(1);
      }
      DAT_008ccc80 = (undefined4 *)0x0;
    }
    if (DAT_007aa9dc != (undefined4 *)0x0) {
      local_f8 = DAT_007aa9dc;
      local_f4 = DAT_007aa9dc;
      if (DAT_007aa9dc != (undefined4 *)0x0) {
        (**(code **)*DAT_007aa9dc)(1);
      }
      DAT_007aa9dc = (undefined4 *)0x0;
    }
    if (DAT_007aa9d8 != (undefined4 *)0x0) {
      local_100 = DAT_007aa9d8;
      local_fc = DAT_007aa9d8;
      if (DAT_007aa9d8 != (undefined4 *)0x0) {
        (**(code **)*DAT_007aa9d8)(1);
      }
      DAT_007aa9d8 = (undefined4 *)0x0;
    }
    if (DAT_00780864 != (undefined4 *)0x0) {
      local_108 = DAT_00780864;
      local_104 = DAT_00780864;
      if (DAT_00780864 != (undefined4 *)0x0) {
        (**(code **)*DAT_00780864)(1);
      }
      DAT_00780864 = (undefined4 *)0x0;
    }
    if (DAT_00780860 != (undefined4 *)0x0) {
      local_110 = DAT_00780860;
      local_10c = DAT_00780860;
      if (DAT_00780860 != (undefined4 *)0x0) {
        (**(code **)*DAT_00780860)(1);
      }
      DAT_00780860 = (undefined4 *)0x0;
    }
    if (DAT_00780868 != (undefined4 *)0x0) {
      local_118 = DAT_00780868;
      local_114 = DAT_00780868;
      if (DAT_00780868 != (undefined4 *)0x0) {
        (**(code **)*DAT_00780868)(1);
      }
      DAT_00780868 = (undefined4 *)0x0;
    }
    if (DAT_009dc908 != (undefined4 *)0x0) {
      local_120 = DAT_009dc908;
      local_11c = DAT_009dc908;
      if (DAT_009dc908 != (undefined4 *)0x0) {
        (**(code **)*DAT_009dc908)(1);
      }
      DAT_009dc908 = (undefined4 *)0x0;
    }
    if (DAT_00780870 != (undefined4 *)0x0) {
      local_128 = DAT_00780870;
      local_124 = DAT_00780870;
      if (DAT_00780870 != (undefined4 *)0x0) {
        (**(code **)*DAT_00780870)(1);
      }
      DAT_00780870 = (undefined4 *)0x0;
    }
    if (DAT_007a8684 != (undefined4 *)0x0) {
      local_130 = DAT_007a8684;
      local_12c = DAT_007a8684;
      if (DAT_007a8684 != (undefined4 *)0x0) {
        (**(code **)*DAT_007a8684)(1);
      }
      DAT_007a8684 = (undefined4 *)0x0;
    }
    if (DAT_009dfdf4 != (undefined4 *)0x0) {
      local_138 = DAT_009dfdf4;
      local_134 = DAT_009dfdf4;
      if (DAT_009dfdf4 != (undefined4 *)0x0) {
        (**(code **)*DAT_009dfdf4)(1);
      }
      DAT_009dfdf4 = (undefined4 *)0x0;
    }
    if (DAT_009dfdec != (undefined4 *)0x0) {
      local_140 = DAT_009dfdec;
      local_13c = DAT_009dfdec;
      if (DAT_009dfdec != (undefined4 *)0x0) {
        (**(code **)*DAT_009dfdec)(1);
      }
      DAT_009dfdec = (undefined4 *)0x0;
    }
    if (DAT_009dfde4 != (undefined4 *)0x0) {
      local_148 = DAT_009dfde4;
      local_144 = DAT_009dfde4;
      if (DAT_009dfde4 != (undefined4 *)0x0) {
        (**(code **)*DAT_009dfde4)(1);
      }
      DAT_009dfde4 = (undefined4 *)0x0;
    }
    if (DAT_008ccca8 != (undefined4 *)0x0) {
      local_150 = DAT_008ccca8;
      local_14c = DAT_008ccca8;
      if (DAT_008ccca8 != (undefined4 *)0x0) {
        (**(code **)*DAT_008ccca8)(1);
      }
      DAT_008ccca8 = (undefined4 *)0x0;
    }
    if (DAT_009e02a0 != (undefined4 *)0x0) {
      local_158 = DAT_009e02a0;
      local_154 = DAT_009e02a0;
      if (DAT_009e02a0 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e02a0)(1);
      }
      DAT_009e02a0 = (undefined4 *)0x0;
    }
    if (DAT_009e02a4 != (undefined4 *)0x0) {
      local_160 = DAT_009e02a4;
      local_15c = DAT_009e02a4;
      if (DAT_009e02a4 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e02a4)(1);
      }
      DAT_009e02a4 = (undefined4 *)0x0;
    }
    if (DAT_009dfe48 != (undefined4 *)0x0) {
      local_168 = DAT_009dfe48;
      local_164 = DAT_009dfe48;
      if (DAT_009dfe48 != (undefined4 *)0x0) {
        (**(code **)*DAT_009dfe48)(1);
      }
      DAT_009dfe48 = (undefined4 *)0x0;
    }
    if (DAT_009e0244 != (undefined4 *)0x0) {
      local_170 = DAT_009e0244;
      local_16c = DAT_009e0244;
      if (DAT_009e0244 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e0244)(1);
      }
      DAT_009e0244 = (undefined4 *)0x0;
    }
    if (DAT_007a8b8c != (undefined4 *)0x0) {
      local_178 = DAT_007a8b8c;
      local_174 = DAT_007a8b8c;
      if (DAT_007a8b8c != (undefined4 *)0x0) {
        (**(code **)*DAT_007a8b8c)(1);
      }
      DAT_007a8b8c = (undefined4 *)0x0;
    }
    DAT_009e23ec = 0;
    if (DAT_009e23e0 != (undefined4 *)0x0) {
      local_180 = DAT_009e23e0;
      local_17c = DAT_009e23e0;
      if (DAT_009e23e0 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23e0)(1);
      }
      DAT_009e23e0 = (undefined4 *)0x0;
    }
    if (DAT_009e23dc != (undefined4 *)0x0) {
      local_188 = DAT_009e23dc;
      local_184 = DAT_009e23dc;
      if (DAT_009e23dc != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23dc)(1);
      }
      DAT_009e23dc = (undefined4 *)0x0;
    }
    if (DAT_009e23d8 != (undefined4 *)0x0) {
      local_190 = DAT_009e23d8;
      local_18c = DAT_009e23d8;
      if (DAT_009e23d8 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23d8)(1);
      }
      DAT_009e23d8 = (undefined4 *)0x0;
    }
    if (DAT_009e23c4 != (undefined4 *)0x0) {
      local_198 = DAT_009e23c4;
      local_194 = DAT_009e23c4;
      if (DAT_009e23c4 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23c4)(1);
      }
      DAT_009e23c4 = (undefined4 *)0x0;
    }
    if (DAT_009e23f0 != (undefined4 *)0x0) {
      local_1a0 = DAT_009e23f0;
      local_19c = DAT_009e23f0;
      if (DAT_009e23f0 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23f0)(1);
      }
      DAT_009e23f0 = (undefined4 *)0x0;
    }
    if (DAT_009e23d4 != (undefined4 *)0x0) {
      local_1a8 = DAT_009e23d4;
      local_1a4 = DAT_009e23d4;
      if (DAT_009e23d4 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23d4)(1);
      }
      DAT_009e23d4 = (undefined4 *)0x0;
    }
    if (DAT_009e23cc != (undefined4 *)0x0) {
      local_1b0 = DAT_009e23cc;
      local_1ac = DAT_009e23cc;
      if (DAT_009e23cc != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23cc)(1);
      }
      DAT_009e23cc = (undefined4 *)0x0;
    }
    if (DAT_009e23c8 != (undefined4 *)0x0) {
      local_1b8 = DAT_009e23c8;
      local_1b4 = DAT_009e23c8;
      if (DAT_009e23c8 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e23c8)(1);
      }
      DAT_009e23c8 = (undefined4 *)0x0;
    }
    if (DAT_009e23d0 != 0) {
      local_1c0 = DAT_009e23d0;
      local_1bc = DAT_009e23d0;
      if (DAT_009e23d0 != 0) {
        FUN_004d1510(1);
      }
      DAT_009e23d0 = 0;
    }
    if (DAT_009e2408 != (undefined4 *)0x0) {
      local_1c8 = DAT_009e2408;
      local_1c4 = DAT_009e2408;
      if (DAT_009e2408 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2408)(1);
      }
      DAT_009e2408 = (undefined4 *)0x0;
    }
    if (DAT_009e2404 != (undefined4 *)0x0) {
      local_1d0 = DAT_009e2404;
      local_1cc = DAT_009e2404;
      if (DAT_009e2404 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e2404)(1);
      }
      DAT_009e2404 = (undefined4 *)0x0;
    }
    if (DAT_008ccc6c != 0) {
      local_1d8 = DAT_008ccc6c;
      local_1d4 = DAT_008ccc6c;
      if (DAT_008ccc6c != 0) {
        FUN_004d1540(1);
      }
      DAT_008ccc6c = 0;
    }
    if (DAT_008ccc70 != 0) {
      local_1e0 = DAT_008ccc70;
      local_1dc = DAT_008ccc70;
      if (DAT_008ccc70 != 0) {
        FUN_004d1540(1);
      }
      DAT_008ccc70 = 0;
    }
    if (DAT_007a8bb0 != 0) {
      local_1e8 = DAT_007a8bb0;
      local_1e4 = DAT_007a8bb0;
      if (DAT_007a8bb0 != 0) {
        FUN_004d16b0(1);
      }
      DAT_007a8bb0 = 0;
    }
    DAT_00773027 = 0;
    DAT_00773026 = 0;
    DAT_007ab4ff = 0;
    DAT_007a9128 = 0;
    DAT_007a9120 = 0;
    DAT_009dfae4 = 0;
    DAT_009e2e68 = 0;
    DAT_0077fd20 = 0;
  }
  if (DAT_008c4bb0 != 0) {
    local_1f0 = DAT_008c4bb0;
    local_1ec = DAT_008c4bb0;
    if (DAT_008c4bb0 != 0) {
      FUN_004d16e0(1);
    }
    DAT_008c4bb0 = 0;
  }
  DAT_007ab4e0 = 0;
  FUN_00624570();
  iVar2 = FUN_00402830();
  *(undefined1 *)(iVar2 + 0x1a4) = 0;
  this = (CMFCPropertyPage *)FUN_00402830();
  CMFCPropertyPage::CommonInit(this);
  if (DAT_009e2fa4 != (undefined4 *)0x0) {
    local_1f8 = DAT_009e2fa4;
    local_1f4 = DAT_009e2fa4;
    if (DAT_009e2fa4 != (undefined4 *)0x0) {
      (**(code **)*DAT_009e2fa4)(1);
    }
    DAT_009e2fa4 = (undefined4 *)0x0;
  }
  if (DAT_009e2fa0 != (undefined4 *)0x0) {
    local_200 = DAT_009e2fa0;
    local_1fc = DAT_009e2fa0;
    if (DAT_009e2fa0 != (undefined4 *)0x0) {
      (**(code **)*DAT_009e2fa0)(1);
    }
    DAT_009e2fa0 = (undefined4 *)0x0;
  }
  FUN_00620590();
  if (DAT_008c4bd8 != (undefined4 *)0x0) {
    local_208 = DAT_008c4bd8;
    local_204 = DAT_008c4bd8;
    if (DAT_008c4bd8 != (undefined4 *)0x0) {
      (**(code **)*DAT_008c4bd8)(1);
    }
    DAT_008c4bd8 = (undefined4 *)0x0;
  }
  if (DAT_009e3f4c != 0) {
    FUN_006a5f40();
    FUN_006a7670();
  }
  if (DAT_009e3f60 != 0) {
    FUN_006b0c40();
  }
  if (DAT_009e3f6c != 0) {
    FUN_006bfb00();
  }
  if (DAT_009e33e8 != (int *)0x0) {
    (**(code **)(*DAT_009e33e8 + 0x38))();
  }
  if (DAT_009e240c != 0) {
    FUN_005da1d0();
  }
  if (DAT_007ab208 != 0) {
    local_210 = DAT_007ab208;
    local_20c = DAT_007ab208;
    if (DAT_007ab208 != 0) {
      FUN_0041cbf0(1);
    }
    DAT_007ab208 = 0;
    DAT_007ab200 = 0;
    DAT_009e2dfc = 0;
  }
  FUN_0067cb90(0);
  FUN_0057e3c0();
  if (DAT_007ab1f0 != 0) {
    func_0x02e00323(DAT_007ab4dc,0x29a);
    DAT_007ab1f0 = 0;
  }
  FUN_005aad90();
  FUN_00581cc0();
  FUN_004289f0();
  FUN_004daad0();
  FUN_0055fde0(0);
  FUN_0055ffd0(0);
  DAT_008bf1fc = 0;
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    FUN_0055ffd0(0);
  }
  DAT_007aadba = 0;
  DAT_009dfed0 = 0;
  DAT_009dfed1 = 0;
  DAT_009dfed4 = 0;
  DAT_007ab517 = 0;
  DAT_007ab51c = 0;
  DAT_007ab51d = 0;
  iVar2 = FUN_00417940();
  if (iVar2 != 0) {
    FUN_004178e0(local_10);
    while( true ) {
      uVar3 = FUN_00417910(local_220);
      cVar1 = FUN_00417b00(uVar3);
      if (cVar1 == '\0') break;
      piVar4 = (int *)FUN_00417aa0();
      if (*piVar4 != 0) {
        puVar5 = (undefined4 *)FUN_00417aa0();
        free((void *)*puVar5);
      }
      FUN_00417ac0(local_218,0);
    }
  }
  FUN_00440680();
  DAT_009dfeb0 = 0;
  FUN_00560d90();
  if ((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x3a8)) {
    func_0x02e00323(DAT_007ab4dc,0x22b);
    func_0x02e00323(DAT_007ab4dc,0x1bc);
    func_0x02e00323(DAT_007ab4dc,0x14d);
  }
  FUN_00589cb0();
  DAT_009dfed8 = 0;
  DAT_009dfed9 = 0;
  return;
}



