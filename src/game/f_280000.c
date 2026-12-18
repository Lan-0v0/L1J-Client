/* ===== 680000  _Vector_iterator<>  size=32 ===== */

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
  FUN_00680290(param_2,param_3);
  return param_1;
}



/* ===== 680020  FUN_00680020  size=57 ===== */

undefined4 * FUN_00680020(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00680270(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 680060  FUN_00680060  size=22 ===== */

undefined4 __fastcall FUN_00680060(undefined4 param_1)

{
  FUN_006800a0();
  return param_1;
}



/* ===== 680080  FUN_00680080  size=22 ===== */

undefined4 __fastcall FUN_00680080(undefined4 param_1)

{
  FUN_006800c0();
  return param_1;
}



/* ===== 6800a0  FUN_006800a0  size=22 ===== */

undefined4 __fastcall FUN_006800a0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6800c0  FUN_006800c0  size=22 ===== */

undefined4 __fastcall FUN_006800c0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6800e0  FUN_006800e0  size=32 ===== */

undefined4 __thiscall
FUN_006800e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 680100  FUN_00680100  size=189 ===== */

void __thiscall FUN_00680100(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0067fa90(param_1);
  if (uVar1 < param_2) {
    puVar2 = (undefined4 *)FUN_0067fa60(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0067fa90(puVar4);
    FUN_00680360(local_c,local_8,param_2 - iVar3,puVar4);
  }
  else {
    uVar1 = FUN_0067fa90(param_1);
    if (param_2 < uVar1) {
      puVar2 = (undefined4 *)FUN_0067fa60(local_24);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      puVar4 = local_3c;
      FUN_0067f450(local_34);
      puVar2 = (undefined4 *)FUN_00680020(puVar4,param_2);
      local_2c = *puVar2;
      local_28 = puVar2[1];
      FUN_0067fb00(local_44,local_2c,local_28,local_1c,local_18);
    }
  }
  return;
}



/* ===== 6801c0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006801de) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 6801f0  FUN_006801f0  size=121 ===== */

int __thiscall FUN_006801f0(int param_1,int param_2)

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



/* ===== 680270  FUN_00680270  size=28 ===== */

undefined4 __thiscall FUN_00680270(undefined4 param_1,undefined4 param_2)

{
  FUN_00680710(param_2);
  return param_1;
}



/* ===== 680290  FUN_00680290  size=83 ===== */

int __thiscall FUN_00680290(int param_1,uint param_2,int param_3)

{
  FUN_00680320();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6802f0  FUN_006802f0  size=35 ===== */

bool FUN_006802f0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00680790(param_1);
  return cVar1 == '\0';
}



/* ===== 680320  FUN_00680320  size=22 ===== */

undefined4 __fastcall FUN_00680320(undefined4 param_1)

{
  FUN_00680340();
  return param_1;
}



/* ===== 680340  FUN_00680340  size=22 ===== */

undefined4 __fastcall FUN_00680340(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 680360  FUN_00680360  size=768 ===== */

void __thiscall
FUN_00680360(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00702df0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006807e0();
  if (param_4 != 0) {
    iVar1 = FUN_0067fab0();
    iVar2 = FUN_0067fa90();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0067fbd0();
    }
    else {
      iVar1 = FUN_0067fa90();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0067fab0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0067fa90();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0067fa90();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0067fd40(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00680820(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0067fa90();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0067fba0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0067fd20(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00680820(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00680da0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00680dd0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00680da0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 680710  FUN_00680710  size=121 ===== */

int __thiscall FUN_00680710(int param_1,int param_2)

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



/* ===== 680790  FUN_00680790  size=76 ===== */

undefined4 __thiscall FUN_00680790(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6807e0  FUN_006807e0  size=52 ===== */

int __fastcall FUN_006807e0(int param_1)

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



/* ===== 680820  FUN_00680820  size=49 ===== */

int __thiscall FUN_00680820(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00680e40(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 680860  FUN_00680860  size=104 ===== */

void __thiscall FUN_00680860(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00680ec0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00680eb0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00680e90(&param_3,param_4,*puVar2);
  uVar3 = FUN_00680e90(&param_2,uVar3);
  FUN_00680ed0(uVar3);
  return;
}



/* ===== 6808d0  FUN_006808d0  size=66 ===== */

void __thiscall
FUN_006808d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00680ec0(&param_2,&param_2,uVar2);
  FUN_00680f20(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 680920  FUN_00680920  size=173 ===== */

undefined4 FUN_00680920(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 local_20 [12];
  undefined1 local_14 [13];
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_5 = 0;
  local_6 = FUN_00680f70(&stack0x00000008,&stack0x00000020);
  puVar1 = (undefined1 *)FUN_00680f60(&local_7,&stack0x00000008,&stack0x00000020,local_6,local_5);
  puVar2 = (undefined4 *)
           FUN_00680f40(local_14,&stack0x00000014,in_stack_00000020,in_stack_00000024,
                        in_stack_00000028,*puVar1);
  puVar2 = (undefined4 *)FUN_00680f40(local_20,&stack0x00000008,*puVar2,puVar2[1],puVar2[2]);
  FUN_00680f80(param_1,*puVar2,puVar2[1],puVar2[2]);
  return param_1;
}



/* ===== 6809d0  FUN_006809d0  size=16 ===== */

undefined4 __fastcall FUN_006809d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6809e0  FUN_006809e0  size=52 ===== */

void __thiscall
FUN_006809e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00680ec0(&param_2,&param_3,param_1);
  FUN_00681030(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 680a20  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00681040(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 680a50  FUN_00680a50  size=43 ===== */

void FUN_00680a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00680e90(&param_2,param_3);
  uVar1 = FUN_00680e90(&param_1,uVar1);
  FUN_00681090(uVar1);
  return;
}



/* ===== 680a80  FUN_00680a80  size=100 ===== */

void __thiscall FUN_00680a80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006810c0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00680eb0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00680e90(&param_3,param_4,*puVar2);
  uVar3 = FUN_00680e90(&param_2,uVar3);
  FUN_006810d0(uVar3);
  return;
}



/* ===== 680af0  FUN_00680af0  size=16 ===== */

undefined4 __fastcall FUN_00680af0(undefined4 param_1)

{
  return param_1;
}



/* ===== 680b00  FUN_00680b00  size=77 ===== */

void FUN_00680b00(uint param_1)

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



/* ===== 680b50  FUN_00680b50  size=90 ===== */

void FUN_00680b50(void)

{
  undefined4 *puVar1;
  undefined4 in_stack_0000001c;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  puVar1 = (undefined4 *)FUN_00680f40(local_10,&stack0x00000010,in_stack_0000001c);
  puVar1 = (undefined4 *)FUN_00680f40(local_1c,&stack0x00000004,*puVar1,puVar1[1],puVar1[2]);
  FUN_00681120(*puVar1,puVar1[1],puVar1[2]);
  return;
}



/* ===== 680bb0  FUN_00680bb0  size=173 ===== */

undefined4 FUN_00680bb0(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 local_20 [12];
  undefined1 local_14 [13];
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_5 = 0;
  local_6 = FUN_00680f70(&stack0x00000008,&stack0x00000020);
  puVar1 = (undefined1 *)FUN_00680f60(&local_7,&stack0x00000008,&stack0x00000020,local_6,local_5);
  puVar2 = (undefined4 *)
           FUN_00680f40(local_14,&stack0x00000014,in_stack_00000020,in_stack_00000024,
                        in_stack_00000028,*puVar1);
  puVar2 = (undefined4 *)FUN_00680f40(local_20,&stack0x00000008,*puVar2,puVar2[1],puVar2[2]);
  FUN_00681170(param_1,*puVar2,puVar2[1],puVar2[2]);
  return param_1;
}



/* ===== 680c60  FUN_00680c60  size=104 ===== */

void __thiscall FUN_00680c60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00681250(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00681240(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00681220(&param_3,param_4,*puVar2);
  uVar3 = FUN_00681220(&param_2,uVar3);
  FUN_00681260(uVar3);
  return;
}



/* ===== 680cd0  FUN_00680cd0  size=52 ===== */

void __thiscall
FUN_00680cd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00681250(&param_2,&param_3,param_1);
  FUN_006812b0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 680d10  FUN_00680d10  size=16 ===== */

undefined4 __fastcall FUN_00680d10(undefined4 param_1)

{
  return param_1;
}



/* ===== 680d20  FUN_00680d20  size=77 ===== */

void FUN_00680d20(uint param_1)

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



/* ===== 680d70  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006812c0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 680da0  FUN_00680da0  size=43 ===== */

void FUN_00680da0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00681220(&param_2,param_3);
  uVar1 = FUN_00681220(&param_1,uVar1);
  FUN_00681310(uVar1);
  return;
}



/* ===== 680dd0  FUN_00680dd0  size=100 ===== */

void __thiscall FUN_00680dd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00681340(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00681240(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00681220(&param_3,param_4,*puVar2);
  uVar3 = FUN_00681220(&param_2,uVar3);
  FUN_00681350(uVar3);
  return;
}



/* ===== 680e40  FUN_00680e40  size=66 ===== */

void __thiscall
FUN_00680e40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00681250(&param_2,&param_2,uVar2);
  FUN_006813a0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 680e90  FUN_00680e90  size=25 ===== */

void __thiscall FUN_00680e90(uint param_1,undefined4 param_2)

{
  FUN_006815d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 680eb0  FUN_00680eb0  size=11 ===== */

undefined4 FUN_00680eb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 680ec0  FUN_00680ec0  size=11 ===== */

undefined1 __fastcall FUN_00680ec0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 680ed0  FUN_00680ed0  size=74 ===== */

void * FUN_00680ed0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 680f20  FUN_00680f20  size=25 ===== */

void FUN_00680f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006815e0(param_1,param_2,param_3);
  return;
}



/* ===== 680f40  FUN_00680f40  size=32 ===== */

undefined4 __thiscall FUN_00680f40(uint param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00681620(param_2,param_3,param_1 >> 0x18);
  return param_2;
}



/* ===== 680f60  FUN_00680f60  size=11 ===== */

undefined4 FUN_00680f60(undefined4 param_1)

{
  return param_1;
}



/* ===== 680f70  FUN_00680f70  size=11 ===== */

undefined1 __fastcall FUN_00680f70(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 680f80  FUN_00680f80  size=173 ===== */

undefined4 *
FUN_00680f80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_2c [12];
  undefined1 local_20 [13];
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0067f7e0(&param_2);
  FUN_0067ec00(&local_10,uVar1);
  local_11 = 0;
  local_12 = 0;
  puVar2 = (undefined4 *)FUN_00680f40(local_20,&stack0x00000020,local_13,0,0);
  FUN_00681640(local_2c,param_2,param_3,param_4,param_5,param_6,param_7,*puVar2,puVar2[1],puVar2[2])
  ;
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}



/* ===== 681030  FUN_00681030  size=5 ===== */

void FUN_00681030(void)

{
  return;
}



/* ===== 681040  FUN_00681040  size=80 ===== */

void __thiscall
FUN_00681040(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006810c0(&param_4,uVar3);
  uVar2 = FUN_00680e90(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00680e90(&param_2,uVar2);
  FUN_006816b0(uVar2);
  return;
}



/* ===== 681090  FUN_00681090  size=36 ===== */

void FUN_00681090(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6810c0  FUN_006810c0  size=11 ===== */

undefined1 __fastcall FUN_006810c0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6810d0  FUN_006810d0  size=67 ===== */

void __thiscall
FUN_006810d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00680ec0(&param_2,&param_4,uVar2);
  FUN_006816d0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 681120  FUN_00681120  size=67 ===== */

void FUN_00681120(void)

{
  char cVar1;
  uint uVar2;
  byte *in_stack_0000001c;
  undefined1 local_10 [12];
  
  while( true ) {
    cVar1 = FUN_00681490(&stack0x00000010);
    if (cVar1 == '\0') break;
    uVar2 = (uint)*in_stack_0000001c;
    FUN_0067ebe0(local_10);
    FUN_006813c0(uVar2);
    FUN_00681420();
  }
  return;
}



/* ===== 681170  FUN_00681170  size=173 ===== */

undefined4 *
FUN_00681170(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_2c [12];
  undefined1 local_20 [13];
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0067f7e0(&param_2);
  FUN_00681440(&local_10,uVar1);
  local_11 = 0;
  local_12 = 0;
  puVar2 = (undefined4 *)FUN_00680f40(local_20,&stack0x00000020,local_13,0,0);
  FUN_00681720(local_2c,param_2,param_3,param_4,param_5,param_6,param_7,*puVar2,puVar2[1],puVar2[2])
  ;
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}



/* ===== 681220  FUN_00681220  size=25 ===== */

void __thiscall FUN_00681220(uint param_1,undefined4 param_2)

{
  FUN_00681790(param_2,param_1 >> 0x18);
  return;
}



/* ===== 681240  FUN_00681240  size=11 ===== */

undefined4 FUN_00681240(undefined4 param_1)

{
  return param_1;
}



/* ===== 681250  FUN_00681250  size=11 ===== */

undefined1 __fastcall FUN_00681250(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 681260  FUN_00681260  size=74 ===== */

void * FUN_00681260(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6812b0  FUN_006812b0  size=5 ===== */

void FUN_006812b0(void)

{
  return;
}



/* ===== 6812c0  FUN_006812c0  size=80 ===== */

void __thiscall
FUN_006812c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00681340(&param_4,uVar3);
  uVar2 = FUN_00681220(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00681220(&param_2,uVar2);
  FUN_006817a0(uVar2);
  return;
}



/* ===== 681310  FUN_00681310  size=36 ===== */

void FUN_00681310(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 681340  FUN_00681340  size=11 ===== */

undefined1 __fastcall FUN_00681340(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 681350  FUN_00681350  size=67 ===== */

void __thiscall
FUN_00681350(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00681250(&param_2,&param_4,uVar2);
  FUN_006817c0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6813a0  FUN_006813a0  size=25 ===== */

void FUN_006813a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00681810(param_1,param_2,param_3);
  return;
}



/* ===== 6813c0  FUN_006813c0  size=88 ===== */

undefined4 __thiscall FUN_006813c0(undefined4 param_1,char param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_2 == '\0') {
    puVar1 = (uint *)FUN_0067eb60();
    uVar2 = FUN_0067ebc0();
    *puVar1 = ~uVar2 & *puVar1;
  }
  else {
    puVar1 = (uint *)FUN_0067eb60();
    uVar2 = FUN_0067ebc0();
    *puVar1 = uVar2 | *puVar1;
  }
  return param_1;
}



/* ===== 681420  FUN_00681420  size=22 ===== */

undefined4 __fastcall FUN_00681420(undefined4 param_1)

{
  FUN_006814e0();
  return param_1;
}



/* ===== 681440  FUN_00681440  size=69 ===== */

undefined4 * FUN_00681440(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006814c0(param_2);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}



/* ===== 681490  FUN_00681490  size=35 ===== */

bool FUN_00681490(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00681500(param_1);
  return cVar1 == '\0';
}



/* ===== 6814c0  FUN_006814c0  size=27 ===== */

void FUN_006814c0(int param_1)

{
  FUN_0067f7c0(-param_1);
  return;
}



/* ===== 6814e0  FUN_006814e0  size=22 ===== */

undefined4 __fastcall FUN_006814e0(undefined4 param_1)

{
  FUN_00681540();
  return param_1;
}



/* ===== 681500  FUN_00681500  size=62 ===== */

undefined1 __thiscall FUN_00681500(int param_1,int param_2)

{
  undefined1 local_c;
  
  if ((*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) &&
     (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 681540  FUN_00681540  size=134 ===== */

void __fastcall FUN_00681540(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (*(int *)(param_1 + 4) == 0)) {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_0067f680();
  iVar3 = FUN_00417d10();
  if (*(uint *)(iVar3 + 8) < iVar2 + 1U) {
    _invalid_parameter_noinfo();
  }
  if (*(uint *)(param_1 + 8) < 0x1f) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  }
  return;
}



/* ===== 6815d0  FUN_006815d0  size=10 ===== */

undefined4 FUN_006815d0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6815e0  FUN_006815e0  size=58 ===== */

void __thiscall FUN_006815e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00681940((int)&uStack_8 + 2,&param_2,0);
  FUN_00681950(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 681620  FUN_00681620  size=30 ===== */

undefined4 * FUN_00681620(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return param_1;
}



/* ===== 681640  FUN_00681640  size=104 ===== */

undefined4 * FUN_00681640(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  while( true ) {
    cVar1 = FUN_00681490(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_0067ebe0(local_1c);
    FUN_0067ebe0(local_10);
    FUN_00681850(uVar2);
    FUN_00681420();
    FUN_00681420();
  }
  *param_1 = in_stack_00000020;
  param_1[1] = in_stack_00000024;
  param_1[2] = in_stack_00000028;
  return param_1;
}



/* ===== 6816b0  FUN_006816b0  size=29 ===== */

void FUN_006816b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00681990(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6816d0  FUN_006816d0  size=76 ===== */

void * FUN_006816d0(void *param_1,int param_2,int param_3)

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



/* ===== 681720  FUN_00681720  size=100 ===== */

undefined4 * FUN_00681720(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 *puVar3;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  while( true ) {
    cVar1 = FUN_00681490(&stack0x00000014);
    if (cVar1 == '\0') break;
    puVar3 = local_1c;
    FUN_00681880(puVar3);
    uVar2 = FUN_0067ebe0(puVar3);
    puVar3 = local_10;
    FUN_00681880(puVar3,uVar2);
    FUN_0067ebe0(puVar3);
    FUN_00681850(uVar2);
  }
  *param_1 = in_stack_00000020;
  param_1[1] = in_stack_00000024;
  param_1[2] = in_stack_00000028;
  return param_1;
}



/* ===== 681790  FUN_00681790  size=10 ===== */

undefined4 FUN_00681790(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6817a0  FUN_006817a0  size=29 ===== */

void FUN_006817a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006819f0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6817c0  FUN_006817c0  size=76 ===== */

void * FUN_006817c0(void *param_1,int param_2,int param_3)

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



/* ===== 681810  FUN_00681810  size=58 ===== */

void __thiscall FUN_00681810(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00681a50((int)&uStack_8 + 2,&param_2,0);
  FUN_00681a60(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 681850  FUN_00681850  size=33 ===== */

void __fastcall FUN_00681850(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0067e2f0(param_1);
  FUN_006813c0(uVar1);
  return;
}



/* ===== 681880  FUN_00681880  size=22 ===== */

undefined4 __fastcall FUN_00681880(undefined4 param_1)

{
  FUN_006818a0();
  return param_1;
}



/* ===== 6818a0  FUN_006818a0  size=22 ===== */

undefined4 __fastcall FUN_006818a0(undefined4 param_1)

{
  FUN_006818c0();
  return param_1;
}



/* ===== 6818c0  FUN_006818c0  size=122 ===== */

void __fastcall FUN_006818c0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 8) == 0) {
    cVar1 = FUN_00417d50();
    if ((cVar1 == '\0') || (*(int *)(param_1 + 4) == 0)) {
      _invalid_parameter_noinfo();
    }
    uVar2 = FUN_0067fdb0();
    if (*(uint *)(param_1 + 4) <= uVar2) {
      _invalid_parameter_noinfo();
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -4;
    *(undefined4 *)(param_1 + 8) = 0x1f;
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  return;
}



/* ===== 681940  FUN_00681940  size=11 ===== */

undefined4 FUN_00681940(undefined4 param_1)

{
  return param_1;
}



/* ===== 681950  FUN_00681950  size=61 ===== */

void FUN_00681950(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00680e90(&param_1,param_2,param_3,0);
  FUN_00681aa0(uVar1);
  return;
}



/* ===== 681990  FUN_00681990  size=84 ===== */

void __thiscall
FUN_00681990(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00680ec0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00680e90(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00680e90(&param_2,uVar2);
  FUN_00681ad0(uVar2);
  return;
}



/* ===== 6819f0  FUN_006819f0  size=84 ===== */

void __thiscall
FUN_006819f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00681250(&param_2,&param_4,uVar3);
  uVar2 = FUN_00681220(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00681220(&param_2,uVar2);
  FUN_00681b20(uVar2);
  return;
}



/* ===== 681a50  FUN_00681a50  size=11 ===== */

undefined4 FUN_00681a50(undefined4 param_1)

{
  return param_1;
}



/* ===== 681a60  FUN_00681a60  size=61 ===== */

void FUN_00681a60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00681220(&param_1,param_2,param_3,0);
  FUN_00681b70(uVar1);
  return;
}



/* ===== 681aa0  FUN_00681aa0  size=43 ===== */

void FUN_00681aa0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 681ad0  FUN_00681ad0  size=74 ===== */

void * FUN_00681ad0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 681b20  FUN_00681b20  size=74 ===== */

void * FUN_00681b20(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 681b70  FUN_00681b70  size=43 ===== */

void FUN_00681b70(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 681ba0  FUN_00681ba0  size=566 ===== */

void FUN_00681ba0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 byte *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  uint uVar4;
  int iVar5;
  byte local_3c [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_38 [28];
  uint local_1c;
  byte local_18 [4];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702e63;
  local_10 = *unaff_FS_OFFSET;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar4 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_38);
  local_8 = 1;
  local_14 = 0;
  iVar5 = 0;
  while (iVar3 = param_3 + -1, param_3 != 0) {
    local_18[local_14] = *param_2;
    local_14 = local_14 + 1;
    param_2 = param_2 + 1;
    param_3 = iVar3;
    if (local_14 == 3) {
      local_3c[0] = (byte)((int)(local_18[0] & 0xfc) >> 2);
      local_3c[1] = (local_18[0] & 3) * '\x10' + (char)((int)(local_18[1] & 0xf0) >> 4);
      local_3c[2] = (char)((int)(local_18[2] & 0xc0) >> 6) + (local_18[1] & 0xf) * '\x04';
      local_3c[3] = local_18[2] & 0x3f;
      for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
        pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                           ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                            &DAT_009e37fc,(uint)local_3c[local_14]);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                  (local_38,*pcVar2);
      }
      local_14 = 0;
    }
  }
  iVar3 = local_14;
  if (local_14 != 0) {
    for (; iVar3 < 3; iVar3 = iVar3 + 1) {
      local_18[iVar3] = 0;
    }
    local_3c[0] = (byte)((int)(local_18[0] & 0xfc) >> 2);
    local_3c[1] = (local_18[0] & 3) * '\x10' + (char)((int)(local_18[1] & 0xf0) >> 4);
    local_3c[2] = (char)((int)(local_18[2] & 0xc0) >> 6) + (local_18[1] & 0xf) * '\x04';
    local_3c[3] = local_18[2] & 0x3f;
    for (iVar5 = 0; iVar5 < local_14 + 1; iVar5 = iVar5 + 1) {
      pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                          &DAT_009e37fc,(uint)local_3c[iVar5]);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (local_38,*pcVar2);
    }
    while (iVar3 = local_14 + 1, bVar1 = local_14 < 3, local_14 = iVar3, bVar1) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=(local_38,'=')
      ;
    }
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_38);
  uVar4 = uVar4 | 1;
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_38);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(uVar4,iVar5);
  return;
}



/* ===== 681de0  FUN_00681de0  size=676 ===== */

void FUN_00681de0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int *unaff_FS_OFFSET;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_44;
  char local_40 [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3c [28];
  uint local_20;
  char local_1c [4];
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702eb3;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar5 = 0;
  local_20 = uVar2;
  local_44 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                       (param_2);
  local_14 = 0;
  uVar6 = 0;
  local_18 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3c);
  local_8 = 1;
  while ((uVar4 = local_44 - 1, local_44 != 0 &&
         (pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                             ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                              param_2,local_18), *pcVar3 != '='))) {
    pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2,
                        local_18);
    cVar1 = FUN_00682090(*pcVar3,uVar2,uVar5,uVar6);
    if (cVar1 == '\0') break;
    pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2,
                        local_18);
    local_40[local_14] = *pcVar3;
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
    local_44 = uVar4;
    if (local_14 == 4) {
      for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
        uVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find_first_of
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           &DAT_009e37fc,local_40[local_14],0);
        local_40[local_14] = (char)uVar4;
      }
      local_1c[0] = (char)((int)((byte)local_40[1] & 0x30) >> 4) + local_40[0] * '\x04';
      local_1c[1] = local_40[1] * '\x10' + (char)((int)((byte)local_40[2] & 0x3c) >> 2);
      local_1c[2] = local_40[2] * '@' + local_40[3];
      for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                  (local_3c,local_1c[local_14]);
      }
      local_14 = 0;
    }
  }
  iVar7 = local_14;
  if (local_14 != 0) {
    for (; iVar7 < 4; iVar7 = iVar7 + 1) {
      local_40[iVar7] = '\0';
    }
    for (iVar7 = 0; iVar7 < 4; iVar7 = iVar7 + 1) {
      uVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find_first_of
                        ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                         &DAT_009e37fc,local_40[iVar7],0);
      local_40[iVar7] = (char)uVar2;
    }
    local_1c[0] = (char)((int)((byte)local_40[1] & 0x30) >> 4) + local_40[0] * '\x04';
    local_1c[1] = local_40[1] * '\x10' + (char)((int)((byte)local_40[2] & 0x3c) >> 2);
    local_1c[2] = local_40[2] * '@' + local_40[3];
    for (iVar7 = 0; iVar7 < local_14 + -1; iVar7 = iVar7 + 1) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (local_3c,local_1c[iVar7]);
    }
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_3c);
  uVar5 = uVar5 | 1;
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3c);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(uVar5);
  return;
}



/* ===== 682090  FUN_00682090  size=63 ===== */

undefined1 FUN_00682090(byte param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = isalnum((uint)param_1);
  if (((iVar2 == 0) && (param_1 != 0x2b)) && (param_1 != 0x2f)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 6820d0  FUN_006820d0  size=163 ===== */

undefined4 * __thiscall FUN_006820d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702eeb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0;
  param_1[1] = 0;
  DAT_009e3818 = param_3;
  pvVar1 = operator_new(0xc);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00685da0(param_2,1,1);
  }
  *param_1 = local_20;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 682180  FUN_00682180  size=19 ===== */

void __fastcall FUN_00682180(undefined4 param_1)

{
  FUN_006832d0(param_1);
  return;
}



/* ===== 6821a0  FUN_006821a0  size=3654 ===== */

void FUN_006821a0(void)

{
  bool bVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar5;
  char *pcVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_500 [28];
  undefined1 *local_4e4;
  undefined1 *local_4e0;
  undefined1 *local_4dc;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4d8 [28];
  undefined1 *local_4bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4b8 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_49c [28];
  undefined1 *local_480;
  undefined1 *local_47c;
  undefined1 *local_478;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_474 [28];
  undefined1 *local_458;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_454 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_438 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_41c [31];
  char local_3fd;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3fc [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3e0 [31];
  char local_3c1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3c0 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3a4 [31];
  char local_385;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_384 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_368 [31];
  char local_349;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_348 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_32c [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_310 [31];
  char local_2f1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_2f0 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_2d4 [28];
  undefined1 *local_2b8;
  undefined4 local_2b4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_2b0 [28];
  uint local_294;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_290 [28];
  uint local_274;
  uint local_270;
  tm *local_26c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_268 [32];
  undefined1 *local_248;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_244 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_228 [60];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1ec [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1d0 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1b4 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_198 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_17c [28];
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> local_160 [28];
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> local_144 [28];
  undefined1 local_128;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_124 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_108 [32];
  char *local_e8;
  undefined1 local_c4 [12];
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> local_b8 [28];
  uint local_9c;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_98 [8];
  basic_ostream<char,std::char_traits<char>_> local_90 [128];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703129;
  local_10 = *unaff_FS_OFFSET;
  local_9c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00685960();
  local_8 = 0;
  FUN_00685bb0();
  local_8._0_1_ = 1;
  bVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::empty
                    (local_b8);
  if (bVar1) {
    local_2b4 = 1;
    local_8 = (uint)local_8._1_3_ << 8;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8);
    local_8 = 0xffffffff;
    FUN_006858f0();
  }
  else {
    FUN_00682ff0();
    local_8 = CONCAT31(local_8._1_3_,2);
    uVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                      ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8,
                       &DAT_00729504,0);
    if (uVar2 == 0) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (local_244,&DAT_00729508);
    }
    else {
      uVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                        ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8
                         ,&DAT_0072950c,0);
      if (uVar2 == 0) {
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                  (local_244,&DAT_00729514);
      }
    }
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_268);
    local_8._0_1_ = 3;
    FUN_00683350();
    local_8._0_1_ = 4;
    local_270 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
                find_first_not_of((basic_string<char,std::char_traits<char>,std::allocator<char>_> *
                                  )local_b8,&DAT_0072951c,3);
    local_2b8 = &stack0xfffff9e8;
    uVar7 = *(undefined4 *)npos_exref;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8,
               (uint)&stack0xfffff9e8,local_270);
    local_8._0_1_ = 4;
    FUN_00686450(uVar7);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (local_17c,s_202_OK_00729520);
    local_248 = local_c4;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (local_228,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_268);
    FUN_00683280();
    if ((DAT_009e38c4 & 1) == 0) {
      DAT_009e38c4 = DAT_009e38c4 | 1;
      local_8._0_1_ = 6;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&DAT_009e38a8,
                 s_Authorization__Basic_00729528);
      FUN_006cd15f();
      local_8._0_1_ = 4;
    }
    if ((DAT_009e38c4 & 2) == 0) {
      DAT_009e38c4 = DAT_009e38c4 | 2;
      local_8._0_1_ = 7;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&DAT_009e388c,
                 s_Accept__00729540);
      FUN_006cd15f();
      local_8._0_1_ = 4;
    }
    if ((DAT_009e38c4 & 4) == 0) {
      DAT_009e38c4 = DAT_009e38c4 | 4;
      local_8._0_1_ = 8;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&DAT_009e3870,
                 s_Accept_Language__0072954c);
      FUN_006cd15f();
      local_8._0_1_ = 4;
    }
    if ((DAT_009e38c4 & 8) == 0) {
      DAT_009e38c4 = DAT_009e38c4 | 8;
      local_8._0_1_ = 9;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&DAT_009e3854,
                 s_Accept_Encoding__00729560);
      FUN_006cd15f();
      local_8._0_1_ = 4;
    }
    if ((DAT_009e38c4 & 0x10) == 0) {
      DAT_009e38c4 = DAT_009e38c4 | 0x10;
      local_8._0_1_ = 10;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&DAT_009e3838,
                 s_User_Agent__00729574);
      FUN_006cd15f();
      local_8._0_1_ = 4;
    }
    while( true ) {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00685bb0();
      local_8._0_1_ = 0xb;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8,pbVar3)
      ;
      local_8._0_1_ = 4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2d4);
      bVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::empty
                        (local_b8);
      if ((bVar1) ||
         (local_274 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
                      find_first_of((basic_string<char,std::char_traits<char>,std::allocator<char>_>
                                     *)local_b8,&DAT_00729584,0), local_274 == 0)) break;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                          local_b8,(uint)local_2f0,0);
      local_8._0_1_ = 0xc;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8,pbVar3)
      ;
      local_8._0_1_ = 4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2f0);
      pbVar4 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
               std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                         ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                           *)&DAT_009e38a8);
      pbVar5 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
               std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                          local_b8,(uint)local_310,0);
      local_8._0_1_ = 0xd;
      local_2f1 = std::operator==<char,std::char_traits<char>,std::allocator<char>_>(pbVar5,pbVar4);
      local_8._0_1_ = 4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_310);
      if (local_2f1 == '\0') {
        pbVar4 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                 std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                           ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                             *)&DAT_009e388c);
        pbVar5 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                 std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                           ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                            local_b8,(uint)local_368,0);
        local_8._0_1_ = 0x12;
        local_349 = std::operator==<char,std::char_traits<char>,std::allocator<char>_>
                              (pbVar5,pbVar4);
        local_8._0_1_ = 4;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_368);
        if (local_349 == '\0') {
          pbVar4 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                   std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                   size((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                        &DAT_009e3870);
          pbVar5 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                   std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                             ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                              local_b8,(uint)local_3a4,0);
          local_8._0_1_ = 0x14;
          local_385 = std::operator==<char,std::char_traits<char>,std::allocator<char>_>
                                (pbVar5,pbVar4);
          local_8._0_1_ = 4;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
          ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3a4);
          if (local_385 == '\0') {
            pbVar4 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                     std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                     size((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                           *)&DAT_009e3854);
            pbVar5 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                     std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                               ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                                local_b8,(uint)local_3e0,0);
            local_8._0_1_ = 0x16;
            local_3c1 = std::operator==<char,std::char_traits<char>,std::allocator<char>_>
                                  (pbVar5,pbVar4);
            local_8._0_1_ = 4;
            std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
            ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3e0);
            if (local_3c1 == '\0') {
              pbVar4 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                       std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                       ::size((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                               *)&DAT_009e3838);
              pbVar5 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                       std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                                 ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *
                                  )local_b8,(uint)local_41c,0);
              local_8._0_1_ = 0x18;
              local_3fd = std::operator==<char,std::char_traits<char>,std::allocator<char>_>
                                    (pbVar5,pbVar4);
              local_8._0_1_ = 4;
              std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
              ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_41c);
              if (local_3fd != '\0') {
                uVar2 = std::
                        basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                        size((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                              *)&DAT_009e3838);
                pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
                            substr((basic_string<char,std::char_traits<char>,std::allocator<char>_>
                                    *)local_b8,(uint)local_438,uVar2);
                local_8._0_1_ = 0x19;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                          (local_198,pbVar3);
                local_8._0_1_ = 4;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
                ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_438);
              }
            }
            else {
              uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                      ::size((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                              *)&DAT_009e3854);
              pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
                          substr((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                                 local_b8,(uint)local_3fc,uVar2);
              local_8._0_1_ = 0x17;
              std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                        (local_1b4,pbVar3);
              local_8._0_1_ = 4;
              std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
              ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3fc);
            }
          }
          else {
            uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                    size((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *
                         )&DAT_009e3870);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                                 local_b8,(uint)local_3c0,uVar2);
            local_8._0_1_ = 0x15;
            std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                      (local_1d0,pbVar3);
            local_8._0_1_ = 4;
            std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
            ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_3c0);
          }
        }
        else {
          uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                  size((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       &DAT_009e388c);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                             ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                              local_b8,(uint)local_384,uVar2);
          local_8._0_1_ = 0x13;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                    (local_1ec,pbVar3);
          local_8._0_1_ = 4;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
          ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_384);
        }
      }
      else {
        local_128 = 1;
        uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                          ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                            *)&DAT_009e38a8);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                  ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8,
                   (uint)local_290,uVar2);
        local_8._0_1_ = 0xe;
        FUN_00681de0();
        local_8._0_1_ = 0xf;
        local_294 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                              (local_2b0,&DAT_00729588,0);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                           (local_2b0,(uint)local_32c,0);
        local_8._0_1_ = 0x10;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                  (local_124,pbVar3);
        local_8._0_1_ = 0xf;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_32c);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                           (local_2b0,(uint)local_348,local_294 + 1);
        local_8._0_1_ = 0x11;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                  (local_108,pbVar3);
        local_8._0_1_ = 0xf;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_348);
        local_8._0_1_ = 0xe;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2b0);
        local_8._0_1_ = 4;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_290);
      }
    }
    (*DAT_009e3818)();
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
    basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>(local_98,3);
    local_8._0_1_ = 0x1a;
    uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      (local_144);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<(local_90,uVar2);
    FUN_006834a0();
    local_26c = (tm *)FUN_00683480();
    if ((DAT_009e38c4 & 0x20) == 0) {
      DAT_009e38c4 = DAT_009e38c4 | 0x20;
      local_8._0_1_ = 0x1b;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&DAT_009e381c,
                 s_RenesWebserver__Windows__0072958c);
      FUN_006cd15f();
      local_8._0_1_ = 0x1a;
    }
    local_e8 = asctime(local_26c);
    local_e8[0x18] = '\0';
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_454,s_HTTP_1_1_007295a8);
    local_8._0_1_ = 0x1c;
    FUN_00685d70();
    local_8._0_1_ = 0x1a;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_454);
    bVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::empty
                      (local_160);
    if (bVar1) {
      local_47c = &stack0xfffff9f4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0xfffff9f4
                 ,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  local_17c);
      local_8 = CONCAT31(local_8._1_3_,0x1a);
      FUN_00685cf0();
    }
    else {
      local_458 = &stack0xfffff9f4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0xfffff9f4
                 ,s_401_Unauthorized_007295b4);
      local_8._0_1_ = 0x1a;
      FUN_00685cf0();
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                (local_474,s_WWW_Authenticate__Basic_Realm___007295c8);
      local_8._0_1_ = 0x1e;
      FUN_00685d70();
      local_8._0_1_ = 0x1a;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_474);
      FUN_00685d70();
      local_478 = &stack0xfffff9f4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0xfffff9f4
                 ,&DAT_007295e8);
      local_8 = CONCAT31(local_8._1_3_,0x1a);
      FUN_00685cf0();
    }
    local_480 = &stack0xfffff9f4;
    pcVar6 = (char *)std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
                     basic_string<char,std::char_traits<char>,std::allocator<char>_>
                               (local_49c,s_Date__007295f4);
    local_8._0_1_ = 0x21;
    pcVar6 = (char *)std::operator+<char,std::char_traits<char>,std::allocator<char>_>
                               (local_4b8,pcVar6);
    local_8._0_1_ = 0x22;
    std::operator+<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff9f4,pcVar6);
    local_8._0_1_ = 0x22;
    FUN_00685cf0();
    local_8._0_1_ = 0x21;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_4b8);
    local_8._0_1_ = 0x1a;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_49c);
    local_4bc = &stack0xfffff9f4;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
             basic_string<char,std::char_traits<char>,std::allocator<char>_>
                       (local_4d8,s_Server__007295fc);
    local_8._0_1_ = 0x24;
    std::operator+<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff9f4,pbVar3);
    local_8._0_1_ = 0x24;
    FUN_00685cf0();
    local_8._0_1_ = 0x1a;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_4d8);
    local_4dc = &stack0xfffff9f4;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0xfffff9f4,
               s_Connection__close_00729608);
    local_8._0_1_ = 0x1a;
    FUN_00685cf0();
    local_4e0 = &stack0xfffff9f4;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0xfffff9f4,
               s_Content_Type__text_html__charset_0072961c);
    local_8._0_1_ = 0x1a;
    FUN_00685cf0();
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::str(local_98);
    local_8._0_1_ = 0x28;
    local_4e4 = &stack0xfffff9f0;
    std::operator+<char,std::char_traits<char>,std::allocator<char>_>
              (&stack0xfffff9f0,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               s_Content_Length__00729648);
    local_8._0_1_ = 0x28;
    FUN_00685cf0();
    local_8._0_1_ = 0x1a;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_500);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0xfffff9f0,
               &DAT_00729511);
    local_8._0_1_ = 0x1a;
    FUN_00685cf0();
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0xfffff9f0,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_144);
    local_8._0_1_ = 0x1a;
    FUN_00685cf0();
    FUN_00685a10();
    local_8._0_1_ = 4;
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
              (local_98);
    local_8._0_1_ = 3;
    FID_conflict__bad_alloc();
    local_8._0_1_ = 2;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_268);
    local_8._0_1_ = 1;
    FUN_00683160();
    local_8 = (uint)local_8._1_3_ << 8;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_b8);
    local_8 = 0xffffffff;
    FUN_006858f0();
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 682ff0  FUN_00682ff0  size=288 ===== */

int __fastcall FUN_00682ff0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703204;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 4));
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x20));
  local_8._0_1_ = 1;
  FUN_00683350(uVar1);
  local_8._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x5c));
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x78));
  local_8._0_1_ = 4;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x94));
  local_8._0_1_ = 5;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xb0));
  local_8._0_1_ = 6;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xcc));
  local_8._0_1_ = 7;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xe8));
  local_8._0_1_ = 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x104));
  local_8._0_1_ = 9;
  *(undefined1 *)(param_1 + 0x120) = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x124));
  local_8 = CONCAT31(local_8._1_3_,10);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x140));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 683110  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703228;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 683160  FUN_00683160  size=275 ===== */

void __fastcall FUN_00683160(int param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_007032f4;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 10;
  local_8._1_3_ = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x140));
  local_8._0_1_ = 9;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x124));
  local_8._0_1_ = 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x104));
  local_8._0_1_ = 7;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xe8));
  local_8._0_1_ = 6;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xcc));
  local_8._0_1_ = 5;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xb0));
  local_8._0_1_ = 4;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x94));
  local_8._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x78));
  local_8._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x5c));
  local_8._0_1_ = 1;
  FID_conflict__bad_alloc();
  local_8 = (uint)local_8._1_3_ << 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x20));
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 4));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 683280  FUN_00683280  size=28 ===== */

undefined4 __thiscall FUN_00683280(undefined4 param_1,undefined4 param_2)

{
  FUN_00683410(param_2);
  return param_1;
}



/* ===== 6832a0  FUN_006832a0  size=48 ===== */

undefined4 __fastcall FUN_006832a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00685f50(param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_006821a0(iVar1);
  }
  return uVar2;
}



/* ===== 6832d0  FUN_006832d0  size=114 ===== */

void __fastcall FUN_006832d0(int *param_1)

{
  if ((*param_1 != 0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)*param_1)(1);
  }
  if (param_1[1] != 0) {
    func_0x02d70bb2(param_1[1],0);
    func_0x02d404dc(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



/* ===== 683350  FUN_00683350  size=93 ===== */

undefined4 __fastcall FUN_00683350(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_12 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703318;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_00683970(uVar1);
  FUN_00683600(local_12,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6833b0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00703348;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00683840(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 683410  FUN_00683410  size=112 ===== */

int __thiscall FUN_00683410(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)FUN_006836a0(local_14);
    local_c = *puVar1;
    local_8 = puVar1[1];
    puVar1 = (undefined4 *)FUN_00683670(local_24);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    FUN_006836d0(local_2c,local_1c,local_18,local_c,local_8);
    FUN_00683780(param_2);
  }
  return param_1;
}



/* ===== 683480  FUN_00683480  size=18 ===== */

void FUN_00683480(__time32_t *param_1)

{
  _gmtime32(param_1);
  return;
}



/* ===== 6834a0  FUN_006834a0  size=18 ===== */

void FUN_006834a0(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 6834c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703378;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 683510  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007033a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 683560  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007033d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6835b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703408;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00683910(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 683600  FUN_00683600  size=109 ===== */

undefined4 FUN_00683600(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00703438;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00684570(param_2);
  FUN_006844f0(param_1);
  local_8 = 0;
  uStack_20 = 0x683652;
  FUN_006843a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 683670  FUN_00683670  size=39 ===== */

undefined4 __thiscall FUN_00683670(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00684410(param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 6836a0  FUN_006836a0  size=35 ===== */

undefined4 __thiscall FUN_006836a0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 6836d0  FUN_006836d0  size=173 ===== */

undefined4 FUN_006836d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar2 = FUN_00683670(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_00684620(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006836a0(local_14);
    cVar1 = FUN_00684620(uVar2);
    if (cVar1 != '\0') {
      FUN_006841f0(uVar4);
      FUN_00683670(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_00684670(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_006845e0(local_1c,0);
    FUN_00683a10(local_24,*puVar3,puVar3[1]);
  }
  FUN_006839c0(param_1,param_2,param_3);
  return param_1;
}



/* ===== 683780  FUN_00683780  size=189 ===== */

void __fastcall FUN_00683780(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_006844d0(uVar2);
  uVar2 = FUN_00684250(*puVar1,uVar2);
  puVar1 = (undefined4 *)FUN_006844d0();
  *puVar1 = uVar2;
  uVar2 = FUN_006839f0();
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  puVar1 = (undefined4 *)FUN_006844d0();
  pcVar3 = (char *)FUN_00683980(*puVar1);
  if (*pcVar3 == '\0') {
    puVar1 = (undefined4 *)FUN_006844d0();
    uVar2 = FUN_00684470(*puVar1);
    puVar1 = (undefined4 *)FUN_00684410();
    *puVar1 = uVar2;
    puVar1 = (undefined4 *)FUN_006844d0();
    uVar2 = FUN_00684430(*puVar1);
    puVar1 = (undefined4 *)FUN_006844b0();
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_00684410();
    *puVar1 = *(undefined4 *)(param_1 + 0x18);
    puVar1 = (undefined4 *)FUN_006844b0();
    *puVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return;
}



/* ===== 683840  FUN_00683840  size=208 ===== */

void __fastcall FUN_00683840(int param_1)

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
  
  puVar1 = (undefined4 *)FUN_006836a0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00683670(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006836d0(local_2c,local_1c,local_18,local_c,local_8);
  p_Var2 = (_Container_proxy *)FUN_00683990(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_006839a0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_006839b0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  FUN_00684580(*(undefined4 *)(param_1 + 0x18),1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 683910  FUN_00683910  size=94 ===== */

void __fastcall FUN_00683910(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00703468;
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



/* ===== 683970  FUN_00683970  size=14 ===== */

undefined4 __fastcall FUN_00683970(undefined4 param_1)

{
  return param_1;
}



/* ===== 683980  FUN_00683980  size=11 ===== */

int FUN_00683980(int param_1)

{
  return param_1 + 0x45;
}



/* ===== 683990  FUN_00683990  size=8 ===== */

undefined4 FUN_00683990(undefined4 param_1)

{
  return param_1;
}



/* ===== 6839a0  FUN_006839a0  size=11 ===== */

int FUN_006839a0(int param_1)

{
  return param_1 + 4;
}



/* ===== 6839b0  FUN_006839b0  size=11 ===== */

int FUN_006839b0(int param_1)

{
  return param_1 + 8;
}



/* ===== 6839c0  FUN_006839c0  size=47 ===== */

undefined4 * __thiscall
FUN_006839c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_Vector_iterator<>(param_4,param_1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 6839f0  FUN_006839f0  size=17 ===== */

undefined4 __fastcall FUN_006839f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ===== 683a10  FUN_00683a10  size=1988 ===== */

undefined4 __thiscall
FUN_00683a10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *unaff_FS_OFFSET;
  int local_70;
  int local_6c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [28];
  undefined1 local_48 [40];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703499;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_00684cf0(uVar2);
  pcVar4 = (char *)FUN_00683980(uVar3);
  if (*pcVar4 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_64,s_invalid_map_set<T>_iterator_00712240);
    local_8 = 0;
    FID_conflict_bad_exception(local_64);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_0073e4a0);
  }
  local_14 = FUN_00684cf0(uVar2);
  FUN_00684cd0();
  local_1c = local_14;
  puVar5 = (undefined4 *)FUN_00683990(local_14);
  pcVar4 = (char *)FUN_00683980(*puVar5);
  if (*pcVar4 == '\0') {
    puVar5 = (undefined4 *)FUN_006839b0(local_1c);
    pcVar4 = (char *)FUN_00683980(*puVar5);
    if (*pcVar4 == '\0') {
      local_1c = FUN_00684cf0();
      piVar6 = (int *)FUN_006839b0(local_1c);
      local_18 = *piVar6;
    }
    else {
      piVar6 = (int *)FUN_00683990(local_1c);
      local_18 = *piVar6;
    }
  }
  else {
    piVar6 = (int *)FUN_006839b0(local_1c);
    local_18 = *piVar6;
  }
  if (local_1c == local_14) {
    piVar6 = (int *)FUN_006839a0(local_14);
    local_20 = *piVar6;
    pcVar4 = (char *)FUN_00683980(local_18);
    if (*pcVar4 == '\0') {
      piVar6 = (int *)FUN_006839a0(local_18);
      *piVar6 = local_20;
    }
    piVar6 = (int *)FUN_006844d0();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_006844d0();
      *piVar6 = local_18;
    }
    else {
      piVar6 = (int *)FUN_00683990(local_20);
      if (*piVar6 == local_14) {
        piVar6 = (int *)FUN_00683990(local_20);
        *piVar6 = local_18;
      }
      else {
        piVar6 = (int *)FUN_006839b0(local_20);
        *piVar6 = local_18;
      }
    }
    piVar6 = (int *)FUN_00684410();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_00683980(local_18);
      if (*pcVar4 == '\0') {
        local_6c = FUN_00684470(local_18);
      }
      else {
        local_6c = local_20;
      }
      piVar6 = (int *)FUN_00684410();
      *piVar6 = local_6c;
    }
    piVar6 = (int *)FUN_006844b0();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_00683980(local_18);
      if (*pcVar4 == '\0') {
        local_70 = FUN_00684430(local_18);
      }
      else {
        local_70 = local_20;
      }
      piVar6 = (int *)FUN_006844b0();
      *piVar6 = local_70;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_00683990(local_14);
    piVar6 = (int *)FUN_006839a0(*puVar5);
    *piVar6 = local_1c;
    puVar5 = (undefined4 *)FUN_00683990(local_14);
    puVar7 = (undefined4 *)FUN_00683990(local_1c);
    *puVar7 = *puVar5;
    piVar6 = (int *)FUN_006839b0(local_14);
    if (local_1c == *piVar6) {
      local_20 = local_1c;
    }
    else {
      piVar6 = (int *)FUN_006839a0(local_1c);
      local_20 = *piVar6;
      pcVar4 = (char *)FUN_00683980(local_18);
      if (*pcVar4 == '\0') {
        piVar6 = (int *)FUN_006839a0(local_18);
        *piVar6 = local_20;
      }
      piVar6 = (int *)FUN_00683990(local_20);
      *piVar6 = local_18;
      puVar5 = (undefined4 *)FUN_006839b0(local_14);
      puVar7 = (undefined4 *)FUN_006839b0(local_1c);
      *puVar7 = *puVar5;
      puVar5 = (undefined4 *)FUN_006839b0(local_14);
      piVar6 = (int *)FUN_006839a0(*puVar5);
      *piVar6 = local_1c;
    }
    piVar6 = (int *)FUN_006844d0();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_006844d0();
      *piVar6 = local_1c;
    }
    else {
      puVar5 = (undefined4 *)FUN_006839a0(local_14);
      piVar6 = (int *)FUN_00683990(*puVar5);
      if (*piVar6 == local_14) {
        puVar5 = (undefined4 *)FUN_006839a0(local_14);
        piVar6 = (int *)FUN_00683990(*puVar5);
        *piVar6 = local_1c;
      }
      else {
        puVar5 = (undefined4 *)FUN_006839a0(local_14);
        piVar6 = (int *)FUN_006839b0(*puVar5);
        *piVar6 = local_1c;
      }
    }
    puVar5 = (undefined4 *)FUN_006839a0(local_14);
    puVar7 = (undefined4 *)FUN_006839a0(local_1c);
    *puVar7 = *puVar5;
    uVar3 = FUN_006846a0(local_14);
    uVar3 = FUN_006846a0(local_1c,uVar3);
    FUN_00453e10(uVar3);
  }
  pcVar4 = (char *)FUN_006846a0(local_14);
  if (*pcVar4 != '\x01') {
LAB_00684183:
    FUN_00684c70(local_14);
    FUN_00684580(local_14,1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    FUN_006839c0(param_2,param_3,param_4);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
LAB_00683e07:
  piVar6 = (int *)FUN_006844d0();
  if ((local_18 == *piVar6) || (pcVar4 = (char *)FUN_006846a0(local_18), *pcVar4 != '\x01'))
  goto LAB_00684174;
  piVar6 = (int *)FUN_00683990(local_20);
  if (local_18 == *piVar6) {
    piVar6 = (int *)FUN_006839b0(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_006846a0(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_006846a0(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_006846a0(local_20);
      *puVar8 = 0;
      FUN_00684740(local_20);
      piVar6 = (int *)FUN_006839b0(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_00683980(local_1c);
    iVar1 = local_20;
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_00683990(local_1c);
      pcVar4 = (char *)FUN_006846a0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006839b0(local_1c);
        pcVar4 = (char *)FUN_006846a0(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_006846a0(local_1c);
          *puVar8 = 0;
          iVar1 = local_20;
          goto LAB_00683df6;
        }
      }
      puVar5 = (undefined4 *)FUN_006839b0(local_1c);
      pcVar4 = (char *)FUN_006846a0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_00683990(local_1c);
        puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_006846a0(local_1c);
        *puVar8 = 0;
        FUN_00684870(local_1c);
        piVar6 = (int *)FUN_006839b0(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_006846a0(local_20);
      puVar9 = (undefined1 *)FUN_006846a0(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_006846a0(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_006839b0(local_1c);
      puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
      *puVar8 = 1;
      FUN_00684740(local_20);
LAB_00684174:
      puVar8 = (undefined1 *)FUN_006846a0(local_18);
      *puVar8 = 1;
      goto LAB_00684183;
    }
  }
  else {
    piVar6 = (int *)FUN_00683990(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_006846a0(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_006846a0(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_006846a0(local_20);
      *puVar8 = 0;
      FUN_00684870(local_20);
      piVar6 = (int *)FUN_00683990(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_00683980(local_1c);
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_006839b0(local_1c);
      pcVar4 = (char *)FUN_006846a0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_00683990(local_1c);
        pcVar4 = (char *)FUN_006846a0(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_006846a0(local_1c);
          *puVar8 = 0;
          local_18 = local_20;
          iVar1 = local_18;
          goto LAB_00683df6;
        }
      }
      puVar5 = (undefined4 *)FUN_00683990(local_1c);
      pcVar4 = (char *)FUN_006846a0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006839b0(local_1c);
        puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_006846a0(local_1c);
        *puVar8 = 0;
        FUN_00684740(local_1c);
        piVar6 = (int *)FUN_00683990(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_006846a0(local_20);
      puVar9 = (undefined1 *)FUN_006846a0(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_006846a0(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_00683990(local_1c);
      puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
      *puVar8 = 1;
      FUN_00684870(local_20);
      goto LAB_00684174;
    }
    iVar1 = local_20;
  }
LAB_00683df6:
  local_18 = iVar1;
  local_20 = local_18;
  piVar6 = (int *)FUN_006839a0(local_18);
  local_20 = *piVar6;
  goto LAB_00683e07;
}



/* ===== 6841f0  FUN_006841f0  size=88 ===== */

void __fastcall FUN_006841f0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006844d0();
  FUN_006846c0(*puVar1);
  puVar1 = (undefined4 *)FUN_006844d0();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_00684410();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_006844b0();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 684250  FUN_00684250  size=287 ===== */

undefined4 __thiscall FUN_00684250(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007034c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = *(undefined4 *)(param_1 + 0x18);
  pcVar1 = (char *)FUN_00683980(param_2);
  if (*pcVar1 == '\0') {
    pbVar2 = (byte *)FUN_006846a0(param_2);
    uVar6 = (uint)*pbVar2;
    uVar3 = FUN_006846b0(param_2,uVar6);
    uVar3 = FUN_00684b10(*(undefined4 *)(param_1 + 0x18),param_3,*(undefined4 *)(param_1 + 0x18),
                         uVar3,uVar6);
    pcVar1 = (char *)FUN_00683980(local_18);
    if (*pcVar1 != '\0') {
      local_18 = uVar3;
    }
    local_8 = 0;
    uVar5 = uVar3;
    puVar4 = (undefined4 *)FUN_00683990(param_2,uVar3);
    uVar5 = FUN_00684250(*puVar4,uVar5);
    puVar4 = (undefined4 *)FUN_00683990(uVar3);
    *puVar4 = uVar5;
    uVar5 = uVar3;
    puVar4 = (undefined4 *)FUN_006839b0(param_2,uVar3);
    uVar5 = FUN_00684250(*puVar4,uVar5);
    puVar4 = (undefined4 *)FUN_006839b0(uVar3);
    *puVar4 = uVar5;
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6843a0  FUN_006843a0  size=101 ===== */

void __fastcall FUN_006843a0(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_006849a0();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  puVar2 = (undefined1 *)FUN_00683980(*(undefined4 *)(param_1 + 0x18));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_006844d0();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_00684410();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_006844b0();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 684410  FUN_00684410  size=26 ===== */

void __fastcall FUN_00684410(int param_1)

{
  FUN_00683990(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 684430  FUN_00684430  size=57 ===== */

undefined4 FUN_00684430(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_006839b0(param_1);
    pcVar2 = (char *)FUN_00683980(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_006839b0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 684470  FUN_00684470  size=57 ===== */

undefined4 FUN_00684470(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_00683990(param_1);
    pcVar2 = (char *)FUN_00683980(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_00683990(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 6844b0  FUN_006844b0  size=26 ===== */

void __fastcall FUN_006844b0(int param_1)

{
  FUN_006839b0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6844d0  FUN_006844d0  size=26 ===== */

void __fastcall FUN_006844d0(int param_1)

{
  FUN_006839a0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6844f0  FUN_006844f0  size=116 ===== */

undefined4 FUN_006844f0(undefined4 param_1)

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
  puStack_c = &LAB_007034e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00684570(&stack0x00000008);
  FUN_00684bf0(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_00684570();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 684570  FUN_00684570  size=16 ===== */

undefined4 __fastcall FUN_00684570(undefined4 param_1)

{
  return param_1;
}



/* ===== 684580  FUN_00684580  size=25 ===== */

void FUN_00684580(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6845a0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00685180(param_1,this);
  return;
}



/* ===== 6845c0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00684c90(param_2,param_3);
  return param_1;
}



/* ===== 6845e0  FUN_006845e0  size=54 ===== */

undefined4 * __thiscall FUN_006845e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00684cd0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 684620  FUN_00684620  size=76 ===== */

undefined4 __thiscall FUN_00684620(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 684670  FUN_00684670  size=35 ===== */

bool FUN_00684670(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00684620(param_1);
  return cVar1 == '\0';
}



/* ===== 6846a0  FUN_006846a0  size=11 ===== */

int FUN_006846a0(int param_1)

{
  return param_1 + 0x44;
}



/* ===== 6846b0  FUN_006846b0  size=11 ===== */

int FUN_006846b0(int param_1)

{
  return param_1 + 0xc;
}



/* ===== 6846c0  FUN_006846c0  size=122 ===== */

void __thiscall FUN_006846c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_00683980(param_2,param_1);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_006839b0(param_2);
    FUN_006846c0(*puVar3);
    puVar3 = (undefined4 *)FUN_00683990(param_2);
    uVar1 = *puVar3;
    FUN_00684c70(param_2);
    FUN_00684580(param_2,1);
    param_2 = uVar1;
  }
  return;
}



/* ===== 684740  FUN_00684740  size=304 ===== */

void FUN_00684740(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_006839b0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_00683990(uVar1);
  puVar3 = (undefined4 *)FUN_006839b0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_00683990(uVar1);
  pcVar4 = (char *)FUN_00683980(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_00683990(uVar1);
    piVar5 = (int *)FUN_006839a0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_006839a0(param_1);
  puVar3 = (undefined4 *)FUN_006839a0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_006844d0();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_006844d0();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_006839a0(param_1);
    piVar5 = (int *)FUN_00683990(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_006839a0(param_1);
      puVar2 = (undefined4 *)FUN_00683990(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_006839a0(param_1);
      puVar2 = (undefined4 *)FUN_006839b0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_00683990(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_006839a0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 684870  FUN_00684870  size=304 ===== */

void FUN_00684870(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_00683990(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_006839b0(uVar1);
  puVar3 = (undefined4 *)FUN_00683990(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_006839b0(uVar1);
  pcVar4 = (char *)FUN_00683980(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_006839b0(uVar1);
    piVar5 = (int *)FUN_006839a0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_006839a0(param_1);
  puVar3 = (undefined4 *)FUN_006839a0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_006844d0();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_006844d0();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_006839a0(param_1);
    piVar5 = (int *)FUN_006839b0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_006839a0(param_1);
      puVar2 = (undefined4 *)FUN_006839b0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_006839a0(param_1);
      puVar2 = (undefined4 *)FUN_00683990(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_006839b0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_006839a0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 6849a0  FUN_006849a0  size=260 ===== */

undefined4 FUN_006849a0(void)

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
  puStack_c = &LAB_00703510;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_00684dd0(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  puVar3 = &local_20;
  uVar1 = FUN_00683990(local_1c,puVar3);
  FUN_00684df0(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_24 = 0;
  puVar3 = &local_24;
  uVar1 = FUN_006839a0(local_1c,puVar3);
  FUN_00684df0(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_28 = 0;
  puVar3 = &local_28;
  uVar1 = FUN_006839b0(local_1c,puVar3);
  FUN_00684df0(uVar1,puVar3);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_006846a0(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_00683980(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 684b10  FUN_00684b10  size=180 ===== */

undefined4
FUN_00684b10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703541;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_00684dd0(1);
  local_8 = 0;
  iVar2 = FUN_00434860(0x48,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_00684ef0(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 684bf0  FUN_00684bf0  size=116 ===== */

undefined4 FUN_00684bf0(undefined4 param_1)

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
  puStack_c = &LAB_00703568;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00684570(&stack0x00000008);
  FUN_00684d50(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_00685190();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 684c70  FUN_00684c70  size=25 ===== */

void __thiscall FUN_00684c70(undefined4 param_1,undefined4 param_2)

{
  FUN_006851a0(param_2,param_1);
  return;
}



/* ===== 684c90  FUN_00684c90  size=61 ===== */

int __thiscall FUN_00684c90(int param_1,undefined4 param_2,int param_3)

{
  FUN_00684d10();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 684cd0  FUN_00684cd0  size=22 ===== */

undefined4 __fastcall FUN_00684cd0(undefined4 param_1)

{
  FUN_00684e10();
  return param_1;
}



/* ===== 684cf0  FUN_00684cf0  size=17 ===== */

undefined4 __fastcall FUN_00684cf0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 684d10  FUN_00684d10  size=22 ===== */

undefined4 __fastcall FUN_00684d10(undefined4 param_1)

{
  FUN_00684d30();
  return param_1;
}



/* ===== 684d30  FUN_00684d30  size=22 ===== */

undefined4 __fastcall FUN_00684d30(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 684d50  FUN_00684d50  size=119 ===== */

undefined4 FUN_00684d50(undefined1 *param_1)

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
  puStack_c = &LAB_00703598;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00684570(&stack0x00000008);
  FUN_00685050(*param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_006851b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 684dd0  FUN_00684dd0  size=27 ===== */

void __thiscall FUN_00684dd0(undefined4 param_1,undefined4 param_2)

{
  FUN_006851c0(param_2,0,param_1);
  return;
}



/* ===== 684df0  FUN_00684df0  size=29 ===== */

void __thiscall FUN_00684df0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00685210(param_2,param_3,param_1);
  return;
}



/* ===== 684e10  FUN_00684e10  size=219 ===== */

void __fastcall FUN_00684e10(int param_1)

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
  pcVar2 = (char *)FUN_00683980(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_006839b0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_00683980(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_006839b0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_00684470(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_006839a0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_00683980(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_006839b0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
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



/* ===== 684ef0  FUN_00684ef0  size=129 ===== */

undefined4 * __thiscall
FUN_00684ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007035cb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  FUN_00684f80(param_5);
  *(undefined1 *)(param_1 + 0x11) = param_6;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 684f80  FUN_00684f80  size=108 ===== */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall
FUN_00684f80(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703605;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1,param_2);
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1 + 0x1c,param_2 + 0x1c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 684ff0  ~_ExceptionPtr_static<>  size=92 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall
~_ExceptionPtr_static<>(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00703635;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1 + 0x1c);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 685050  FUN_00685050  size=97 ===== */

undefined4 FUN_00685050(void)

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
  puStack_c = &LAB_00703658;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_00684570(&stack0x00000008);
  FUN_006850c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6850c0  FUN_006850c0  size=182 ===== */

undefined4 * __fastcall FUN_006850c0(undefined4 *param_1)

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
  puStack_c = &LAB_00703699;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00685250(&stack0x00000004);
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



/* ===== 685180  FUN_00685180  size=5 ===== */

void FUN_00685180(void)

{
  return;
}



/* ===== 685190  FUN_00685190  size=16 ===== */

undefined4 __fastcall FUN_00685190(undefined4 param_1)

{
  return param_1;
}



/* ===== 6851a0  FUN_006851a0  size=15 ===== */

void FUN_006851a0(void)

{
  FUN_00685260(0);
  return;
}



/* ===== 6851b0  FUN_006851b0  size=16 ===== */

undefined4 __fastcall FUN_006851b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6851c0  FUN_006851c0  size=77 ===== */

void FUN_006851c0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x48) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x48);
  return;
}



/* ===== 685210  FUN_00685210  size=64 ===== */

void FUN_00685210(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 685250  FUN_00685250  size=16 ===== */

undefined4 __fastcall FUN_00685250(undefined4 param_1)

{
  return param_1;
}



/* ===== 685260  FUN_00685260  size=44 ===== */

void * __thiscall FUN_00685260(void *param_1,uint param_2)

{
  FUN_00685290();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 685290  FUN_00685290  size=78 ===== */

void __fastcall FUN_00685290(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007036cb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  ~_ExceptionPtr_static<>(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6852e0  FUN_006852e0  size=252 ===== */

void FUN_006852e0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *param_3,
                 basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_4)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  int *unaff_FS_OFFSET;
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *pbVar4;
  uint uVar5;
  uint local_34;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703713;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar5 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30,param_2);
  local_8 = 1;
  for (local_34 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                            (local_30,param_3,0); local_34 != *(uint *)npos_exref;
      local_34 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                           (local_30,param_3,(local_34 - uVar1) + 1 + uVar3)) {
    pbVar4 = param_4;
    uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       param_3);
    pbVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::replace
                       (local_30,local_34,uVar1,
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)pbVar4);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(local_30,pbVar2)
    ;
    uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       param_3);
    uVar3 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      (param_4);
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_30);
  uVar5 = uVar5 | 1;
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(uVar5);
  return;
}



/* ===== 6853e0  FUN_006853e0  size=19 ===== */

void FUN_006853e0(char param_1)

{
  tolower((int)param_1);
  return;
}



/* ===== 685400  FUN_00685400  size=19 ===== */

void FUN_00685400(char param_1)

{
  toupper((int)param_1);
  return;
}



/* ===== 685420  FUN_00685420  size=87 ===== */

void FUN_00685420(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  pcVar9 = FUN_00685400;
  puVar8 = local_c;
  puVar1 = (undefined4 *)
           std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::begin(param_1);
  uVar7 = puVar1[1];
  uVar6 = *puVar1;
  puVar5 = local_14;
  puVar1 = (undefined4 *)
           std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end(param_1);
  uVar4 = puVar1[1];
  uVar3 = *puVar1;
  puVar2 = local_1c;
  puVar1 = (undefined4 *)
           std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::begin(param_1);
  FUN_006854e0(local_24,*puVar1,puVar1[1],puVar2,uVar3,uVar4,puVar5,uVar6,uVar7,puVar8,pcVar9);
  return;
}



/* ===== 685480  FUN_00685480  size=87 ===== */

void FUN_00685480(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  pcVar9 = FUN_006853e0;
  puVar8 = local_c;
  puVar1 = (undefined4 *)
           std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::begin(param_1);
  uVar7 = puVar1[1];
  uVar6 = *puVar1;
  puVar5 = local_14;
  puVar1 = (undefined4 *)
           std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end(param_1);
  uVar4 = puVar1[1];
  uVar3 = *puVar1;
  puVar2 = local_1c;
  puVar1 = (undefined4 *)
           std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::begin(param_1);
  FUN_006854e0(local_24,*puVar1,puVar1[1],puVar2,uVar3,uVar4,puVar5,uVar6,uVar7,puVar8,pcVar9);
  return;
}



/* ===== 6854e0  FUN_006854e0  size=95 ===== */

undefined4 __thiscall FUN_006854e0(uint3 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00685560((int)&uStack_8 + 2,&stack0x00000008,&stack0x00000018,0);
  uVar2 = FUN_00685540(&stack0x00000010,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       *puVar1);
  uVar2 = FUN_00685540(&stack0x00000008,uVar2);
  FUN_00685570(param_2,uVar2);
  return param_2;
}



/* ===== 685540  FUN_00685540  size=25 ===== */

void __thiscall FUN_00685540(uint param_1,undefined4 param_2)

{
  FUN_006856e0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 685560  FUN_00685560  size=11 ===== */

undefined4 FUN_00685560(undefined4 param_1)

{
  return param_1;
}



/* ===== 685570  FUN_00685570  size=94 ===== */

undefined4 *
FUN_00685570(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 local_e;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006855d0(&local_c,param_3 - param_2);
  uVar1 = FUN_00685540(&param_4,param_6,local_e,0);
  FUN_006856f0(param_2,param_3,uVar1);
  *param_1 = local_c;
  param_1[1] = local_8;
  return param_1;
}



/* ===== 6855d0  FUN_006855d0  size=57 ===== */

undefined4 * FUN_006855d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00685610(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 685610  FUN_00685610  size=28 ===== */

undefined4 __thiscall FUN_00685610(undefined4 param_1,undefined4 param_2)

{
  FUN_00685630(param_2);
  return param_1;
}



/* ===== 685630  FUN_00685630  size=132 ===== */

int * __thiscall FUN_00685630(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  
  if (*param_1 != -4) {
    cVar2 = FUN_006856c0();
    if (cVar2 == '\0') {
      _invalid_parameter_noinfo();
    }
    iVar1 = param_1[1];
    pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)*param_1)
    ;
    if ((pcVar3 + *(int *)(*param_1 + 0x14) < (char *)(iVar1 + param_2)) ||
       (iVar1 = param_1[1],
       pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           *param_1), (char *)(iVar1 + param_2) < pcVar3)) {
      _invalid_parameter_noinfo();
    }
  }
  param_1[1] = param_1[1] + param_2;
  return param_1;
}



/* ===== 6856c0  FUN_006856c0  size=24 ===== */

bool __fastcall FUN_006856c0(int *param_1)

{
  return *param_1 != 0;
}



/* ===== 6856e0  FUN_006856e0  size=13 ===== */

void FUN_006856e0(void)

{
  FUN_00685730();
  return;
}



/* ===== 6856f0  FUN_006856f0  size=56 ===== */

undefined1 * FUN_006856f0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,code *param_4)

{
  undefined1 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    uVar1 = (*param_4)(*param_1);
    *param_3 = uVar1;
    param_3 = param_3 + 1;
  }
  return param_3;
}



/* ===== 685730  FUN_00685730  size=17 ===== */

undefined4 __fastcall FUN_00685730(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 685750  FUN_00685750  size=102 ===== */

void FUN_00685750(void)

{
  int iVar1;
  char *local_1a0;
  undefined1 local_19c [404];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_009e38c8 == 0) {
    iVar1 = thunk_EXT_FUN_772b3770(2,local_19c);
    if (iVar1 != 0) {
      local_1a0 = s_Could_not_start_WSA_0072965c;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_1a0,(ThrowInfo *)&DAT_00757c34);
    }
  }
  DAT_009e38c8 = DAT_009e38c8 + 1;
  FUN_006ccf30();
  return;
}



/* ===== 6857c0  FUN_006857c0  size=10 ===== */

void FUN_006857c0(void)

{
  thunk_EXT_FUN_772b7040();
  return;
}



/* ===== 6857d0  FUN_006857d0  size=139 ===== */

undefined4 * __fastcall FUN_006857d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *local_14;
  char *local_8;
  
  *param_1 = &PTR_FUN_007296c4;
  param_1[1] = 0;
  FUN_00685750();
  uVar1 = thunk_EXT_FUN_772afb00(2,1,0);
  param_1[1] = uVar1;
  if (param_1[1] == -1) {
    local_8 = s_INVALID_SOCKET_00729670;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_8,(ThrowInfo *)&DAT_00757c34);
  }
  local_14 = operator_new(4);
  if (local_14 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    *local_14 = 1;
  }
  param_1[2] = local_14;
  return param_1;
}



/* ===== 685860  FUN_00685860  size=44 ===== */

void * __thiscall FUN_00685860(void *param_1,uint param_2)

{
  FUN_006858f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 685890  FUN_00685890  size=93 ===== */

undefined4 * __thiscall FUN_00685890(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_10;
  
  *param_1 = &PTR_FUN_007296c4;
  param_1[1] = param_2;
  FUN_00685750();
  local_10 = operator_new(4);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = 1;
  }
  param_1[2] = local_10;
  return param_1;
}



/* ===== 6858f0  FUN_006858f0  size=103 ===== */

void __fastcall FUN_006858f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007296c4;
  *(int *)param_1[2] = *(int *)param_1[2] + -1;
  if (*(int *)param_1[2] == 0) {
    FUN_00685a10();
    operator_delete((void *)param_1[2]);
  }
  DAT_009e38c8 = DAT_009e38c8 + -1;
  if (DAT_009e38c8 == 0) {
    FUN_006857c0();
  }
  return;
}



/* ===== 685960  FUN_00685960  size=81 ===== */

undefined4 * __thiscall FUN_00685960(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_007296c4;
  param_1[2] = *(undefined4 *)(param_2 + 8);
  *(int *)param_1[2] = *(int *)param_1[2] + 1;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  DAT_009e38c8 = DAT_009e38c8 + 1;
  return param_1;
}



/* ===== 6859c0  FUN_006859c0  size=74 ===== */

int __thiscall FUN_006859c0(int param_1,int param_2)

{
  **(int **)(param_2 + 8) = **(int **)(param_2 + 8) + 1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  DAT_009e38c8 = DAT_009e38c8 + 1;
  return param_1;
}



/* ===== 685a10  FUN_00685a10  size=23 ===== */

void __fastcall FUN_00685a10(int param_1)

{
  thunk_EXT_FUN_772b00a0(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 685a30  FUN_00685a30  size=380 ===== */

void FUN_00685a30(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int extraout_var;
  int iVar3;
  uint uVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_458 [28];
  uint local_43c;
  uint local_438;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_434 [28];
  char local_418 [1028];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703778;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar4 = 0;
  local_14 = uVar1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_434);
  local_8 = 1;
  iVar3 = extraout_var;
  while( true ) {
    local_438 = 0;
    iVar2 = thunk_EXT_FUN_772ba3e0(*(undefined4 *)(iVar3 + 4),0x4004667f,&local_438,uVar1);
    if ((iVar2 != 0) || (local_438 == 0)) break;
    if (0x400 < local_438) {
      local_438 = 0x400;
    }
    local_43c = thunk_EXT_FUN_772b6c40(*(undefined4 *)(iVar3 + 4),local_418,local_438,0);
    if ((int)local_43c < 1) break;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_458);
    local_8._0_1_ = 2;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::assign
              (local_458,local_418,local_43c);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
              (local_434,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_458);
    local_8 = CONCAT31(local_8._1_3_,1);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_458);
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_434);
  uVar4 = uVar4 | 1;
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_434);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(iVar3,uVar4);
  return;
}



/* ===== 685bb0  FUN_00685bb0  size=305 ===== */

/* WARNING: Removing unreachable block (ram,0x00685cb9) */

void FUN_00685bb0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int extraout_var;
  int iVar3;
  uint uVar4;
  char local_31;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007037c3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar4 = 0;
  local_14 = uVar1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  local_8 = 1;
  iVar3 = extraout_var;
  while( true ) {
    iVar2 = thunk_EXT_FUN_772b6c40(*(undefined4 *)(iVar3 + 4),&local_31,1,0,uVar1);
    if (iVar2 == -1) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1,&DAT_0072967f);
      uVar4 = uVar4 | 1;
      local_8 = local_8 & 0xffffff00;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
      goto LAB_00685cc6;
    }
    if (iVar2 == 0) break;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
              (local_30,local_31);
    if (local_31 == '\n') {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)local_30);
      uVar4 = uVar4 | 1;
      local_8 = local_8 & 0xffffff00;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
LAB_00685cc6:
      *unaff_FS_OFFSET = local_10;
      FUN_006ccf30(iVar2,iVar3,uVar4);
      return;
    }
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_30);
  uVar4 = uVar4 | 1;
  local_8 = local_8 & 0xffffff00;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  goto LAB_00685cc6;
}



/* ===== 685cf0  FUN_00685cf0  size=125 ===== */

void __fastcall FUN_00685cf0(int param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007037f9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0x00000004,
             '\n');
  uVar4 = 0;
  uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                    ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                     &stack0x00000004);
  pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                     ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                      &stack0x00000004);
  thunk_EXT_FUN_772b75a0(*(undefined4 *)(param_1 + 4),pcVar3,uVar2,uVar4,uVar1);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0x00000004);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 685d70  FUN_00685d70  size=47 ===== */

void __thiscall
FUN_00685d70(int param_1,
            basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                    (param_2);
  pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                     ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_2);
  thunk_EXT_FUN_772b75a0(*(undefined4 *)(param_1 + 4),pcVar2,uVar1,uVar3);
  return;
}



/* ===== 685da0  FUN_00685da0  size=296 ===== */

void __thiscall FUN_00685da0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  char *local_30;
  char *local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703828;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006857d0(local_14);
  local_8 = 0;
  *param_1 = &PTR_FUN_007296cc;
  memset(&local_24,0,0x10);
  local_24 = 2;
  local_22 = thunk_EXT_FUN_772b9b90(param_2);
  uVar1 = thunk_EXT_FUN_772afb00(2,1,0);
  param_1[1] = uVar1;
  if (param_1[1] == -1) {
    local_2c = s_INVALID_SOCKET_00729680;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_2c,(ThrowInfo *)&DAT_00757c34);
  }
  if (param_4 == 1) {
    local_28 = 1;
    thunk_EXT_FUN_772ba3e0(param_1[1],0x8004667e,&local_28);
  }
  iVar2 = thunk_EXT_FUN_772aed70(param_1[1],&local_24,0x10);
  if (iVar2 == -1) {
    thunk_EXT_FUN_772b00a0(param_1[1]);
    local_30 = s_INVALID_SOCKET_00729690;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_30,(ThrowInfo *)&DAT_00757c34);
  }
  thunk_EXT_FUN_772b7900(param_1[1],param_3);
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 685ed0  FUN_00685ed0  size=44 ===== */

void * __thiscall FUN_00685ed0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 685f00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703858;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006858f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 685f50  FUN_00685f50  size=194 ===== */

undefined4 __fastcall FUN_00685f50(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  char *local_20;
  int local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070388b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = thunk_EXT_FUN_772dae20(*(undefined4 *)(param_1 + 4),0,0,uVar1);
  if (local_14 == -1) {
    local_1c = thunk_EXT_FUN_772b9e60();
    if (local_1c != 0x2733) {
      local_20 = s_Invalid_Socket_007296a0;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_20,(ThrowInfo *)&DAT_00757c34);
    }
    local_30 = 0;
  }
  else {
    pvVar2 = operator_new(0xc);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_30 = 0;
    }
    else {
      local_30 = FUN_00685890(local_14);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_30;
}



/* ===== 686020  FUN_00686020  size=335 ===== */

void __thiscall
FUN_00686020(undefined4 *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
            undefined2 param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_7c [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_60 [28];
  int local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined1 local_38 [8];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007038c1;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006857d0(local_14);
  local_8 = 0;
  *param_1 = &PTR_FUN_007296d4;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  local_8._0_1_ = 1;
  pcVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(param_2);
  local_44 = thunk_EXT_FUN_772d27e0(pcVar1);
  if (local_44 == 0) {
    piVar2 = _errno();
    pcVar1 = strerror(*piVar2);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(local_30,pcVar1)
    ;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_60,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)local_30);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_60,(ThrowInfo *)&DAT_00757da8);
  }
  local_40 = 2;
  local_3e = thunk_EXT_FUN_772b9b90(param_3);
  local_3c = *(undefined4 *)**(undefined4 **)(local_44 + 0xc);
  memset(local_38,0,8);
  iVar3 = thunk_EXT_FUN_772b7730(param_1[1],&local_40,0x10);
  if (iVar3 != 0) {
    iVar3 = thunk_EXT_FUN_772b9e60();
    pcVar1 = strerror(iVar3);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(local_30,pcVar1)
    ;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_7c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)local_30);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_7c,(ThrowInfo *)&DAT_00757da8);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 686170  FUN_00686170  size=44 ===== */

void * __thiscall FUN_00686170(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6861a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007038f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006858f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6861f0  FUN_006861f0  size=199 ===== */

uint * __thiscall FUN_006861f0(uint *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  *param_1 = 0;
  if (*param_1 < 0x40) {
    param_1[*param_1 + 1] = *(uint *)(param_2 + 4);
    *param_1 = *param_1 + 1;
  }
  if ((param_3 != 0) && (*param_1 < 0x40)) {
    param_1[*param_1 + 1] = *(uint *)(param_3 + 4);
    *param_1 = *param_1 + 1;
  }
  local_10 = 0;
  local_c = 1;
  if (param_4 == 1) {
    local_8 = &local_10;
  }
  else {
    local_8 = (undefined4 *)0x0;
  }
  iVar1 = thunk_EXT_FUN_772badf0(0,param_1,0,0,local_8);
  if (iVar1 == -1) {
    local_14 = s_Error_in_select_007296b0;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_14,(ThrowInfo *)&DAT_00757c34);
  }
  return param_1;
}



/* ===== 6862c0  FUN_006862c0  size=39 ===== */

bool __thiscall FUN_006862c0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = thunk_EXT_FUN_772b9c80(*(undefined4 *)(param_2 + 4),param_1);
  return iVar1 != 0;
}



/* ===== 6862f0  FUN_006862f0  size=349 ===== */

undefined4
FUN_006862f0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4c [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703932;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                       (param_1,&DAT_007296e0,0);
  if (local_14 == *(uint *)npos_exref) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)param_1);
    uVar1 = 0;
  }
  else {
    uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       param_1);
    if (uVar2 < local_14 + 2) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)param_1);
      uVar1 = 0;
    }
    else {
      pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                         (param_1,local_14 + 1);
      if (*pcVar3 == '/') {
        pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                           (param_1,local_14 + 2);
        if (*pcVar3 == '/') {
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                             (param_1,(uint)local_30,0);
          local_8 = 0;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                    (param_2,pbVar4);
          local_8 = 0xffffffff;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
          ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                             (param_1,(uint)local_4c,local_14 + 3);
          local_8 = 1;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                    (param_3,pbVar4);
          local_8 = 0xffffffff;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
          ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_4c);
          uVar1 = 1;
          goto LAB_0068643e;
        }
      }
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)param_1);
      uVar1 = 0;
    }
  }
LAB_0068643e:
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 686450  FUN_00686450  size=1627 ===== */

void FUN_00686450(void)

{
  uint uVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar4;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *in_stack_00000020;
  undefined4 uVar5;
  undefined1 *local_314;
  basic_ostream<char,struct_std::char_traits<char>_> *local_308;
  undefined1 local_2d4 [68];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_290 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_274 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_258 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_23c [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_220 [31];
  char local_201;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_200 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1e4 [28];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_1c8 [8];
  undefined1 auStack_1c0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_140 [28];
  undefined1 local_124 [4];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_120 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_118 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_98 [28];
  uint local_7c;
  uint local_78;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_74 [28];
  uint local_58;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  uint local_38;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_34 [28];
  uint local_18;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00703a03;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                    ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                     &stack0x00000004);
  pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                     ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                      &stack0x00000004,uVar1 - 1);
  if (*pcVar2 == '\r') {
LAB_006864be:
    std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
              ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
               &stack0x00000004);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                        &stack0x00000004,(uint)local_1e4,0);
    local_8._0_1_ = 1;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0x00000004,
               pbVar3);
    local_8._0_1_ = 0;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1e4);
  }
  else {
    uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       &stack0x00000004);
    pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                        &stack0x00000004,uVar1 - 1);
    if (*pcVar2 == '\n') goto LAB_006864be;
  }
  uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                    ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                     &stack0x00000004);
  pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                     ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                      &stack0x00000004,uVar1 - 1);
  if (*pcVar2 != '\r') {
    uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       &stack0x00000004);
    pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                        &stack0x00000004,uVar1 - 1);
    if (*pcVar2 != '\n') goto LAB_006865a4;
  }
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
            ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
             &stack0x00000004);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                     ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                      &stack0x00000004,(uint)local_200,0);
  local_8._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0x00000004,
             pbVar3);
  local_8._0_1_ = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_200);
LAB_006865a4:
  uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                    ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                     &stack0x00000004);
  if (7 < uVar1) {
    pcVar2 = (char *)0x7;
    uVar1 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       &stack0x00000004);
    pbVar4 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
             std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                        &stack0x00000004,(uint)local_220,uVar1 - 8);
    local_8._0_1_ = 3;
    local_201 = std::operator==<char,std::char_traits<char>,std::allocator<char>_>(pbVar4,pcVar2);
    local_8._0_1_ = 0;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_220);
    if (local_201 != '\0') {
      std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                 &stack0x00000004);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                          &stack0x00000004,(uint)local_23c,0);
      local_8._0_1_ = 4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0x00000004
                 ,pbVar3);
      local_8._0_1_ = 0;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_23c);
    }
  }
  local_18 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                        &stack0x00000004,&DAT_007296ec,0);
  if (local_18 == *(uint *)npos_exref) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (in_stack_00000020,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
  }
  else {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0x00000004,
               (uint)local_34,local_18 + 1);
    local_8._0_1_ = 5;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                        &stack0x00000004,(uint)local_258,0);
    local_8._0_1_ = 6;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (in_stack_00000020,pbVar3);
    local_8 = CONCAT31(local_8._1_3_,5);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_258);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
              (local_34,&DAT_007296f0);
    local_38 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                         (local_34,&DAT_007296f4,0);
    while (local_38 != *(uint *)npos_exref) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                (local_34,(uint)local_54,0);
      local_8._0_1_ = 7;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                         (local_34,(uint)local_274,local_38 + 1);
      local_8._0_1_ = 8;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (local_34,pbVar3);
      local_8._0_1_ = 7;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_274);
      local_38 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                           (local_34,&DAT_007296f8,0);
      local_7c = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                           (local_54,&DAT_007296fc,0);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                (local_54,(uint)local_98,0);
      local_8._0_1_ = 9;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                (local_54,(uint)local_74,local_7c + 1);
      local_8 = CONCAT31(local_8._1_3_,10);
      while( true ) {
        local_58 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                             (local_74,&DAT_00729700,0);
        if (local_58 == *(uint *)npos_exref) break;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::replace
                  (local_74,local_58,1,&DAT_00729704);
      }
      local_78 = 0;
      while( true ) {
        local_78 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                             (local_74,&DAT_00729708,local_78);
        if (local_78 == *(uint *)npos_exref) break;
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
        basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>(local_120,3);
        local_8._0_1_ = 0xb;
        if (&stack0x00000000 == (undefined1 *)0x120) {
          local_308 = (basic_ostream<char,struct_std::char_traits<char>_> *)0x0;
        }
        else {
          local_308 = local_118;
        }
        pbVar4 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                 std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                           (local_74,(uint)local_290,local_78 + 1);
        local_8._0_1_ = 0xc;
        std::operator<<<char,std::char_traits<char>,std::allocator<char>_>(local_308,pbVar4);
        local_8._0_1_ = 0xb;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_290);
        std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                  ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_118,FUN_00686ab0);
        std::basic_istream<char,std::char_traits<char>_>::operator>>
                  ((basic_istream<char,std::char_traits<char>_> *)local_120,(int *)local_124);
        uVar5 = 1;
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
        basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>(local_1c8,3);
        local_8._0_1_ = 0xd;
        if (&stack0x00000000 == (undefined1 *)0x1c8) {
          local_314 = (undefined1 *)0x0;
        }
        else {
          local_314 = auStack_1c0;
        }
        FUN_00689780(local_314,local_124[0],uVar5);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_140);
        local_8._0_1_ = 0xe;
        std::operator>><char,std::char_traits<char>,std::allocator<char>_>
                  ((basic_istream<char,struct_std::char_traits<char>_> *)local_1c8,local_140);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::replace
                  (local_74,local_78,3,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_140);
        local_78 = local_78 + 1;
        local_8._0_1_ = 0xd;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_140);
        local_8._0_1_ = 0xb;
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
        _vbase_destructor_(local_1c8);
        local_8 = CONCAT31(local_8._1_3_,10);
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
        _vbase_destructor_(local_120);
      }
      uVar5 = FUN_006886d0(local_98,local_74);
      local_8._0_1_ = 0xf;
      FUN_00688500(local_2d4,uVar5);
      local_8._0_1_ = 10;
      ~_ExceptionPtr_static<>();
      local_8._0_1_ = 9;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_74);
      local_8._0_1_ = 7;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_98);
      local_8 = CONCAT31(local_8._1_3_,5);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_54);
    }
    local_8 = local_8 & 0xffffff00;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34);
  }
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&stack0x00000004);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 686ab0  FUN_00686ab0  size=27 ===== */

ios_base * FUN_00686ab0(ios_base *param_1)

{
  std::ios_base::setf(param_1,0x800,0xe00);
  return param_1;
}



/* ===== 686ad0  FUN_00686ad0  size=576 ===== */

void FUN_00686ad0(undefined4 param_1,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_4)

{
  bool bVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_ostream<char,std::char_traits<char>_> *pbVar5;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this;
  int *unaff_FS_OFFSET;
  _func_basic_ostream<wchar_t,struct_std::char_traits<wchar_t>_>_ptr_basic_ostream<wchar_t,struct_std::char_traits<wchar_t>_>_ptr
  *p_Var6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_a0 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_84 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_68 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4c [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703a60;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006862f0(param_1,param_2,param_3,uVar2);
  bVar1 = std::operator==<char,std::char_traits<char>,std::allocator<char>_>(param_2,&DAT_0072970c);
  if (bVar1) {
    local_14 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                         (param_3,&DAT_00729714,0);
    if (local_14 == *(uint *)npos_exref) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_4,&DAT_00729718);
    }
    else {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                         (param_3,(uint)local_30,local_14);
      local_8 = 0;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_4,pbVar3);
      local_8 = 0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                         (param_3,(uint)local_4c,0);
      local_8 = 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_3,pbVar3);
      local_8 = 0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_4c);
    }
  }
  else {
    bVar1 = std::operator==<char,std::char_traits<char>,std::allocator<char>_>
                      (param_2,&DAT_0072971c);
    if (bVar1) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_68,&DAT_00729724);
      local_8 = 2;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_84,&DAT_00729728);
      local_8._0_1_ = 3;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_006852e0(local_a0,param_3,local_84,local_68);
      local_8._0_1_ = 4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_4,pbVar3);
      local_8._0_1_ = 3;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_a0);
      local_8 = CONCAT31(local_8._1_3_,2);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_84);
      local_8 = 0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_68);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_3,&DAT_007296e2);
    }
    else {
      p_Var6 = DAT_0070d360;
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)
               FUN_006899f0(DAT_0070d35c,s_unknown_protocol_in_SplitUrl____00729730,param_2,
                            &DAT_0072972c);
      pbVar5 = std::operator<<<char,std::char_traits<char>,std::allocator<char>_>(pbVar4,param_2);
      this = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)FUN_006899f0(pbVar5);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(this,p_Var6);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 686d10  FUN_00686d10  size=1128 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00686d10(undefined4 param_1,LPSTREAM param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  ULONG local_22cc [1171];
  undefined1 local_1080 [4];
  undefined4 local_107c;
  undefined4 local_1078;
  CSimpleStringT<char,0> local_1074 [4];
  HRESULT local_1070;
  CSimpleStringT<char,0> local_1068 [4];
  ULARGE_INTEGER *local_1064;
  int local_1060;
  undefined4 local_105c;
  CSimpleStringT<char,0> local_1058 [4];
  CSimpleStringT<char,0> local_1054 [4];
  undefined4 local_1050;
  undefined4 local_104c;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined4 local_102c;
  int local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  undefined1 local_101c [4];
  undefined1 local_1018 [4100];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703acd;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00687180(local_14);
  local_8 = 0;
  FUN_00688360();
  local_8 = CONCAT31(local_8._1_3_,1);
  local_107c = 0;
  local_1078 = 0;
  local_105c = 0;
  FUN_006871b0(param_1,0);
  uVar1 = FUN_006876f0();
  uVar1 = FUN_006876d0(uVar1);
  FUN_00689750(local_1080,&DAT_00729750,uVar1);
  local_1070 = GetHGlobalFromStream(param_2,&local_1064);
  if (local_1070 < 0) {
    func_0x02df0b0a(0,s_Global_Size_Error_00729768,s_Lineage_Error_00729758,0);
    HttpEndRequestA(local_105c,0,0,0);
  }
  local_107c = InternetOpenA(s_HELIO_0072977c,0,0,0,0);
  uVar10 = 0;
  uVar8 = 0;
  uVar7 = 3;
  uVar6 = 0;
  uVar5 = 0;
  uVar2 = FUN_006876b0(0,0,3,0,0);
  uVar2 = uVar2 & 0xffff;
  uVar1 = FUN_00687690(uVar2);
  local_1078 = InternetConnectA(local_107c,uVar1,uVar2,uVar5,uVar6,uVar7,uVar8,uVar10);
  uVar10 = 0;
  uVar8 = 0x4000000;
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0;
  uVar1 = FUN_006884b0(0,0,0,0x4000000,0);
  local_105c = HttpOpenRequestA(local_1078,&DAT_00729784,uVar1,uVar5,uVar6,uVar7,uVar8,uVar10);
  CStringT<>(s_Content_Transfer_Encoding__binar_0072978c);
  local_8._0_1_ = 2;
  CStringT<>(s_Content_Type___multipart_form_da_007297b0);
  local_8._0_1_ = 3;
  FUN_00688360();
  local_8._0_1_ = 4;
  uVar5 = 0xa0000000;
  iVar3 = ATL::CSimpleStringT<char,0>::GetAllocLength(local_1074);
  uVar1 = FUN_006884b0(iVar3,uVar5);
  HttpAddRequestHeadersA(local_105c,uVar1,iVar3,uVar5);
  uVar5 = 0xa0000000;
  iVar3 = ATL::CSimpleStringT<char,0>::GetAllocLength(local_1058);
  uVar1 = FUN_006884b0(iVar3,uVar5);
  HttpAddRequestHeadersA(local_105c,uVar1,iVar3,uVar5);
  FUN_00688360();
  local_8._0_1_ = 5;
  CStringT<>(s_MULTI_PARTS_FORM_DATA_BOUNDARY___00729800);
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_00689750(local_1054,s___MULTI_PARTS_FORM_DATA_BOUNDARY_00729828,param_3);
  local_1044 = 0;
  local_1040 = 0;
  local_103c = 0;
  local_1038 = 0;
  local_1034 = 0;
  local_1030 = 0;
  local_102c = 0;
  local_1028 = 0;
  local_1024 = 0;
  local_1020 = 0;
  iVar3 = ATL::CSimpleStringT<char,0>::GetAllocLength(local_1054);
  iVar4 = func_0x02db07b2();
  local_1060 = ATL::CSimpleStringT<char,0>::GetAllocLength(local_1068);
  local_1060 = iVar3 + iVar4 + local_1060;
  local_1044 = 0x28;
  local_1040 = 0;
  local_1028 = local_1060;
  HttpSendRequestExA(local_105c,&local_1044,0,8,0);
  puVar9 = local_101c;
  iVar3 = ATL::CSimpleStringT<char,0>::GetAllocLength(local_1054);
  uVar1 = FUN_006884b0(iVar3,puVar9);
  InternetWriteFile(local_105c,uVar1,iVar3,puVar9);
  local_1050 = 0;
  local_104c = 0;
  (*param_2->lpVtbl->Seek)(param_2,(LARGE_INTEGER)0x0,0,local_1064);
  do {
    (*param_2->lpVtbl->Read)(param_2,local_1018,0x1000,local_22cc);
    InternetWriteFile(local_105c,local_1018,local_22cc[0],local_101c);
  } while (local_22cc[0] == 0x1000);
  puVar9 = local_101c;
  iVar3 = ATL::CSimpleStringT<char,0>::GetAllocLength(local_1068);
  uVar1 = FUN_006884b0(iVar3,puVar9);
  InternetWriteFile(local_105c,uVar1,iVar3,puVar9);
  HttpEndRequestA(local_105c,0,0,0);
  local_8._0_1_ = 5;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 4;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 2;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 1;
  FID_conflict__bad_alloc();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_006871a0();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 687180  FUN_00687180  size=32 ===== */

undefined4 __fastcall FUN_00687180(undefined4 param_1)

{
  FUN_006881a0();
  FUN_006875d0(2);
  return param_1;
}



/* ===== 6871a0  FUN_006871a0  size=11 ===== */

void FUN_006871a0(void)

{
  return;
}



/* ===== 6871b0  FUN_006871b0  size=505 ===== */

int __thiscall FUN_006871b0(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 local_8;
  
  FUN_006881a0();
  local_8 = FUN_00687720(param_2);
  if (((param_3 & 1) != 0) || ((param_3 & 4) != 0)) {
    if ((local_8 != 0) && (*(int *)(param_1 + 0x1234) != 0)) {
      local_8 = FUN_006873b0(param_1 + 0x122,param_1 + 0x122,param_1 + 0x1234,0x81);
      if (local_8 != 0) {
        *(int *)(param_1 + 0x1234) = *(int *)(param_1 + 0x1234) + -1;
      }
    }
    if ((local_8 != 0) && (*(int *)(param_1 + 0x1238) != 0)) {
      local_8 = FUN_006873b0(param_1 + 0x1a3,param_1 + 0x1a3,param_1 + 0x1238,0x81);
      if (local_8 != 0) {
        *(int *)(param_1 + 0x1238) = *(int *)(param_1 + 0x1238) + -1;
      }
    }
    if ((local_8 != 0) && (*(int *)(param_1 + 0x1230) != 0)) {
      local_8 = FUN_006873b0(param_1 + 0x21,param_1 + 0x21,param_1 + 0x1230,0x101);
      if (local_8 != 0) {
        *(int *)(param_1 + 0x1230) = *(int *)(param_1 + 0x1230) + -1;
      }
    }
    if ((local_8 != 0) && (*(int *)(param_1 + 0x123c) != 0)) {
      local_8 = FUN_006873b0(param_1 + 0x224,param_1 + 0x224,param_1 + 0x123c,0x801);
      if (local_8 != 0) {
        *(int *)(param_1 + 0x123c) = *(int *)(param_1 + 0x123c) + -1;
      }
    }
    if ((local_8 != 0) && (*(int *)(param_1 + 0x1240) != 0)) {
      local_8 = FUN_006873b0(param_1 + 0xa25,param_1 + 0xa25,param_1 + 0x1240,0x801);
      if (local_8 != 0) {
        *(int *)(param_1 + 0x1240) = *(int *)(param_1 + 0x1240) + -1;
      }
    }
  }
  return local_8;
}



/* ===== 6873b0  FUN_006873b0  size=417 ===== */

int FUN_006873b0(char *param_1,char *param_2,int *param_3,uint param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  uint local_14;
  int local_c;
  char local_8;
  
  if (param_1 == (char *)0x0) {
    FUN_006275a0(0x80004005);
  }
  if (param_2 == (char *)0x0) {
    FUN_006275a0(0x80004005);
  }
  local_14 = 0;
  local_c = 1;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
LAB_00687513:
      if ((local_c != 0) && (local_14 < param_4)) {
        *param_2 = '\0';
      }
      if (param_3 != (int *)0x0) {
        *param_3 = local_14 + 1;
      }
      if (param_4 < local_14 + 1) {
        local_c = 0;
      }
      return local_c;
    }
    if (local_14 == param_4) {
      local_c = 0;
    }
    if (local_c != 0) {
      if (cVar1 == '%') {
        if ((param_1[1] == '\0') || (param_1[2] == '\0')) {
          local_c = 0;
          goto LAB_00687513;
        }
        sVar2 = ATL::AtlHexValue(param_1[1]);
        param_1 = param_1 + 2;
        sVar3 = ATL::AtlHexValue(*param_1);
        if ((sVar2 < 0) || (sVar3 < 0)) {
          local_c = 0;
          goto LAB_00687513;
        }
        local_8 = (char)sVar3 + (char)sVar2 * '\x10';
        *param_2 = local_8;
        param_2 = param_2 + 1;
      }
      else if (local_c != 0) {
        *param_2 = cVar1;
        param_2 = param_2 + 1;
      }
    }
    local_14 = local_14 + 1;
    param_1 = param_1 + 1;
  } while( true );
}



/* ===== 687560  AtlHexValue  size=98 ===== */

/* Library Function - Single Match
    short __cdecl ATL::AtlHexValue(char)
   
   Library: Visual Studio 2008 Debug */

short __cdecl ATL::AtlHexValue(char param_1)

{
  short sVar1;
  
  if (((byte)param_1 < 0x30) || (0x39 < (byte)param_1)) {
    if (((byte)param_1 < 0x41) || (0x46 < (byte)param_1)) {
      if (((byte)param_1 < 0x61) || (0x66 < (byte)param_1)) {
        sVar1 = -1;
      }
      else {
        sVar1 = (byte)param_1 - 0x57;
      }
    }
    else {
      sVar1 = (byte)param_1 - 0x37;
    }
  }
  else {
    sVar1 = (byte)param_1 - 0x30;
  }
  return sVar1;
}



/* ===== 6875d0  FUN_006875d0  size=177 ===== */

undefined4 __thiscall FUN_006875d0(void *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((int)param_2 < 0) || (7 < param_2)) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00687710();
    if (iVar2 == 0) {
      FUN_006275a0(0x80004005);
    }
    *(uint *)((int)param_1 + 0x1228) = param_2;
    *(undefined4 *)((int)param_1 + 0x122c) = *(undefined4 *)(iVar2 + 4 + param_2 * 0xc);
    *(undefined2 *)((int)param_1 + 0x1226) = *(undefined2 *)(iVar2 + 8 + param_2 * 0xc);
    ATL::Checked::memmove_s
              (param_1,0x21,*(void **)(iVar2 + param_2 * 0xc),*(uint *)((int)param_1 + 0x122c));
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 687690  FUN_00687690  size=17 ===== */

int __fastcall FUN_00687690(int param_1)

{
  return param_1 + 0x21;
}



/* ===== 6876b0  FUN_006876b0  size=21 ===== */

undefined2 __fastcall FUN_006876b0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x1226);
}



/* ===== 6876d0  FUN_006876d0  size=19 ===== */

int __fastcall FUN_006876d0(int param_1)

{
  return param_1 + 0x224;
}



/* ===== 6876f0  FUN_006876f0  size=19 ===== */

int __fastcall FUN_006876f0(int param_1)

{
  return param_1 + 0xa25;
}



/* ===== 687710  FUN_00687710  size=16 ===== */

undefined ** FUN_00687710(void)

{
  return &PTR_PTR_007298f0;
}



/* ===== 687720  FUN_00687720  size=1622 ===== */

/* WARNING: Removing unreachable block (ram,0x006879ba) */

void __thiscall FUN_00687720(int param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  int *unaff_FS_OFFSET;
  char *local_d0;
  int local_cc;
  char local_c8 [136];
  uint local_40;
  uint local_3c;
  char local_35;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  int local_24;
  char *local_20;
  int local_1c;
  uint local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703b08;
  local_10 = *unaff_FS_OFFSET;
  local_40 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_3c = (uint)(param_2 != (char *)0x0);
  if (local_3c == 0) {
    FUN_006275a0(0x80004005,local_40);
  }
  local_24 = 0;
  local_34 = 0;
  local_30 = 0;
  local_1c = 0;
  FUN_00688360();
  local_8 = 0;
  local_28 = (char *)FUN_006884c0(0x82a);
  local_18 = 0;
  local_2c = 0;
  local_20 = local_28;
  do {
    while( true ) {
      while( true ) {
        local_35 = *param_2;
        if (local_35 == '\0') goto LAB_00687b7c;
        if (0x828 < local_18) goto LAB_00687d38;
        if ((local_35 == ':') && (local_2c == 0)) break;
        if (local_35 == '@') {
          if (local_34 != 0) goto LAB_00687d38;
          *local_28 = '\0';
          iVar2 = FUN_00687fe0(local_20);
          if (iVar2 == 0) goto LAB_00687d38;
          local_2c = 0;
          local_34 = 1;
          local_28 = local_20;
          local_18 = 0;
          param_2 = param_2 + 1;
        }
        else {
          if (((local_35 == '/') || (local_35 == '?')) || (param_2[1] == '\0')) {
            if (((param_2[1] == '\0') && (local_35 != '/')) && (local_35 != '?')) {
              if (0x827 < local_18) goto LAB_00687d38;
              *local_28 = local_35;
              local_28 = local_28 + 1;
              local_18 = local_18 + 1;
              param_2 = param_2 + 1;
            }
            *local_28 = '\0';
            if ((local_30 == 0) && (iVar2 = FUN_00687f60(local_20), iVar2 == 0)) goto LAB_00687d38;
            local_28 = local_20;
            local_18 = 0;
            goto LAB_00687b7c;
          }
          if (((local_35 == '[') && (local_24 != 0)) && (local_30 == 0)) {
            local_2c = 1;
          }
          else if (local_35 == ']') {
            local_2c = 0;
          }
          *local_28 = local_35;
          local_28 = local_28 + 1;
          local_18 = local_18 + 1;
          param_2 = param_2 + 1;
        }
      }
      *local_28 = '\0';
      if (local_24 == 0) break;
      if ((local_34 == 0) || (local_1c == 0)) {
        *local_28 = '\0';
        local_28 = local_20;
        local_18 = 0;
        local_d0 = local_c8;
        local_cc = 0;
        while( true ) {
          pcVar3 = param_2 + 1;
          local_35 = *pcVar3;
          if (((local_35 == '/') || (local_35 == '@')) || (local_35 == '\0')) break;
          if (0x7f < local_cc) goto LAB_00687d38;
          *local_d0 = local_35;
          local_d0 = local_d0 + 1;
          local_cc = local_cc + 1;
          param_2 = pcVar3;
        }
        *local_d0 = '\0';
        if ((local_1c == 0) && ((local_35 == '/' || (local_35 == '\0')))) {
          iVar2 = FUN_00687f60(local_20);
          if (iVar2 == 0) goto LAB_00687d38;
          iVar2 = atoi(local_c8);
          *(short *)(param_1 + 0x1226) = (short)iVar2;
          local_30 = 1;
          local_1c = 1;
          param_2 = pcVar3;
        }
        else {
          if ((local_34 != 0) ||
             (((local_35 != '@' || (iVar2 = FUN_00687fe0(local_20), iVar2 == 0)) ||
              (iVar2 = FUN_00688040(local_c8), iVar2 == 0)))) goto LAB_00687d38;
          local_34 = 1;
          param_2 = param_2 + 2;
        }
      }
    }
    iVar2 = FUN_00687df0(local_20);
    if (iVar2 == 0) goto LAB_00687d38;
    local_24 = 1;
    if (param_2[1] == '/') {
      if (param_2[2] != '/') {
        param_2 = param_2 + 1;
        local_28 = local_20;
        local_18 = 0;
        break;
      }
      if (*(int *)(param_1 + 0x1228) == 6) goto LAB_00687d38;
      param_2 = param_2 + 2;
    }
    local_28 = local_20;
    local_18 = 0;
    param_2 = param_2 + 1;
  } while (*(int *)(param_1 + 0x1228) != 4);
LAB_00687b7c:
  if (local_24 != 0) {
    for (; local_35 = *param_2, local_35 != '\0'; param_2 = param_2 + 1) {
      if (0x828 < local_18) goto LAB_00687d38;
      if ((*(int *)(param_1 + 0x1228) != 4) && ((local_35 == '#' || (local_35 == '?')))) break;
      *local_28 = local_35;
      local_28 = local_28 + 1;
      local_18 = local_18 + 1;
    }
    *local_28 = '\0';
    if ((*local_20 == '\0') || (iVar2 = FUN_006880e0(local_20), iVar2 != 0)) {
      local_28 = local_20;
      local_18 = 0;
      while( true ) {
        local_35 = *param_2;
        param_2 = param_2 + 1;
        if (local_35 == '\0') break;
        if (0x828 < local_18) goto LAB_00687d38;
        *local_28 = local_35;
        local_28 = local_28 + 1;
        local_18 = local_18 + 1;
      }
      *local_28 = '\0';
      if ((*local_20 == '\0') || (iVar2 = FUN_00688140(local_20), iVar2 != 0)) {
        iVar2 = *(int *)(param_1 + 0x1228);
        if (iVar2 == 4) {
          *(undefined2 *)(param_1 + 0x1226) = 0;
        }
        else if (iVar2 == 5) {
          *(undefined2 *)(param_1 + 0x1226) = 0;
        }
        else if (iVar2 == 6) {
          *(undefined2 *)(param_1 + 0x1226) = 0;
        }
        else if (local_1c == 0) {
          uVar1 = FUN_00687d80(*(undefined4 *)(param_1 + 0x1228));
          *(undefined2 *)(param_1 + 0x1226) = uVar1;
        }
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
        goto LAB_00687d62;
      }
    }
  }
LAB_00687d38:
  FUN_006881a0();
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
LAB_00687d62:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 687d80  FUN_00687d80  size=67 ===== */

undefined4 FUN_00687d80(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = 0x15;
    break;
  case 1:
    uVar1 = 0x46;
    break;
  case 2:
    uVar1 = 0x50;
    break;
  case 3:
    uVar1 = 0x1bb;
    break;
  default:
    uVar1 = 0;
    break;
  case 7:
    uVar1 = 0x438;
  }
  return uVar1;
}



/* ===== 687df0  FUN_00687df0  size=353 ===== */

undefined4 __thiscall FUN_00687df0(void *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  uint local_18;
  uint local_c;
  
  if (param_2 == (char *)0x0) {
    FUN_006275a0(0x80004005);
  }
  iVar1 = FUN_00687710();
  if (iVar1 == 0) {
    FUN_006275a0(0x80004005);
  }
  local_c = 0xffffffff;
  local_18 = 0;
  do {
    if (7 < local_18) {
LAB_00687e9a:
      if (local_c == 0xffffffff) {
        *(undefined4 *)((int)param_1 + 0x1228) = 0xffffffff;
        sVar3 = strlen(param_2);
        *(size_t *)((int)param_1 + 0x122c) = sVar3;
        if (0x20 < *(uint *)((int)param_1 + 0x122c)) {
          return 0;
        }
        *(undefined2 *)((int)param_1 + 0x1226) = 0;
      }
      else {
        *(uint *)((int)param_1 + 0x1228) = local_c;
        *(undefined4 *)((int)param_1 + 0x122c) = *(undefined4 *)(iVar1 + 4 + local_c * 0xc);
        *(undefined2 *)((int)param_1 + 0x1226) = *(undefined2 *)(iVar1 + 8 + local_c * 0xc);
      }
      ATL::Checked::memmove_s(param_1,0x21,param_2,*(uint *)((int)param_1 + 0x122c));
      *(undefined1 *)((int)param_1 + *(int *)((int)param_1 + 0x122c)) = 0;
      return 1;
    }
    if ((*(int *)(iVar1 + local_18 * 0xc) != 0) &&
       (iVar2 = _stricmp(param_2,*(char **)(iVar1 + local_18 * 0xc)), iVar2 == 0)) {
      local_c = local_18;
      goto LAB_00687e9a;
    }
    local_18 = local_18 + 1;
  } while( true );
}



/* ===== 687f60  FUN_00687f60  size=93 ===== */

bool __thiscall FUN_00687f60(int param_1,void *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00687fc0(param_2,0x101);
  if (uVar1 < 0x101) {
    ATL::Checked::memmove_s((void *)(param_1 + 0x21),0x101,param_2,uVar1);
    *(uint *)(param_1 + 0x1230) = uVar1;
  }
  return uVar1 < 0x101;
}



/* ===== 687fc0  FUN_00687fc0  size=22 ===== */

void FUN_00687fc0(char *param_1,size_t param_2)

{
  strnlen(param_1,param_2);
  return;
}



/* ===== 687fe0  FUN_00687fe0  size=95 ===== */

bool __thiscall FUN_00687fe0(int param_1,void *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00687fc0(param_2,0x81);
  if (uVar1 < 0x81) {
    ATL::Checked::memmove_s((void *)(param_1 + 0x122),0x81,param_2,uVar1);
    *(uint *)(param_1 + 0x1234) = uVar1;
  }
  return uVar1 < 0x81;
}



/* ===== 688040  FUN_00688040  size=155 ===== */

undefined4 __thiscall FUN_00688040(int param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == (char *)0x0) {
    FUN_006275a0(0x80004005);
  }
  if ((*param_2 == '\0') || (*(char *)(param_1 + 0x122) != '\0')) {
    uVar2 = FUN_00687fc0(param_2,0x81);
    if (uVar2 < 0x81) {
      ATL::Checked::memmove_s((void *)(param_1 + 0x1a3),0x81,param_2,uVar2);
      *(uint *)(param_1 + 0x1238) = uVar2;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 6880e0  FUN_006880e0  size=95 ===== */

bool __thiscall FUN_006880e0(int param_1,void *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00687fc0(param_2,0x801);
  if (uVar1 < 0x801) {
    ATL::Checked::memmove_s((void *)(param_1 + 0x224),0x801,param_2,uVar1);
    *(uint *)(param_1 + 0x123c) = uVar1;
  }
  return uVar1 < 0x801;
}



/* ===== 688140  FUN_00688140  size=95 ===== */

bool __thiscall FUN_00688140(int param_1,void *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00687fc0(param_2,0x801);
  if (uVar1 < 0x801) {
    ATL::Checked::memmove_s((void *)(param_1 + 0xa25),0x801,param_2,uVar1);
    *(uint *)(param_1 + 0x1240) = uVar1;
  }
  return uVar1 < 0x801;
}



/* ===== 6881a0  FUN_006881a0  size=167 ===== */

void __fastcall FUN_006881a0(undefined1 *param_1)

{
  *(undefined2 *)(param_1 + 0x1226) = 0;
  *(undefined4 *)(param_1 + 0x1228) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x122c) = 0;
  *(undefined4 *)(param_1 + 0x1230) = 0;
  *(undefined4 *)(param_1 + 0x1234) = 0;
  *(undefined4 *)(param_1 + 0x123c) = 0;
  *(undefined4 *)(param_1 + 0x1238) = 0;
  *(undefined4 *)(param_1 + 0x1240) = 0;
  *param_1 = 0;
  param_1[0x21] = 0;
  param_1[0x122] = 0;
  param_1[0x1a3] = 0;
  param_1[0x224] = 0;
  param_1[0xa25] = 0;
  return;
}



/* ===== 688250  FUN_00688250  size=270 ===== */

undefined4 FUN_00688250(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ULONG local_14;
  void *local_10;
  ULONG local_c;
  LPSTREAM local_8;
  
  local_8 = (IStream *)0x0;
  CreateStreamOnHGlobal((HGLOBAL)0x0,1,&local_8);
  iVar1 = func_0x02d40417(param_1,0x80000000,0,0,3,0x80,0);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    local_c = 0;
    local_14 = 0;
    local_10 = operator_new__(0x1000);
    do {
      iVar3 = func_0x02d70b21(iVar1,local_10,0x1000,&local_c,0);
      if ((iVar3 == 0) || (local_c == 0)) break;
      (*local_8->lpVtbl->Write)(local_8,local_10,local_c,&local_14);
    } while (local_c == 0x1000);
    func_0x02d404dc(iVar1);
    operator_delete__(local_10);
    iVar1 = FUN_00686d10(s_http___70_1_2_141_808_007298bc,local_8,param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      func_0x02df0b0a(0,s_Send_File_Success__007298dc,s_Lineage_007298d4,0);
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 688360  FUN_00688360  size=84 ===== */

undefined4 __fastcall FUN_00688360(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703b38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_00688dd0(uVar1);
  FUN_00688790(uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6883c0  CStringT<>  size=117 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > >(char const *)
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(wchar_t const *)
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > >(wchar_t const *)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

undefined4 __thiscall CStringT<>(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703b68;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_00688dd0(uVar2);
  FUN_00688790(uVar3);
  local_8 = 0;
  cVar1 = FUN_00688740(param_2);
  if (cVar1 == '\0') {
    FUN_00688490(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 688440  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703b98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006887e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 688490  FUN_00688490  size=28 ===== */

undefined4 __thiscall FUN_00688490(undefined4 param_1,undefined4 param_2)

{
  FUN_00688840(param_2);
  return param_1;
}



/* ===== 6884b0  FUN_006884b0  size=16 ===== */

undefined4 __fastcall FUN_006884b0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6884c0  FUN_006884c0  size=25 ===== */

void __thiscall FUN_006884c0(CSimpleStringT<char,0> *param_1,int param_2)

{
  ATL::CSimpleStringT<char,0>::PrepareWrite(param_1,param_2);
  return;
}



/* ===== 6884e0  GetAllocLength  size=22 ===== */

/* Library Function - Single Match
    public: int __thiscall ATL::CSimpleStringT<char,0>::GetAllocLength(void)const 
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2010 Debug */

int __thiscall ATL::CSimpleStringT<char,0>::GetAllocLength(CSimpleStringT<char,0> *this)

{
  int iVar1;
  
  iVar1 = FUN_00688860(this);
  return *(int *)(iVar1 + 4);
}



/* ===== 688500  FUN_00688500  size=440 ===== */

/* WARNING: Removing unreachable block (ram,0x0068859c) */

undefined4 __thiscall FUN_00688500(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  puVar2 = (undefined4 *)FUN_006844d0();
  local_10 = *puVar2;
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_5 = '\x01';
  while (pcVar3 = (char *)FUN_00683980(local_10), *pcVar3 == '\0') {
    local_c = local_10;
    uVar4 = FUN_006888d0(local_10);
    uVar5 = FUN_00688d70(param_3,uVar4);
    local_5 = FUN_00646ba0(uVar5,uVar4);
    if (local_5 == '\0') {
      puVar2 = (undefined4 *)FUN_006839b0(local_10);
      local_50 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_00683990(local_10);
      local_50 = *puVar2;
    }
    local_10 = local_50;
  }
  _Vector_iterator<>(local_c,param_1);
  if (local_5 != '\0') {
    uVar4 = FUN_00683670(local_2c);
    cVar1 = FUN_00684620(uVar4);
    if (cVar1 != '\0') {
      local_2d = 1;
      puVar6 = &local_2d;
      uVar4 = FUN_006888f0(local_38,1,local_c,param_3);
      FUN_00688d80(uVar4,puVar6);
      return param_2;
    }
    FUN_00688db0();
  }
  uVar4 = FUN_00688d70(param_3);
  uVar5 = FUN_00684cf0(uVar4);
  uVar5 = FUN_006888d0(uVar5);
  cVar1 = FUN_00646ba0(uVar5,uVar4);
  if (cVar1 == '\0') {
    local_45 = 0;
    FUN_00688d80(local_18,&local_45);
  }
  else {
    local_39 = 1;
    puVar6 = &local_39;
    uVar4 = FUN_006888f0(local_44,local_5,local_c,param_3);
    FUN_00688d80(uVar4,puVar6);
  }
  return param_2;
}



/* ===== 6886d0  FUN_006886d0  size=105 ===== */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall
FUN_006886d0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703bd5;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1,param_2);
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1 + 0x1c,param_3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 688740  FUN_00688740  size=69 ===== */

undefined1 __thiscall FUN_00688740(UINT param_1,uint param_2)

{
  uint3 in_stack_fffffff8;
  uint cchBufferMax;
  
  cchBufferMax = (uint)in_stack_fffffff8;
  if ((param_2 != 0) && (param_2 >> 0x10 == 0)) {
    FID_conflict_LoadStringA
              ((HINSTANCE)(param_2 & 0xffff),param_1,(LPSTR)(param_2 & 0xffff),cchBufferMax);
    cchBufferMax = 0x1000000;
  }
  return (char)(cchBufferMax >> 0x18);
}



/* ===== 688790  FUN_00688790  size=78 ===== */

undefined4 __thiscall FUN_00688790(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    FUN_006275a0(0x80004005);
  }
  uVar1 = (**(code **)(*param_2 + 0xc))();
  FUN_00688e50(uVar1);
  return param_1;
}



/* ===== 6887e0  FUN_006887e0  size=32 ===== */

void __fastcall FUN_006887e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00688860(param_1);
  FUN_00688800(param_1,uVar1);
  return;
}



/* ===== 688800  FUN_00688800  size=52 ===== */

void __fastcall FUN_00688800(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 3;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 == 1 || iVar1 + -1 < 0) {
    (**(code **)(*(int *)*param_1 + 4))(param_1);
  }
  return;
}



/* ===== 688840  FUN_00688840  size=28 ===== */

CSimpleStringT<char,0> * __thiscall FUN_00688840(CSimpleStringT<char,0> *param_1,char *param_2)

{
  ATL::CSimpleStringT<char,0>::SetString(param_1,param_2);
  return param_1;
}



/* ===== 688860  FUN_00688860  size=19 ===== */

int __fastcall FUN_00688860(int *param_1)

{
  return *param_1 + -0x10;
}



/* ===== 688880  PrepareWrite  size=77 ===== */

/* Library Function - Single Match
    private: char * __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite(int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug */

char * __thiscall
ATL::CSimpleStringT<char,0>::PrepareWrite(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00688860();
  if ((int)(1U - *(int *)(iVar1 + 0xc) | *(int *)(iVar1 + 8) - param_1) < 0) {
    PrepareWrite2(this,param_1);
  }
  return *(char **)this;
}



/* ===== 6888d0  FUN_006888d0  size=26 ===== */

void FUN_006888d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006846b0(param_1);
  FUN_00688d70(uVar1);
  return;
}



/* ===== 6888f0  FUN_006888f0  size=1126 ===== */

undefined4 __thiscall
FUN_006888f0(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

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
  puStack_c = &LAB_00703bf9;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_00688f50(uVar2);
  if (*(uint *)(param_1 + 0x1c) < iVar3 - 1U) {
    local_14 = FUN_00684b10(*(undefined4 *)(param_1 + 0x18),param_4,*(undefined4 *)(param_1 + 0x18),
                            param_5,0);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (param_4 == *(int *)(param_1 + 0x18)) {
      piVar4 = (int *)FUN_006844d0();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_00684410();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006844b0();
      *piVar4 = local_14;
    }
    else if (param_3 == '\0') {
      piVar4 = (int *)FUN_006839b0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006844b0();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_006844b0();
        *piVar4 = local_14;
      }
    }
    else {
      piVar4 = (int *)FUN_00683990(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_00684410();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_00684410();
        *piVar4 = local_14;
      }
    }
    local_18 = local_14;
    while( true ) {
      puVar5 = (undefined4 *)FUN_006839a0(local_18);
      pcVar6 = (char *)FUN_006846a0(*puVar5);
      if (*pcVar6 != '\0') break;
      piVar4 = (int *)FUN_006839a0(local_18);
      puVar5 = (undefined4 *)FUN_006839a0(local_18);
      puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
      piVar7 = (int *)FUN_00683990(*puVar5);
      if (*piVar4 == *piVar7) {
        puVar5 = (undefined4 *)FUN_006839a0(local_18);
        puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
        puVar5 = (undefined4 *)FUN_006839b0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_006846a0(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_006846a0(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          piVar4 = (int *)FUN_006839a0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          piVar4 = (int *)FUN_006839b0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_006839a0(local_18);
            local_18 = *piVar4;
            FUN_00684740(local_18);
          }
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
          FUN_00684870(*puVar5);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_006839a0(local_18);
        puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
        puVar5 = (undefined4 *)FUN_00683990(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_006846a0(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_006846a0(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          piVar4 = (int *)FUN_006839a0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          piVar4 = (int *)FUN_00683990(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_006839a0(local_18);
            local_18 = *piVar4;
            FUN_00684870(local_18);
          }
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
          puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006839a0(local_18);
          puVar5 = (undefined4 *)FUN_006839a0(*puVar5);
          FUN_00684740(*puVar5);
        }
      }
    }
    puVar5 = (undefined4 *)FUN_006844d0();
    puVar8 = (undefined1 *)FUN_006846a0(*puVar5);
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



/* ===== 688d70  FUN_00688d70  size=8 ===== */

undefined4 FUN_00688d70(undefined4 param_1)

{
  return param_1;
}



/* ===== 688d80  FUN_00688d80  size=43 ===== */

undefined4 * __thiscall FUN_00688d80(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 688db0  FUN_00688db0  size=22 ===== */

undefined4 __fastcall FUN_00688db0(undefined4 param_1)

{
  FUN_00688f70();
  return param_1;
}



/* ===== 688dd0  FUN_00688dd0  size=10 ===== */

undefined ** FUN_00688dd0(void)

{
  return &PTR_PTR_009e4384;
}



/* ===== 688de0  FID_conflict:LoadStringA  size=56 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::LoadStringA(unsigned int)
    public: int __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::LoadStringA(unsigned int)
    public: int __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::LoadStringW(unsigned int)
    public: int __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsOS<char> >
   >::LoadStringW(unsigned int)
     6 names - too many to list
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

int FID_conflict_LoadStringA(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  HINSTANCE hInstance_00;
  int iVar1;
  LPWSTR lpBuffer_00;
  
  hInstance_00 = (HINSTANCE)FUN_00689520(hInstance);
  if (hInstance_00 == (HINSTANCE)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FID_conflict_LoadStringW(hInstance_00,(UINT)hInstance,lpBuffer_00,(int)hInstance_00);
  }
  return iVar1;
}



/* ===== 688e20  SetString  size=38 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleStringT<char,0>::SetString(char const *)
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __thiscall ATL::CSimpleStringT<char,0>::SetString(CSimpleStringT<char,0> *this,char *param_1)

{
  int iVar1;
  
  iVar1 = StringLength(param_1);
  SetString(this,param_1,iVar1);
  return;
}



/* ===== 688e50  FUN_00688e50  size=26 ===== */

void __fastcall FUN_00688e50(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00688e70();
  *param_1 = uVar1;
  return;
}



/* ===== 688e70  FUN_00688e70  size=17 ===== */

int __fastcall FUN_00688e70(int param_1)

{
  return param_1 + 0x10;
}



/* ===== 688e90  PrepareWrite2  size=152 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(CSimpleStringT<char,0> *this,int param_1)

{
  bool bVar1;
  CStringData *this_00;
  int local_c;
  
  this_00 = (CStringData *)FUN_00688860();
  if (param_1 < *(int *)(this_00 + 4)) {
    param_1 = *(int *)(this_00 + 4);
  }
  bVar1 = CStringData::IsShared(this_00);
  if (bVar1) {
    Fork(this,param_1);
  }
  else if (*(int *)(this_00 + 8) < param_1) {
    local_c = *(int *)(this_00 + 8);
    if (local_c < 0x401) {
      local_c = local_c << 1;
    }
    else {
      local_c = local_c + 0x400;
    }
    if (local_c < param_1) {
      local_c = param_1;
    }
    FUN_00689350(local_c);
  }
  return;
}



/* ===== 688f30  IsShared  size=25 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CStringData::IsShared(void)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

bool __thiscall ATL::CStringData::IsShared(CStringData *this)

{
  return 1 < *(int *)(this + 0xc);
}



/* ===== 688f50  FUN_00688f50  size=22 ===== */

void __fastcall FUN_00688f50(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 688f70  FUN_00688f70  size=22 ===== */

undefined4 __fastcall FUN_00688f70(undefined4 param_1)

{
  FUN_006893f0();
  return param_1;
}



/* ===== 688f90  FID_conflict:LoadStringW  size=131 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::LoadStringA(struct HINSTANCE__ *,unsigned int)
    public: int __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::LoadStringA(struct HINSTANCE__ *,unsigned int)
    public: int __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::LoadStringW(struct HINSTANCE__ *,unsigned int)
    public: int __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsOS<char> >
   >::LoadStringW(struct HINSTANCE__ *,unsigned int)
     6 names - too many to list
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

int FID_conflict_LoadStringW(HINSTANCE hInstance,UINT uID,LPWSTR lpBuffer,int cchBufferMax)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined2 *)FUN_00689020(hInstance,uID);
  if (puVar1 != (undefined2 *)0x0) {
    uVar2 = FUN_006896f0(puVar1 + 1,*puVar1);
    uVar3 = FUN_006884c0(uVar2);
    FUN_00689720(uVar3,uVar2,puVar1 + 1,*puVar1);
    FUN_00689120(uVar2);
  }
  return (uint)(puVar1 != (undefined2 *)0x0);
}



/* ===== 689020  FUN_00689020  size=66 ===== */

undefined4 __thiscall FUN_00689020(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x02db0097(param_2,(param_3 >> 4) + 1 & 0xffff,6,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00689070(param_2,iVar1,param_3);
  }
  return uVar2;
}



/* ===== 689070  FUN_00689070  size=168 ===== */

ushort * FUN_00689070(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  uint local_14;
  ushort *local_8;
  
  iVar1 = func_0x02db01c4(param_1,param_2);
  if (iVar1 == 0) {
    local_8 = (ushort *)0x0;
  }
  else {
    local_8 = (ushort *)func_0x02d40cfd(iVar1);
    if (local_8 == (ushort *)0x0) {
      local_8 = (ushort *)0x0;
    }
    else {
      iVar1 = func_0x02db02b4(param_1,param_2);
      puVar2 = (ushort *)((int)local_8 + iVar1);
      local_14 = param_3 & 0xf;
      for (; (local_14 != 0 && (local_8 < puVar2)); local_8 = local_8 + *local_8 + 1) {
        local_14 = local_14 - 1;
      }
      if (local_8 < puVar2) {
        if (*local_8 == 0) {
          local_8 = (ushort *)0x0;
        }
      }
      else {
        local_8 = (ushort *)0x0;
      }
    }
  }
  return local_8;
}



/* ===== 689120  FUN_00689120  size=25 ===== */

void FUN_00689120(undefined4 param_1)

{
  FUN_00689140(param_1);
  return;
}



/* ===== 689140  FUN_00689140  size=71 ===== */

void __thiscall FUN_00689140(int *param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = FUN_00688860();
    if (param_2 <= *(int *)(iVar1 + 8)) goto LAB_00689167;
  }
  FUN_006275a0(0x80070057);
LAB_00689167:
  iVar1 = FUN_00688860();
  *(int *)(iVar1 + 4) = param_2;
  *(undefined1 *)(*param_1 + param_2) = 0;
  return;
}



/* ===== 689190  SetString  size=175 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleStringT<char,0>::SetString(char const *,int)
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __thiscall
ATL::CSimpleStringT<char,0>::SetString(CSimpleStringT<char,0> *this,char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_2 == 0) {
    Empty();
  }
  else {
    if (param_1 == (char *)0x0) {
      FUN_006275a0(0x80070057);
    }
    uVar1 = GetAllocLength(this);
    iVar2 = FUN_006896c0();
    pcVar3 = (char *)FUN_006884c0(param_2);
    if (uVar1 < (uint)((int)param_1 - iVar2)) {
      iVar2 = param_2;
      uVar1 = GetAllocLength(this);
      CopyCharsOverlapped(pcVar3,uVar1,param_1,iVar2);
    }
    else {
      pcVar4 = pcVar3 + ((int)param_1 - iVar2);
      iVar2 = param_2;
      uVar1 = GetAllocLength(this);
      CopyCharsOverlapped(pcVar3,uVar1,pcVar4,iVar2);
    }
    FUN_00689120(param_2);
  }
  return;
}



/* ===== 689240  CopyCharsOverlapped  size=30 ===== */

/* Library Function - Single Match
    public: static void __cdecl ATL::CSimpleStringT<char,0>::CopyCharsOverlapped(char *,unsigned
   int,char const *,int)
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __cdecl
ATL::CSimpleStringT<char,0>::CopyCharsOverlapped
          (char *param_1,uint param_2,char *param_3,int param_4)

{
  memcpy_s(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 689260  StringLength  size=27 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl ATL::CSimpleStringT<char,0>::StringLength(char const *)
    public: static int __cdecl ATL::CSimpleStringT<wchar_t,0>::StringLength(wchar_t const *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

size_t StringLength(char *param_1)

{
  size_t sVar1;
  
  if (param_1 == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(param_1);
  }
  return sVar1;
}



/* ===== 689280  Fork  size=181 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Fork(int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

void __thiscall ATL::CSimpleStringT<char,0>::Fork(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int local_20;
  
  puVar2 = (undefined4 *)FUN_00688860();
  iVar1 = puVar2[1];
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 0x10))();
  iVar3 = (**(code **)*puVar2)(param_1,1);
  if (iVar3 == 0) {
    FUN_00689340();
  }
  local_20 = iVar1;
  if (param_1 <= iVar1) {
    local_20 = param_1;
  }
  uVar4 = local_20 + 1;
  uVar7 = uVar4;
  pcVar5 = (char *)FUN_00688e70();
  pcVar6 = (char *)FUN_00688e70();
  CopyCharsOverlapped(pcVar6,uVar4,pcVar5,uVar7);
  *(int *)(iVar3 + 4) = iVar1;
  FUN_00688800();
  FUN_00688e50(iVar3);
  return;
}



/* ===== 689340  FUN_00689340  size=15 ===== */

void FUN_00689340(void)

{
  FUN_006275a0(0x8007000e);
  return;
}



/* ===== 689350  FUN_00689350  size=107 ===== */

void __thiscall FUN_00689350(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00688860(param_1);
  if (((int)puVar1[2] < param_2) && (0 < param_2)) {
    iVar2 = (**(code **)(*(int *)*puVar1 + 8))(puVar1,param_2,1);
    if (iVar2 == 0) {
      FUN_00689340();
    }
    FUN_00688e50(iVar2);
  }
  else {
    FUN_00689340();
  }
  return;
}



/* ===== 6893c0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006893de) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x4924924;
}



/* ===== 6893f0  FUN_006893f0  size=294 ===== */

void __fastcall FUN_006893f0(int param_1)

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
  pcVar2 = (char *)FUN_00683980(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_00683990(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_00683980(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_00683990(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_00684430(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_006839a0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_00683980(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_00683990(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      pcVar2 = (char *)FUN_00683980(*(undefined4 *)(param_1 + 4));
      if (*pcVar2 == '\0') {
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      else {
        _invalid_parameter_noinfo();
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_006839b0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = *puVar3;
    pcVar2 = (char *)FUN_00683980(*(undefined4 *)(param_1 + 4));
    if (*pcVar2 != '\0') {
      _invalid_parameter_noinfo();
    }
  }
  return;
}



/* ===== 689520  FUN_00689520  size=19 ===== */

void FUN_00689520(undefined4 param_1)

{
  FUN_00689540(param_1,0);
  return;
}



/* ===== 689540  FUN_00689540  size=124 ===== */

int FUN_00689540(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_c = FUN_006e5a16(0);
  local_10 = 1;
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    iVar1 = FUN_006895c0(local_c,param_1,param_2);
    if (iVar1 != 0) break;
    local_c = FUN_006e5a16(local_10);
    local_10 = local_10 + 1;
  }
  return local_c;
}



/* ===== 6895c0  FUN_006895c0  size=71 ===== */

undefined4 __thiscall
FUN_006895c0(undefined4 param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x02d50000(param_2,6,(param_3 >> 4) + 1 & 0xffff,param_4,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00689070(param_2,iVar1,param_3);
  }
  return uVar2;
}



/* ===== 689610  Empty  size=106 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CSimpleStringT<char,0>::Empty(void)
    public: void __thiscall ATL::CSimpleStringT<wchar_t,0>::Empty(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall Empty(undefined4 param_1)

{
  int *piVar1;
  bool bVar2;
  CStringData *this;
  undefined4 uVar3;
  
  this = (CStringData *)FUN_00688860(param_1);
  piVar1 = *(int **)this;
  if (*(int *)(this + 4) != 0) {
    bVar2 = ATL::CStringData::IsLocked(this);
    if (bVar2) {
      FUN_00689140(0);
    }
    else {
      FUN_00688800();
      uVar3 = (**(code **)(*piVar1 + 0xc))();
      FUN_00688e50(uVar3);
    }
  }
  return;
}



/* ===== 689680  IsLocked  size=25 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CStringData::IsLocked(void)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

bool __thiscall ATL::CStringData::IsLocked(CStringData *this)

{
  return *(int *)(this + 0xc) < 0;
}



/* ===== 6896a0  GetAllocLength  size=22 ===== */

/* Library Function - Single Match
    public: int __thiscall ATL::CSimpleStringT<char,0>::GetAllocLength(void)const 
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2010 Debug */

int __thiscall ATL::CSimpleStringT<char,0>::GetAllocLength(CSimpleStringT<char,0> *this)

{
  int iVar1;
  
  iVar1 = FUN_00688860(this);
  return *(int *)(iVar1 + 8);
}



/* ===== 6896c0  FUN_006896c0  size=16 ===== */

undefined4 __fastcall FUN_006896c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6896d0  CopyCharsOverlapped  size=30 ===== */

/* Library Function - Single Match
    public: static void __cdecl ATL::CSimpleStringT<char,0>::CopyCharsOverlapped(char *,unsigned
   int,char const *,int)
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __cdecl
ATL::CSimpleStringT<char,0>::CopyCharsOverlapped
          (char *param_1,uint param_2,char *param_3,int param_4)

{
  memmove_s(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6896f0  FUN_006896f0  size=35 ===== */

void FUN_006896f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00627460(0,param_1,param_2,0,0,0,0);
  func_0x02d90ae0(uVar1);
  return;
}



/* ===== 689720  FUN_00689720  size=39 ===== */

void FUN_00689720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00627460(0,param_3,param_4,param_1,param_2,0,0);
  func_0x02d90ae0(uVar1);
  return;
}



/* ===== 689750  FUN_00689750  size=37 ===== */

void FUN_00689750(undefined4 param_1,undefined4 param_2)

{
  FUN_00689c80(param_2,&stack0x0000000c);
  return;
}



/* ===== 689780  FUN_00689780  size=590 ===== */

int * FUN_00689780(int *param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar5;
  basic_streambuf<char,std::char_traits<char>_> *this;
  basic_streambuf<char,std::char_traits<char>_> *this_00;
  basic_streambuf<char,std::char_traits<char>_> *this_01;
  int *unaff_FS_OFFSET;
  uint uStack_54;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703c28;
  local_10 = *unaff_FS_OFFSET;
  uStack_54 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_54;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = 0;
  sentry(param_1);
  local_8 = 0;
  cVar1 = FUN_00689e60();
  if (cVar1 != '\0') {
    iVar3 = std::ios_base::width((ios_base *)((int)param_1 + *(int *)(*param_1 + 4)));
    if (iVar3 < 2) {
      local_44 = 0;
    }
    else {
      local_44 = std::ios_base::width((ios_base *)((int)param_1 + *(int *)(*param_1 + 4)));
      local_44 = local_44 + -1;
    }
    local_24 = local_44;
    local_8 = CONCAT31(local_8._1_3_,1);
    psVar4 = std::ctype<char>::table((ctype<char> *)((int)param_1 + *(int *)(*param_1 + 4)));
    if (((uint)psVar4 & 0x1c0) != 0x40) {
      for (; (local_18 == 0 && (0 < local_24)); local_24 = local_24 + -1) {
        cVar1 = std::basic_ios<char,std::char_traits<char>_>::fill
                          ((basic_ios<char,std::char_traits<char>_> *)
                           ((int)param_1 + *(int *)(*param_1 + 4)));
        pbVar5 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                           ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                            ((int)param_1 + *(int *)(*param_1 + 4)));
        local_28 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                             ((basic_streambuf<char,std::char_traits<char>_> *)pbVar5,cVar1);
        local_2c = std::basic_streambuf<char,std::char_traits<char>_>::underflow(this);
        bVar2 = std::char_traits<char>::eq_int_type(&local_2c,&local_28);
        if (bVar2) {
          local_18 = local_18 | 4;
        }
      }
    }
    if (local_18 == 0) {
      pbVar5 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                         ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                          ((int)param_1 + *(int *)(*param_1 + 4)));
      local_30 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                           ((basic_streambuf<char,std::char_traits<char>_> *)pbVar5,param_2);
      local_34 = std::basic_streambuf<char,std::char_traits<char>_>::underflow(this_00);
      bVar2 = std::char_traits<char>::eq_int_type(&local_34,&local_30);
      if (bVar2) {
        local_18 = local_18 | 4;
      }
    }
    for (; (local_18 == 0 && (0 < local_24)); local_24 = local_24 + -1) {
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::fill
                        ((basic_ios<char,std::char_traits<char>_> *)
                         ((int)param_1 + *(int *)(*param_1 + 4)));
      pbVar5 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                         ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                          ((int)param_1 + *(int *)(*param_1 + 4)));
      local_38 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                           ((basic_streambuf<char,std::char_traits<char>_> *)pbVar5,cVar1);
      local_3c = std::basic_streambuf<char,std::char_traits<char>_>::underflow(this_01);
      bVar2 = std::char_traits<char>::eq_int_type(&local_3c,&local_38);
      if (bVar2) {
        local_18 = local_18 | 4;
      }
    }
    local_8 = 0;
  }
  std::ios_base::width((ios_base *)((int)param_1 + *(int *)(*param_1 + 4)),0);
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             ((int)param_1 + *(int *)(*param_1 + 4)),local_18,false);
  local_8 = 0xffffffff;
  FUN_00689df0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6899f0  FUN_006899f0  size=609 ===== */

int * FUN_006899f0(int *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  wchar_t wVar3;
  int iVar4;
  short *psVar5;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar6;
  undefined2 extraout_var;
  basic_streambuf<char,std::char_traits<char>_> *this;
  basic_streambuf<char,std::char_traits<char>_> *this_00;
  int *unaff_FS_OFFSET;
  uint uStack_50;
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [3];
  int local_20;
  uint local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703c58;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = 0;
  local_1c = std::char_traits<char>::length(param_2);
  iVar4 = std::ios_base::width((ios_base *)((int)param_1 + *(int *)(*param_1 + 4)));
  if ((iVar4 < 1) ||
     (iVar4 = std::ios_base::width((ios_base *)((int)param_1 + *(int *)(*param_1 + 4))),
     iVar4 <= (int)local_1c)) {
    local_40 = 0;
  }
  else {
    local_40 = std::ios_base::width((ios_base *)((int)param_1 + *(int *)(*param_1 + 4)));
    local_40 = local_40 - local_1c;
  }
  local_20 = local_40;
  sentry(param_1);
  local_8 = 0;
  cVar1 = FUN_00689e60();
  if (cVar1 == '\0') {
    local_18 = local_18 | 4;
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,1);
    psVar5 = std::ctype<char>::table((ctype<char> *)((int)param_1 + *(int *)(*param_1 + 4)));
    if (((uint)psVar5 & 0x1c0) != 0x40) {
      for (; 0 < local_20; local_20 = local_20 + -1) {
        cVar1 = std::basic_ios<char,std::char_traits<char>_>::fill
                          ((basic_ios<char,std::char_traits<char>_> *)
                           ((int)param_1 + *(int *)(*param_1 + 4)));
        pbVar6 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                           ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                            ((int)param_1 + *(int *)(*param_1 + 4)));
        local_2c[0] = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                                ((basic_streambuf<char,std::char_traits<char>_> *)pbVar6,cVar1);
        local_30 = std::basic_streambuf<char,std::char_traits<char>_>::underflow(this);
        bVar2 = std::char_traits<char>::eq_int_type(&local_30,local_2c);
        if (bVar2) {
          local_18 = local_18 | 4;
          break;
        }
      }
    }
    if (local_18 == 0) {
      pbVar6 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                         ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                          ((int)param_1 + *(int *)(*param_1 + 4)));
      wVar3 = std::ctype<wchar_t>::toupper((ctype<wchar_t> *)pbVar6,(wchar_t)param_2);
      if (CONCAT22(extraout_var,wVar3) != local_1c) {
        local_18 = local_18 | 4;
      }
    }
    if (local_18 == 0) {
      for (; 0 < local_20; local_20 = local_20 + -1) {
        cVar1 = std::basic_ios<char,std::char_traits<char>_>::fill
                          ((basic_ios<char,std::char_traits<char>_> *)
                           ((int)param_1 + *(int *)(*param_1 + 4)));
        pbVar6 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                           ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                            ((int)param_1 + *(int *)(*param_1 + 4)));
        local_34 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                             ((basic_streambuf<char,std::char_traits<char>_> *)pbVar6,cVar1);
        local_38 = std::basic_streambuf<char,std::char_traits<char>_>::underflow(this_00);
        bVar2 = std::char_traits<char>::eq_int_type(&local_38,&local_34);
        if (bVar2) {
          local_18 = local_18 | 4;
          break;
        }
      }
    }
    std::ios_base::width((ios_base *)((int)param_1 + *(int *)(*param_1 + 4)),0);
    local_8 = 0;
  }
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             ((int)param_1 + *(int *)(*param_1 + 4)),local_18,false);
  local_8 = 0xffffffff;
  FUN_00689df0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 689c80  FUN_00689c80  size=104 ===== */

void __thiscall FUN_00689c80(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_006275a0(0x80070057,param_1);
  }
  iVar1 = FUN_00689cf0(param_2,param_3);
  uVar2 = FUN_006884c0(iVar1);
  FUN_00689d10(uVar2,iVar1 + 1,param_2,param_3);
  FUN_00689120(iVar1);
  return;
}



/* ===== 689cf0  FUN_00689cf0  size=22 ===== */

void FUN_00689cf0(char *param_1,va_list param_2)

{
  _vscprintf(param_1,param_2);
  return;
}



/* ===== 689d10  FUN_00689d10  size=30 ===== */

void FUN_00689d10(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  vsprintf_s(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 689d30  sentry  size=181 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::basic_ostream<char,struct std::char_traits<char> >::sentry::sentry(class
   std::basic_ostream<char,struct std::char_traits<char> > &)
    public: __thiscall std::basic_ostream<unsigned short,struct std::char_traits<unsigned short>
   >::sentry::sentry(class std::basic_ostream<unsigned short,struct std::char_traits<unsigned short>
   > &)
    public: __thiscall std::basic_ostream<wchar_t,struct std::char_traits<wchar_t>
   >::sentry::sentry(class std::basic_ostream<wchar_t,struct std::char_traits<wchar_t> > &)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

int __thiscall sentry(int param_1,int *param_2)

{
  bool bVar1;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703c88;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00689e80(param_2);
  local_8 = 0;
  bVar1 = std::ios_base::good((ios_base *)((int)param_2 + *(int *)(*param_2 + 4)));
  if (bVar1) {
    pbVar2 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::tie
                       ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                        ((int)param_2 + *(int *)(*param_2 + 4)));
    if (pbVar2 != (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
      pbVar2 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::tie
                         ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                          ((int)param_2 + *(int *)(*param_2 + 4)));
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush(pbVar2);
    }
  }
  bVar1 = std::ios_base::good((ios_base *)((int)param_2 + *(int *)(*param_2 + 4)));
  *(bool *)(param_1 + 4) = bVar1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 689df0  FUN_00689df0  size=99 ===== */

void __fastcall FUN_00689df0(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00703cb8;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  bVar1 = std::uncaught_exception();
  if (!bVar1) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx
              ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)*param_1);
  }
  local_8 = 0xffffffff;
  FUN_00689ed0(uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 689e60  FUN_00689e60  size=17 ===== */

undefined1 __fastcall FUN_00689e60(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



/* ===== 689e80  FUN_00689e80  size=80 ===== */

int * __thiscall FUN_00689e80(int *param_1,int param_2)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  
  *param_1 = param_2;
  pbVar1 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                     ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                      (*param_1 + *(int *)(*(int *)*param_1 + 4)));
  if (pbVar1 != (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
    pbVar1 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                       ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                        (*param_1 + *(int *)(*(int *)*param_1 + 4)));
    std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Lock(pbVar1);
  }
  return param_1;
}



/* ===== 689ed0  FUN_00689ed0  size=65 ===== */

void __fastcall FUN_00689ed0(int *param_1)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  
  pbVar1 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                     ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                      (*param_1 + *(int *)(*(int *)*param_1 + 4)));
  if (pbVar1 != (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
    pbVar1 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                       ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                        (*param_1 + *(int *)(*(int *)*param_1 + 4)));
    std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Unlock(pbVar1);
  }
  return;
}



/* ===== 689f20  FUN_00689f20  size=140 ===== */

undefined4 * __fastcall FUN_00689f20(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  memset((void *)((int)param_1 + 0x1a),0,0x80);
  memset((void *)((int)param_1 + 0x9a),0,0x100);
  memset(param_1 + 0x68,0,0x400);
  return param_1;
}



/* ===== 689fb0  FUN_00689fb0  size=11 ===== */

void FUN_00689fb0(void)

{
  return;
}



/* ===== 689fc0  FUN_00689fc0  size=21 ===== */

void __thiscall FUN_00689fc0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 689fe0  FUN_00689fe0  size=16 ===== */

undefined4 __fastcall FUN_00689fe0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 689ff0  FUN_00689ff0  size=22 ===== */

void __thiscall FUN_00689ff0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 68a010  FUN_0068a010  size=17 ===== */

undefined4 __fastcall FUN_0068a010(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 68a030  FUN_0068a030  size=22 ===== */

void __thiscall FUN_0068a030(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}



/* ===== 68a050  FUN_0068a050  size=17 ===== */

undefined1 __fastcall FUN_0068a050(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



/* ===== 68a070  FUN_0068a070  size=22 ===== */

void __thiscall FUN_0068a070(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 9) = param_2;
  return;
}



/* ===== 68a090  FUN_0068a090  size=17 ===== */

undefined1 __fastcall FUN_0068a090(int param_1)

{
  return *(undefined1 *)(param_1 + 9);
}



/* ===== 68a0b0  FUN_0068a0b0  size=241 ===== */

bool __thiscall FUN_0068a0b0(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(char *)(param_1 + 9) == '\0') {
    bVar1 = true;
  }
  else if (param_2 == 0) {
    bVar1 = (*(byte *)(param_1 + 9) & 1) != 0;
  }
  else if (param_2 == 1) {
    bVar1 = (*(byte *)(param_1 + 9) & 2) != 0;
  }
  else if (param_2 == 2) {
    bVar1 = (*(byte *)(param_1 + 9) & 4) != 0;
  }
  else if (param_2 == 3) {
    bVar1 = (*(byte *)(param_1 + 9) & 8) != 0;
  }
  else if (param_2 == 4) {
    bVar1 = (*(byte *)(param_1 + 9) & 0x10) != 0;
  }
  else if (param_2 == 5) {
    bVar1 = (*(byte *)(param_1 + 9) & 0x20) != 0;
  }
  else if ((param_2 == 6) && ((*(byte *)(param_1 + 9) & 0x40) != 0)) {
    bVar1 = true;
  }
  return bVar1;
}



/* ===== 68a1b0  FUN_0068a1b0  size=22 ===== */

void __thiscall FUN_0068a1b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 10) = param_2;
  return;
}



/* ===== 68a1d0  FUN_0068a1d0  size=17 ===== */

undefined1 __fastcall FUN_0068a1d0(int param_1)

{
  return *(undefined1 *)(param_1 + 10);
}



/* ===== 68a1f0  FUN_0068a1f0  size=22 ===== */

void __thiscall FUN_0068a1f0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xb) = param_2;
  return;
}



/* ===== 68a210  FUN_0068a210  size=17 ===== */

undefined1 __fastcall FUN_0068a210(int param_1)

{
  return *(undefined1 *)(param_1 + 0xb);
}



/* ===== 68a230  FUN_0068a230  size=22 ===== */

void __thiscall FUN_0068a230(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* ===== 68a250  FUN_0068a250  size=17 ===== */

undefined4 __fastcall FUN_0068a250(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 68a270  FUN_0068a270  size=22 ===== */

void __thiscall FUN_0068a270(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



/* ===== 68a290  FUN_0068a290  size=17 ===== */

undefined4 __fastcall FUN_0068a290(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ===== 68a2b0  FUN_0068a2b0  size=22 ===== */

void __thiscall FUN_0068a2b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



/* ===== 68a2d0  FUN_0068a2d0  size=17 ===== */

undefined4 __fastcall FUN_0068a2d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ===== 68a2f0  FUN_0068a2f0  size=24 ===== */

void __thiscall FUN_0068a2f0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x18) = param_2;
  return;
}



/* ===== 68a310  FUN_0068a310  size=18 ===== */

undefined2 __fastcall FUN_0068a310(int param_1)

{
  return *(undefined2 *)(param_1 + 0x18);
}



/* ===== 68a330  FUN_0068a330  size=38 ===== */

void __thiscall FUN_0068a330(int param_1,char *param_2)

{
  strcpy_s((char *)(param_1 + 0x1a),0x80,param_2);
  return;
}



/* ===== 68a360  FUN_0068a360  size=17 ===== */

int __fastcall FUN_0068a360(int param_1)

{
  return param_1 + 0x1a;
}



/* ===== 68a380  FUN_0068a380  size=43 ===== */

void __thiscall FUN_0068a380(int param_1,undefined4 param_2)

{
  FUN_005779c0(param_2,param_1 + 0x9a,0,0xff);
  return;
}



/* ===== 68a3b0  FUN_0068a3b0  size=19 ===== */

int __fastcall FUN_0068a3b0(int param_1)

{
  return param_1 + 0x9a;
}



/* ===== 68a3d0  FUN_0068a3d0  size=315 ===== */

void __thiscall FUN_0068a3d0(undefined2 *param_1,char *param_2)

{
  int iVar1;
  char *_Source;
  undefined1 local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = strcmp(param_2,s_socks_00729984 + 6);
  if (iVar1 == 0) {
    memset(param_1 + 0xd0,0,0x400);
  }
  else {
    FUN_005128e0(local_40c,param_2,0x3ff,(int)(short)param_1[0xc],*param_1,0);
    memset(param_1 + 0x2d2,0,0x50);
    memset(param_1 + 0xd0,0,0x400);
    _Source = (char *)FUN_004a6eb0(local_40c,param_1 + 0x2d2,param_1 + 0x2d0);
    strcpy((char *)(param_1 + 0xd0),_Source);
    if (_Source != (char *)0x0) {
      operator_delete(_Source);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 68a510  FUN_0068a510  size=19 ===== */

int __fastcall FUN_0068a510(int param_1)

{
  return param_1 + 0x1a0;
}



/* ===== 68a530  FUN_0068a530  size=19 ===== */

int __fastcall FUN_0068a530(int param_1)

{
  return param_1 + 0x5a4;
}



/* ===== 68a550  FUN_0068a550  size=20 ===== */

undefined4 __fastcall FUN_0068a550(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5a0);
}



/* ===== 68a570  FUN_0068a570  size=181 ===== */

undefined4 __fastcall FUN_0068a570(int param_1)

{
  undefined4 uVar1;
  
  if (((((*(char *)(param_1 + 10) == '\x01') || (*(char *)(param_1 + 10) == '\x02')) ||
       (*(char *)(param_1 + 10) == '\n')) ||
      (((*(char *)(param_1 + 10) == '\x12' || (*(char *)(param_1 + 10) == '\x13')) ||
       ((*(char *)(param_1 + 10) == '\x14' ||
        ((*(char *)(param_1 + 10) == '\x15' || (*(char *)(param_1 + 10) == '\x16')))))))) ||
     ((*(char *)(param_1 + 10) == '\x17' ||
      ((((*(char *)(param_1 + 10) == '\x18' || (*(char *)(param_1 + 10) == '\x19')) ||
        (*(char *)(param_1 + 10) == '%')) || (*(char *)(param_1 + 10) == '(')))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 68a630  FUN_0068a630  size=40 ===== */

undefined4 * __fastcall FUN_0068a630(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



/* ===== 68a660  FUN_0068a660  size=11 ===== */

void FUN_0068a660(void)

{
  return;
}



/* ===== 68a670  FUN_0068a670  size=27 ===== */

void __fastcall FUN_0068a670(undefined4 param_1)

{
  FUN_0068a690(param_1);
  FUN_0068a840();
  return;
}



/* ===== 68a690  FUN_0068a690  size=431 ===== */

void __fastcall FUN_0068a690(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char local_2c [12];
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0057e7c0();
  iVar1 = *param_1 - (uint)(iVar1 - param_1[1]) / 1000;
  local_14 = 0;
  local_10 = 0;
  if ((-1 < iVar1) && (iVar1 < 0xe10)) {
    local_14 = iVar1 / 0x3c;
    local_10 = iVar1 % 0x3c;
  }
  FUN_0041c3b0(0x672);
  local_1c = FUN_00424970();
  local_c = 0x175;
  local_8 = 0xd;
  uVar4 = 0x12;
  iVar2 = DAT_008bf90c + 0xd;
  iVar1 = DAT_008bf908 + 0x175;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x67d);
  FUN_00428750(uVar3,iVar1,iVar2,uVar4);
  local_c = local_c + 3;
  local_8 = local_8 + 5;
  sprintf_s(local_2c,10,&DAT_0072998c,local_14);
  local_18 = FUN_0068a910(local_2c,2,local_c,local_8,0x672,2);
  local_c = local_c + 1 + local_18;
  iVar1 = local_8 + DAT_008bf90c;
  iVar2 = local_c + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x67c);
  FUN_0041c370(uVar3,iVar2,iVar1);
  FUN_0041c3b0(0x67c);
  iVar1 = FUN_00424970();
  local_c = local_c + 3 + iVar1;
  sprintf_s(local_2c,10,&DAT_00729994,local_10);
  FUN_0068a910(local_2c,2,local_c,local_8,0x672,2);
  FUN_006ccf30();
  return;
}



/* ===== 68a840  FUN_0068a840  size=207 ===== */

void __fastcall FUN_0068a840(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    iVar2 = DAT_008bf90c + 0xfd;
    iVar1 = DAT_008bf908 + 0x145;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x6a4);
    FUN_0041c370(uVar3,iVar1,iVar2);
  }
  if (*(char *)(param_1 + 8) == '\x02') {
    iVar1 = DAT_008bf90c + 0xa3;
    iVar2 = DAT_008bf908 + 0x118;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x691);
    FUN_0041c370(uVar3,iVar2,iVar1);
  }
  if (*(char *)(param_1 + 8) == '\x03') {
    iVar1 = DAT_008bf90c + 0xbe;
    iVar2 = DAT_008bf908 + 0x150;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x693);
    FUN_0041c370(uVar3,iVar2,iVar1);
  }
  return;
}



/* ===== 68a910  FUN_0068a910  size=178 ===== */

int FUN_0068a910(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined4 local_c;
  
  FUN_0041c3b0(param_5);
  iVar1 = FUN_00424970(extraout_var);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    if (('/' < *(char *)(param_1 + local_c)) && (*(char *)(param_1 + local_c) < ':')) {
      iVar2 = param_4 + DAT_008bf90c;
      iVar3 = param_3 + DAT_008bf908 + (iVar1 + param_6) * local_c;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(param_5 + -0x30 + (int)*(char *)(param_1 + local_c));
      FUN_0041c370(uVar4,iVar3,iVar2);
    }
  }
  return (iVar1 + param_6) * param_2;
}



/* ===== 68a9d0  FUN_0068a9d0  size=102 ===== */

void FUN_0068a9d0(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  char local_18 [12];
  uint local_c;
  size_t local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _itoa((uint)param_1,local_18,10);
  uVar1 = extraout_var;
  local_8 = strlen(local_18);
  FUN_0068a910(local_18,local_8,param_2,param_3,param_4,param_5);
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 68aa40  FUN_0068aa40  size=32 ===== */

void __thiscall FUN_0068aa40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0057e7c0();
  param_1[1] = uVar1;
  *param_1 = param_2;
  return;
}



/* ===== 68aa60  FUN_0068aa60  size=13 ===== */

void FUN_0068aa60(undefined1 param_1)

{
  DAT_009e38dc = param_1;
  return;
}



/* ===== 68aa70  FUN_0068aa70  size=158 ===== */

undefined4 * __thiscall
FUN_0068aa70(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703ce8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00729a14;
  pcVar1 = _strdup(param_2);
  param_1[3] = pcVar1;
  param_1[0x2a] = param_3;
  param_1[0x2b] = param_4;
  param_1[0x2c] = param_5;
  param_1[0x2d] = param_6;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 68ab10  FUN_0068ab10  size=13 ===== */

void FUN_0068ab10(void)

{
  return;
}



/* ===== 68ab20  FUN_0068ab20  size=13 ===== */

void FUN_0068ab20(void)

{
  return;
}



/* ===== 68ab30  FUN_0068ab30  size=13 ===== */

void FUN_0068ab30(void)

{
  return;
}



/* ===== 68ab40  FUN_0068ab40  size=44 ===== */

void * __thiscall FUN_0068ab40(void *param_1,uint param_2)

{
  FUN_0068ab70();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 68ab70  FUN_0068ab70  size=100 ===== */

void __fastcall FUN_0068ab70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00703d18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00729a14;
  local_8 = 0;
  free((void *)param_1[3]);
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68abe0  FUN_0068abe0  size=193 ===== */

void __thiscall FUN_0068abe0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 local_10;
  
  FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a98,1);
  if (*(int *)(param_1 + 0xb0) + 500U < *(uint *)(param_1 + 0xb4)) {
    if (*(uint *)(param_1 + 0xb0) < *(uint *)(param_1 + 0xb4) >> 1) {
      local_10 = 0;
    }
    else {
      local_10 = 1;
    }
  }
  else {
    local_10 = 2;
  }
  param_2 = param_2 + 0x55;
  uVar1 = DAT_007a83f0;
  FUN_0041c3b0(local_10 + 0x5dc);
  FUN_00424d40(uVar1,param_2,param_3);
  return;
}



/* ===== 68acb0  FUN_0068acb0  size=17 ===== */

undefined4 __fastcall FUN_0068acb0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 68acd0  FUN_0068acd0  size=173 ===== */

undefined4 * __thiscall
FUN_0068acd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703d48;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0xc,0xc,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00729a3c;
  param_1[2] = param_1[2] + 0x18;
  param_1[4] = param_1[4] + 0x18;
  FUN_004be450(0x400);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 68ad80  FUN_0068ad80  size=44 ===== */

void * __thiscall FUN_0068ad80(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 68adb0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703d78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004be3a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68ae00  FUN_0068ae00  size=157 ===== */

void FUN_0068ae00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703dab;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0xb8);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0068aa70(param_1,param_2,param_3,param_4,param_5);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_24);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68aea0  FUN_0068aea0  size=14 ===== */

void FUN_0068aea0(void)

{
  *(undefined1 *)(DAT_009e38e0 + 0x10) = 0;
  return;
}



/* ===== 68aeb0  FUN_0068aeb0  size=129 ===== */

void __fastcall FUN_0068aeb0(int param_1)

{
  int iVar1;
  int local_8;
  
  if (*(char *)(DAT_009e38e0 + 0x10) == '\0') {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      if (*(char *)(iVar1 + 8) != '\0') {
        *(undefined1 *)(DAT_009e38e0 + 0x10) = 1;
        FUN_0068b840(iVar1);
        FUN_0057e4c0(5000,FUN_0068aea0,0);
        return;
      }
    }
  }
  return;
}



/* ===== 68af40  FUN_0068af40  size=201 ===== */

void __fastcall FUN_0068af40(int param_1)

{
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0x22,0x4c);
  FUN_0041dea0(local_18,&stack0x00000004);
  for (local_10 = *(int *)(param_1 + 0x28);
      (local_10 < *(int *)(param_1 + 0x2c) && (local_10 < *(int *)(param_1 + 0x28) + 0x15));
      local_10 = local_10 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,0x50,*(undefined4 *)(param_1 + 0x24),
                   &PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_8 = local_8 + *(int *)(param_1 + 0x24);
  }
  return;
}



/* ===== 68b010  FUN_0068b010  size=231 ===== */

void __thiscall FUN_0068b010(int param_1,char *param_2)

{
  undefined4 *puVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return;
    }
    _Str2 = param_2;
    _Str1 = (char *)FUN_0068acb0();
    iVar2 = strcmp(_Str1,_Str2);
    if (iVar2 == 0) break;
    local_8 = local_8 + 1;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x58) + local_8 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = (*(int *)(param_1 + 0x2c) - local_8) + -1;
  if (0 < iVar2) {
    memmove((void *)(*(int *)(param_1 + 0x58) + local_8 * 4),
            (void *)(*(int *)(param_1 + 0x58) + 4 + local_8 * 4),iVar2 * 4);
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  return;
}



/* ===== 68b100  FUN_0068b100  size=15 ===== */

undefined1 FUN_0068b100(void)

{
  return 0;
}



/* ===== 68b110  FUN_0068b110  size=689 ===== */

undefined4 * __thiscall FUN_0068b110(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703e04;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_00729aa4;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0041c3b0(0x5d8);
  uVar2 = FUN_00424970(uVar1);
  param_1[0x86] = uVar2;
  FUN_0041c3b0(0x5d8);
  uVar2 = FUN_004249a0();
  param_1[0x87] = uVar2;
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[0x88] = local_58;
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    uVar2 = param_1[0x88];
    uVar9 = 0;
    uVar8 = 3;
    uVar6 = 0;
    pcVar5 = FUN_0068b710;
    puVar4 = (undefined4 *)FUN_00414220(param_1[0x86] + -0x18,0x12);
    local_5c = FUN_004fe430(0x3c9,*puVar4,puVar4[1],pcVar5,uVar6,uVar8,uVar9,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_5c);
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    uVar2 = param_1[0x88];
    uVar6 = param_1[0x87];
    uVar8 = param_1[0x86];
    uVar7 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0068b760;
    puVar4 = (undefined4 *)FUN_004141e0(7,6,0xc6,0x1a);
    local_60 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar5,uVar9,uVar7,uVar8,uVar6,
                            uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_60);
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    uVar2 = param_1[0x88];
    uVar9 = 0;
    uVar8 = 3;
    uVar6 = 0;
    pcVar5 = FUN_0068b730;
    puVar4 = (undefined4 *)FUN_00414220(param_1[0x86] + -0x2c,0x34);
    local_64 = FUN_004fe430(0x5df,*puVar4,puVar4[1],pcVar5,uVar6,uVar8,uVar9,uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(2,local_64);
  *(int *)(param_1[2] + 0xc) = *(int *)(param_1[2] + 0xc) + -100;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 68b3d0  FUN_0068b3d0  size=44 ===== */

void * __thiscall FUN_0068b3d0(void *param_1,uint param_2)

{
  FUN_0068b400();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 68b400  FUN_0068b400  size=157 ===== */

void __fastcall FUN_0068b400(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00703e28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00729aa4;
  local_8 = 0;
  if (param_1[0x88] != 0) {
    if (param_1[0x88] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[0x88] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68b4a0  FUN_0068b4a0  size=250 ===== */

void __fastcall FUN_0068b4a0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x220) + 0x14) + DAT_008bf908;
  iVar4 = *(int *)(*(int *)(param_1 + 0x220) + 0x18) + DAT_008bf90c;
  local_c = iVar3;
  local_8 = iVar4;
  if (DAT_00768d30 == 0x1f) {
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(0x5d9);
    FUN_0041c370(uVar5,iVar3,iVar4);
  }
  else if (DAT_00768d30 != 0) {
    uVar1 = DAT_00768d30 & 0xffff;
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(0x5d9);
    FUN_00428750(uVar5,iVar3,iVar4,uVar1);
  }
  uVar5 = DAT_007a83f0;
  iVar3 = local_c;
  iVar4 = local_8;
  FUN_0041c3b0(0x5d8);
  FUN_0041c370(uVar5,iVar3,iVar4);
  FUN_00443f40();
  puVar2 = (undefined4 *)FUN_00428720(local_14,&DAT_008bf908);
  FUN_0068af40(*puVar2,puVar2[1]);
  return;
}



/* ===== 68b5a0  FUN_0068b5a0  size=363 ===== */

undefined4 __thiscall
FUN_0068b5a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int local_c;
  undefined4 local_8;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x220) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x220) + 0x18),
               *(int *)(param_1 + 0x218) + *(int *)(*(int *)(param_1 + 0x220) + 0x14),
               *(int *)(param_1 + 0x21c) + *(int *)(*(int *)(param_1 + 0x220) + 0x18));
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    FUN_00428930(&local_c,*(int *)(param_1 + 0x220) + 0x14);
    local_c = local_c + -0xf;
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,local_c,local_8);
    if (cVar1 == '\0') {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        DAT_007aadb4 = 0;
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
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



/* ===== 68b710  FUN_0068b710  size=19 ===== */

void FUN_0068b710(void)

{
  FUN_005a9c50(DAT_009e38e0);
  return;
}



/* ===== 68b730  FUN_0068b730  size=47 ===== */

void FUN_0068b730(void)

{
  (**(code **)(*DAT_007a8d94 + 0x58))(s_lito_help_0072999c,1,1);
  FUN_005a9c50(DAT_007a8d90);
  return;
}



/* ===== 68b760  FUN_0068b760  size=121 ===== */

void FUN_0068b760(int *param_1)

{
  char cVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_009e38e0 != 0)) {
    cVar1 = FUN_005a9600(DAT_009e38e0);
    if (cVar1 != '\0') {
      *(int *)(*(int *)(DAT_009e38e0 + 0x220) + 0x14) =
           *(int *)(*(int *)(DAT_009e38e0 + 0x220) + 0x14) + *param_1;
      *(int *)(*(int *)(DAT_009e38e0 + 0x220) + 0x18) =
           *(int *)(*(int *)(DAT_009e38e0 + 0x220) + 0x18) + param_1[1];
    }
  }
  return;
}



/* ===== 68b7e0  FUN_0068b7e0  size=31 ===== */

void __fastcall FUN_0068b7e0(undefined4 param_1)

{
  FUN_00566ee0(&DAT_007299a8,0xa2,2,param_1);
  return;
}



/* ===== 68b800  FUN_0068b800  size=64 ===== */

void FUN_0068b800(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005f36d0(local_28);
  uVar1 = FUN_0055e300(param_1,local_28);
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 68b840  FUN_0068b840  size=243 ===== */

void FUN_0068b840(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (DAT_009dfec8 != 0) {
    if ((((DAT_009dfec8 == 0) || (*(char *)(DAT_009dfec8 + 0x14) == '\b')) ||
        (iVar1 = FUN_004e7980(), (*(ushort *)(DAT_008bf380 + 4 + iVar1 * 0x14) & 4) != 0)) ||
       (uVar4 = DAT_009dfe88 + 15000, uVar2 = FUN_0057e7c0(), uVar4 <= uVar2)) {
      sprintf((char *)(DAT_009e38e0 + 0x118),s__d__d__d__d_007299ac,(uint)*(byte *)(param_1 + 0xa8),
              (uint)*(byte *)(param_1 + 0xa9),(uint)*(byte *)(param_1 + 0xaa),
              (uint)*(byte *)(param_1 + 0xab));
      FUN_00566ee0(&DAT_007299e0,0xa2,0,*(undefined4 *)(param_1 + 0xac));
    }
    else {
      uVar8 = 0xffffffff;
      uVar7 = 0xffffffff;
      uVar5 = DAT_00762ac0;
      uVar6 = DAT_00762a98;
      uVar3 = FUN_004021a0(0x506);
      FUN_00436e60(uVar3,uVar5,uVar6,uVar7,uVar8);
    }
  }
  return;
}



/* ===== 68b940  FUN_0068b940  size=337 ===== */

void FUN_0068b940(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_234 [19];
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  char local_1d4 [256];
  char local_d4 [204];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1e8 = func_0x02da0a11();
  sprintf(local_1d4,s__s__d__s__d_007299e4,DAT_009e38e0 + 0x118,DAT_007669b8,
          *(undefined4 *)(DAT_009dfec8 + 0x60),param_1);
  pvVar1 = (void *)FUN_0068b800(local_1d4);
  sprintf((char *)(DAT_009e38e0 + 0x18),s__d_Lito_bin___s_007299f0,local_1e8,pvVar1);
  operator_delete__(pvVar1);
  sprintf(local_d4,s_swap2_bin__s_00729a00,DAT_009e38e0 + 0x18);
  memset(local_234,0,0x44);
  local_234[0] = 0x44;
  memset(&local_1e4,0,0x10);
  func_0x02d507fb(0,local_d4,0,0,0,0,0,0,local_234,&local_1e4);
  func_0x02d404dc(local_1e4);
  func_0x02d404dc(local_1e0);
  func_0x02df0b04(0);
  FUN_006ccf30();
  return;
}



/* ===== 68baa0  FUN_0068baa0  size=15 ===== */

bool FUN_0068baa0(void)

{
  return DAT_007686cc == 99;
}



/* ===== 68bab0  FUN_0068bab0  size=101 ===== */

undefined4 __fastcall FUN_0068bab0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703e63;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0068cd00(uVar1);
  local_8 = 0;
  FUN_0068cf80();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0068cc00();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 68bb20  FUN_0068bb20  size=98 ===== */

void __fastcall FUN_0068bb20(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00703e93;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 1;
  FUN_0068cc00(uVar1,param_1);
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68bb90  FUN_0068bb90  size=22 ===== */

void __thiscall FUN_0068bb90(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x30) = param_2;
  return;
}



/* ===== 68bbb0  FUN_0068bbb0  size=125 ===== */

void FUN_0068bbb0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0068cdd0(local_c);
  uVar4 = extraout_var;
  while( true ) {
    uVar2 = FUN_0068ce00(local_14);
    cVar1 = FUN_0068d1d0(uVar2);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_0068d190();
    operator_delete__(*(void **)*puVar3);
    puVar3 = (undefined4 *)FUN_0068d190();
    operator_delete((void *)*puVar3);
    FUN_0068d1b0();
  }
  FUN_0068cf20(uVar4);
  return;
}



/* ===== 68bc30  FUN_0068bc30  size=239 ===== */

void FUN_0068bc30(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_24 [8];
  void *local_1c;
  int *local_18;
  undefined1 local_14 [8];
  size_t local_c;
  int *local_8;
  
  local_c = strlen(param_1);
  local_18 = operator_new(8);
  local_8 = local_18;
  local_1c = operator_new__(local_c + 1);
  *local_8 = (int)local_1c;
  strncpy((char *)*local_8,param_1,local_c);
  *(undefined1 *)(*local_8 + local_c) = 0;
  local_8[1] = 0;
  FUN_0068d050(local_14);
  do {
    uVar2 = FUN_0068d080(local_24);
    cVar1 = FUN_0068d240(uVar2);
    if (cVar1 == '\0') {
LAB_0068bd0d:
      FUN_0068cea0(&local_8);
      return;
    }
    puVar3 = (undefined4 *)FUN_0068d200();
    iVar4 = strcmp((char *)*local_8,*(char **)*puVar3);
    if (iVar4 == 0) {
      piVar5 = (int *)FUN_0068d200();
      local_8[1] = *piVar5;
      goto LAB_0068bd0d;
    }
    FUN_0068d220();
  } while( true );
}



/* ===== 68bd20  FUN_0068bd20  size=149 ===== */

void FUN_0068bd20(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0068d050(local_c);
  uVar4 = extraout_var;
  while( true ) {
    uVar2 = FUN_0068d080(local_14);
    cVar1 = FUN_0068d240(uVar2);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_0068d200();
    operator_delete__(*(void **)*puVar3);
    puVar3 = (undefined4 *)FUN_0068d200();
    operator_delete((void *)*puVar3);
    FUN_0068d220();
  }
  FUN_0068d130(uVar4);
  FUN_0068bbb0();
  DAT_009e38f0 = 0;
  return;
}



/* ===== 68bdc0  FUN_0068bdc0  size=242 ===== */

void FUN_0068bdc0(char *param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_24 [8];
  void *local_1c;
  int *local_18;
  undefined1 local_14 [8];
  int *local_c;
  size_t local_8;
  
  local_8 = strlen(param_1);
  local_18 = operator_new(8);
  local_c = local_18;
  local_1c = operator_new__(local_8 + 1);
  *local_c = (int)local_1c;
  *(undefined1 *)(local_c + 1) = param_2;
  *(undefined1 *)((int)local_c + 5) = param_3;
  strncpy((char *)*local_c,param_1,local_8);
  *(undefined1 *)(*local_c + local_8) = 0;
  FUN_0068d0b0(&local_c);
  FUN_0068cdd0(local_14);
  while( true ) {
    uVar2 = FUN_0068ce00(local_24);
    cVar1 = FUN_0068d1d0(uVar2);
    if (cVar1 == '\0') {
      return;
    }
    puVar3 = (undefined4 *)FUN_0068d190();
    iVar4 = strcmp(param_1,*(char **)*puVar3);
    if (iVar4 == 0) break;
    FUN_0068d1b0();
  }
  piVar5 = (int *)FUN_0068d190();
  *(int **)(*piVar5 + 4) = local_c;
  return;
}



/* ===== 68bec0  FUN_0068bec0  size=79 ===== */

void FUN_0068bec0(undefined4 param_1,int param_2)

{
  FUN_0068bdc0(param_1,(param_2 / 1000) / 0x3c & 0xff,(param_2 / 1000) % 0x3c & 0xff);
  return;
}



/* ===== 68bf10  FUN_0068bf10  size=22 ===== */

void __thiscall FUN_0068bf10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x31) = param_2;
  return;
}



/* ===== 68bf30  FUN_0068bf30  size=22 ===== */

void __thiscall FUN_0068bf30(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x32) = param_2;
  return;
}



/* ===== 68bf50  FUN_0068bf50  size=22 ===== */

void __thiscall FUN_0068bf50(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33) = param_2;
  return;
}



/* ===== 68bf70  FUN_0068bf70  size=22 ===== */

void __thiscall FUN_0068bf70(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34) = param_2;
  return;
}



/* ===== 68bf90  FUN_0068bf90  size=22 ===== */

void __thiscall FUN_0068bf90(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x35) = param_2;
  return;
}



/* ===== 68bfb0  FUN_0068bfb0  size=17 ===== */

undefined1 __fastcall FUN_0068bfb0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x33);
}



/* ===== 68bfd0  FUN_0068bfd0  size=17 ===== */

undefined1 __fastcall FUN_0068bfd0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34);
}



/* ===== 68bff0  FUN_0068bff0  size=17 ===== */

undefined1 __fastcall FUN_0068bff0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x35);
}



/* ===== 68c010  FUN_0068c010  size=83 ===== */

void FUN_0068c010(int param_1)

{
  FUN_0068bf70((param_1 / 1000) / 0x3c & 0xff);
  FUN_0068bf90((param_1 / 1000) % 0x3c & 0xff);
  return;
}



/* ===== 68c070  FUN_0068c070  size=33 ===== */

void __fastcall FUN_0068c070(undefined4 param_1)

{
  FUN_0057e4c0(1000,FUN_0068cc50,param_1);
  return;
}



/* ===== 68c0a0  FUN_0068c0a0  size=28 ===== */

void __fastcall FUN_0068c0a0(undefined4 param_1)

{
  FUN_0057e6b0(FUN_0068cc50,param_1);
  return;
}



/* ===== 68c0c0  FUN_0068c0c0  size=32 ===== */

void __fastcall FUN_0068c0c0(int param_1)

{
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  return;
}



/* ===== 68c0e0  FUN_0068c0e0  size=113 ===== */

void __fastcall FUN_0068c0e0(int param_1)

{
  *(char *)(param_1 + 0x35) = *(char *)(param_1 + 0x35) + '\x01';
  if (0x3b < *(byte *)(param_1 + 0x35)) {
    *(undefined1 *)(param_1 + 0x35) = 0;
    *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + '\x01';
    if (0x3b < *(byte *)(param_1 + 0x34)) {
      *(undefined1 *)(param_1 + 0x34) = 0;
      *(char *)(param_1 + 0x33) = *(char *)(param_1 + 0x33) + '\x01';
      if (0x17 < *(byte *)(param_1 + 0x33)) {
        *(undefined1 *)(param_1 + 0x33) = 0;
      }
    }
  }
  return;
}



/* ===== 68c160  FUN_0068c160  size=50 ===== */

void FUN_0068c160(char param_1)

{
  DAT_0077218e = param_1;
  if (('\0' < param_1) && (DAT_009e38f0 == '\0')) {
    FUN_0056a140(0x1208,0x7f);
  }
  return;
}



/* ===== 68c1a0  FUN_0068c1a0  size=38 ===== */

void FUN_0068c1a0(void)

{
  DAT_0077218e = 0xfe;
  if (DAT_009e38f0 == '\0') {
    FUN_0056a140(0x1209,0x7f);
  }
  return;
}



/* ===== 68c1d0  FUN_0068c1d0  size=38 ===== */

void FUN_0068c1d0(void)

{
  DAT_0077218e = 0xfd;
  if (DAT_009e38f0 == '\0') {
    FUN_0056a140(0x120a,0x7f);
  }
  return;
}



/* ===== 68c200  FUN_0068c200  size=12 ===== */

void FUN_0068c200(void)

{
  DAT_0077218e = 0xfc;
  return;
}



/* ===== 68c210  FUN_0068c210  size=21 ===== */

void __fastcall FUN_0068c210(undefined4 param_1)

{
  FUN_0068c160(0xffffffff,param_1);
  return;
}



/* ===== 68c230  FUN_0068c230  size=51 ===== */

void __fastcall FUN_0068c230(undefined4 param_1)

{
  FUN_0068c270(param_1);
  FUN_0068c630();
  FUN_0068c790();
  FUN_0068c8b0();
  FUN_0068ca10();
  return;
}



/* ===== 68c270  FUN_0068c270  size=649 ===== */

void FUN_0068c270(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int extraout_var;
  undefined4 uVar6;
  char local_90 [32];
  char local_70 [52];
  uint local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = FUN_0068ce30();
  iVar2 = extraout_var;
  FUN_0041c3b0(0x640);
  local_18 = FUN_004249a0();
  FUN_0041c3b0(0x641);
  local_24 = FUN_004249a0();
  local_c = 8;
  local_1c = 0x26;
  local_8 = 0xd;
  local_20 = 0x2a;
  uVar4 = 0x12;
  iVar1 = DAT_008bf90c + 0x26;
  iVar3 = DAT_008bf908 + 8;
  uVar6 = DAT_007a83f0;
  local_10 = local_24;
  FUN_0041c3b0(0x640);
  FUN_00428750(uVar6,iVar3,iVar1,uVar4);
  for (local_28 = 0; local_28 < local_14; local_28 = local_28 + 1) {
    uVar6 = 0;
    if (local_28 == 0) {
      local_34 = 0x640;
    }
    else if (local_28 == local_14 + -1) {
      local_34 = 0x642;
    }
    else {
      local_34 = 0x641;
    }
    if (local_28 != 0) {
      uVar5 = 0x12;
      iVar1 = local_1c + DAT_008bf90c + local_18 + (local_28 + -1) * local_24;
      iVar3 = local_c + DAT_008bf908;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(local_34);
      FUN_00428750(uVar4,iVar3,iVar1,uVar5);
    }
    local_38 = (undefined4 *)FUN_0068ce50(local_28);
    local_38 = (undefined4 *)*local_38;
    if (local_28 == *(byte *)(iVar2 + 0x30) - 1) {
      local_30 = DAT_00762a94;
    }
    else {
      local_30 = DAT_00762a98;
    }
    strcpy(local_70,(char *)*local_38);
    local_2c = strtok(local_70,&DAT_00729ae0);
    if (local_38[1] == 0) {
      sprintf_s(local_90,0x1e,&DAT_00729af4,local_2c,iVar2,uVar6);
    }
    else {
      sprintf_s(local_90,0x1e,s__s___02d__02d__00729ae4,local_2c,(uint)*(byte *)(local_38[1] + 4),
                (uint)*(byte *)(local_38[1] + 5));
    }
    FUN_0046b980(DAT_007a83f0,local_90,local_8 + DAT_008bf908,
                 local_20 + DAT_008bf90c + local_28 * local_10,local_30,1);
  }
  if (local_14 < 2) {
    uVar4 = 0x12;
    iVar1 = local_1c + DAT_008bf90c + local_18;
    iVar2 = local_c + DAT_008bf908;
    uVar6 = DAT_007a83f0;
    FUN_0041c3b0(0x642);
    FUN_00428750(uVar6,iVar2,iVar1,uVar4);
  }
  FUN_006ccf30();
  return;
}



/* ===== 68c500  FUN_0068c500  size=178 ===== */

int FUN_0068c500(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined4 local_c;
  
  FUN_0041c3b0(param_5);
  iVar1 = FUN_00424970(extraout_var);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    if (('/' < *(char *)(param_1 + local_c)) && (*(char *)(param_1 + local_c) < ':')) {
      iVar2 = param_4 + DAT_008bf90c;
      iVar3 = param_3 + DAT_008bf908 + (iVar1 + param_6) * local_c;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(param_5 + -0x30 + (int)*(char *)(param_1 + local_c));
      FUN_0041c370(uVar4,iVar3,iVar2);
    }
  }
  return (iVar1 + param_6) * param_2;
}



/* ===== 68c5c0  FUN_0068c5c0  size=102 ===== */

void FUN_0068c5c0(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  char local_18 [12];
  uint local_c;
  size_t local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _itoa((uint)param_1,local_18,10);
  uVar1 = extraout_var;
  local_8 = strlen(local_18);
  FUN_0068c500(local_18,local_8,param_2,param_3,param_4,param_5);
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 68c630  FUN_0068c630  size=346 ===== */

void __fastcall FUN_0068c630(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    if (*(byte *)(param_1 + 0x30) < 10) {
      local_c = 0x1f;
    }
    else {
      local_c = 0x17;
    }
    FUN_0068c5c0(*(undefined1 *)(param_1 + 0x30),local_c,0x1b8,0x64a,2);
    local_10 = 0x657;
    if (((*(char *)(param_1 + 0x30) != '\v') && (*(char *)(param_1 + 0x30) != '\f')) &&
       (*(char *)(param_1 + 0x30) != '\r')) {
      uVar2 = (uint)*(byte *)(param_1 + 0x30) % 10;
      if (uVar2 == 1) {
        local_10 = 0x654;
      }
      else if (uVar2 == 2) {
        local_10 = 0x655;
      }
      else if (uVar2 == 3) {
        local_10 = 0x656;
      }
    }
    iVar3 = DAT_008bf90c + 0x1b8;
    iVar1 = DAT_008bf908 + 0x27;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(local_10);
    FUN_0041c370(uVar4,iVar1,iVar3);
    if (((DAT_009e38f0 != '\0') && (*(char *)(param_1 + 0x30) != '\0')) &&
       (*(byte *)(param_1 + 0x30) < 0x15)) {
      iVar3 = DAT_008bf90c + 0xfd;
      iVar1 = DAT_008bf908 + 0x145;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(*(byte *)(param_1 + 0x30) + 0x6a3);
      FUN_0041c370(uVar4,iVar1,iVar3);
    }
  }
  return;
}



/* ===== 68c790  FUN_0068c790  size=287 ===== */

void __fastcall FUN_0068c790(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_10;
  
  if (*(char *)(param_1 + 0x31) != '\0') {
    if (*(byte *)(param_1 + 0x31) < 10) {
      local_10 = 0x2f3;
    }
    else {
      local_10 = 0x2eb;
    }
    if (*(byte *)(param_1 + 0x32) < 10) {
      local_18 = local_10 + -0xe;
    }
    else {
      local_18 = local_10 + -0x16;
    }
    if (*(char *)(param_1 + 0x32) != '\0') {
      FUN_0068c5c0(*(undefined1 *)(param_1 + 0x32),local_18,0x1b8,0x65e,2);
      iVar2 = DAT_008bf90c + 0x1b8;
      iVar1 = local_10 + -7 + DAT_008bf908;
      uVar3 = DAT_007a83f0;
      FUN_0041c3b0(0x669);
      FUN_0041c370(uVar3,iVar1,iVar2);
    }
    FUN_0068c5c0(*(undefined1 *)(param_1 + 0x31),local_10,0x1b8,0x65e,2);
    iVar1 = DAT_008bf90c + 0x1b8;
    iVar2 = DAT_008bf908 + 0x2fb;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x668);
    FUN_0041c370(uVar3,iVar2,iVar1);
  }
  return;
}



/* ===== 68c8b0  FUN_0068c8b0  size=352 ===== */

void __fastcall FUN_0068c8b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char local_24 [12];
  uint local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0041c3b0(0x672);
  local_14 = FUN_00424970();
  local_c = 0x175;
  local_8 = 0xd;
  uVar4 = 0x12;
  iVar1 = DAT_008bf90c + 0xd;
  iVar2 = DAT_008bf908 + 0x175;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x67d);
  FUN_00428750(uVar3,iVar2,iVar1,uVar4);
  local_c = local_c + 3;
  local_8 = local_8 + 5;
  sprintf_s(local_24,10,&DAT_00729af8,(uint)*(byte *)(param_1 + 0x34));
  local_10 = FUN_0068c500(local_24,2,local_c,local_8,0x672,2);
  local_c = local_c + 1 + local_10;
  iVar2 = local_8 + DAT_008bf90c;
  iVar1 = local_c + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x67c);
  FUN_0041c370(uVar3,iVar1,iVar2);
  FUN_0041c3b0(0x67c);
  iVar1 = FUN_00424970();
  local_c = local_c + 3 + iVar1;
  sprintf_s(local_24,10,&DAT_00729b00,(uint)*(byte *)(param_1 + 0x35));
  FUN_0068c500(local_24,2,local_c,local_8,0x672,2);
  FUN_006ccf30();
  return;
}



/* ===== 68ca10  FUN_0068ca10  size=492 ===== */

void FUN_0068ca10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  
  if (DAT_009e38f0 == '\0') {
    if (DAT_0077218e == '\n') {
      FUN_0041c3b0(0x687);
      iVar1 = FUN_00424970(extraout_var);
      iVar3 = DAT_008bf90c + 0xfd;
      iVar2 = DAT_008bf908 + 0x16d;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(0x687);
      FUN_0041c370(uVar4,iVar2,iVar3);
      iVar2 = DAT_008bf90c + 0xfd;
      iVar1 = iVar1 + 0x16d + DAT_008bf908;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(0x686);
      FUN_0041c370(uVar4,iVar1,iVar2);
    }
    else if ((DAT_0077218e < '\0') || ('\t' < DAT_0077218e)) {
      if (DAT_0077218e == -2) {
        iVar1 = DAT_008bf90c + 0xa3;
        iVar2 = DAT_008bf908 + 0x118;
        uVar4 = DAT_007a83f0;
        FUN_0041c3b0(0x690);
        FUN_0041c370(uVar4,iVar2,iVar1);
      }
      else if (DAT_0077218e == -3) {
        iVar1 = DAT_008bf90c + 0xa3;
        iVar2 = DAT_008bf908 + 0x118;
        uVar4 = DAT_007a83f0;
        FUN_0041c3b0(0x691);
        FUN_0041c370(uVar4,iVar2,iVar1);
      }
      else if (DAT_0077218e == -4) {
        iVar2 = DAT_008bf90c + 0xa3;
        iVar1 = DAT_008bf908 + 0x118;
        uVar4 = DAT_007a83f0;
        FUN_0041c3b0(0x692);
        FUN_0041c370(uVar4,iVar1,iVar2);
      }
    }
    else {
      iVar1 = DAT_008bf90c + 0xfd;
      iVar2 = DAT_008bf908 + 0x178;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(DAT_0077218e + 0x686);
      FUN_0041c370(uVar4,iVar2,iVar1);
    }
  }
  return;
}



/* ===== 68cc00  FUN_0068cc00  size=77 ===== */

void __fastcall FUN_0068cc00(int param_1)

{
  DAT_009e38f0 = 0;
  FUN_0068bbb0();
  FUN_0068bd20();
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_0068c0a0();
  return;
}



/* ===== 68cc50  FUN_0068cc50  size=175 ===== */

void FUN_0068cc50(undefined4 param_1)

{
  char cVar1;
  byte local_b;
  byte local_a;
  byte local_9;
  
  local_b = FUN_0068bfb0();
  local_a = FUN_0068bfd0();
  cVar1 = FUN_0068bff0();
  local_9 = cVar1 + 1;
  if (0x3b < local_9) {
    local_9 = 0;
    local_a = local_a + 1;
    if (0x3b < local_a) {
      local_a = 0;
      local_b = local_b + 1;
      if (0x17 < local_b) {
        local_b = 0;
      }
    }
  }
  FUN_0068bf50(local_b);
  FUN_0068bf70(local_a);
  FUN_0068bf90(local_9);
  FUN_0057e4c0(1000,FUN_0068cc50,param_1);
  return;
}



/* ===== 68cd00  FUN_0068cd00  size=101 ===== */

undefined4 FUN_0068cd00(void)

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
  puStack_c = &LAB_00703eb8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0068d6f0();
  FUN_0068d620();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0068d470();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 68cd70  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00703ee8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0068d4f0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68cdd0  FUN_0068cdd0  size=35 ===== */

undefined4 __thiscall FUN_0068cdd0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 68ce00  FUN_0068ce00  size=35 ===== */

undefined4 __thiscall FUN_0068ce00(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 68ce30  FUN_0068ce30  size=26 ===== */

int __fastcall FUN_0068ce30(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 68ce50  FUN_0068ce50  size=67 ===== */

void __thiscall FUN_0068ce50(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar1 = FUN_0068ce30(param_1);
  if (uVar1 <= param_2) {
    FUN_0068d5a0();
  }
  puVar2 = local_14;
  FUN_0068cdd0(local_c);
  FUN_0068da90(puVar2,param_2);
  FUN_0068d190();
  return;
}



/* ===== 68cea0  FUN_0068cea0  size=115 ===== */

void __thiscall FUN_0068cea0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0068ce30();
  uVar2 = FUN_0068d310();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0068d560(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0068ce00(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0068d350(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 68cf20  FUN_0068cf20  size=87 ===== */

void FUN_0068cf20(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0068ce00(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0068cdd0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0068d3d0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 68cf80  FUN_0068cf80  size=101 ===== */

undefined4 FUN_0068cf80(void)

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
  puStack_c = &LAB_00703f18;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0068da60();
  FUN_0068d990();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0068d860();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 68cff0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00703f48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0068d8e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68d050  FUN_0068d050  size=35 ===== */

undefined4 __thiscall FUN_0068d050(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 68d080  FUN_0068d080  size=35 ===== */

undefined4 __thiscall FUN_0068d080(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 68d0b0  FUN_0068d0b0  size=115 ===== */

void __thiscall FUN_0068d0b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00537ee0();
  uVar2 = FUN_0068d700();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0068d950(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0068d080(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0068d740(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 68d130  FUN_0068d130  size=87 ===== */

void FUN_0068d130(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0068d080(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0068d050(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0068d7c0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 68d190  FUN_0068d190  size=19 ===== */

void __fastcall FUN_0068d190(undefined4 param_1)

{
  FUN_0068dad0(param_1);
  return;
}



/* ===== 68d1b0  FUN_0068d1b0  size=22 ===== */

undefined4 __fastcall FUN_0068d1b0(undefined4 param_1)

{
  FUN_0068db20();
  return param_1;
}



/* ===== 68d1d0  FUN_0068d1d0  size=35 ===== */

bool FUN_0068d1d0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0068db80(param_1);
  return cVar1 == '\0';
}



/* ===== 68d200  FUN_0068d200  size=19 ===== */

void __fastcall FUN_0068d200(undefined4 param_1)

{
  FUN_0068dbf0(param_1);
  return;
}



/* ===== 68d220  FUN_0068d220  size=22 ===== */

undefined4 __fastcall FUN_0068d220(undefined4 param_1)

{
  FUN_0068dc40();
  return param_1;
}



/* ===== 68d240  FUN_0068d240  size=35 ===== */

bool FUN_0068d240(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0068dca0(param_1);
  return cVar1 == '\0';
}



/* ===== 68d270  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703f78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0068d690(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68d2c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00703fa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0068da00(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68d310  FUN_0068d310  size=52 ===== */

int __fastcall FUN_0068d310(int param_1)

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



/* ===== 68d350  FUN_0068d350  size=118 ===== */

undefined4 FUN_0068d350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0068ce30();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0068cdd0(local_10);
    local_20 = FUN_0068e8d0(uVar2);
  }
  local_8 = local_20;
  FUN_0068dd60(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0068cdd0(local_18);
  FUN_0068da90(uVar2,uVar3);
  return param_1;
}



/* ===== 68d3d0  FUN_0068d3d0  size=145 ===== */

undefined4 * __thiscall
FUN_0068d3d0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0068dcf0(&local_c,param_3,param_4);
  FUN_0068dcf0(local_14,param_5,param_6);
  cVar1 = FUN_0068d1d0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0068ec10(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0068dd30(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 68d470  FUN_0068d470  size=126 ===== */

undefined4 __thiscall FUN_0068d470(int param_1,uint param_2)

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
    uVar1 = FUN_0068dd10();
    if (uVar1 < param_2) {
      FUN_0068e110();
    }
    else {
      uVar2 = FUN_0068e280(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 68d4f0  FUN_0068d4f0  size=106 ===== */

void __fastcall FUN_0068d4f0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0068dd30(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0068e260(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 68d560  FUN_0068d560  size=49 ===== */

int __thiscall FUN_0068d560(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0068ec80(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 68d5a0  FUN_0068d5a0  size=84 ===== */

void FUN_0068d5a0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00703fd9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_invalid_vector<T>_subscript_00726448);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073e4a0);
}



/* ===== 68d620  FUN_0068d620  size=112 ===== */

undefined4 FUN_0068d620(void)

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
  puStack_c = &LAB_00704008;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0068e250(&stack0x00000004);
  FUN_0068e190();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0068e250();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 68d690  FUN_0068d690  size=94 ===== */

void __fastcall FUN_0068d690(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704038;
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



/* ===== 68d6f0  FUN_0068d6f0  size=14 ===== */

undefined4 __fastcall FUN_0068d6f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 68d700  FUN_0068d700  size=52 ===== */

int __fastcall FUN_0068d700(int param_1)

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



/* ===== 68d740  FUN_0068d740  size=118 ===== */

undefined4 FUN_0068d740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00537ee0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0068d050(local_10);
    local_20 = FUN_0068e9c0(uVar2);
  }
  local_8 = local_20;
  FUN_0068e310(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0068d050(local_18);
  FUN_0068e920(uVar2,uVar3);
  return param_1;
}



/* ===== 68d7c0  FUN_0068d7c0  size=145 ===== */

undefined4 * __thiscall
FUN_0068d7c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0068e2a0(&local_c,param_3,param_4);
  FUN_0068e2a0(local_14,param_5,param_6);
  cVar1 = FUN_0068d240(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0068ecd0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0068e2e0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 68d860  FUN_0068d860  size=126 ===== */

undefined4 __thiscall FUN_0068d860(int param_1,uint param_2)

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
    uVar1 = FUN_0068e2c0();
    if (uVar1 < param_2) {
      FUN_0068e6c0();
    }
    else {
      uVar2 = FUN_0068e830(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 68d8e0  FUN_0068d8e0  size=106 ===== */

void __fastcall FUN_0068d8e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0068e2e0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0068e810(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 68d950  FUN_0068d950  size=49 ===== */

int __thiscall FUN_0068d950(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0068ed40(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 68d990  FUN_0068d990  size=112 ===== */

undefined4 FUN_0068d990(void)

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
  puStack_c = &LAB_00704068;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0068e800(&stack0x00000004);
  FUN_0068e740();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0068e800();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 68da00  FUN_0068da00  size=94 ===== */

void __fastcall FUN_0068da00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704098;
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



/* ===== 68da60  FUN_0068da60  size=14 ===== */

undefined4 __fastcall FUN_0068da60(undefined4 param_1)

{
  return param_1;
}



/* ===== 68da70  _Vector_iterator<>  size=32 ===== */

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
  FUN_0068e870(param_2,param_3);
  return param_1;
}



/* ===== 68da90  FUN_0068da90  size=57 ===== */

undefined4 * FUN_0068da90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0068e850(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 68dad0  FUN_0068dad0  size=71 ===== */

undefined4 __fastcall FUN_0068dad0(int param_1)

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



/* ===== 68db20  FUN_0068db20  size=83 ===== */

int __fastcall FUN_0068db20(int param_1)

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



/* ===== 68db80  FUN_0068db80  size=76 ===== */

undefined4 __thiscall FUN_0068db80(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 68dbd0  _Vector_iterator<>  size=32 ===== */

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
  FUN_0068e960(param_2,param_3);
  return param_1;
}



/* ===== 68dbf0  FUN_0068dbf0  size=71 ===== */

undefined4 __fastcall FUN_0068dbf0(int param_1)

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



/* ===== 68dc40  FUN_0068dc40  size=83 ===== */

int __fastcall FUN_0068dc40(int param_1)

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



/* ===== 68dca0  FUN_0068dca0  size=76 ===== */

undefined4 __thiscall FUN_0068dca0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 68dcf0  FUN_0068dcf0  size=32 ===== */

undefined4 __thiscall
FUN_0068dcf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 68dd10  FUN_0068dd10  size=22 ===== */

void __fastcall FUN_0068dd10(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 68dd30  FUN_0068dd30  size=36 ===== */

void __thiscall FUN_0068dd30(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0068ed90(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 68dd60  FUN_0068dd60  size=768 ===== */

void __thiscall
FUN_0068dd60(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_007040c0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0068d310();
  if (param_4 != 0) {
    iVar1 = FUN_0068dd10();
    iVar2 = FUN_0068ce30();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0068e110();
    }
    else {
      iVar1 = FUN_0068ce30();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0068dd10();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0068ce30();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0068ce30();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0068e280(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0068d560(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0068ce30();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0068dd30(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0068e260(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0068d560(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_0068ee00(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0068ee30(param_3,local_2c + param_4 * -4,local_2c);
        FUN_0068ee00(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68e110  FUN_0068e110  size=84 ===== */

void FUN_0068e110(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007040e9;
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



/* ===== 68e190  FUN_0068e190  size=182 ===== */

undefined4 * __fastcall FUN_0068e190(undefined4 *param_1)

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
  puStack_c = &LAB_00704129;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0068eea0(&stack0x00000004);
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



/* ===== 68e250  FUN_0068e250  size=16 ===== */

undefined4 __fastcall FUN_0068e250(undefined4 param_1)

{
  return param_1;
}



/* ===== 68e260  FUN_0068e260  size=25 ===== */

void FUN_0068e260(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 68e280  FUN_0068e280  size=27 ===== */

void __thiscall FUN_0068e280(undefined4 param_1,undefined4 param_2)

{
  FUN_0068eeb0(param_2,0,param_1);
  return;
}



/* ===== 68e2a0  FUN_0068e2a0  size=32 ===== */

undefined4 __thiscall
FUN_0068e2a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 68e2c0  FUN_0068e2c0  size=22 ===== */

void __fastcall FUN_0068e2c0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 68e2e0  FUN_0068e2e0  size=36 ===== */

void __thiscall FUN_0068e2e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0068ef00(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 68e310  FUN_0068e310  size=768 ===== */

void __thiscall
FUN_0068e310(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00704150;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0068d700();
  if (param_4 != 0) {
    iVar1 = FUN_0068e2c0();
    iVar2 = FUN_00537ee0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0068e6c0();
    }
    else {
      iVar1 = FUN_00537ee0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0068e2c0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00537ee0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00537ee0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0068e830(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0068d950(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00537ee0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0068e2e0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0068e810(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0068d950(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_0068ef70(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0068efa0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_0068ef70(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68e6c0  FUN_0068e6c0  size=84 ===== */

void FUN_0068e6c0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704179;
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



/* ===== 68e740  FUN_0068e740  size=182 ===== */

undefined4 * __fastcall FUN_0068e740(undefined4 *param_1)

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
  puStack_c = &LAB_007041b9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0068f010(&stack0x00000004);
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



/* ===== 68e800  FUN_0068e800  size=16 ===== */

undefined4 __fastcall FUN_0068e800(undefined4 param_1)

{
  return param_1;
}



/* ===== 68e810  FUN_0068e810  size=25 ===== */

void FUN_0068e810(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 68e830  FUN_0068e830  size=27 ===== */

void __thiscall FUN_0068e830(undefined4 param_1,undefined4 param_2)

{
  FUN_0068f020(param_2,0,param_1);
  return;
}



/* ===== 68e850  FUN_0068e850  size=28 ===== */

undefined4 __thiscall FUN_0068e850(undefined4 param_1,undefined4 param_2)

{
  FUN_0068eaf0(param_2);
  return param_1;
}



/* ===== 68e870  FUN_0068e870  size=83 ===== */

int __thiscall FUN_0068e870(int param_1,uint param_2,int param_3)

{
  FUN_0068ea10();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 68e8d0  FUN_0068e8d0  size=72 ===== */

int __thiscall FUN_0068e8d0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 68e920  FUN_0068e920  size=57 ===== */

undefined4 * FUN_0068e920(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0068eb70(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 68e960  FUN_0068e960  size=83 ===== */

int __thiscall FUN_0068e960(int param_1,uint param_2,int param_3)

{
  FUN_0068ea30();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 68e9c0  FUN_0068e9c0  size=72 ===== */

int __thiscall FUN_0068e9c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 68ea10  FUN_0068ea10  size=22 ===== */

undefined4 __fastcall FUN_0068ea10(undefined4 param_1)

{
  FUN_0068ea50();
  return param_1;
}



/* ===== 68ea30  FUN_0068ea30  size=22 ===== */

undefined4 __fastcall FUN_0068ea30(undefined4 param_1)

{
  FUN_0068ea70();
  return param_1;
}



/* ===== 68ea50  FUN_0068ea50  size=22 ===== */

undefined4 __fastcall FUN_0068ea50(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 68ea70  FUN_0068ea70  size=22 ===== */

undefined4 __fastcall FUN_0068ea70(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 68ea90  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0068eaae) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 68eac0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0068eade) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 68eaf0  FUN_0068eaf0  size=121 ===== */

int __thiscall FUN_0068eaf0(int param_1,int param_2)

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



/* ===== 68eb70  FUN_0068eb70  size=28 ===== */

undefined4 __thiscall FUN_0068eb70(undefined4 param_1,undefined4 param_2)

{
  FUN_0068eb90(param_2);
  return param_1;
}



/* ===== 68eb90  FUN_0068eb90  size=121 ===== */

int __thiscall FUN_0068eb90(int param_1,int param_2)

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



/* ===== 68ec10  FUN_0068ec10  size=104 ===== */

void __thiscall FUN_0068ec10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0068f0a0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0068f090(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0068f070(&param_3,param_4,*puVar2);
  uVar3 = FUN_0068f070(&param_2,uVar3);
  FUN_0068f0b0(uVar3);
  return;
}



/* ===== 68ec80  FUN_0068ec80  size=66 ===== */

void __thiscall
FUN_0068ec80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0068f0a0(&param_2,&param_2,uVar2);
  FUN_0068f100(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 68ecd0  FUN_0068ecd0  size=104 ===== */

void __thiscall FUN_0068ecd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0068f150(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0068f140(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0068f120(&param_3,param_4,*puVar2);
  uVar3 = FUN_0068f120(&param_2,uVar3);
  FUN_0068f160(uVar3);
  return;
}



/* ===== 68ed40  FUN_0068ed40  size=66 ===== */

void __thiscall
FUN_0068ed40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0068f150(&param_2,&param_2,uVar2);
  FUN_0068f1b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 68ed90  FUN_0068ed90  size=52 ===== */

void __thiscall
FUN_0068ed90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0068f0a0(&param_2,&param_3,param_1);
  FUN_0068f1d0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 68edd0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0068f1e0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 68ee00  FUN_0068ee00  size=43 ===== */

void FUN_0068ee00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068f070(&param_2,param_3);
  uVar1 = FUN_0068f070(&param_1,uVar1);
  FUN_0068f230(uVar1);
  return;
}



/* ===== 68ee30  FUN_0068ee30  size=100 ===== */

void __thiscall FUN_0068ee30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0068f260(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0068f090(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0068f070(&param_3,param_4,*puVar2);
  uVar3 = FUN_0068f070(&param_2,uVar3);
  FUN_0068f270(uVar3);
  return;
}



/* ===== 68eea0  FUN_0068eea0  size=16 ===== */

undefined4 __fastcall FUN_0068eea0(undefined4 param_1)

{
  return param_1;
}



/* ===== 68eeb0  FUN_0068eeb0  size=77 ===== */

void FUN_0068eeb0(uint param_1)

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



/* ===== 68ef00  FUN_0068ef00  size=52 ===== */

void __thiscall
FUN_0068ef00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0068f150(&param_2,&param_3,param_1);
  FUN_0068f2c0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 68ef40  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0068f2d0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 68ef70  FUN_0068ef70  size=43 ===== */

void FUN_0068ef70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068f120(&param_2,param_3);
  uVar1 = FUN_0068f120(&param_1,uVar1);
  FUN_0068f320(uVar1);
  return;
}



/* ===== 68efa0  FUN_0068efa0  size=100 ===== */

void __thiscall FUN_0068efa0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0068f350(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0068f140(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0068f120(&param_3,param_4,*puVar2);
  uVar3 = FUN_0068f120(&param_2,uVar3);
  FUN_0068f360(uVar3);
  return;
}



/* ===== 68f010  FUN_0068f010  size=16 ===== */

undefined4 __fastcall FUN_0068f010(undefined4 param_1)

{
  return param_1;
}



/* ===== 68f020  FUN_0068f020  size=77 ===== */

void FUN_0068f020(uint param_1)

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



/* ===== 68f070  FUN_0068f070  size=25 ===== */

void __thiscall FUN_0068f070(uint param_1,undefined4 param_2)

{
  FUN_0068f3b0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 68f090  FUN_0068f090  size=11 ===== */

undefined4 FUN_0068f090(undefined4 param_1)

{
  return param_1;
}



/* ===== 68f0a0  FUN_0068f0a0  size=11 ===== */

undefined1 __fastcall FUN_0068f0a0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 68f0b0  FUN_0068f0b0  size=74 ===== */

void * FUN_0068f0b0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 68f100  FUN_0068f100  size=25 ===== */

void FUN_0068f100(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0068f3c0(param_1,param_2,param_3);
  return;
}



/* ===== 68f120  FUN_0068f120  size=25 ===== */

void __thiscall FUN_0068f120(uint param_1,undefined4 param_2)

{
  FUN_0068f400(param_2,param_1 >> 0x18);
  return;
}



/* ===== 68f140  FUN_0068f140  size=11 ===== */

undefined4 FUN_0068f140(undefined4 param_1)

{
  return param_1;
}



/* ===== 68f150  FUN_0068f150  size=11 ===== */

undefined1 __fastcall FUN_0068f150(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 68f160  FUN_0068f160  size=74 ===== */

void * FUN_0068f160(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 68f1b0  FUN_0068f1b0  size=25 ===== */

void FUN_0068f1b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0068f410(param_1,param_2,param_3);
  return;
}



/* ===== 68f1d0  FUN_0068f1d0  size=5 ===== */

void FUN_0068f1d0(void)

{
  return;
}



/* ===== 68f1e0  FUN_0068f1e0  size=80 ===== */

void __thiscall
FUN_0068f1e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0068f260(&param_4,uVar3);
  uVar2 = FUN_0068f070(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0068f070(&param_2,uVar2);
  FUN_0068f450(uVar2);
  return;
}



/* ===== 68f230  FUN_0068f230  size=36 ===== */

void FUN_0068f230(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 68f260  FUN_0068f260  size=11 ===== */

undefined1 __fastcall FUN_0068f260(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 68f270  FUN_0068f270  size=67 ===== */

void __thiscall
FUN_0068f270(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0068f0a0(&param_2,&param_4,uVar2);
  FUN_0068f470(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 68f2c0  FUN_0068f2c0  size=5 ===== */

void FUN_0068f2c0(void)

{
  return;
}



/* ===== 68f2d0  FUN_0068f2d0  size=80 ===== */

void __thiscall
FUN_0068f2d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0068f350(&param_4,uVar3);
  uVar2 = FUN_0068f120(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0068f120(&param_2,uVar2);
  FUN_0068f4c0(uVar2);
  return;
}



/* ===== 68f320  FUN_0068f320  size=36 ===== */

void FUN_0068f320(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 68f350  FUN_0068f350  size=11 ===== */

undefined1 __fastcall FUN_0068f350(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 68f360  FUN_0068f360  size=67 ===== */

void __thiscall
FUN_0068f360(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0068f150(&param_2,&param_4,uVar2);
  FUN_0068f4e0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 68f3b0  FUN_0068f3b0  size=10 ===== */

undefined4 FUN_0068f3b0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 68f3c0  FUN_0068f3c0  size=58 ===== */

void __thiscall FUN_0068f3c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_0068f530((int)&uStack_8 + 2,&param_2,0);
  FUN_0068f540(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 68f400  FUN_0068f400  size=10 ===== */

undefined4 FUN_0068f400(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 68f410  FUN_0068f410  size=58 ===== */

void __thiscall FUN_0068f410(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_0068f580((int)&uStack_8 + 2,&param_2,0);
  FUN_0068f590(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 68f450  FUN_0068f450  size=29 ===== */

void FUN_0068f450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0068f5d0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 68f470  FUN_0068f470  size=76 ===== */

void * FUN_0068f470(void *param_1,int param_2,int param_3)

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



/* ===== 68f4c0  FUN_0068f4c0  size=29 ===== */

void FUN_0068f4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0068f630(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 68f4e0  FUN_0068f4e0  size=76 ===== */

void * FUN_0068f4e0(void *param_1,int param_2,int param_3)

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



/* ===== 68f530  FUN_0068f530  size=11 ===== */

undefined4 FUN_0068f530(undefined4 param_1)

{
  return param_1;
}



/* ===== 68f540  FUN_0068f540  size=61 ===== */

void FUN_0068f540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068f070(&param_1,param_2,param_3,0);
  FUN_0068f690(uVar1);
  return;
}



/* ===== 68f580  FUN_0068f580  size=11 ===== */

undefined4 FUN_0068f580(undefined4 param_1)

{
  return param_1;
}



/* ===== 68f590  FUN_0068f590  size=61 ===== */

void FUN_0068f590(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068f120(&param_1,param_2,param_3,0);
  FUN_0068f6c0(uVar1);
  return;
}



/* ===== 68f5d0  FUN_0068f5d0  size=84 ===== */

void __thiscall
FUN_0068f5d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0068f0a0(&param_2,&param_4,uVar3);
  uVar2 = FUN_0068f070(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0068f070(&param_2,uVar2);
  FUN_0068f6f0(uVar2);
  return;
}



/* ===== 68f630  FUN_0068f630  size=84 ===== */

void __thiscall
FUN_0068f630(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0068f150(&param_2,&param_4,uVar3);
  uVar2 = FUN_0068f120(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0068f120(&param_2,uVar2);
  FUN_0068f740(uVar2);
  return;
}



/* ===== 68f690  FUN_0068f690  size=43 ===== */

void FUN_0068f690(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 68f6c0  FUN_0068f6c0  size=43 ===== */

void FUN_0068f6c0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 68f6f0  FUN_0068f6f0  size=74 ===== */

void * FUN_0068f6f0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 68f740  FUN_0068f740  size=74 ===== */

void * FUN_0068f740(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 68f790  FUN_0068f790  size=23 ===== */

undefined4 * __fastcall FUN_0068f790(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 68f7b0  FUN_0068f7b0  size=21 ===== */

void __thiscall FUN_0068f7b0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 68f7d0  FUN_0068f7d0  size=90 ===== */

undefined4 __thiscall FUN_0068f7d0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*param_1 == 1) {
      FUN_00690db0(param_2);
      (**(code **)(*DAT_009e3934 + 0x30))(1);
    }
    *param_1 = 0;
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 68f830  FUN_0068f830  size=131 ===== */

undefined4 * __thiscall FUN_0068f830(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007041fe;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00729cbc;
  CMFCScanlinerBitmap::CMFCScanlinerBitmap((CMFCScanlinerBitmap *)(param_1 + 0xb));
  local_8._0_1_ = 1;
  CMFCScanlinerBitmap::CMFCScanlinerBitmap((CMFCScanlinerBitmap *)(param_1 + 0x11));
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0068fb80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 68f8c0  CMFCScanlinerBitmap  size=86 ===== */

/* Library Function - Single Match
    public: __thiscall CMFCScanlinerBitmap::CMFCScanlinerBitmap(void)
   
   Library: Visual Studio 2010 Debug */

CMFCScanlinerBitmap * __thiscall CMFCScanlinerBitmap::CMFCScanlinerBitmap(CMFCScanlinerBitmap *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704228;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00440530(uVar1);
  local_8 = 0;
  FUN_00440680();
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ===== 68f920  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00704258;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0068f980(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68f980  FUN_0068f980  size=104 ===== */

void FUN_0068f980(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_004178e0(local_c);
  uVar4 = extraout_var;
  while( true ) {
    uVar2 = FUN_00417910(local_1c);
    cVar1 = FUN_00417b00(uVar2);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_00417aa0();
    operator_delete((void *)*puVar3);
    FUN_00417ac0(local_14,0);
  }
  FUN_00440680(uVar4);
  return;
}



/* ===== 68f9f0  CMFCScanlinerBitmap  size=86 ===== */

/* Library Function - Single Match
    public: __thiscall CMFCScanlinerBitmap::CMFCScanlinerBitmap(void)
   
   Library: Visual Studio 2010 Debug */

CMFCScanlinerBitmap * __thiscall CMFCScanlinerBitmap::CMFCScanlinerBitmap(CMFCScanlinerBitmap *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704288;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433910(uVar1);
  local_8 = 0;
  FUN_0044be20();
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ===== 68fa50  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007042b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0068fab0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68fab0  FUN_0068fab0  size=19 ===== */

void __fastcall FUN_0068fab0(undefined4 param_1)

{
  FUN_0044be20(param_1);
  return;
}



/* ===== 68fad0  FUN_0068fad0  size=44 ===== */

CSettingsStore * __thiscall FUN_0068fad0(CSettingsStore *param_1,uint param_2)

{
  CSettingsStore::~CSettingsStore(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 68fb00  ~CSettingsStore  size=122 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CSettingsStore::~CSettingsStore(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CSettingsStore::~CSettingsStore(CSettingsStore *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_007042fe;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_00729cbc;
  local_8 = 2;
  FUN_0068fb90(uVar1);
  local_8._0_1_ = 1;
  ::FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  ::FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68fb80  FUN_0068fb80  size=11 ===== */

void FUN_0068fb80(void)

{
  return;
}



/* ===== 68fb90  FUN_0068fb90  size=33 ===== */

void __fastcall FUN_0068fb90(undefined4 param_1)

{
  FUN_0068f980(param_1);
  FUN_0068fab0();
  return;
}



/* ===== 68fbc0  FUN_0068fbc0  size=81 ===== */

void FUN_0068fbc0(char *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,&DAT_00729b08);
  if (iVar1 == 0) {
    FUN_0068fc20(param_2);
  }
  else {
    iVar1 = strcmp(param_1,s_Bookmark_00729b10);
    if (iVar1 == 0) {
      FUN_0068fcc0(param_2);
    }
  }
  return;
}



/* ===== 68fc20  FUN_0068fc20  size=108 ===== */

void FUN_0068fc20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  for (local_8 = 0; *(int *)(param_1 + local_8 * 4) != 0; local_8 = local_8 + 2) {
    uVar1 = *(undefined4 *)(param_1 + 4 + local_8 * 4);
    iVar2 = strcmp(*(char **)(param_1 + local_8 * 4),&DAT_00729b1c);
    if (iVar2 == 0) {
      FUN_0068fc90(uVar1);
    }
  }
  return;
}



/* ===== 68fc90  FUN_0068fc90  size=43 ===== */

void FUN_0068fc90(char *param_1)

{
  char *local_8;
  
  local_8 = _strdup(param_1);
  FUN_00440600(&local_8);
  return;
}



/* ===== 68fcc0  FUN_0068fcc0  size=118 ===== */

void FUN_0068fcc0(int param_1)

{
  char *_Str;
  int iVar1;
  int local_8;
  
  for (local_8 = 0; *(int *)(param_1 + local_8 * 4) != 0; local_8 = local_8 + 2) {
    _Str = *(char **)(param_1 + 4 + local_8 * 4);
    iVar1 = strcmp(*(char **)(param_1 + local_8 * 4),&DAT_00729b24);
    if (iVar1 == 0) {
      iVar1 = atoi(_Str);
      FUN_0068fd40(iVar1);
    }
  }
  return;
}



/* ===== 68fd40  FUN_0068fd40  size=25 ===== */

void FUN_0068fd40(void)

{
  FUN_00433bd0(&stack0x00000004);
  return;
}



/* ===== 68fd60  FUN_0068fd60  size=152 ===== */

undefined4 * __thiscall FUN_0068fd60(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704336;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677d20(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00729d14;
  FUN_0068f830(s_StoryBook_xml_00729b2c);
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x89] = 0;
  (**(code **)(param_1[0x72] + 0x48))(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 68fe00  FUN_0068fe00  size=44 ===== */

void * __thiscall FUN_0068fe00(void *param_1,uint param_2)

{
  FUN_0068fe30();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 68fe30  FUN_0068fe30  size=93 ===== */

void __fastcall FUN_0068fe30(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704376;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  CSettingsStore::~CSettingsStore((CSettingsStore *)(param_1 + 0x1c8));
  local_8 = 0xffffffff;
  FUN_00677f60(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 68fe90  FUN_0068fe90  size=187 ===== */

void __fastcall FUN_0068fe90(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00678b50(s_LeftQuestionMark_Image_00729b3c);
  *(undefined4 *)(param_1 + 0x228) = uVar1;
  uVar1 = FUN_00678b50(s_RightQuestionMark_Image_00729b54);
  *(undefined4 *)(param_1 + 0x22c) = uVar1;
  uVar1 = FUN_00678b50(s_Left_Page_00729b6c);
  *(undefined4 *)(param_1 + 0x230) = uVar1;
  uVar1 = FUN_00678b50(s_Right_Page_00729b78);
  *(undefined4 *)(param_1 + 0x234) = uVar1;
  piVar2 = (int *)FUN_00678b50(s_Left_Window_00729b84);
  uVar1 = (**(code **)(*piVar2 + 0x40))(s_HyperText_00729b90);
  *(undefined4 *)(param_1 + 0x238) = uVar1;
  piVar2 = (int *)FUN_00678b50(s_Right_Window_00729b9c);
  uVar1 = (**(code **)(*piVar2 + 0x40))(s_HyperText_00729bac);
  *(undefined4 *)(param_1 + 0x23c) = uVar1;
  return;
}



/* ===== 68ff50  FUN_0068ff50  size=88 ===== */

uint __thiscall FUN_0068ff50(undefined4 param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  if (param_2 < 0x28) {
    uVar1 = param_2 + 0x45U & 0x80000007;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
    }
    iVar2 = FUN_00402830(param_1);
    uVar1 = (int)(uint)*(byte *)(iVar2 + 0x251 +
                                ((int)(param_2 + 0x45 + (param_2 + 0x45 >> 0x1f & 7U)) >> 3)) >>
            ((byte)uVar1 & 0x1f) & 1;
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 68ffb0  FUN_0068ffb0  size=65 ===== */

int FUN_0068ffb0(void)

{
  char cVar1;
  int local_8;
  
  local_8 = 0x27;
  while( true ) {
    if (local_8 < 0) {
      return 0;
    }
    cVar1 = FUN_0068ff50(local_8);
    if (cVar1 != '\0') break;
    local_8 = local_8 + -1;
  }
  return local_8;
}



