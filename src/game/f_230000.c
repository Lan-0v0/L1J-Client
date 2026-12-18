/* ===== 6301e0  FUN_006301e0  size=41 ===== */

undefined4 __thiscall FUN_006301e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = func_0x02de0000(*param_1,param_3);
  FUN_0062cea0(uVar1);
  return param_2;
}



/* ===== 630210  FUN_00630210  size=114 ===== */

undefined4
FUN_00630210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_8;
  
  if (param_4 == (undefined4 *)0x0) {
    local_8 = 0x80004003;
  }
  else {
    *param_4 = 0;
    local_8 = 0x80004002;
    iVar1 = FUN_00632110();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00632130();
      local_8 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2,param_3,param_4);
    }
  }
  return local_8;
}



/* ===== 630290  FUN_00630290  size=78 ===== */

undefined4 __fastcall FUN_00630290(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc7a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00630b50(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6302e0  FUN_006302e0  size=22 ===== */

undefined4 __fastcall FUN_006302e0(undefined4 param_1)

{
  FUN_00630740();
  return param_1;
}



/* ===== 630300  FUN_00630300  size=22 ===== */

undefined4 __fastcall FUN_00630300(undefined4 param_1)

{
  FUN_00630760();
  return param_1;
}



/* ===== 630320  FUN_00630320  size=22 ===== */

undefined4 __fastcall FUN_00630320(undefined4 param_1)

{
  FUN_00630780();
  return param_1;
}



/* ===== 630340  FUN_00630340  size=89 ===== */

undefined4 __fastcall FUN_00630340(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fc7db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006307a0(uVar1);
  FUN_00628210();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6303a0  FUN_006303a0  size=22 ===== */

undefined4 __fastcall FUN_006303a0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 6303c0  FUN_006303c0  size=22 ===== */

undefined4 __fastcall FUN_006303c0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 6303e0  FUN_006303e0  size=22 ===== */

undefined4 __fastcall FUN_006303e0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 630400  FUN_00630400  size=22 ===== */

undefined4 __fastcall FUN_00630400(undefined4 param_1)

{
  FUN_006307c0();
  return param_1;
}



/* ===== 630420  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc808;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630470  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc838;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00632240(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6304c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc868;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00632310(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630510  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc898;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006323c0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630560  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc8c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6305b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc8f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630600  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc928;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630650  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc958;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6306a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc988;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00630960(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6306f0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc9b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630740  FUN_00630740  size=22 ===== */

undefined4 __fastcall FUN_00630740(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 630760  FUN_00630760  size=22 ===== */

undefined4 __fastcall FUN_00630760(undefined4 param_1)

{
  FUN_00624ef0();
  return param_1;
}



/* ===== 630780  FUN_00630780  size=22 ===== */

undefined4 __fastcall FUN_00630780(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 6307a0  FUN_006307a0  size=22 ===== */

undefined4 __fastcall FUN_006307a0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 6307c0  FUN_006307c0  size=22 ===== */

undefined4 __fastcall FUN_006307c0(undefined4 param_1)

{
  FUN_00630880();
  return param_1;
}



/* ===== 6307e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fc9e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00632490(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630830  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fca18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00632830(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 630880  FUN_00630880  size=22 ===== */

undefined4 __fastcall FUN_00630880(undefined4 param_1)

{
  FUN_00624ba0();
  return param_1;
}



/* ===== 6308a0  FUN_006308a0  size=23 ===== */

undefined4 * __fastcall FUN_006308a0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 6308c0  FUN_006308c0  size=16 ===== */

undefined4 __fastcall FUN_006308c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6308d0  FID_conflict:operator!=  size=35 ===== */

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
  
  cVar1 = FUN_006332d0(param_1);
  return cVar1 == '\0';
}



/* ===== 630900  FUN_00630900  size=84 ===== */

undefined4 __thiscall FUN_00630900(undefined4 param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fca48;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  CComPtrBase<>(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 630960  FUN_00630960  size=37 ===== */

void __fastcall FUN_00630960(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 630990  FUN_00630990  size=16 ===== */

undefined4 __fastcall FUN_00630990(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6309a0  FUN_006309a0  size=16 ===== */

undefined4 __fastcall FUN_006309a0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6309b0  FUN_006309b0  size=16 ===== */

undefined4 __fastcall FUN_006309b0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6309c0  FUN_006309c0  size=64 ===== */

undefined4 __thiscall FUN_006309c0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *param_1;
    if (*param_1 != 0) {
      (**(code **)(*(int *)*param_1 + 4))(*param_1);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 630a00  FID_conflict:operator=  size=55 ===== */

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
    FUN_0062a740();
  }
  else {
    ATL::AtlComPtrAssign(param_1,param_2);
  }
  return;
}



/* ===== 630a40  FUN_00630a40  size=45 ===== */

int * __thiscall FUN_00630a40(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = (int)(param_1 + 1);
  uVar1 = FUN_00627460();
  FUN_00632ce0(param_2,uVar1);
  return param_1;
}



/* ===== 630a70  FUN_00630a70  size=37 ===== */

void __fastcall FUN_00630a70(undefined4 *param_1)

{
  FUN_00634440(*param_1,param_1 + 1,0x80);
  return;
}



/* ===== 630aa0  FUN_00630aa0  size=16 ===== */

undefined4 __fastcall FUN_00630aa0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 630ab0  FUN_00630ab0  size=78 ===== */

undefined4 __fastcall FUN_00630ab0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fca78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632f20(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 630b00  FUN_00630b00  size=37 ===== */

void __fastcall FUN_00630b00(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 630b30  FUN_00630b30  size=14 ===== */

undefined4 __fastcall FUN_00630b30(undefined4 param_1)

{
  return param_1;
}



/* ===== 630b40  FUN_00630b40  size=16 ===== */

undefined4 __fastcall FUN_00630b40(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 630b50  FUN_00630b50  size=90 ===== */

int __fastcall FUN_00630b50(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcaa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632c60(uVar1);
  *(undefined4 *)(param_1 + 0x20) = DAT_0070d788;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 630bb0  FUN_00630bb0  size=16 ===== */

code * FUN_00630bb0(void)

{
  return FUN_00633670;
}



/* ===== 630bc0  FUN_00630bc0  size=24 ===== */

void __fastcall FUN_00630bc0(int param_1)

{
  func_0x05e704da(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 630be0  FUN_00630be0  size=70 ===== */

undefined4 __fastcall FUN_00630be0(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = *(int *)(param_1 + 0x18);
  local_c = 0;
  if (iVar1 != 0) {
    local_c = FUN_00630c30(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                           *(undefined4 *)(iVar1 + 0xc));
  }
  return local_c;
}



/* ===== 630c30  FUN_00630c30  size=45 ===== */

void __thiscall FUN_00630c30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x05ea0707(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 4),param_2,param_3,
                  param_4);
  return;
}



/* ===== 630c60  FUN_00630c60  size=59 ===== */

undefined4 FUN_00630c60(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  return 0;
}



/* ===== 630ca0  FUN_00630ca0  size=129 ===== */

undefined4 FUN_00630ca0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  
  local_c = 0x80004003;
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = FUN_0062a740();
    if (iVar1 == 0) {
      *param_3 = 0;
      local_c = 0x80004005;
    }
    else {
      puVar2 = (undefined4 *)FUN_006282a0();
      local_c = (**(code **)*puVar2)(puVar2,param_2,param_3);
    }
  }
  return local_c;
}



/* ===== 630d30  GetTypeInfoCount  size=31 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::GetTypeInfoCount(unsigned int *)
   
   Library: Visual Studio */

long CWnd::XAccessible::GetTypeInfoCount(uint *param_1)

{
  long lVar1;
  undefined4 *in_stack_00000008;
  
  if (in_stack_00000008 == (undefined4 *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *in_stack_00000008 = 1;
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 630d50  FUN_00630d50  size=29 ===== */

void FUN_00630d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00630d70(param_2,param_3,param_4);
  return;
}



/* ===== 630d70  FUN_00630d70  size=42 ===== */

undefined4 FUN_00630d70(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = FUN_00630da0(param_2,param_3);
  }
  else {
    uVar1 = 0x8002000b;
  }
  return uVar1;
}



/* ===== 630da0  FUN_00630da0  size=109 ===== */

undefined4 __thiscall FUN_00630da0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_8;
  
  if (param_3 == (undefined4 *)0x0) {
    local_8 = 0x80004003;
  }
  else {
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) == 0) {
      local_8 = FUN_00630e10(param_2);
    }
    *param_3 = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 0xc));
      local_8 = 0;
    }
  }
  return local_8;
}



/* ===== 630e10  FUN_00630e10  size=1144 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __thiscall FUN_00630e10(undefined4 *param_1,LCID param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ITypeInfo **ppTinfo;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  uint local_178;
  undefined1 *local_174;
  undefined1 *local_170;
  LPCOLESTR local_16c;
  LPCOLESTR local_168;
  undefined4 *local_164;
  int local_160;
  undefined4 local_15c;
  int local_158;
  undefined1 local_154 [8];
  undefined1 local_14c [4];
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_148 [4];
  LPCOLESTR local_144;
  ulong local_140;
  undefined4 local_13c;
  undefined1 *local_138;
  undefined1 local_130 [264];
  uint local_28;
  int local_24;
  ITypeLib *local_20;
  int local_1c;
  CComCritSecLock<ATL::CComCriticalSection> local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcb04;
  local_10 = *unaff_FS_OFFSET;
  local_178 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_164 = param_1;
  local_28 = local_178;
  if ((param_1[3] == 0) || (param_1[5] == 0)) {
    ATL::CComCritSecLock<ATL::CComCriticalSection>::CComCritSecLock<ATL::CComCriticalSection>
              (local_18,(CComCriticalSection *)(PTR_PTR_007a857c + 0x10),false);
    local_8 = 0;
    local_1c = FUN_006343d0();
    if (local_1c < 0) {
      local_8 = 0xffffffff;
      local_158 = local_1c;
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                (local_18);
    }
    else {
      local_1c = -0x7fffbffb;
      if (local_164[3] == 0) {
        local_20 = (ITypeLib *)0x0;
        iVar2 = FID_conflict__AfxIsEqualGUID(&DAT_007a8580,local_164[1]);
        if (((iVar2 == 0) || (*(short *)(local_164 + 2) != -1)) ||
           (*(short *)((int)local_164 + 10) != -1)) {
          local_1c = LoadRegTypeLib((GUID *)local_164[1],*(WORD *)(local_164 + 2),
                                    *(WORD *)((int)local_164 + 10),param_2,&local_20);
        }
        else {
          uVar3 = FUN_00626e40(local_130,0x104);
          local_24 = func_0x02d400e4(uVar3);
          if ((local_24 != 0) && (local_24 != 0x104)) {
            local_13c = FUN_00627460();
            FUN_00628120();
            local_8._0_1_ = 1;
            local_138 = local_130;
            if (local_138 == (undefined1 *)0x0) {
              local_168 = (LPCOLESTR)0x0;
            }
            else {
              iVar2 = func_0x02d4000c(local_138);
              local_140 = iVar2 + 1;
              lVar4 = ATL::AtlMultiply<int>((int *)&local_140,local_140,2);
              if (lVar4 < 0) {
                local_16c = (LPCOLESTR)0x0;
              }
              else {
                if (((int)local_140 < 0x401) && (cVar1 = FUN_00627380(local_140), cVar1 != '\0')) {
                  local_174 = (undefined1 *)&local_178;
                  local_170 = (undefined1 *)&local_178;
                }
                else {
                  local_174 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                              CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::Allocate
                                        (local_148,local_140);
                }
                local_16c = (LPCOLESTR)FUN_00627470(local_174,local_138,local_140 >> 1,local_13c);
              }
              local_168 = local_16c;
            }
            local_144 = local_168;
            if (local_168 == (LPCOLESTR)0x0) {
              local_15c = 0x8007000e;
              local_8 = (uint)local_8._1_3_ << 8;
              ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
              ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_148);
              local_8 = 0xffffffff;
              ATL::CComCritSecLock<ATL::CComCriticalSection>::
              ~CComCritSecLock<ATL::CComCriticalSection>(local_18);
              goto LAB_00631267;
            }
            local_1c = LoadTypeLib(local_168,&local_20);
            local_8 = (uint)local_8._1_3_ << 8;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_148);
          }
        }
        if (-1 < local_1c) {
          FUN_00631810();
          local_8._0_1_ = 2;
          ppTinfo = (ITypeInfo **)FUN_006318f0();
          local_1c = (*local_20->lpVtbl->GetTypeInfoOfGuid)(local_20,(GUID *)*local_164,ppTinfo);
          if (-1 < local_1c) {
            FUN_00631860(local_14c);
            local_8._0_1_ = 3;
            FUN_00631940();
            local_8 = CONCAT31(local_8._1_3_,4);
            uVar3 = FUN_006319c0();
            uVar5 = FUN_00631900(uVar3);
            iVar2 = QueryInterface<>(uVar5,uVar3);
            if (-1 < iVar2) {
              FUN_006335b0(local_154);
            }
            uVar3 = FUN_00631910();
            local_164[3] = uVar3;
            FUN_006316b0(FUN_006315e0,local_164);
            local_8._0_1_ = 3;
            FID_conflict__bad_alloc();
            local_8._0_1_ = 2;
            FID_conflict__bad_alloc();
          }
          (*local_20->lpVtbl->Release)(local_20);
          local_8 = (uint)local_8._1_3_ << 8;
          FID_conflict__bad_alloc();
        }
      }
      else {
        local_1c = 0;
      }
      if ((local_164[3] != 0) && (local_164[5] == 0)) {
        local_1c = FUN_006312e0(local_164[3]);
      }
      local_160 = local_1c;
      local_8 = 0xffffffff;
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                (local_18);
    }
  }
LAB_00631267:
  *unaff_FS_OFFSET = local_10;
  local_178 = 0x631282;
  FUN_006ccf30();
  return;
}



/* ===== 631290  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fcb38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006318c0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6312e0  FUN_006312e0  size=582 ===== */

undefined4 __thiscall FUN_006312e0(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  BSTR pOVar4;
  UINT UVar5;
  uint uVar6;
  int *unaff_FS_OFFSET;
  uint uStack_50;
  uint *local_40;
  uint *local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcb73;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (**(code **)(*param_2 + 0xc))(param_2,&local_1c);
  if (-1 < local_18) {
    local_20 = (uint *)0x0;
    *(uint *)(param_1 + 0x18) = (uint)*(ushort *)(local_1c + 0x2c);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      local_8 = 0;
      uVar1 = *(uint *)(param_1 + 0x18);
      uVar6 = -(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xc);
      local_40 = operator_new__(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_40 == (uint *)0x0) {
        local_40 = (uint *)0x0;
      }
      else {
        *local_40 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_40 + 1,0xc,uVar1,FUN_00631570,FID_conflict__bad_alloc);
        local_40 = local_40 + 1;
      }
      local_20 = local_40;
      local_8 = 0xffffffff;
      if (local_40 == (uint *)0x0) {
        (**(code **)(*param_2 + 0x4c))(param_2,local_1c);
        uVar2 = 0x8007000e;
        goto LAB_0063151f;
      }
    }
    for (local_24 = 0; local_24 < *(int *)(param_1 + 0x18); local_24 = local_24 + 1) {
      iVar3 = (**(code **)(*param_2 + 0x14))(param_2,local_24,&local_28);
      if (-1 < iVar3) {
        FUN_00627dd0();
        local_8 = 3;
        uVar2 = FUN_0062dcb0(0,0,0);
        iVar3 = (**(code **)(*param_2 + 0x30))(param_2,*local_28,uVar2);
        if (-1 < iVar3) {
          uVar2 = FUN_00627e70();
          FUN_00631540(uVar2);
          pOVar4 = (BSTR)FUN_00627e60();
          UVar5 = SysStringLen(pOVar4);
          local_20[local_24 * 3 + 1] = UVar5;
          local_20[local_24 * 3 + 2] = *local_28;
        }
        (**(code **)(*param_2 + 0x50))(param_2,local_28);
        local_8 = 0xffffffff;
        FUN_00625fa0();
      }
    }
    *(uint **)(param_1 + 0x14) = local_20;
    (**(code **)(*param_2 + 0x4c))(param_2,local_1c);
  }
  uVar2 = 0;
LAB_0063151f:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 631540  FUN_00631540  size=43 ===== */

void __thiscall FUN_00631540(int *param_1,int param_2)

{
  if (*param_1 != param_2) {
    SysFreeString((BSTR)*param_1);
    *param_1 = param_2;
  }
  return;
}



/* ===== 631570  FUN_00631570  size=98 ===== */

int __fastcall FUN_00631570(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcb98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00627dd0(uVar1);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6315e0  FUN_006315e0  size=118 ===== */

void FUN_006315e0(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      FID_conflict__vector_deleting_destructor_(3);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



/* ===== 631660  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fcbc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00631990(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6316b0  FUN_006316b0  size=56 ===== */

void __thiscall FUN_006316b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_1 + 4;
  }
  FUN_006316f0(local_c,param_2,param_3);
  return;
}



/* ===== 6316f0  FUN_006316f0  size=261 ===== */

int FUN_006316f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  uint uStack_3c;
  CComCritSecLock<ATL::CComCriticalSection> local_24 [8];
  int local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fcbf8;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == 0) {
    local_1c = -0x7ff8ffa9;
  }
  else {
    local_1c = 0;
    local_18 = (undefined4 *)0x0;
    local_8 = 0;
    local_18 = operator_new(0xc);
    local_8 = 0xffffffff;
    if (local_18 == (undefined4 *)0x0) {
      local_1c = -0x7ff8fff2;
    }
    else {
      *local_18 = param_2;
      local_18[1] = param_3;
      ATL::CComCritSecLock<ATL::CComCriticalSection>::CComCritSecLock<ATL::CComCriticalSection>
                (local_24,(CComCriticalSection *)(param_1 + 0xc),false);
      local_8 = 2;
      local_1c = FUN_006343d0();
      if (local_1c < 0) {
        operator_delete(local_18);
      }
      else {
        local_18[2] = *(undefined4 *)(param_1 + 8);
        *(undefined4 **)(param_1 + 8) = local_18;
      }
      local_8 = 0xffffffff;
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                (local_24);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 631810  FUN_00631810  size=78 ===== */

undefined4 __fastcall FUN_00631810(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcc28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632e20(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631860  FUN_00631860  size=86 ===== */

undefined4 __thiscall FUN_00631860(undefined4 param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcc58;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  CComPtrBase<>(*param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6318c0  FUN_006318c0  size=37 ===== */

void __fastcall FUN_006318c0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 6318f0  FUN_006318f0  size=14 ===== */

undefined4 __fastcall FUN_006318f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 631900  FUN_00631900  size=16 ===== */

undefined4 __fastcall FUN_00631900(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 631910  FUN_00631910  size=33 ===== */

undefined4 __fastcall FUN_00631910(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 631940  FUN_00631940  size=78 ===== */

undefined4 __fastcall FUN_00631940(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcc88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632f00(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631990  FUN_00631990  size=37 ===== */

void __fastcall FUN_00631990(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 6319c0  FUN_006319c0  size=14 ===== */

undefined4 __fastcall FUN_006319c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6319d0  FUN_006319d0  size=37 ===== */

void FUN_006319d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00631a00(param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 631a00  FUN_00631a00  size=271 ===== */

int __thiscall
FUN_00631a00(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  void *_Buf1;
  int iVar2;
  size_t _Size;
  void *_Buf2;
  int local_10;
  int local_8;
  
  local_8 = FUN_00631b10(param_5);
  if (*(int *)(param_1 + 0xc) != 0) {
    local_8 = -0x7fffbffb;
    if ((*(int *)(param_1 + 0x14) != 0) && (param_4 == 1)) {
      iVar1 = FUN_0062cd60(*param_3);
      local_10 = *(int *)(param_1 + 0x18);
      do {
        do {
          local_10 = local_10 + -1;
          if (local_10 < 0) goto LAB_00631add;
        } while (iVar1 != *(int *)(*(int *)(param_1 + 0x14) + 4 + local_10 * 0xc));
        _Size = *(int *)(*(int *)(param_1 + 0x14) + 4 + local_10 * 0xc) << 1;
        _Buf2 = (void *)*param_3;
        _Buf1 = (void *)FUN_00627e60();
        iVar2 = memcmp(_Buf1,_Buf2,_Size);
      } while (iVar2 != 0);
      *param_6 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8 + local_10 * 0xc);
      local_8 = 0;
    }
LAB_00631add:
    if (local_8 < 0) {
      local_8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x28))
                          (*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_6);
    }
  }
  return local_8;
}



/* ===== 631b10  FUN_00631b10  size=58 ===== */

undefined4 __thiscall FUN_00631b10(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    local_8 = FUN_00630e10(param_2);
  }
  return local_8;
}



/* ===== 631b50  FUN_00631b50  size=54 ===== */

void FUN_00631b50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_00631b90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



/* ===== 631b90  FUN_00631b90  size=94 ===== */

undefined4 __thiscall
FUN_00631b90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined2 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 local_8;
  
  local_8 = FUN_00631b10(param_5);
  if (*(int *)(param_1 + 0xc) != 0) {
    local_8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))
                        (*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_6,param_7,param_8,
                         param_9,param_10);
  }
  return local_8;
}



/* ===== 631bf0  FUN_00631bf0  size=78 ===== */

undefined4 __fastcall FUN_00631bf0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fccb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632f40(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631c40  FUN_00631c40  size=14 ===== */

undefined4 __fastcall FUN_00631c40(undefined4 param_1)

{
  return param_1;
}



/* ===== 631c50  FUN_00631c50  size=35 ===== */

bool FUN_00631c50(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00632f60(param_1);
  return cVar1 == '\0';
}



/* ===== 631c80  FUN_00631c80  size=78 ===== */

undefined4 __fastcall FUN_00631c80(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcce8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632f80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631cd0  FUN_00631cd0  size=14 ===== */

undefined4 __fastcall FUN_00631cd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 631ce0  FUN_00631ce0  size=24 ===== */

bool __fastcall FUN_00631ce0(int *param_1)

{
  return *param_1 == 0;
}



/* ===== 631d00  FUN_00631d00  size=64 ===== */

undefined4 __thiscall FUN_00631d00(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *param_1;
    if (*param_1 != 0) {
      (**(code **)(*(int *)*param_1 + 4))(*param_1);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 631d40  FUN_00631d40  size=78 ===== */

undefined4 __fastcall FUN_00631d40(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcd18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632fa0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631d90  FUN_00631d90  size=14 ===== */

undefined4 __fastcall FUN_00631d90(undefined4 param_1)

{
  return param_1;
}



/* ===== 631da0  FUN_00631da0  size=24 ===== */

bool __fastcall FUN_00631da0(int *param_1)

{
  return *param_1 == 0;
}



/* ===== 631dc0  FUN_00631dc0  size=64 ===== */

undefined4 __thiscall FUN_00631dc0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *param_1;
    if (*param_1 != 0) {
      (**(code **)(*(int *)*param_1 + 4))(*param_1);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 631e00  FUN_00631e00  size=78 ===== */

undefined4 __fastcall FUN_00631e00(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcd48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632fc0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631e50  FUN_00631e50  size=16 ===== */

undefined4 __fastcall FUN_00631e50(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 631e60  FUN_00631e60  size=14 ===== */

undefined4 __fastcall FUN_00631e60(undefined4 param_1)

{
  return param_1;
}



/* ===== 631e70  FUN_00631e70  size=78 ===== */

undefined4 __fastcall FUN_00631e70(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcd78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632fe0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631ec0  FUN_00631ec0  size=16 ===== */

undefined4 __fastcall FUN_00631ec0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 631ed0  FUN_00631ed0  size=14 ===== */

undefined4 __fastcall FUN_00631ed0(undefined4 param_1)

{
  return param_1;
}



/* ===== 631ee0  FUN_00631ee0  size=16 ===== */

undefined4 __fastcall FUN_00631ee0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 631ef0  FUN_00631ef0  size=78 ===== */

undefined4 __fastcall FUN_00631ef0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcda8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633000(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 631f40  FID_conflict:operator=  size=55 ===== */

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
    FUN_00633020();
  }
  else {
    ATL::AtlComPtrAssign(param_1,param_2);
  }
  return;
}



/* ===== 631f80  FUN_00631f80  size=16 ===== */

undefined4 __fastcall FUN_00631f80(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 631f90  FID_conflict:operator!=  size=35 ===== */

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
  
  cVar1 = FUN_00633030(param_1);
  return cVar1 == '\0';
}



/* ===== 631fc0  FUN_00631fc0  size=78 ===== */

undefined4 __fastcall FUN_00631fc0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcdd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633050(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632010  FID_conflict:operator=  size=55 ===== */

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
    FUN_00633070();
  }
  else {
    ATL::AtlComPtrAssign(param_1,param_2);
  }
  return;
}



/* ===== 632050  FUN_00632050  size=14 ===== */

undefined4 __fastcall FUN_00632050(undefined4 param_1)

{
  return param_1;
}



/* ===== 632060  FUN_00632060  size=26 ===== */

bool __thiscall FUN_00632060(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 632080  FUN_00632080  size=64 ===== */

undefined4 __thiscall FUN_00632080(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = *param_1;
    if (*param_1 != 0) {
      (**(code **)(*(int *)*param_1 + 4))(*param_1);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 6320c0  FUN_006320c0  size=78 ===== */

undefined4 __fastcall FUN_006320c0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fce08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006330b0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632110  FUN_00632110  size=16 ===== */

undefined4 __fastcall FUN_00632110(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632120  FUN_00632120  size=14 ===== */

undefined4 __fastcall FUN_00632120(undefined4 param_1)

{
  return param_1;
}



/* ===== 632130  FUN_00632130  size=16 ===== */

undefined4 __fastcall FUN_00632130(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632140  Release  size=50 ===== */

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



/* ===== 632180  FUN_00632180  size=108 ===== */

undefined4 __thiscall FUN_00632180(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fce38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629140(uVar1);
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_00725a00,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6321f0  FUN_006321f0  size=78 ===== */

undefined4 __fastcall FUN_006321f0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fce68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006330d0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632240  FUN_00632240  size=37 ===== */

void __fastcall FUN_00632240(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 632270  FUN_00632270  size=16 ===== */

undefined4 __fastcall FUN_00632270(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632280  FUN_00632280  size=14 ===== */

undefined4 __fastcall FUN_00632280(undefined4 param_1)

{
  return param_1;
}



/* ===== 632290  FUN_00632290  size=35 ===== */

bool FUN_00632290(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006330f0(param_1);
  return cVar1 == '\0';
}



/* ===== 6322c0  FUN_006322c0  size=78 ===== */

undefined4 __fastcall FUN_006322c0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fce98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633110(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632310  FUN_00632310  size=37 ===== */

void __fastcall FUN_00632310(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 632340  FUN_00632340  size=16 ===== */

undefined4 __fastcall FUN_00632340(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632350  FUN_00632350  size=14 ===== */

undefined4 __fastcall FUN_00632350(undefined4 param_1)

{
  return param_1;
}



/* ===== 632360  FUN_00632360  size=16 ===== */

undefined4 __fastcall FUN_00632360(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632370  FUN_00632370  size=78 ===== */

undefined4 __fastcall FUN_00632370(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcec8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633130(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6323c0  FUN_006323c0  size=37 ===== */

void __fastcall FUN_006323c0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 6323f0  FUN_006323f0  size=16 ===== */

undefined4 __fastcall FUN_006323f0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632400  FUN_00632400  size=14 ===== */

undefined4 __fastcall FUN_00632400(undefined4 param_1)

{
  return param_1;
}



/* ===== 632410  FUN_00632410  size=16 ===== */

undefined4 __fastcall FUN_00632410(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632420  FUN_00632420  size=108 ===== */

undefined4 __thiscall FUN_00632420(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcef8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633150(uVar1);
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_00725a10,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632490  FUN_00632490  size=37 ===== */

void __fastcall FUN_00632490(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 6324c0  FUN_006324c0  size=16 ===== */

undefined4 __fastcall FUN_006324c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6324d0  FUN_006324d0  size=35 ===== */

bool FUN_006324d0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006331a0(param_1);
  return cVar1 == '\0';
}



/* ===== 632500  FUN_00632500  size=108 ===== */

undefined4 * __fastcall FUN_00632500(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcf28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632920(uVar1);
  local_8 = 0;
  *param_1 = &PTR_QueryInterface_00725a24;
  (**(code **)(*(int *)PTR_PTR_007a857c + 4))();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632570  FUN_00632570  size=18 ===== */

void FUN_00632570(void)

{
  FUN_00632e80();
  return;
}



/* ===== 632590  Release  size=80 ===== */

/* Library Function - Single Match
    public: virtual unsigned long __stdcall CMFCComObject<class
   ATL::CAccessibleProxy>::Release(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

ulong CMFCComObject<ATL::CAccessibleProxy>::Release(void)

{
  ulong uVar1;
  int *in_stack_00000004;
  
  uVar1 = FUN_00632ec0();
  if ((uVar1 == 0) && (in_stack_00000004 != (int *)0x0)) {
    (**(code **)(*in_stack_00000004 + 0x1c))(1);
  }
  return uVar1;
}



/* ===== 6325e0  QueryInterface  size=23 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface(struct
   _GUID const &,void * *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

long CMFCComObject<ATL::CAccessibleProxy>::QueryInterface(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = ATL::CAccessibleProxy::_InternalQueryInterface
                    ((CAccessibleProxy *)param_1,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}



/* ===== 632600  FUN_00632600  size=21 ===== */

undefined4 FUN_00632600(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  return 0;
}



/* ===== 632620  FUN_00632620  size=108 ===== */

undefined4 __thiscall FUN_00632620(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcf58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006321f0(uVar1);
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_0072558c,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632690  FUN_00632690  size=108 ===== */

undefined4 __thiscall FUN_00632690(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcf88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006322c0(uVar1);
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_007258ec,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632700  FUN_00632700  size=108 ===== */

undefined4 __thiscall FUN_00632700(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcfb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632770(uVar1);
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_00725a44,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632770  FUN_00632770  size=78 ===== */

undefined4 __fastcall FUN_00632770(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fcfe8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633330(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6327c0  FUN_006327c0  size=108 ===== */

undefined4 __thiscall FUN_006327c0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd018;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633280(uVar1);
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_0072564c,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632830  FUN_00632830  size=37 ===== */

void __fastcall FUN_00632830(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 632860  FUN_00632860  size=16 ===== */

undefined4 __fastcall FUN_00632860(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 632870  FUN_00632870  size=44 ===== */

void * __thiscall FUN_00632870(void *param_1,uint param_2)

{
  FUN_006328a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6328a0  FUN_006328a0  size=124 ===== */

void __fastcall FUN_006328a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd048;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_QueryInterface_00725a24;
  local_8 = 0;
  param_1[6] = 0xc0000001;
  FUN_0062a250(uVar1);
  (**(code **)(*(int *)PTR_PTR_007a857c + 8))();
  local_8 = 0xffffffff;
  ~_ExceptionPtr_static<>();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 632920  FUN_00632920  size=93 ===== */

undefined4 __fastcall FUN_00632920(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd083;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006331f0(uVar1);
  local_8 = 0;
  FUN_00632980();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632980  FUN_00632980  size=93 ===== */

undefined4 __fastcall FUN_00632980(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd0b3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00629500(uVar1);
  local_8 = 0;
  FUN_00632ad0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6329e0  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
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
  
  puStack_c = &LAB_006fd0d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00632a30(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 632a30  FUN_00632a30  size=103 ===== */

void __fastcall FUN_00632a30(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd108;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
    FUN_00632ab0(uVar1);
  }
  local_8 = 0xffffffff;
  FUN_00632aa0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 632aa0  FUN_00632aa0  size=11 ===== */

void FUN_00632aa0(void)

{
  return;
}



/* ===== 632ab0  FUN_00632ab0  size=23 ===== */

undefined4 __fastcall FUN_00632ab0(undefined4 param_1)

{
  func_0x02da0395(param_1);
  return 0;
}



/* ===== 632ad0  FUN_00632ad0  size=78 ===== */

undefined4 __fastcall FUN_00632ad0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd138;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632b20(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632b20  FUN_00632b20  size=85 ===== */

CComCriticalSection * __fastcall FUN_00632b20(CComCriticalSection *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd168;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  ATL::CComCriticalSection::CComCriticalSection(param_1);
  param_1[0x18] = (CComCriticalSection)0x0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632b80  CComCriticalSection  size=30 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CComCriticalSection::CComCriticalSection(void)
   
   Library: Visual Studio */

CComCriticalSection * __thiscall
ATL::CComCriticalSection::CComCriticalSection(CComCriticalSection *this)

{
  memset(this,0,0x18);
  return this;
}



/* ===== 632ba0  ~_ExceptionPtr_static<>  size=90 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd1a3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FID_conflict__bad_alloc(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_006294a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 632c00  ~_ExceptionPtr_static<>  size=90 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd1d3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  ~_ExceptionPtr_static<>(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_00633d80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 632c60  FUN_00632c60  size=122 ===== */

int __fastcall FUN_00632c60(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd1fb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0062cea0(0);
  FUN_00633440(uVar1);
  FUN_00633450();
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 632ce0  FUN_00632ce0  size=259 ===== */

void __thiscall FUN_00632ce0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = func_0x02db0492(param_2);
    iVar1 = iVar1 + 1;
    FUN_00634480(param_1,iVar1 * 4,param_1 + 1,0x80);
    iVar2 = func_0x02d90ae0(param_3,0,param_2,iVar1,*param_1,iVar1 * 4,0,0);
    bVar4 = iVar2 == 0;
    if (bVar4) {
      iVar2 = func_0x02d80eb1();
      if (iVar2 == 0x7a) {
        uVar3 = func_0x02d90ae0(param_3,0,param_2,iVar1,0,0,0,0);
        FUN_00634480(param_1,uVar3,param_1 + 1,0x80);
        iVar1 = func_0x02d90ae0(param_3,0,param_2,iVar1,*param_1,uVar3,0,0);
        bVar4 = iVar1 == 0;
      }
    }
    if (bVar4) {
      FUN_00632df0();
    }
  }
  return;
}



/* ===== 632df0  FUN_00632df0  size=35 ===== */

void __fastcall FUN_00632df0(undefined4 param_1)

{
  ulong x;
  HRESULT HVar1;
  
  x = func_0x02d80eb1(param_1);
  HVar1 = _HRESULT_FROM_WIN32(x);
  FUN_006275a0(HVar1);
  return;
}



/* ===== 632e20  FUN_00632e20  size=23 ===== */

undefined4 * __fastcall FUN_00632e20(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 632e40  CComPtrBase<>  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: __thiscall ATL::CComPtrBase<struct IShellItem>::CComPtrBase<struct IShellItem>(struct
   IShellItem *)
    protected: __thiscall ATL::CComPtrBase<struct IUnknown>::CComPtrBase<struct IUnknown>(struct
   IUnknown *)
    protected: __thiscall ATL::CComPtrBase<struct IXMLDOMNode>::CComPtrBase<struct
   IXMLDOMNode>(struct IXMLDOMNode *)
    protected: __thiscall ATL::CComPtrBase<struct IXMLDOMNodeList>::CComPtrBase<struct
   IXMLDOMNodeList>(struct IXMLDOMNodeList *)
   
   Library: Visual Studio 2010 Debug */

int * __thiscall CComPtrBase<>(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))(*param_1);
  }
  return param_1;
}



/* ===== 632e80  FUN_00632e80  size=28 ===== */

void __fastcall FUN_00632e80(undefined4 param_1)

{
  FUN_00632ea0(param_1);
  return;
}



/* ===== 632ea0  FUN_00632ea0  size=17 ===== */

void FUN_00632ea0(undefined4 param_1)

{
  func_0x02d90000(param_1);
  return;
}



/* ===== 632ec0  FUN_00632ec0  size=20 ===== */

void __fastcall FUN_00632ec0(undefined4 param_1)

{
  FUN_00632ee0(param_1);
  return;
}



/* ===== 632ee0  FUN_00632ee0  size=17 ===== */

void FUN_00632ee0(undefined4 param_1)

{
  func_0x02d80d29(param_1);
  return;
}



/* ===== 632f00  FUN_00632f00  size=23 ===== */

undefined4 * __fastcall FUN_00632f00(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 632f20  FUN_00632f20  size=23 ===== */

undefined4 * __fastcall FUN_00632f20(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 632f40  FUN_00632f40  size=23 ===== */

undefined4 * __fastcall FUN_00632f40(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 632f60  FUN_00632f60  size=26 ===== */

bool __thiscall FUN_00632f60(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 632f80  FUN_00632f80  size=23 ===== */

undefined4 * __fastcall FUN_00632f80(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 632fa0  FUN_00632fa0  size=23 ===== */

undefined4 * __fastcall FUN_00632fa0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 632fc0  FUN_00632fc0  size=23 ===== */

undefined4 * __fastcall FUN_00632fc0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 632fe0  FUN_00632fe0  size=23 ===== */

undefined4 * __fastcall FUN_00632fe0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633000  FUN_00633000  size=23 ===== */

undefined4 * __fastcall FUN_00633000(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633020  FUN_00633020  size=16 ===== */

undefined4 __fastcall FUN_00633020(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 633030  FUN_00633030  size=26 ===== */

bool __thiscall FUN_00633030(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 633050  FUN_00633050  size=23 ===== */

undefined4 * __fastcall FUN_00633050(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633070  FUN_00633070  size=16 ===== */

undefined4 __fastcall FUN_00633070(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 633080  FID_conflict:operator!=  size=35 ===== */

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
  
  cVar1 = FUN_00632060(param_1);
  return cVar1 == '\0';
}



/* ===== 6330b0  FUN_006330b0  size=23 ===== */

undefined4 * __fastcall FUN_006330b0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 6330d0  FUN_006330d0  size=23 ===== */

undefined4 * __fastcall FUN_006330d0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 6330f0  FUN_006330f0  size=26 ===== */

bool __thiscall FUN_006330f0(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 633110  FUN_00633110  size=23 ===== */

undefined4 * __fastcall FUN_00633110(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633130  FUN_00633130  size=23 ===== */

undefined4 * __fastcall FUN_00633130(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633150  FUN_00633150  size=78 ===== */

undefined4 __fastcall FUN_00633150(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd228;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006334f0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6331a0  FUN_006331a0  size=26 ===== */

bool __thiscall FUN_006331a0(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 6331c0  _InternalQueryInterface  size=36 ===== */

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



/* ===== 6331f0  FUN_006331f0  size=129 ===== */

int __fastcall FUN_006331f0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd25b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006334d0(uVar1);
  FUN_00628210();
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 633280  FUN_00633280  size=78 ===== */

undefined4 __fastcall FUN_00633280(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd288;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00633520(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6332d0  FUN_006332d0  size=26 ===== */

bool __thiscall FUN_006332d0(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 6332f0  CComPtrBase<>  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: __thiscall ATL::CComPtrBase<struct IShellItem>::CComPtrBase<struct IShellItem>(struct
   IShellItem *)
    protected: __thiscall ATL::CComPtrBase<struct IUnknown>::CComPtrBase<struct IUnknown>(struct
   IUnknown *)
    protected: __thiscall ATL::CComPtrBase<struct IXMLDOMNode>::CComPtrBase<struct
   IXMLDOMNode>(struct IXMLDOMNode *)
    protected: __thiscall ATL::CComPtrBase<struct IXMLDOMNodeList>::CComPtrBase<struct
   IXMLDOMNodeList>(struct IXMLDOMNodeList *)
   
   Library: Visual Studio 2010 Debug */

int * __thiscall CComPtrBase<>(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))(*param_1);
  }
  return param_1;
}



/* ===== 633330  FUN_00633330  size=23 ===== */

undefined4 * __fastcall FUN_00633330(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633350  FUN_00633350  size=18 ===== */

void FUN_00633350(void)

{
  FUN_00633370();
  return;
}



/* ===== 633370  FUN_00633370  size=29 ===== */

void __fastcall FUN_00633370(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 4))(*param_1);
  return;
}



/* ===== 633390  FUN_00633390  size=18 ===== */

void FUN_00633390(void)

{
  FUN_006333b0();
  return;
}



/* ===== 6333b0  FUN_006333b0  size=29 ===== */

void __fastcall FUN_006333b0(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 8))(*param_1);
  return;
}



/* ===== 6333d0  FUN_006333d0  size=26 ===== */

void FUN_006333d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006333f0(param_2,param_3);
  return;
}



/* ===== 6333f0  FUN_006333f0  size=38 ===== */

void __thiscall FUN_006333f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)**(undefined4 **)*param_1)(*param_1,param_2,param_3);
  return;
}



/* ===== 633420  FUN_00633420  size=17 ===== */

undefined4 __fastcall FUN_00633420(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



/* ===== 633440  FUN_00633440  size=14 ===== */

undefined4 __fastcall FUN_00633440(undefined4 param_1)

{
  return param_1;
}



/* ===== 633450  FUN_00633450  size=81 ===== */

undefined4 __fastcall FUN_00633450(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd2bb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006334b0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6334b0  FUN_006334b0  size=23 ===== */

undefined4 * __fastcall FUN_006334b0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 6334d0  FUN_006334d0  size=22 ===== */

undefined4 __fastcall FUN_006334d0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 6334f0  FUN_006334f0  size=23 ===== */

undefined4 * __fastcall FUN_006334f0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633510  _GetEntries  size=10 ===== */

/* Library Function - Single Match
    public: static struct ATL::_ATL_INTMAP_ENTRY const * __stdcall
   ATL::CAccessibleProxy::_GetEntries(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

_ATL_INTMAP_ENTRY * ATL::CAccessibleProxy::_GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)&PTR_DAT_00725a54;
}



/* ===== 633520  FUN_00633520  size=23 ===== */

undefined4 * __fastcall FUN_00633520(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 633540  FUN_00633540  size=28 ===== */

undefined2 * __thiscall FUN_00633540(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  return param_1;
}



/* ===== 633560  FUN_00633560  size=44 ===== */

void * __thiscall FUN_00633560(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 633590  QueryInterface<>  size=29 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface<struct
   IAccessibleProxy>(struct IAccessibleProxy * *)
    public: long __stdcall IUnknown::QueryInterface<struct IAccessor>(struct IAccessor * *)
    public: long __stdcall IUnknown::QueryInterface<struct IColumnsInfo>(struct IColumnsInfo * *)
    public: long __stdcall IUnknown::QueryInterface<struct IHTMLDocument2>(struct IHTMLDocument2 *
   *)
     8 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void QueryInterface<>(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_1,&DAT_00725a6c,param_2);
  return;
}



/* ===== 6335b0  FUN_006335b0  size=70 ===== */

void __fastcall FUN_006335b0(IUnknown **param_1)

{
  char cVar1;
  undefined4 uVar2;
  IUnknown *pIVar3;
  _GUID *p_Var4;
  
  uVar2 = FUN_00634760();
  cVar1 = FUN_00634580(uVar2);
  if (cVar1 == '\0') {
    p_Var4 = (_GUID *)&DAT_00725a7c;
    pIVar3 = (IUnknown *)FUN_00634760();
    ATL::AtlComQIPtrAssign(param_1,pIVar3,p_Var4);
  }
  else {
    FUN_00633660();
  }
  return;
}



/* ===== 633600  AtlComQIPtrAssign  size=89 ===== */

/* Library Function - Single Match
    struct IUnknown * __stdcall ATL::AtlComQIPtrAssign(struct IUnknown * *,struct IUnknown *,struct
   _GUID const &)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

IUnknown * ATL::AtlComQIPtrAssign(IUnknown **param_1,IUnknown *param_2,_GUID *param_3)

{
  IUnknown *pIVar1;
  
  if (param_1 == (IUnknown **)0x0) {
    pIVar1 = (IUnknown *)0x0;
  }
  else {
    pIVar1 = *param_1;
    *param_1 = (IUnknown *)0x0;
    if (param_2 != (IUnknown *)0x0) {
      (*param_2->lpVtbl->QueryInterface)(param_2,param_3,param_1);
    }
    if (pIVar1 != (IUnknown *)0x0) {
      (*pIVar1->lpVtbl->Release)(pIVar1);
    }
    pIVar1 = *param_1;
  }
  return pIVar1;
}



/* ===== 633660  FUN_00633660  size=16 ===== */

undefined4 __fastcall FUN_00633660(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 633670  FUN_00633670  size=358 ===== */

undefined4 FUN_00633670(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_30 [36];
  int *local_c;
  undefined4 local_8;
  
  local_c = param_1;
  FUN_006337e0(param_1[1],param_2,param_3,param_4,1);
  iVar1 = local_c[6];
  local_c[6] = (int)local_30;
  iVar2 = (**(code **)*local_c)(local_c[1],param_2,param_3,param_4,&local_8,0);
  if (iVar2 == 0) {
    if (param_2 == 0x82) {
      iVar2 = FUN_00627300(local_c[1],0xfffffffc);
      local_8 = FUN_00630c30(0x82,param_3,param_4);
      if (local_c[8] != DAT_0070d788) {
        iVar3 = FUN_00627300(local_c[1],0xfffffffc);
        if (iVar3 == iVar2) {
          FUN_006272e0(local_c[1],0xfffffffc,local_c[8]);
        }
      }
      local_c[7] = local_c[7] | 1;
    }
    else {
      local_8 = FUN_00630c30(param_2,param_3,param_4);
    }
  }
  if (((local_c[7] & 1U) == 0) || (iVar1 != 0)) {
    local_c[6] = iVar1;
  }
  else {
    iVar1 = local_c[1];
    local_c[1] = 0;
    local_c[7] = local_c[7] & 0xfffffffe;
    local_c[6] = 0;
    (**(code **)(*local_c + 0xc))(iVar1);
  }
  return local_8;
}



/* ===== 6337e0  FUN_006337e0  size=100 ===== */

undefined4 * __thiscall
FUN_006337e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  param_1[7] = 0x24;
  param_1[8] = param_6;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  return param_1;
}



/* ===== 633850  FUN_00633850  size=133 ===== */

undefined4 __thiscall FUN_00633850(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  uVar1 = (**(code **)(*param_1 + 8))(param_1);
  iVar2 = FUN_006338e0(uVar1,piVar3);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_006339b0();
    iVar2 = FUN_006272e0(param_2,0xfffffffc,uVar1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      param_1[8] = iVar2;
      param_1[1] = param_2;
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ===== 6338e0  FUN_006338e0  size=32 ===== */

void FUN_006338e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00633900(param_1,param_2);
  return;
}



/* ===== 633900  FUN_00633900  size=74 ===== */

undefined4 __thiscall FUN_00633900(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_006339a0(0xd);
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_00633950(param_2,param_3);
  return uVar2;
}



/* ===== 633950  FUN_00633950  size=79 ===== */

undefined4 __thiscall FUN_00633950(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_1 = 0x42444c7;
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 2) = 0xe9;
  *(int *)((int)param_1 + 9) = param_2 - ((int)param_1 + 0xd);
  uVar1 = func_0x02db03ac(param_1,0xd);
  func_0x02db03b4(uVar1);
  return 1;
}



/* ===== 6339a0  FUN_006339a0  size=10 ===== */

void FUN_006339a0(void)

{
  thunk_FUN_006e5dd2();
  return;
}



/* ===== 6339b0  FUN_006339b0  size=22 ===== */

void __fastcall FUN_006339b0(undefined4 param_1)

{
  FUN_006339d0(param_1);
  return;
}



/* ===== 6339d0  FUN_006339d0  size=21 ===== */

void __fastcall FUN_006339d0(undefined4 param_1)

{
  FUN_006339f0(param_1);
  return;
}



/* ===== 6339f0  FUN_006339f0  size=14 ===== */

undefined4 __fastcall FUN_006339f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 633a00  FUN_00633a00  size=144 ===== */

undefined4 __thiscall FUN_00633a00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar1 = FUN_006339b0();
  iVar2 = FUN_00627300(*(undefined4 *)(param_1 + 4),0xfffffffc);
  local_8 = 0;
  if ((param_2 != 0) || (iVar1 == iVar2)) {
    iVar1 = FUN_006272e0(*(undefined4 *)(param_1 + 4),0xfffffffc,*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = DAT_0070d788;
      local_8 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return local_8;
}



/* ===== 633a90  FUN_00633a90  size=334 ===== */

int FUN_00633a90(undefined4 *param_1)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int *local_2c;
  int local_1c;
  int *local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd2e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_1c = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    local_1c = -0x7ff8fff2;
    local_8 = 0;
    pvVar1 = operator_new(0x4c);
    if (pvVar1 == (void *)0x0) {
      local_2c = (int *)0x0;
    }
    else {
      local_2c = (int *)FUN_00634770(0);
    }
    local_18 = local_2c;
    local_8 = 0xffffffff;
    if (local_2c != (int *)0x0) {
      FUN_00628f50(0);
      FUN_00628f60();
      local_1c = FUN_00634670();
      if (-1 < local_1c) {
        local_1c = FUN_006295b0();
      }
      if (-1 < local_1c) {
        local_1c = FUN_00628f40();
      }
      FUN_00628f70();
      if (local_1c != 0) {
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))(1);
        }
        local_18 = (int *)0x0;
      }
    }
    *param_1 = local_18;
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 633bf0  FUN_00633bf0  size=334 ===== */

int FUN_00633bf0(undefined4 *param_1)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int *local_2c;
  int local_1c;
  int *local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd300;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_1c = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    local_1c = -0x7ff8fff2;
    local_8 = 0;
    pvVar1 = operator_new(0x4c);
    if (pvVar1 == (void *)0x0) {
      local_2c = (int *)0x0;
    }
    else {
      local_2c = (int *)FUN_00635610(0);
    }
    local_18 = local_2c;
    local_8 = 0xffffffff;
    if (local_2c != (int *)0x0) {
      FUN_00628f50(0);
      FUN_00628f60();
      local_1c = FUN_00634670();
      if (-1 < local_1c) {
        local_1c = FUN_006295b0();
      }
      if (-1 < local_1c) {
        local_1c = FUN_00628f40();
      }
      FUN_00628f70();
      if (local_1c != 0) {
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))(1);
        }
        local_18 = (int *)0x0;
      }
    }
    *param_1 = local_18;
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 633d50  FUN_00633d50  size=39 ===== */

void __thiscall FUN_00633d50(undefined4 *param_1,undefined4 param_2)

{
  (*(code *)**(undefined4 **)*param_1)(*param_1,&DAT_0072557c,param_2);
  return;
}



/* ===== 633d80  FUN_00633d80  size=157 ===== */

void __fastcall FUN_00633d80(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd32b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  if ((*(uint *)(param_1 + 0x14) & 2) != 0) {
    for (local_14 = *(int *)(param_1 + 8); local_14 != *(int *)(param_1 + 0xc);
        local_14 = local_14 + 4) {
      FUN_00635c10(local_14);
    }
    operator_delete__(*(void **)(param_1 + 8));
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 633e20  FUN_00633e20  size=326 ===== */

uint FUN_00633e20(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint local_1c;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == 0) {
    local_c = 0x80070057;
  }
  else if ((param_3 == 0) || ((param_2 != 1 && (param_4 == (uint *)0x0)))) {
    local_c = 0x80004003;
  }
  else if (((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
          (*(int *)(param_1 + 0x10) == 0)) {
    local_c = 0x80004005;
  }
  else {
    local_1c = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10) >> 2;
    local_c = (uint)(local_1c < param_2);
    if (param_2 < local_1c) {
      local_1c = param_2;
    }
    local_10 = local_1c;
    if (param_4 != (uint *)0x0) {
      *param_4 = local_1c;
    }
    local_8 = param_3;
    while (local_10 != 0) {
      uVar1 = FUN_00635b90(local_8,*(undefined4 *)(param_1 + 0x10));
      if ((int)uVar1 < 0) {
        for (; param_3 < local_8; param_3 = param_3 + 4) {
          FUN_00635c10(param_3);
        }
        if (param_4 == (uint *)0x0) {
          return uVar1;
        }
        *param_4 = 0;
        return uVar1;
      }
      local_8 = local_8 + 4;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 4;
      local_10 = local_10 - 1;
    }
  }
  return local_c;
}



/* ===== 633f70  FUN_00633f70  size=102 ===== */

uint FUN_00633f70(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 local_10;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    local_10 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10) >> 2;
    if (param_2 <= local_10) {
      local_10 = param_2;
    }
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + local_10 * 4;
    uVar1 = (uint)(param_2 != local_10);
  }
  return uVar1;
}



/* ===== 633fe0  FUN_00633fe0  size=335 ===== */

int FUN_00633fe0(int param_1,void **param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  bool bVar3;
  undefined4 uVar4;
  CAccessibleProxy *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd369;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = -0x7fffbffd;
  if (param_2 != (void **)0x0) {
    *param_2 = (void *)0x0;
    local_14 = FUN_00635c30(&local_18);
    if (-1 < local_14) {
      bVar3 = (*(uint *)(param_1 + 0x14) & 2) != 0;
      if (bVar3) {
        FUN_00630900(param_1);
        local_8 = 0;
      }
      uVar4 = 0;
      uVar2 = FUN_0062a740(0,uVar1);
      local_14 = FUN_00634130(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar2,
                              uVar4);
      local_8 = 0xffffffff;
      if (bVar3) {
        FID_conflict__bad_alloc();
      }
      if (-1 < local_14) {
        *(undefined4 *)(local_18 + 0x10) = *(undefined4 *)(param_1 + 0x10);
        local_14 = ATL::CAccessibleProxy::_InternalQueryInterface
                             (local_18,(_GUID *)&DAT_007259a4,param_2);
      }
      if ((local_14 < 0) && (local_18 != (CAccessibleProxy *)0x0)) {
        (**(code **)(*(int *)local_18 + 0x1c))(1);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 634130  FUN_00634130  size=457 ===== */

int __thiscall FUN_00634130(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  longlong lVar1;
  void *pvVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  uint local_20;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd390;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_5 == 3) {
    local_8 = 0;
    lVar1 = (ulonglong)(uint)(param_3 - param_2 >> 2) * 4;
    pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(void **)(param_1 + 8) = pvVar2;
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = -0x7ff8fff2;
      goto LAB_006342f2;
    }
    for (local_18 = param_2; local_18 != param_3; local_18 = local_18 + 4) {
      FUN_00635c00(*(undefined4 *)(param_1 + 0x10));
      iVar3 = FUN_00635b90(*(undefined4 *)(param_1 + 0x10),local_18);
      if (iVar3 < 0) {
        local_20 = *(uint *)(param_1 + 8);
        while (local_20 < *(uint *)(param_1 + 0x10)) {
          FUN_00635c10(local_20);
          local_20 = local_20 + 4;
        }
        operator_delete__(*(void **)(param_1 + 8));
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
        goto LAB_006342f2;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 4;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 8) + (param_3 - param_2 >> 2) * 4;
  }
  else {
    *(int *)(param_1 + 8) = param_2;
    *(int *)(param_1 + 0xc) = param_3;
  }
  FID_conflict_operator_(param_4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 0x14) = param_5;
  iVar3 = 0;
LAB_006342f2:
  *unaff_FS_OFFSET = local_10;
  return iVar3;
}



/* ===== 634310  AtlAdd<>  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    long __cdecl ATL::AtlAdd<unsigned int>(unsigned int *,unsigned int,unsigned int)
    long __cdecl ATL::AtlAdd<unsigned long>(unsigned long *,unsigned long,unsigned long)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

undefined4 AtlAdd<>(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (-param_2 - 1U < param_3) {
    uVar1 = 0x80070057;
  }
  else {
    *param_1 = param_2 + param_3;
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 634340  QueryInterface<>  size=29 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface<struct
   IAccessibleProxy>(struct IAccessibleProxy * *)
    public: long __stdcall IUnknown::QueryInterface<struct IAccessor>(struct IAccessor * *)
    public: long __stdcall IUnknown::QueryInterface<struct IColumnsInfo>(struct IColumnsInfo * *)
    public: long __stdcall IUnknown::QueryInterface<struct IHTMLDocument2>(struct IHTMLDocument2 *
   *)
     8 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void QueryInterface<>(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_1,&DAT_0072545c,param_2);
  return;
}



/* ===== 634360  CComCritSecLock<ATL::CComCriticalSection>  size=67 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::CComCritSecLock<class
   ATL::CComCriticalSection>(class ATL::CComCriticalSection &,bool)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

CComCritSecLock<ATL::CComCriticalSection> * __thiscall
ATL::CComCritSecLock<ATL::CComCriticalSection>::CComCritSecLock<ATL::CComCriticalSection>
          (CComCritSecLock<ATL::CComCriticalSection> *this,CComCriticalSection *param_1,bool param_2
          )

{
  int iVar1;
  
  *(CComCriticalSection **)this = param_1;
  this[4] = (CComCritSecLock<ATL::CComCriticalSection>)0x0;
  if (param_2) {
    iVar1 = FUN_006343d0();
    if (iVar1 < 0) {
      FUN_006275a0(iVar1);
    }
  }
  return this;
}



/* ===== 6343b0  ~CComCritSecLock<ATL::CComCriticalSection>  size=30 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::~CComCritSecLock<class
   ATL::CComCriticalSection>(void)
   
   Library: Visual Studio */

void __thiscall
ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
          (CComCritSecLock<ATL::CComCriticalSection> *this)

{
  if (this[4] != (CComCritSecLock<ATL::CComCriticalSection>)0x0) {
    FUN_00635f90();
  }
  return;
}



/* ===== 6343d0  FUN_006343d0  size=46 ===== */

int __fastcall FUN_006343d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00634400();
  if (-1 < iVar1) {
    *(undefined1 *)(param_1 + 4) = 1;
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 634400  FUN_00634400  size=23 ===== */

undefined4 __fastcall FUN_00634400(LPCRITICAL_SECTION param_1)

{
  EnterCriticalSection(param_1);
  return 0;
}



/* ===== 634420  QueryInterface<>  size=29 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface<struct
   IAccessibleProxy>(struct IAccessibleProxy * *)
    public: long __stdcall IUnknown::QueryInterface<struct IAccessor>(struct IAccessor * *)
    public: long __stdcall IUnknown::QueryInterface<struct IColumnsInfo>(struct IColumnsInfo * *)
    public: long __stdcall IUnknown::QueryInterface<struct IHTMLDocument2>(struct IHTMLDocument2 *
   *)
     8 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void QueryInterface<>(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_1,&DAT_0072562c,param_2);
  return;
}



/* ===== 634440  FUN_00634440  size=26 ===== */

void FUN_00634440(void *param_1,void *param_2)

{
  if (param_1 != param_2) {
    free(param_1);
  }
  return;
}



/* ===== 634460  FUN_00634460  size=8 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static void * __cdecl ATL::CSimpleArray<class CDHtmlControlSink *,class
   ATL::CSimpleArrayEqualHelper<class CDHtmlControlSink *> >::Wrapper::operator new<class
   CDHtmlControlSink *>(unsigned int,class CDHtmlControlSink * *)
    public: static void * __cdecl ATL::CSimpleArray<class CDHtmlElementEventSink *,class
   ATL::CSimpleArrayEqualHelper<class CDHtmlElementEventSink *> >::Wrapper::operator new<class
   CDHtmlElementEventSink *>(unsigned int,class CDHtmlElementEventSink * *)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

undefined4 FUN_00634460(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ===== 634470  FUN_00634470  size=5 ===== */

void FUN_00634470(void)

{
  return;
}



/* ===== 634480  FUN_00634480  size=255 ===== */

void FUN_00634480(int *param_1,size_t param_2,int param_3,int param_4)

{
  void *pvVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_006275a0(0x80070057);
  }
  if ((int)param_2 < 0) {
    FUN_006275a0(0x80070057);
  }
  if (param_3 == 0) {
    FUN_006275a0(0x80070057);
  }
  if (*param_1 == param_3) {
    if (param_4 < (int)param_2) {
      pvVar1 = calloc(param_2,1);
      *param_1 = (int)pvVar1;
    }
    else {
      *param_1 = param_3;
    }
  }
  else if (param_4 < (int)param_2) {
    pvVar1 = _recalloc((void *)*param_1,param_2,1);
    if (pvVar1 == (void *)0x0) {
      FUN_006275a0(0x8007000e);
    }
    *param_1 = (int)pvVar1;
  }
  else {
    free((void *)*param_1);
    *param_1 = param_3;
  }
  if (*param_1 == 0) {
    FUN_006275a0(0x8007000e);
  }
  return;
}



/* ===== 634580  FUN_00634580  size=234 ===== */

undefined1 __thiscall FUN_00634580(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd3c0;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((*param_1 == 0) && (param_2 == (undefined4 *)0x0)) {
    uVar1 = 1;
  }
  else if ((*param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else {
    FUN_00628210(uVar2);
    local_8 = 0;
    FUN_00628210();
    local_8._0_1_ = 1;
    uVar3 = FUN_00628290();
    (*(code *)**(undefined4 **)*param_1)(*param_1,&DAT_00716f74,uVar3);
    uVar3 = FUN_00628290();
    (**(code **)*param_2)(param_2,&DAT_00716f74,uVar3);
    uVar3 = FUN_0062a740();
    uVar1 = FUN_0062a780(uVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    FID_conflict__bad_alloc();
    local_8 = 0xffffffff;
    FID_conflict__bad_alloc();
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 634670  FUN_00634670  size=22 ===== */

void __fastcall FUN_00634670(undefined4 param_1)

{
  FUN_00634690(param_1);
  return;
}



/* ===== 634690  FUN_00634690  size=40 ===== */

int __fastcall FUN_00634690(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_006346c0();
  if (-1 < iVar1) {
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return iVar1;
}



/* ===== 6346c0  FUN_006346c0  size=115 ===== */

undefined4 __fastcall FUN_006346c0(undefined4 param_1)

{
  int *unaff_FS_OFFSET;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x751938;
  *unaff_FS_OFFSET = (int)&local_14;
  local_8 = 0;
  func_0x02da00c9(param_1);
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ===== 634760  FUN_00634760  size=16 ===== */

undefined4 __fastcall FUN_00634760(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 634770  FUN_00634770  size=118 ===== */

undefined4 * __fastcall FUN_00634770(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd3e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006347f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00725ad4;
  param_1[9] = &PTR_FUN_00725a94;
  (**(code **)(*(int *)PTR_PTR_007a857c + 4))();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6347f0  FUN_006347f0  size=119 ===== */

undefined4 __fastcall FUN_006347f0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd42e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632980(uVar1);
  local_8 = 0;
  FUN_006349e0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00624f10();
  FUN_00629140();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 634870  FUN_00634870  size=15 ===== */

undefined4 FUN_00634870(void)

{
  return 0;
}



/* ===== 634880  FUN_00634880  size=94 ===== */

undefined4 FUN_00634880(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  char *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    if (*(int *)(param_1 + -0x20) == 0) {
      uVar6 = 0;
      FUN_00634900(0);
      uVar4 = 0;
      puVar3 = &DAT_00cf0000;
      pcVar2 = s_AXWIN_Frame_Window_00725ae4;
      uVar1 = extraout_ECX;
      uVar5 = extraout_var;
      FUN_006348e0(0);
      FUN_00634af0(0,uVar1,pcVar2,puVar3,uVar4,uVar5,uVar6);
    }
    *param_2 = *(undefined4 *)(param_1 + -0x20);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 6348e0  FUN_006348e0  size=24 ===== */

undefined4 * __thiscall FUN_006348e0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}



/* ===== 634900  FUN_00634900  size=24 ===== */

undefined4 * __thiscall FUN_00634900(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}



/* ===== 634920  FUN_00634920  size=9 ===== */

undefined4 FUN_00634920(void)

{
  return 0;
}



/* ===== 634930  FUN_00634930  size=9 ===== */

undefined4 FUN_00634930(void)

{
  return 0;
}



/* ===== 634940  FUN_00634940  size=12 ===== */

undefined4 FUN_00634940(void)

{
  return 0x800401a1;
}



/* ===== 634950  FUN_00634950  size=9 ===== */

undefined4 FUN_00634950(void)

{
  return 0;
}



/* ===== 634960  FUN_00634960  size=24 ===== */

undefined4 FUN_00634960(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  return 0;
}



/* ===== 634980  FUN_00634980  size=9 ===== */

undefined4 FUN_00634980(void)

{
  return 0;
}



/* ===== 634990  FUN_00634990  size=9 ===== */

undefined4 FUN_00634990(void)

{
  return 0;
}



/* ===== 6349a0  FUN_006349a0  size=9 ===== */

undefined4 FUN_006349a0(void)

{
  return 0;
}



/* ===== 6349b0  FUN_006349b0  size=9 ===== */

undefined4 FUN_006349b0(void)

{
  return 0;
}



/* ===== 6349c0  FUN_006349c0  size=9 ===== */

undefined4 FUN_006349c0(void)

{
  return 0;
}



/* ===== 6349d0  FUN_006349d0  size=12 ===== */

undefined4 FUN_006349d0(void)

{
  return 1;
}



/* ===== 6349e0  FUN_006349e0  size=78 ===== */

undefined4 __fastcall FUN_006349e0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd458;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00630b50(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 634a30  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fd488;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 634a80  FUN_00634a80  size=105 ===== */

void __fastcall FUN_00634a80(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fd4ce;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__bad_alloc(uVar1,param_1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  ~_ExceptionPtr_static<>();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 634af0  FUN_00634af0  size=151 ===== */

void __thiscall
FUN_00634af0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_00634e60();
  if (*(int *)(iVar2 + 0x30) == 0) {
    uVar3 = FUN_00634bc0();
    iVar2 = FUN_00634e60();
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
  }
  param_1 = param_1 + 0x20;
  FUN_00634e60(param_1);
  uVar1 = FUN_00634b90(param_1);
  uVar3 = FUN_00634e80(param_5);
  uVar4 = FUN_00634ea0(param_6);
  if (param_4 == 0) {
    param_4 = FUN_00634e70();
  }
  FUN_00635410(param_2,param_3,param_4,uVar3,uVar4,param_7,uVar1,param_8);
  return;
}



/* ===== 634b90  FUN_00634b90  size=36 ===== */

void __thiscall FUN_00634b90(undefined4 param_1,undefined4 param_2)

{
  FUN_00634bd0(&DAT_009e4340,&DAT_009e4308,param_1,param_2);
  return;
}



/* ===== 634bc0  FUN_00634bc0  size=7 ===== */

undefined4 FUN_00634bc0(void)

{
  return 0;
}



/* ===== 634bd0  FUN_00634bd0  size=39 ===== */

void __thiscall
FUN_00634bd0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_00634f40(param_3,param_2,param_4,param_5,param_1 >> 0x18);
  return;
}



/* ===== 634c00  FUN_00634c00  size=13 ===== */

void FUN_00634c00(void)

{
  return;
}



/* ===== 634c10  FID_conflict:operator=  size=55 ===== */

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
    FUN_00628cb0();
  }
  else {
    ATL::AtlComPtrAssign(param_1,param_2);
  }
  return;
}



/* ===== 634c50  FUN_00634c50  size=18 ===== */

void FUN_00634c50(void)

{
  FUN_00632e80();
  return;
}



/* ===== 634c70  FUN_00634c70  size=83 ===== */

int FUN_00634c70(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00632ec0();
  if ((iVar1 == 0) && ((int *)(param_1 + -0x24) != (int *)0x0)) {
    (**(code **)(*(int *)(param_1 + -0x24) + 4))(1);
  }
  return iVar1;
}



/* ===== 634cd0  FUN_00634cd0  size=26 ===== */

void FUN_00634cd0(int param_1,_GUID *param_2,void **param_3)

{
  ATL::CAccessibleProxy::_InternalQueryInterface
            ((CAccessibleProxy *)(param_1 + -0x24),param_2,param_3);
  return;
}



/* ===== 634cf0  _InternalQueryInterface  size=36 ===== */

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



/* ===== 634d20  _GetEntries  size=10 ===== */

/* Library Function - Single Match
    public: static struct ATL::_ATL_INTMAP_ENTRY const * __stdcall
   ATL::CAccessibleProxy::_GetEntries(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

_ATL_INTMAP_ENTRY * ATL::CAccessibleProxy::_GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)&PTR_DAT_00725af8;
}



/* ===== 634d30  FUN_00634d30  size=44 ===== */

void * __thiscall FUN_00634d30(void *param_1,uint param_2)

{
  FUN_00634d60();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 634d60  FUN_00634d60  size=130 ===== */

void __fastcall FUN_00634d60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd4f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00725ad4;
  param_1[9] = &PTR_FUN_00725a94;
  local_8 = 0;
  param_1[10] = 0xc0000001;
  FUN_00634df0(uVar1);
  (**(code **)(*(int *)PTR_PTR_007a857c + 8))();
  local_8 = 0xffffffff;
  FUN_00634a80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 634df0  FUN_00634df0  size=39 ===== */

void __fastcall FUN_00634df0(int param_1)

{
  Release();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00630bc0();
  }
  return;
}



/* ===== 634e20  Release  size=50 ===== */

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



/* ===== 634e60  FUN_00634e60  size=10 ===== */

undefined * FUN_00634e60(void)

{
  return &DAT_00771778;
}



/* ===== 634e70  FUN_00634e70  size=7 ===== */

undefined4 FUN_00634e70(void)

{
  return 0;
}



/* ===== 634e80  FUN_00634e80  size=17 ===== */

void FUN_00634e80(undefined4 param_1)

{
  FUN_00634f10(param_1);
  return;
}



/* ===== 634ea0  FUN_00634ea0  size=17 ===== */

void FUN_00634ea0(undefined4 param_1)

{
  FUN_00634f30(param_1);
  return;
}



/* ===== 634ec0  FID_conflict:operator!=  size=35 ===== */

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
  
  cVar1 = FUN_00634ef0(param_1);
  return cVar1 == '\0';
}



/* ===== 634ef0  FUN_00634ef0  size=26 ===== */

bool __thiscall FUN_00634ef0(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 634f10  FUN_00634f10  size=32 ===== */

int FUN_00634f10(int param_1)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0x56000000;
  }
  else {
    local_8 = param_1;
  }
  return local_8;
}



/* ===== 634f30  FUN_00634f30  size=15 ===== */

uint FUN_00634f30(uint param_1)

{
  return -(uint)(param_1 != 0) & param_1;
}



/* ===== 634f40  FUN_00634f40  size=605 ===== */

undefined2 FUN_00634f40(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_88;
  undefined4 local_7c [12];
  undefined4 local_4c;
  undefined4 local_48 [12];
  CComCritSecLock<ATL::CComCriticalSection> local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd528;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined4 *)0x0)) ||
     (param_4 == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else {
    if (*(short *)(param_3 + 0x10) == 0) {
      ATL::CComCritSecLock<ATL::CComCriticalSection>::CComCritSecLock<ATL::CComCriticalSection>
                (local_18,(CComCriticalSection *)(param_2 + 4),false);
      local_8 = 0;
      iVar3 = FUN_006343d0(uVar2);
      if (iVar3 < 0) {
        local_8 = 0xffffffff;
        ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                  (local_18);
        uVar1 = 0;
        goto LAB_0063518c;
      }
      if (*(short *)(param_3 + 0x10) == 0) {
        if (param_3[0xc] == 0) {
          if (param_3[0xf] == 0) {
            local_88 = *(undefined4 *)(param_1 + 8);
          }
          else {
            local_88 = 0;
          }
          uVar4 = FUN_006351e0(local_88,param_3[0xe]);
          param_3[7] = uVar4;
        }
        else {
          local_4c = param_3[10];
          uVar4 = param_3[2];
          local_7c[0] = 0x30;
          iVar3 = FUN_006351a0(0,param_3[0xc],local_7c);
          if (iVar3 == 0) {
            iVar3 = FUN_006351a0(*(undefined4 *)(param_1 + 4),param_3[0xc],local_7c);
            if (iVar3 == 0) {
              local_8 = 0xffffffff;
              ATL::CComCritSecLock<ATL::CComCriticalSection>::
              ~CComCritSecLock<ATL::CComCriticalSection>(local_18);
              uVar1 = 0;
              goto LAB_0063518c;
            }
          }
          puVar5 = local_7c;
          puVar6 = param_3;
          for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          param_3[0xd] = param_3[2];
          param_3[10] = local_4c;
          param_3[2] = uVar4;
        }
        param_3[5] = *(undefined4 *)(param_1 + 4);
        param_3[1] = param_3[1] & 0xffffbfff;
        if (param_3[10] == 0) {
          FUN_006351c0((int)param_3 + 0x42,0x25,param_3);
          param_3[10] = (int)param_3 + 0x42;
        }
        puVar5 = param_3;
        puVar6 = local_48;
        for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        uVar1 = FUN_006351a0(param_3[5],param_3[10],local_48);
        *(undefined2 *)(param_3 + 0x10) = uVar1;
        if (*(short *)(param_3 + 0x10) == 0) {
          uVar1 = FUN_00635200(param_2,param_3);
          *(undefined2 *)(param_3 + 0x10) = uVar1;
        }
      }
      local_8 = 0xffffffff;
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                (local_18);
    }
    if (param_3[0xc] != 0) {
      *param_4 = param_3[0xd];
    }
    uVar1 = *(undefined2 *)(param_3 + 0x10);
  }
LAB_0063518c:
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 6351a0  FUN_006351a0  size=23 ===== */

void FUN_006351a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x05eb0000(param_1,param_2,param_3);
  return;
}



/* ===== 6351c0  FUN_006351c0  size=31 ===== */

void FUN_006351c0(char *param_1,size_t param_2,undefined4 param_3)

{
  sprintf_s(param_1,param_2,s_ATL__p_00725b28,param_3);
  return;
}



/* ===== 6351e0  FUN_006351e0  size=19 ===== */

void FUN_006351e0(undefined4 param_1,undefined4 param_2)

{
  func_0x05e70000(param_1,param_2);
  return;
}



/* ===== 635200  FUN_00635200  size=18 ===== */

void FUN_00635200(undefined4 param_1,undefined4 param_2)

{
  FUN_00635220(param_1,param_2);
  return;
}



/* ===== 635220  FUN_00635220  size=64 ===== */

undefined4 FUN_00635220(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined2 local_c [4];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    local_c[0] = func_0x05e20aee(param_2);
    FUN_00628b60(local_c);
    uVar1 = CONCAT22(extraout_var,local_c[0]);
  }
  return uVar1;
}



/* ===== 635260  FUN_00635260  size=127 ===== */

undefined4 FUN_00635260(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_006352e0();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    piVar1[1] = param_1;
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    FUN_006338e0(uVar2,piVar1);
    pcVar3 = (code *)FUN_006339b0();
    uVar2 = FUN_006272e0(param_1,0xfffffffc,pcVar3);
    uVar2 = (*pcVar3)(param_1,param_2,param_3,param_4,uVar2);
  }
  return uVar2;
}



/* ===== 6352e0  FUN_006352e0  size=20 ===== */

void __fastcall FUN_006352e0(undefined4 param_1)

{
  FUN_00635300(param_1);
  return;
}



/* ===== 635300  FUN_00635300  size=270 ===== */

undefined4 FUN_00635300(int param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  undefined4 *local_24;
  undefined4 local_20;
  CComCritSecLock<ATL::CComCriticalSection> local_1c [8];
  undefined4 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd558;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = 0;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::CComCritSecLock<ATL::CComCriticalSection>
              (local_1c,(CComCriticalSection *)(param_1 + 4),false);
    local_8 = 0;
    iVar2 = FUN_006343d0(uVar1);
    if (iVar2 < 0) {
      local_8 = 0xffffffff;
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                (local_1c);
      local_20 = 0;
    }
    else {
      local_14 = *(undefined4 **)(param_1 + 0x1c);
      if (local_14 != (undefined4 *)0x0) {
        iVar2 = func_0x02d90747();
        local_24 = (undefined4 *)0x0;
        for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[2]) {
          if (local_14[1] == iVar2) {
            if (local_24 == (undefined4 *)0x0) {
              *(undefined4 *)(param_1 + 0x1c) = local_14[2];
            }
            else {
              local_24[2] = local_14[2];
            }
            local_20 = *local_14;
            break;
          }
          local_24 = local_14;
        }
      }
      local_8 = 0xffffffff;
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                (local_1c);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ===== 635410  FUN_00635410  size=232 ===== */

undefined4 __thiscall
FUN_00635410(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,int param_7,short param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_006338e0(0,0);
  if (iVar1 == 0) {
    func_0x02db03a6(0xe);
    uVar2 = 0;
  }
  else if (param_8 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00635500(param_1 + 8,param_1);
    if ((param_7 == 0) && ((param_5 & 0x40000000) != 0)) {
      param_7 = param_1;
    }
    if (param_3 == (int *)0x0) {
      param_3 = &DAT_00770eac;
    }
    uVar2 = FUN_00626e40(param_9);
    uVar2 = func_0x05e20480(param_6,param_8,param_4,param_5,*param_3,param_3[1],
                            param_3[2] - *param_3,param_3[3] - param_3[1],param_2,param_7,uVar2);
  }
  return uVar2;
}



/* ===== 635500  FUN_00635500  size=30 ===== */

void __thiscall FUN_00635500(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00635520(param_1,param_2,param_3);
  return;
}



/* ===== 635520  FUN_00635520  size=205 ===== */

void FUN_00635520(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  CComCritSecLock<ATL::CComCriticalSection> local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd588;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == 0) {
    FUN_006355f0(0xc0000005,1,uVar1);
  }
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    FUN_006355f0(0xc0000005,1);
  }
  *param_2 = param_3;
  iVar2 = func_0x02d90747();
  param_2[1] = iVar2;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::CComCritSecLock<ATL::CComCriticalSection>
            (local_18,(CComCriticalSection *)(param_1 + 4),false);
  local_8 = 0;
  iVar2 = FUN_006343d0();
  if (iVar2 < 0) {
    local_8 = 0xffffffff;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (local_18);
  }
  else {
    param_2[2] = *(int *)(param_1 + 0x1c);
    *(int **)(param_1 + 0x1c) = param_2;
    local_8 = 0xffffffff;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (local_18);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6355f0  FUN_006355f0  size=23 ===== */

void FUN_006355f0(undefined4 param_1,undefined4 param_2)

{
  func_0x02db03a0(param_1,param_2,0,0);
  return;
}



/* ===== 635610  FUN_00635610  size=118 ===== */

undefined4 * __fastcall FUN_00635610(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd5b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00635690(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00725b5c;
  param_1[9] = &PTR_FUN_00725b34;
  (**(code **)(*(int *)PTR_PTR_007a857c + 4))();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 635690  FUN_00635690  size=119 ===== */

undefined4 __fastcall FUN_00635690(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd5fe;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00632980(uVar1);
  local_8 = 0;
  FUN_006357f0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00624f70();
  FUN_00629140();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 635710  FUN_00635710  size=15 ===== */

undefined4 FUN_00635710(void)

{
  return 0;
}



/* ===== 635720  FUN_00635720  size=110 ===== */

undefined4 FUN_00635720(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  char *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    if (*(int *)(param_1 + -0x20) == 0) {
      uVar6 = 0;
      uVar5 = 0;
      FUN_00634900(0);
      uVar4 = 0;
      puVar3 = &DAT_00cf0000;
      pcVar2 = s_AXWIN_UI_Window_00725b6c;
      uVar1 = extraout_ECX;
      FUN_006348e0(0);
      FUN_00635900(0,uVar1,pcVar2,puVar3,uVar4,uVar5,uVar6);
    }
    *param_2 = *(undefined4 *)(param_1 + -0x20);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 635790  FUN_00635790  size=9 ===== */

undefined4 FUN_00635790(void)

{
  return 0;
}



/* ===== 6357a0  FUN_006357a0  size=9 ===== */

undefined4 FUN_006357a0(void)

{
  return 0;
}



/* ===== 6357b0  FUN_006357b0  size=12 ===== */

undefined4 FUN_006357b0(void)

{
  return 0x800401a1;
}



/* ===== 6357c0  FUN_006357c0  size=9 ===== */

undefined4 FUN_006357c0(void)

{
  return 0;
}



/* ===== 6357d0  FUN_006357d0  size=24 ===== */

undefined4 FUN_006357d0(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  return 0;
}



/* ===== 6357f0  FUN_006357f0  size=78 ===== */

undefined4 __fastcall FUN_006357f0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd628;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00630b50(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 635840  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fd658;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 635890  FUN_00635890  size=105 ===== */

void __fastcall FUN_00635890(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fd69e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__bad_alloc(uVar1,param_1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  ~_ExceptionPtr_static<>();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 635900  FUN_00635900  size=151 ===== */

void __thiscall
FUN_00635900(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_00635b70();
  if (*(int *)(iVar2 + 0x30) == 0) {
    uVar3 = FUN_00634bc0();
    iVar2 = FUN_00635b70();
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
  }
  param_1 = param_1 + 0x20;
  FUN_00635b70(param_1);
  uVar1 = FUN_00634b90(param_1);
  uVar3 = FUN_00634e80(param_5);
  uVar4 = FUN_00634ea0(param_6);
  if (param_4 == 0) {
    param_4 = FUN_00635b80();
  }
  FUN_00635410(param_2,param_3,param_4,uVar3,uVar4,param_7,uVar1,param_8);
  return;
}



/* ===== 6359a0  FUN_006359a0  size=18 ===== */

void FUN_006359a0(void)

{
  FUN_00632e80();
  return;
}



/* ===== 6359c0  FUN_006359c0  size=83 ===== */

int FUN_006359c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00632ec0();
  if ((iVar1 == 0) && ((int *)(param_1 + -0x24) != (int *)0x0)) {
    (**(code **)(*(int *)(param_1 + -0x24) + 4))(1);
  }
  return iVar1;
}



/* ===== 635a20  FUN_00635a20  size=26 ===== */

void FUN_00635a20(int param_1,_GUID *param_2,void **param_3)

{
  ATL::CAccessibleProxy::_InternalQueryInterface
            ((CAccessibleProxy *)(param_1 + -0x24),param_2,param_3);
  return;
}



/* ===== 635a40  _InternalQueryInterface  size=36 ===== */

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



/* ===== 635a70  _GetEntries  size=10 ===== */

/* Library Function - Single Match
    public: static struct ATL::_ATL_INTMAP_ENTRY const * __stdcall
   ATL::CAccessibleProxy::_GetEntries(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

_ATL_INTMAP_ENTRY * ATL::CAccessibleProxy::_GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)&PTR_DAT_00725b7c;
}



/* ===== 635a80  FUN_00635a80  size=44 ===== */

void * __thiscall FUN_00635a80(void *param_1,uint param_2)

{
  FUN_00635ab0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 635ab0  FUN_00635ab0  size=130 ===== */

void __fastcall FUN_00635ab0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd6c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00725b5c;
  param_1[9] = &PTR_FUN_00725b34;
  local_8 = 0;
  param_1[10] = 0xc0000001;
  FUN_00635b40(uVar1);
  (**(code **)(*(int *)PTR_PTR_007a857c + 8))();
  local_8 = 0xffffffff;
  FUN_00635890();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 635b40  FUN_00635b40  size=39 ===== */

void __fastcall FUN_00635b40(int param_1)

{
  Release();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00630bc0();
  }
  return;
}



/* ===== 635b70  FUN_00635b70  size=10 ===== */

undefined * FUN_00635b70(void)

{
  return &DAT_00771898;
}



/* ===== 635b80  FUN_00635b80  size=7 ===== */

undefined4 FUN_00635b80(void)

{
  return 0;
}



/* ===== 635b90  FUN_00635b90  size=102 ===== */

undefined4 FUN_00635b90(int *param_1,int *param_2)

{
  bool bVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_006275a0(0x80004005);
  }
  *param_1 = *param_2;
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))(*param_1);
  }
  return 0;
}



/* ===== 635c00  FUN_00635c00  size=5 ===== */

void FUN_00635c00(void)

{
  return;
}



/* ===== 635c10  FUN_00635c10  size=31 ===== */

void FUN_00635c10(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 635c30  FUN_00635c30  size=334 ===== */

int FUN_00635c30(undefined4 *param_1)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int *local_2c;
  int local_1c;
  int *local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd6f0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_1c = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    local_1c = -0x7ff8fff2;
    local_8 = 0;
    pvVar1 = operator_new(0x38);
    if (pvVar1 == (void *)0x0) {
      local_2c = (int *)0x0;
    }
    else {
      local_2c = (int *)FUN_00632500(0);
    }
    local_18 = local_2c;
    local_8 = 0xffffffff;
    if (local_2c != (int *)0x0) {
      FUN_00628f50(0);
      FUN_00628f60();
      local_1c = FUN_00634670();
      if (-1 < local_1c) {
        local_1c = FUN_006295b0();
      }
      if (-1 < local_1c) {
        local_1c = FUN_00628f40();
      }
      FUN_00628f70();
      if (local_1c != 0) {
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 0x1c))(1);
        }
        local_18 = (int *)0x0;
      }
    }
    *param_1 = local_18;
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 635d90  AtlAddThrow<unsigned_long>  size=51 ===== */

/* Library Function - Single Match
    unsigned long __cdecl ATL::AtlAddThrow<unsigned long>(unsigned long,unsigned long)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

ulong __cdecl ATL::AtlAddThrow<unsigned_long>(ulong param_1,ulong param_2)

{
  int iVar1;
  ulong local_8;
  
  iVar1 = AtlAdd<>(&local_8,param_1,param_2);
  if (iVar1 < 0) {
    FUN_006275a0(iVar1);
  }
  return local_8;
}



/* ===== 635f90  FUN_00635f90  size=36 ===== */

void __fastcall FUN_00635f90(int param_1)

{
  FUN_00635fc0();
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



/* ===== 635fc0  FUN_00635fc0  size=23 ===== */

undefined4 __fastcall FUN_00635fc0(LPCRITICAL_SECTION param_1)

{
  LeaveCriticalSection(param_1);
  return 0;
}



/* ===== 635fe0  FUN_00635fe0  size=96 ===== */

undefined4 * __fastcall FUN_00635fe0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd718;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0063a7c0(uVar1);
  *param_1 = &PTR_FUN_00725ba4;
  PTR_PTR_007a8590 = (undefined *)param_1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 636040  FUN_00636040  size=23 ===== */

void __fastcall FUN_00636040(int param_1)

{
  FUN_00632ea0(param_1 + 8);
  return;
}



/* ===== 636060  FUN_00636060  size=23 ===== */

void __fastcall FUN_00636060(int param_1)

{
  FUN_00632ee0(param_1 + 8);
  return;
}



/* ===== 636080  FUN_00636080  size=17 ===== */

undefined4 __fastcall FUN_00636080(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ===== 6360a0  FUN_006360a0  size=122 ===== */

int __thiscall FUN_006360a0(int param_1,undefined4 *param_2)

{
  int local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    local_8 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    if (*(int *)(param_1 + 0x28) == 0) {
      local_8 = CoCreateInstance((IID *)&DAT_0073292c,(LPUNKNOWN)0x0,1,(IID *)&DAT_00725bcc,
                                 (LPVOID *)(param_1 + 0x28));
    }
    if (-1 < local_8) {
      *param_2 = *(undefined4 *)(param_1 + 0x28);
      (**(code **)(**(int **)(param_1 + 0x28) + 4))(*(undefined4 *)(param_1 + 0x28));
    }
  }
  return local_8;
}



/* ===== 636120  FUN_00636120  size=12 ===== */

undefined4 FUN_00636120(void)

{
  return 0x80004005;
}



/* ===== 636130  FUN_00636130  size=12 ===== */

undefined4 FUN_00636130(void)

{
  return 0x80004005;
}



/* ===== 636140  FUN_00636140  size=28 ===== */

void FUN_00636140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00636390(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 636160  FUN_00636160  size=28 ===== */

void FUN_00636160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00639ef0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 636180  FUN_00636180  size=44 ===== */

void * __thiscall FUN_00636180(void *param_1,uint param_2)

{
  FUN_006361b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6361b0  FUN_006361b0  size=84 ===== */

void __fastcall FUN_006361b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd748;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00725ba4;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 636210  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fd778;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00636260(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 636260  FUN_00636260  size=86 ===== */

void __fastcall FUN_00636260(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd7ab;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006362c0(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_00636340();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6362c0  FUN_006362c0  size=126 ===== */

void __fastcall FUN_006362c0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      if (param_1 == 0) {
        local_c = (_ATL_MODULE70 *)0x0;
      }
      else {
        local_c = (_ATL_MODULE70 *)(param_1 + 4);
      }
      ATL::AtlCallTermFunc(local_c);
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(undefined4 *)(param_1 + 0x28));
    }
    FUN_00632ab0();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



/* ===== 636340  FUN_00636340  size=78 ===== */

void __fastcall FUN_00636340(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fd7db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00632aa0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 636390  FUN_00636390  size=1669 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00636390(int *param_1,undefined1 *param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int *unaff_FS_OFFSET;
  int iStack_a04;
  undefined1 *puStack_a00;
  int iStack_9fc;
  undefined1 *puStack_9f8;
  uint local_9f4;
  int local_9f0;
  undefined1 *local_9ec;
  undefined1 *local_9e8;
  int local_9e4;
  int local_9e0;
  undefined1 *local_9dc;
  undefined1 *local_9d8;
  int local_9d4;
  int local_9d0;
  int local_9cc;
  undefined4 local_9c8;
  int local_9c4;
  int local_9c0;
  undefined4 local_9bc;
  undefined4 local_9b8;
  HRESULT local_9b4;
  undefined4 local_9b0;
  int local_9ac;
  int local_9a8;
  int local_9a4;
  undefined2 local_9a0;
  undefined2 local_99e [523];
  undefined1 local_588 [1040];
  int local_178;
  int local_174;
  wchar_t *local_170;
  int local_16c;
  int local_168;
  undefined1 local_164 [44];
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_138 [4];
  ulong local_134;
  undefined1 local_130 [264];
  uint local_28;
  undefined4 local_24;
  int local_20;
  undefined1 *local_1c;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd816;
  local_10 = *unaff_FS_OFFSET;
  local_9f4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  puStack_9f8 = (undefined1 *)0x6363c6;
  local_28 = local_9f4;
  FUN_00639e00();
  local_8 = 0;
  puStack_9f8 = (undefined1 *)0x6363d8;
  local_16c = FUN_00636c40();
  if (local_16c < 0) {
    local_8 = 0xffffffff;
    puStack_9f8 = (undefined1 *)0x636405;
    local_9a8 = local_16c;
    FUN_00636ac0();
    goto LAB_006369f6;
  }
  if (param_4 != (int *)0x0) {
    for (; *param_4 != 0; param_4 = param_4 + 2) {
      puStack_9f8 = (undefined1 *)param_4[1];
      iStack_9fc = *param_4;
      puStack_a00 = local_164;
      iStack_a04 = 0x636437;
      FUN_00636c90();
    }
  }
  puStack_9f8 = local_164;
  iStack_9fc = 0x636456;
  local_16c = (**(code **)(*param_1 + 0x14))();
  if (local_16c < 0) {
    local_8 = 0xffffffff;
    iStack_9fc = 0x636483;
    local_9ac = local_16c;
    FUN_00636ac0();
    goto LAB_006369f6;
  }
  iStack_9fc = 0x636493;
  local_24 = FUN_00627460();
  iStack_9fc = 0x6364a1;
  FUN_00628120();
  local_8._0_1_ = 1;
  iStack_9fc = 0x6364af;
  iStack_a04 = FUN_00626e40();
  iStack_9fc = 0x104;
  puStack_a00 = local_130;
  local_20 = iStack_a04;
  local_168 = func_0x02d400e4();
  if (local_168 == 0) {
    local_9b0 = FUN_0062e510();
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_006369f6;
  }
  if (local_168 == 0x104) {
    local_9b4 = _HRESULT_FROM_WIN32(0x7a);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_006369f6;
  }
  local_178 = 0;
  local_1c = local_130;
  if (local_1c == (undefined1 *)0x0) {
    local_9d0 = 0;
  }
  else {
    iVar2 = func_0x02d4000c(local_1c);
    local_134 = iVar2 + 1;
    lVar3 = ATL::AtlMultiply<int>((int *)&local_134,local_134,2);
    if (lVar3 < 0) {
      local_9d4 = 0;
    }
    else {
      if ((int)local_134 < 0x401) {
        cVar1 = FUN_00627380(local_134);
        if (cVar1 == '\0') goto LAB_006365fc;
        local_9dc = (undefined1 *)&iStack_a04;
        local_9d8 = (undefined1 *)&iStack_a04;
      }
      else {
LAB_006365fc:
        local_9dc = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                    Allocate(local_138,local_134);
      }
      local_9d4 = FUN_00627470(local_9dc,local_1c,local_134 >> 1,local_24);
    }
    local_9d0 = local_9d4;
  }
  local_178 = local_9d0;
  if (local_9d0 == 0) {
    local_9b8 = 0x8007000e;
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_006369f6;
  }
  FUN_00636a20(local_588,0x208,local_9d0);
  if (local_20 == 0) {
LAB_006366c0:
    local_9a0 = 0x22;
    cVar1 = FUN_0062d950(local_99e,0x20b,local_588);
    if (cVar1 == '\0') {
      local_9bc = 0x80004005;
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
      local_8 = 0xffffffff;
      FUN_00636ac0();
      goto LAB_006369f6;
    }
    local_9a4 = FUN_0062cd60(&local_9a0);
    local_99e[local_9a4 + -1] = 0x22;
    local_99e[local_9a4] = 0;
    local_174 = FUN_00636c90(local_164,u_Module_00725c08,&local_9a0);
  }
  else {
    iVar2 = func_0x02d70c8f(0);
    if (local_20 == iVar2) goto LAB_006366c0;
    local_174 = FUN_00636c90(local_164,u_Module_00725c08,local_588);
  }
  if (local_174 < 0) {
    local_9c0 = local_174;
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_006369f6;
  }
  local_174 = FUN_00636c90(local_164,u_Module_Raw_00725bf0,local_588);
  if (local_174 < 0) {
    local_8 = (uint)local_8._1_3_ << 8;
    local_9c4 = local_174;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_006369f6;
  }
  local_170 = u_REGISTRY_00725bdc;
  local_1c = param_2;
  if (param_2 == (undefined1 *)0x0) {
    local_9e0 = 0;
  }
  else {
    iVar2 = func_0x02d4000c(param_2);
    local_134 = iVar2 + 1;
    lVar3 = ATL::AtlMultiply<int>((int *)&local_134,local_134,2);
    if (lVar3 < 0) {
      local_9e4 = 0;
    }
    else {
      if ((int)local_134 < 0x401) {
        cVar1 = FUN_00627380(local_134);
        if (cVar1 == '\0') goto LAB_006368db;
        local_9ec = (undefined1 *)&iStack_a04;
        local_9e8 = (undefined1 *)&iStack_a04;
      }
      else {
LAB_006368db:
        local_9ec = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                    Allocate(local_138,local_134);
      }
      local_9e4 = FUN_00627470(local_9ec,local_1c,local_134 >> 1,local_24);
    }
    local_9e0 = local_9e4;
  }
  local_18 = local_9e0;
  if (local_9e0 == 0) {
    local_9c8 = 0x8007000e;
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
  }
  else {
    if (param_3 == 0) {
      local_9f0 = FUN_00637610(local_164,local_178,local_9e0,local_170);
    }
    else {
      local_9f0 = FUN_00637080(local_164,local_178,local_9e0,local_170);
    }
    local_16c = local_9f0;
    local_9cc = local_9f0;
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
  }
LAB_006369f6:
  *unaff_FS_OFFSET = local_10;
  local_9f4 = 0x636a11;
  FUN_006ccf30();
  return;
}



/* ===== 636a20  FUN_00636a20  size=157 ===== */

void FUN_00636a20(short *param_1,int param_2,short *param_3)

{
  short *psVar1;
  uint local_8;
  
  if (param_2 != 0) {
    local_8 = 0;
    for (; (local_8 < param_2 - 1U && (*param_3 != 0)); param_3 = param_3 + 1) {
      *param_1 = *param_3;
      psVar1 = param_1 + 1;
      if ((*param_3 == 0x27) && (local_8 = local_8 + 1, local_8 < param_2 - 1U)) {
        *psVar1 = *param_3;
        psVar1 = param_1 + 2;
      }
      param_1 = psVar1;
      local_8 = local_8 + 1;
    }
    *param_1 = 0;
  }
  return;
}



/* ===== 636ac0  FUN_00636ac0  size=111 ===== */

void __fastcall FUN_00636ac0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006fd856;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00725c1c;
  local_8 = 1;
  FUN_00637840(param_1);
  local_8 = local_8 & 0xffffff00;
  FID_conflict__bad_alloc(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 636b30  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006fd888;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00636b90(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_0063a990();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 636b90  FUN_00636b90  size=114 ===== */

undefined4 __fastcall FUN_00636b90(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_0063a9b0(param_1);
    if (iVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_0063ab30(local_8);
    operator_delete__((void *)*puVar2);
    puVar2 = (undefined4 *)FUN_0063ab70(local_8);
    operator_delete__((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  FUN_0063aa70();
  return 0;
}



/* ===== 636c10  FUN_00636c10  size=12 ===== */

undefined4 FUN_00636c10(void)

{
  return 0x80004001;
}



/* ===== 636c20  FUN_00636c20  size=12 ===== */

undefined4 FUN_00636c20(void)

{
  return 1;
}



/* ===== 636c30  FUN_00636c30  size=9 ===== */

undefined4 FUN_00636c30(void)

{
  return 0;
}



/* ===== 636c40  FUN_00636c40  size=22 ===== */

void __fastcall FUN_00636c40(undefined4 param_1)

{
  FUN_00634690(param_1);
  return;
}



/* ===== 636c60  FUN_00636c60  size=44 ===== */

void * __thiscall FUN_00636c60(void *param_1,uint param_2)

{
  FUN_00636ac0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 636c90  FUN_00636c90  size=401 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00636c90(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int *unaff_FS_OFFSET;
  uint local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  int local_28;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_24 [4];
  ulong local_20;
  undefined4 local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd8b8;
  local_10 = *unaff_FS_OFFSET;
  local_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_30 = local_4c;
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_00636e80();
    local_1c = FUN_00627460();
    FUN_00628120();
    local_8 = 0;
    local_14 = param_2;
    if (param_2 == 0) {
      local_3c = 0;
    }
    else {
      iVar2 = func_0x02db0492(param_2);
      local_20 = iVar2 + 1;
      lVar3 = ATL::AtlMultiply<int>((int *)&local_20,local_20,2);
      if (lVar3 < 0) {
        local_40 = 0;
      }
      else {
        if (((int)local_20 < 0x401) && (cVar1 = FUN_00627380(local_20), cVar1 != '\0')) {
          local_48 = (undefined1 *)&local_4c;
          local_44 = (undefined1 *)&local_4c;
        }
        else {
          local_48 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                     Allocate(local_24,local_20);
        }
        local_40 = FUN_00636e30(local_48,local_14,local_20,local_1c);
      }
      local_3c = local_40;
    }
    local_2c = local_3c;
    if (local_3c == 0) {
      local_34 = 0x8007000e;
      local_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
    }
    else {
      local_28 = FUN_00636ea0(local_3c,param_3);
      FUN_00635fc0();
      local_38 = (-(uint)(local_28 != 0) & 0x7ff8fff2) + 0x8007000e;
      local_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
    }
  }
  *unaff_FS_OFFSET = local_10;
  local_4c = 0x636e1b;
  FUN_006ccf30();
  return;
}



/* ===== 636e30  FUN_00636e30  size=78 ===== */

undefined1 * __thiscall
FUN_00636e30(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    param_2 = (undefined1 *)0x0;
  }
  else {
    *param_2 = 0;
    iVar1 = func_0x02d90ae0(param_5,0,param_3,0xffffffff,param_2,param_4,0,0,param_1);
    if (iVar1 == 0) {
      param_2 = (undefined1 *)0x0;
    }
  }
  return param_2;
}



/* ===== 636e80  FUN_00636e80  size=27 ===== */

void __fastcall FUN_00636e80(undefined4 param_1)

{
  FUN_00634400(param_1);
  return;
}



/* ===== 636ea0  FUN_00636ea0  size=440 ===== */

bool FUN_00636ea0(void *param_1,void *param_2)

{
  int iVar1;
  int *unaff_FS_OFFSET;
  bool bVar2;
  uint uStack_50;
  void *local_30;
  void *local_2c [2];
  int local_24;
  uint local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd8f0;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((param_1 == (void *)0x0) || (param_2 == (void *)0x0)) {
    bVar2 = false;
  }
  else {
    local_24 = 0;
    iVar1 = func_0x02d4000c(param_1);
    local_18 = iVar1 + 1;
    local_30 = (void *)0x0;
    local_8 = 0;
    local_30 = operator_new__(local_18);
    local_8 = 0xffffffff;
    FUN_0063abb0();
    local_8 = 2;
    FUN_0063abf0(local_30);
    iVar1 = FUN_0062cd60(param_2);
    local_1c = iVar1 * 2 + 2;
    local_2c[0] = (void *)0x0;
    local_8 = CONCAT31(local_8._1_3_,3);
    local_2c[0] = operator_new__(-(uint)((int)((ulonglong)local_1c * 2 >> 0x20) != 0) |
                                 (uint)((ulonglong)local_1c * 2));
    local_8 = 2;
    FUN_0063ac40();
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_0063ac80(local_2c[0]);
    if ((local_30 == (void *)0x0) || (local_2c[0] == (void *)0x0)) {
      local_24 = -0x7ff8fff2;
    }
    else {
      ATL::Checked::memmove_s(local_30,local_18,param_1,local_18);
      ATL::Checked::memmove_s(local_2c[0],local_1c,param_2,local_1c);
      iVar1 = FUN_0063a9d0(&local_30,local_2c);
      if (iVar1 == 0) {
        local_24 = -0x7ff8fff2;
      }
    }
    if (-1 < local_24) {
      FUN_0063ac10();
      FUN_0063aca0();
    }
    bVar2 = -1 < local_24;
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_0063ac60();
    local_8 = 0xffffffff;
    FUN_0063abd0();
  }
  *unaff_FS_OFFSET = local_10;
  return bVar2;
}



/* ===== 637080  FUN_00637080  size=555 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00637080(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int *unaff_FS_OFFSET;
  uint local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  int local_54;
  int local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_2c [4];
  ulong local_28;
  int local_24;
  undefined4 local_20;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd918;
  local_10 = *unaff_FS_OFFSET;
  local_60 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_34 = local_60;
  local_20 = FUN_00627460();
  FUN_00628120();
  local_8 = 0;
  if ((param_3 == 0) || (param_4 == 0)) {
    local_30 = 0x80070057;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_2c);
    goto LAB_0063728d;
  }
  local_18 = param_3;
  if (param_3 == 0) {
    local_40 = 0;
  }
  else {
    iVar2 = func_0x02db0492(param_3);
    local_28 = iVar2 + 1;
    lVar3 = ATL::AtlMultiply<int>((int *)&local_28,local_28,2);
    if (lVar3 < 0) {
      local_44 = 0;
    }
    else {
      if ((int)local_28 < 0x401) {
        cVar1 = FUN_00627380(local_28);
        if (cVar1 == '\0') goto LAB_0063715f;
        local_4c = (undefined1 *)&local_60;
        local_48 = (undefined1 *)&local_60;
      }
      else {
LAB_0063715f:
        local_4c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                   Allocate(local_2c,local_28);
      }
      local_44 = FUN_00636e30(local_4c,local_18,local_28,local_20);
    }
    local_40 = local_44;
  }
  local_14 = local_40;
  local_18 = param_4;
  if (param_4 == 0) {
    local_50 = 0;
  }
  else {
    iVar2 = func_0x02db0492(param_4);
    local_28 = iVar2 + 1;
    lVar3 = ATL::AtlMultiply<int>((int *)&local_28,local_28,2);
    if (lVar3 < 0) {
      local_54 = 0;
    }
    else {
      if ((int)local_28 < 0x401) {
        cVar1 = FUN_00627380(local_28);
        if (cVar1 == '\0') goto LAB_00637208;
        local_5c = (undefined1 *)&local_60;
        local_58 = (undefined1 *)&local_60;
      }
      else {
LAB_00637208:
        local_5c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                   Allocate(local_2c,local_28);
      }
      local_54 = FUN_00636e30(local_5c,local_18,local_28,local_20);
    }
    local_50 = local_54;
  }
  local_24 = local_50;
  if ((local_14 == 0) || (local_50 == 0)) {
    local_38 = 0x8007000e;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_2c);
  }
  else {
    local_3c = FUN_006372b0(param_2,local_14,local_50,1);
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_2c);
  }
LAB_0063728d:
  *unaff_FS_OFFSET = local_10;
  local_60 = 0x6372a5;
  FUN_006ccf30();
  return;
}



/* ===== 6372b0  FUN_006372b0  size=836 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __thiscall
FUN_006372b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  uint uVar7;
  uint uVar8;
  uint local_488;
  undefined1 *local_478;
  int local_470;
  int local_46c;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_40 [4];
  ulong local_3c;
  undefined4 local_38;
  uint local_30;
  int local_24;
  void *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd953;
  local_10 = *unaff_FS_OFFSET;
  local_488 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&local_488;
  *unaff_FS_OFFSET = (int)&local_10;
  local_38 = FUN_00627460();
  FUN_00628120();
  local_8 = 0;
  FUN_00637880(param_1);
  FUN_0063acd0();
  local_8._0_1_ = 1;
  local_18 = param_2;
  if (param_2 == 0) {
    local_46c = 0;
  }
  else {
    iVar3 = func_0x02db0492(param_2);
    local_3c = iVar3 + 1;
    lVar2 = ATL::AtlMultiply<int>((int *)&local_3c,local_3c,2);
    if (lVar2 < 0) {
      local_470 = 0;
    }
    else {
      if (((int)local_3c < 0x401) && (cVar1 = FUN_00627380(local_3c), cVar1 != '\0')) {
        local_478 = (undefined1 *)&local_488;
        local_14 = (undefined1 *)&local_488;
      }
      else {
        local_478 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                    Allocate(local_40,local_3c);
      }
      local_470 = FUN_00636e30(local_478,local_18,local_3c,local_38);
    }
    local_46c = local_470;
  }
  local_1c = local_46c;
  if (local_46c == 0) {
    local_8 = (uint)local_8._1_3_ << 8;
    ~CTempBuffer<>();
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_40);
  }
  else {
    local_24 = func_0x02db0000(local_46c,0,2);
    if (local_24 == 0) {
      FUN_0062e510();
    }
    else {
      iVar3 = func_0x02db0097(local_24,param_3,param_4);
      if (iVar3 == 0) {
        FUN_0062e510();
      }
      else {
        pvVar4 = (void *)func_0x02db01c4(local_24,iVar3);
        if (pvVar4 == (void *)0x0) {
          FUN_0062e510();
        }
        else {
          local_30 = func_0x02db02b4(local_24,iVar3);
          local_20 = pvVar4;
          if (local_30 + 1 < local_30) {
            local_8 = (uint)local_8._1_3_ << 8;
            ~CTempBuffer<>();
            local_8 = 0xffffffff;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_40);
            goto LAB_006375dd;
          }
          local_8 = CONCAT31(local_8._1_3_,2);
          Allocate(local_30 + 1);
          local_8._0_1_ = 1;
          local_8._1_3_ = 0;
          iVar3 = FUN_0063ad10();
          if (iVar3 != 0) {
            uVar7 = local_30;
            pvVar4 = local_20;
            uVar8 = local_30;
            pvVar5 = (void *)FUN_0063ad10();
            ATL::Checked::memmove_s(pvVar5,uVar7,pvVar4,uVar8);
            iVar3 = FUN_0063ad10();
            *(undefined1 *)(iVar3 + local_30) = 0;
            uVar6 = FUN_0063ad10(param_5);
            FUN_006378b0(uVar6,param_5);
          }
        }
      }
    }
    if (local_24 != 0) {
      func_0x02da0a77(local_24);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    ~CTempBuffer<>();
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_40);
  }
LAB_006375dd:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 637610  FUN_00637610  size=555 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00637610(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int *unaff_FS_OFFSET;
  uint local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  int local_54;
  int local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_2c [4];
  ulong local_28;
  int local_24;
  undefined4 local_20;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd988;
  local_10 = *unaff_FS_OFFSET;
  local_60 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_34 = local_60;
  local_20 = FUN_00627460();
  FUN_00628120();
  local_8 = 0;
  if ((param_3 == 0) || (param_4 == 0)) {
    local_30 = 0x80070057;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_2c);
    goto LAB_0063781d;
  }
  local_18 = param_3;
  if (param_3 == 0) {
    local_40 = 0;
  }
  else {
    iVar2 = func_0x02db0492(param_3);
    local_28 = iVar2 + 1;
    lVar3 = ATL::AtlMultiply<int>((int *)&local_28,local_28,2);
    if (lVar3 < 0) {
      local_44 = 0;
    }
    else {
      if ((int)local_28 < 0x401) {
        cVar1 = FUN_00627380(local_28);
        if (cVar1 == '\0') goto LAB_006376ef;
        local_4c = (undefined1 *)&local_60;
        local_48 = (undefined1 *)&local_60;
      }
      else {
LAB_006376ef:
        local_4c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                   Allocate(local_2c,local_28);
      }
      local_44 = FUN_00636e30(local_4c,local_18,local_28,local_20);
    }
    local_40 = local_44;
  }
  local_14 = local_40;
  local_18 = param_4;
  if (param_4 == 0) {
    local_50 = 0;
  }
  else {
    iVar2 = func_0x02db0492(param_4);
    local_28 = iVar2 + 1;
    lVar3 = ATL::AtlMultiply<int>((int *)&local_28,local_28,2);
    if (lVar3 < 0) {
      local_54 = 0;
    }
    else {
      if ((int)local_28 < 0x401) {
        cVar1 = FUN_00627380(local_28);
        if (cVar1 == '\0') goto LAB_00637798;
        local_5c = (undefined1 *)&local_60;
        local_58 = (undefined1 *)&local_60;
      }
      else {
LAB_00637798:
        local_5c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                   Allocate(local_2c,local_28);
      }
      local_54 = FUN_00636e30(local_5c,local_18,local_28,local_20);
    }
    local_50 = local_54;
  }
  local_24 = local_50;
  if ((local_14 == 0) || (local_50 == 0)) {
    local_38 = 0x8007000e;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_2c);
  }
  else {
    local_3c = FUN_006372b0(param_2,local_14,local_50,0);
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_2c);
  }
LAB_0063781d:
  *unaff_FS_OFFSET = local_10;
  local_60 = 0x637835;
  FUN_006ccf30();
  return;
}



/* ===== 637840  FUN_00637840  size=49 ===== */

undefined4 __fastcall FUN_00637840(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00636e80(param_1);
  uVar1 = FUN_00636b90();
  FUN_00635fc0();
  return uVar1;
}



/* ===== 637880  FUN_00637880  size=34 ===== */

undefined4 * __thiscall FUN_00637880(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = 0;
  return param_1;
}



/* ===== 6378b0  FUN_006378b0  size=457 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_006378b0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char local_1014 [4100];
  uint local_10;
  int local_c;
  LPVOID local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_8 = (LPVOID)0x0;
  local_c = FUN_00637e00(param_2,&local_8);
  if (-1 < local_c) {
    *param_1 = local_8;
    while( true ) {
      if ((*(char *)*param_1 == '\0') || (local_c = FUN_00637b90(local_1014), local_c < 0))
      goto LAB_00637a5c;
      iVar2 = FUN_00637aa0(local_1014);
      if (iVar2 == 0) break;
      local_c = FUN_00637b90(local_1014);
      if (local_c < 0) goto LAB_00637a5c;
      if (local_1014[0] != '{') {
        local_c = FUN_00637a80(0x20d);
        goto LAB_00637a5c;
      }
      if (param_3 == 0) {
        local_c = FUN_00638700(local_1014,iVar2,0,0);
        if (local_c < 0) goto LAB_00637a5c;
      }
      else {
        uVar1 = *param_1;
        local_c = FUN_00638700(local_1014,iVar2,param_3,0);
        if (local_c < 0) {
          *param_1 = uVar1;
          FUN_00638700(local_1014,iVar2,0,0);
          goto LAB_00637a5c;
        }
      }
      FUN_00637af0();
    }
    local_c = FUN_00637a80(0x20c);
LAB_00637a5c:
    CoTaskMemFree(local_8);
  }
  FUN_006ccf30();
  return;
}



/* ===== 637a80  FUN_00637a80  size=18 ===== */

undefined4 FUN_00637a80(void)

{
  return 0x80020009;
}



/* ===== 637aa0  FUN_00637aa0  size=73 ===== */

undefined4 FUN_00637aa0(undefined4 param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xd < local_8) {
      return 0;
    }
    iVar1 = func_0x02da0e26(param_1,(&PTR_DAT_00725c38)[local_8 * 2]);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(&DAT_00725c3c + local_8 * 8);
}



/* ===== 637af0  FUN_00637af0  size=51 ===== */

void __fastcall FUN_00637af0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = FUN_00637b30(*(undefined1 *)*param_1);
    if (iVar1 == 0) break;
    uVar2 = func_0x02e40c90(*param_1);
    *param_1 = uVar2;
  }
  return;
}



/* ===== 637b30  FUN_00637b30  size=63 ===== */

undefined4 FUN_00637b30(undefined1 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 637b90  FUN_00637b90  size=535 ===== */

undefined4 __thiscall FUN_00637b90(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  undefined1 *local_18;
  int local_14;
  undefined1 *local_c;
  
  puVar1 = param_2;
  FUN_00637af0();
  if (*(char *)*param_1 == '\0') {
    uVar2 = FUN_00637a80(0x203);
  }
  else {
    if (*(char *)*param_1 == '\'') {
      iVar3 = func_0x02e40c90(*param_1);
      *param_1 = iVar3;
      while ((*(char *)*param_1 != '\0' && (iVar3 = FUN_00637db0(), iVar3 == 0))) {
        if (*(char *)*param_1 == '\'') {
          iVar3 = func_0x02e40c90(*param_1);
          *param_1 = iVar3;
        }
        local_c = (undefined1 *)*param_1;
        iVar3 = func_0x02e40c90(*param_1);
        *param_1 = iVar3;
        iVar3 = *param_1 - (int)local_c;
        if (puVar1 + 0x1000 <= param_2 + iVar3 + 1) {
          uVar2 = FUN_00637a80(0x215);
          return uVar2;
        }
        for (local_14 = 0; local_14 < iVar3; local_14 = local_14 + 1) {
          *param_2 = *local_c;
          param_2 = param_2 + 1;
          local_c = local_c + 1;
        }
      }
      if (*(char *)*param_1 == '\0') {
        uVar2 = FUN_00637a80(0x203);
        return uVar2;
      }
      *param_2 = 0;
      iVar3 = func_0x02e40c90(*param_1);
      *param_1 = iVar3;
    }
    else {
      while ((*(char *)*param_1 != '\0' &&
             (iVar3 = FUN_00637b30(*(undefined1 *)*param_1), iVar3 == 0))) {
        local_18 = (undefined1 *)*param_1;
        iVar3 = func_0x02e40c90(*param_1);
        *param_1 = iVar3;
        iVar3 = *param_1 - (int)local_18;
        if (puVar1 + 0x1000 <= param_2 + iVar3 + 1) {
          uVar2 = FUN_00637a80(0x215);
          return uVar2;
        }
        for (local_20 = 0; local_20 < iVar3; local_20 = local_20 + 1) {
          *param_2 = *local_18;
          param_2 = param_2 + 1;
          local_18 = local_18 + 1;
        }
      }
      *param_2 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 637db0  FUN_00637db0  size=65 ===== */

undefined4 __fastcall FUN_00637db0(undefined4 *param_1)

{
  char *pcVar1;
  
  if ((*(char *)*param_1 == '\'') && (pcVar1 = (char *)func_0x02e40c90(*param_1), *pcVar1 != '\''))
  {
    return 1;
  }
  return 0;
}



/* ===== 637e00  FUN_00637e00  size=1023 ===== */

void FUN_00637e00(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  int *extraout_var;
  int *piVar5;
  undefined1 local_68 [32];
  uint local_48;
  int local_44;
  int local_40;
  wchar_t *local_3c;
  wchar_t *local_38;
  char local_31;
  int local_30;
  char local_29;
  int local_20;
  char local_19;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd9b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_48 = uVar1;
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
    local_18 = func_0x02d4000c(param_1,uVar1);
    local_18 = local_18 << 1;
    piVar5 = extraout_var;
    FUN_00638230(local_18);
    local_8 = 0;
    if (local_20 == 0) {
      local_8 = 0xffffffff;
      FUN_00638310();
    }
    else {
      *piVar5 = param_1;
      local_30 = 0;
      local_31 = '\0';
      local_30 = FUN_0063a720(&local_31);
      if (local_30 < 0) {
        local_8 = 0xffffffff;
        FUN_00638310();
      }
      else {
        local_14 = 0;
        local_29 = '\0';
        local_19 = '\0';
        while (*(char *)*piVar5 != '\0') {
          if (local_31 == '\x01') {
            local_3c = u_HKCU___Software___Classes_00725d78;
            local_38 = u_____00725d60;
            if (local_14 == 0) {
              local_40 = 0;
              local_40 = FUN_004107c0(*piVar5,&DAT_00725ca8);
              if ((local_40 != 0) && (local_40 == *piVar5)) {
                iVar2 = func_0x02e40c90(*piVar5);
                *piVar5 = iVar2;
                iVar2 = func_0x02e40c90(*piVar5);
                *piVar5 = iVar2;
                iVar2 = func_0x02e40c90(*piVar5);
                *piVar5 = iVar2;
                iVar2 = func_0x02e40c90(*piVar5);
                *piVar5 = iVar2;
                iVar2 = FUN_006384c0(local_3c);
                if (iVar2 == 0) {
                  local_30 = -0x7ff8fff2;
                  break;
                }
                local_29 = '\x01';
              }
            }
            if (*(char *)*piVar5 == '\'') {
              if (local_19 == '\0') {
                local_19 = '\x01';
              }
              else {
                iVar2 = FUN_00637db0();
                if (iVar2 == 0) {
                  iVar2 = func_0x02e40c90(*piVar5);
                  *piVar5 = iVar2;
                  iVar2 = FUN_00638330(*piVar5);
                  if (iVar2 == 0) {
                    local_30 = -0x7ff8fff2;
                    break;
                  }
                }
                else {
                  local_19 = '\0';
                }
              }
            }
            if ((local_19 == '\0') && (*(char *)*piVar5 == '{')) {
              local_14 = local_14 + 1;
            }
            if ((((local_19 == '\0') && (*(char *)*piVar5 == '}')) &&
                (local_14 = local_14 + -1, local_14 == 0)) && (local_29 == '\x01')) {
              iVar2 = FUN_006384c0(local_38);
              if (iVar2 == 0) {
                local_30 = -0x7ff8fff2;
                break;
              }
              local_29 = '\0';
            }
          }
          if (*(char *)*piVar5 == '%') {
            iVar2 = func_0x02e40c90(*piVar5);
            *piVar5 = iVar2;
            if (*(char *)*piVar5 == '%') {
              iVar2 = FUN_00638330(*piVar5);
              if (iVar2 == 0) {
                local_30 = -0x7ff8fff2;
                break;
              }
            }
            else {
              iVar2 = FUN_006386b0(*piVar5,0x25);
              if (iVar2 == 0) {
                local_30 = FUN_00637a80(0x203);
                break;
              }
              if (0x1f < iVar2 - *piVar5) {
                local_30 = -0x7fffbffb;
                break;
              }
              ATL::Checked::memmove_s(local_68,0x20,(void *)*piVar5,iVar2 - *piVar5);
              local_44 = FUN_00638670(local_68);
              if (local_44 == 0) {
                local_30 = FUN_00637a80(0x202);
                break;
              }
              iVar3 = FUN_006384c0(local_44);
              if (iVar3 == 0) {
                local_30 = -0x7ff8fff2;
                break;
              }
              while (*piVar5 != iVar2) {
                iVar3 = func_0x02e40c90(*piVar5);
                *piVar5 = iVar3;
              }
            }
          }
          else {
            iVar2 = FUN_00638330(*piVar5);
            if (iVar2 == 0) {
              local_30 = -0x7ff8fff2;
              break;
            }
          }
          iVar2 = func_0x02e40c90(*piVar5);
          *piVar5 = iVar2;
        }
        if (-1 < local_30) {
          uVar4 = FUN_00638630();
          *param_2 = uVar4;
        }
        local_8 = 0xffffffff;
        FUN_00638310(uVar1,piVar5,local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 638200  memmove_s  size=39 ===== */

/* Library Function - Single Match
    void __cdecl ATL::Checked::memmove_s(void *,unsigned int,void const *,unsigned int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug, Visual
   Studio 2012 Debug */

void __cdecl ATL::Checked::memmove_s(void *param_1,uint param_2,void *param_3,uint param_4)

{
  errno_t eVar1;
  
  eVar1 = strncpy_s(param_1,param_2,param_3,param_4);
  AtlCrtErrorCheck(eVar1);
  return;
}



/* ===== 638230  FUN_00638230  size=88 ===== */

undefined4 * __thiscall FUN_00638230(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 100) {
    param_2 = 1000;
  }
  *param_1 = 0;
  param_1[1] = param_2;
  uVar1 = FUN_00638290(param_1[1],1);
  param_1[2] = uVar1;
  if (param_1[2] != 0) {
    *(undefined1 *)param_1[2] = 0;
  }
  return param_1;
}



/* ===== 638290  FUN_00638290  size=60 ===== */

LPVOID FUN_00638290(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  LPVOID pvVar2;
  SIZE_T local_8;
  
  local_8 = 0;
  iVar1 = AtlMultiply<>(&local_8,param_1,param_2);
  if (iVar1 < 0) {
    pvVar2 = (LPVOID)0x0;
  }
  else {
    pvVar2 = CoTaskMemAlloc(local_8);
  }
  return pvVar2;
}



/* ===== 6382d0  AtlMultiply<>  size=53 ===== */

/* Library Function - Multiple Matches With Same Base Name
    long __cdecl ATL::AtlMultiply<unsigned int>(unsigned int *,unsigned int,unsigned int)
    long __cdecl ATL::AtlMultiply<unsigned long>(unsigned long *,unsigned long,unsigned long)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

undefined4 AtlMultiply<>(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20);
  if (local_8 == 0) {
    local_c = (undefined4)((ulonglong)param_2 * (ulonglong)param_3);
    *param_1 = local_c;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



/* ===== 638310  FUN_00638310  size=24 ===== */

void __fastcall FUN_00638310(int param_1)

{
  CoTaskMemFree(*(LPVOID *)(param_1 + 8));
  return;
}



/* ===== 638330  FUN_00638330  size=47 ===== */

void __thiscall FUN_00638330(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x02e40c90(param_2,param_1);
  FUN_00638360(param_2,iVar1 - param_2);
  return;
}



/* ===== 638360  FUN_00638360  size=275 ===== */

undefined4 __thiscall FUN_00638360(int *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1 + 1 + param_3;
  if ((*param_1 < iVar2) && ((int)param_3 < iVar2)) {
    if (param_1[1] <= iVar2) {
      while (param_1[1] <= iVar2) {
        if (0x3fffffff < param_1[1]) {
          return 0;
        }
        param_1[1] = param_1[1] << 1;
      }
      iVar2 = FUN_00638480(param_1[2],param_1[1],1);
      if (iVar2 == 0) {
        return 0;
      }
      param_1[2] = iVar2;
    }
    if (((*param_1 < 0) || (param_1[1] <= *param_1)) || (param_1[1] < param_1[1] - *param_1)) {
      uVar1 = 0;
    }
    else {
      ATL::Checked::memmove_s((void *)(param_1[2] + *param_1),param_1[1] - *param_1,param_2,param_3)
      ;
      *param_1 = *param_1 + param_3;
      *(undefined1 *)(param_1[2] + *param_1) = 0;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 638480  FUN_00638480  size=64 ===== */

LPVOID FUN_00638480(LPVOID param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  LPVOID pvVar2;
  SIZE_T local_8;
  
  local_8 = 0;
  iVar1 = AtlMultiply<>(&local_8,param_2,param_3);
  if (iVar1 < 0) {
    pvVar2 = (LPVOID)0x0;
  }
  else {
    pvVar2 = CoTaskMemRealloc(param_1,local_8);
  }
  return pvVar2;
}



/* ===== 6384c0  FUN_006384c0  size=355 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __thiscall FUN_006384c0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  uint local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_24 [4];
  ulong local_20;
  undefined4 local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fd9e8;
  local_10 = *unaff_FS_OFFSET;
  local_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_38 = param_1;
  local_2c = local_4c;
  if (param_2 != 0) {
    local_1c = FUN_00627460();
    FUN_00628120();
    local_8 = 0;
    local_14 = param_2;
    if (param_2 == 0) {
      local_3c = 0;
    }
    else {
      iVar2 = func_0x02db0492(param_2);
      local_20 = iVar2 + 1;
      lVar3 = ATL::AtlMultiply<int>((int *)&local_20,local_20,2);
      if (lVar3 < 0) {
        local_40 = 0;
      }
      else {
        if (((int)local_20 < 0x401) && (cVar1 = FUN_00627380(local_20), cVar1 != '\0')) {
          local_48 = (undefined1 *)&local_4c;
          local_44 = (undefined1 *)&local_4c;
        }
        else {
          local_48 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                     Allocate(local_24,local_20);
        }
        local_40 = FUN_00636e30(local_48,local_14,local_20,local_1c);
      }
      local_3c = local_40;
    }
    local_28 = local_3c;
    if (local_3c == 0) {
      local_30 = 0;
      local_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
    }
    else {
      uVar4 = func_0x02d4000c(local_3c);
      local_34 = FUN_00638360(local_28,uVar4);
      local_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
    }
  }
  *unaff_FS_OFFSET = local_10;
  local_4c = 0x63861d;
  FUN_006ccf30();
  return;
}



/* ===== 638630  FUN_00638630  size=54 ===== */

undefined4 __fastcall FUN_00638630(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[2];
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return uVar1;
}



/* ===== 638670  FUN_00638670  size=58 ===== */

undefined4 __fastcall FUN_00638670(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00636e80(param_1);
  uVar1 = FUN_0063aaf0(&stack0x00000004);
  FUN_00635fc0();
  return uVar1;
}



/* ===== 6386b0  FUN_006386b0  size=75 ===== */

char * FUN_006386b0(char *param_1,char param_2)

{
  char *pcVar1;
  char *local_8;
  
  local_8 = (char *)0x0;
  if (param_1 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    for (; (pcVar1 = local_8, *param_1 != '\0' && (pcVar1 = param_1, *param_1 != param_2));
        param_1 = (char *)func_0x02e40c90(param_1)) {
    }
  }
  return pcVar1;
}



/* ===== 638700  FUN_00638700  size=2182 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_00638700(undefined4 param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined1 local_1150 [8];
  undefined1 local_1148 [4108];
  uint local_13c;
  undefined1 local_138 [268];
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c [2];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fda44;
  local_10 = *unaff_FS_OFFSET;
  local_14 = 0x63871b;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_2c = uVar1;
  FUN_00638fb0(uVar1,param_1);
  local_8 = 0;
  local_14 = 1;
  local_24 = param_5;
  local_28 = 0;
  local_28 = FUN_00637b90(param_2);
  if (-1 < local_28) {
LAB_00638793:
    if (*param_2 == '}') goto LAB_00638f54;
    local_14 = 1;
    iVar2 = func_0x02da0e26(param_2,PTR_s_Delete_007253a4);
    local_13c = (uint)(iVar2 == 0);
    iVar2 = func_0x02da0e26(param_2,PTR_s_ForceRemove_00725388);
    if ((iVar2 == 0) || (local_13c != 0)) {
      local_28 = FUN_00637b90(param_2);
      if (local_28 < 0) goto LAB_00638f54;
      if (param_4 == 0) goto LAB_00638930;
      FUN_00638fb0();
      local_8._0_1_ = 1;
      iVar2 = FUN_006386b0(param_2,0x5c);
      if (iVar2 == 0) {
        iVar2 = FUN_00639cc0(param_2);
        if (iVar2 != 0) {
          FUN_00639040(param_3);
          FUN_006391f0(param_2);
          FUN_00639010();
        }
        if (local_13c == 0) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00638fe0();
          goto LAB_00638930;
        }
        local_28 = FUN_00637b90(param_2);
        if (local_28 < 0) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00638fe0();
        }
        else {
          local_28 = FUN_00639d60(param_2);
          if (-1 < local_28) {
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_00638fe0();
            goto LAB_00638ef1;
          }
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00638fe0();
        }
        goto LAB_00638f54;
      }
      FUN_00637a80(0x211);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00638fe0();
      local_8 = 0xffffffff;
      FUN_00638fe0();
      goto LAB_00638f72;
    }
LAB_00638930:
    iVar2 = func_0x02da0e26(param_2,PTR_s_NoRemove_00725398);
    if (iVar2 == 0) {
      local_14 = 0;
      local_28 = FUN_00637b90(param_2);
      if (local_28 < 0) goto LAB_00638f54;
    }
    iVar2 = func_0x02da0e26(param_2,PTR_PTR_00725378);
    if (iVar2 == 0) {
      local_28 = FUN_00637b90(local_1148);
      if ((local_28 < 0) || (local_28 = FUN_00637b90(param_2), local_28 < 0)) goto LAB_00638f54;
      if (*param_2 != '=') {
        FUN_00637a80(0x206);
        local_8 = 0xffffffff;
        FUN_00638fe0();
        goto LAB_00638f72;
      }
      if (param_4 != 0) {
        FUN_00638fb0();
        local_8._0_1_ = 2;
        FUN_00639040(param_3);
        local_28 = FUN_00639340(local_1150,local_1148,param_2);
        FUN_00639010();
        if (-1 < local_28) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00638fe0();
          goto LAB_00638ef1;
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00638fe0();
        local_8 = 0xffffffff;
        FUN_00638fe0();
        goto LAB_00638f72;
      }
      if ((param_5 == 0) && (local_14 != 0)) {
        FUN_00638fb0();
        local_8._0_1_ = 3;
        local_20 = FUN_00639190(param_3,0,0x20006);
        if (local_20 != 0) {
          local_28 = FUN_00638f90(local_20);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00638fe0();
          goto LAB_00638f54;
        }
        local_20 = FUN_006390a0(local_1148);
        if ((local_20 != 0) && (local_20 != 2)) {
          local_28 = FUN_00638f90(local_20);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00638fe0();
          goto LAB_00638f54;
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00638fe0();
      }
      local_28 = FUN_00639d60(param_2);
joined_r0x00638b6e:
      if (local_28 < 0) goto LAB_00638f54;
      goto LAB_00638793;
    }
    iVar2 = FUN_006386b0(param_2,0x5c);
    if (iVar2 != 0) {
      FUN_00637a80(0x211);
      local_8 = 0xffffffff;
      FUN_00638fe0();
      goto LAB_00638f72;
    }
    if (param_4 == 0) {
      if (param_5 == 0) {
        local_20 = FUN_00639190(param_3,param_2,0x20019);
      }
      else {
        local_20 = 2;
      }
      if (local_20 != 0) {
        param_5 = 1;
      }
      ATL::Checked::memmove_s(local_138,0x104,param_2,0xffffffff);
      local_28 = FUN_00637b90(param_2);
      if (((local_28 < 0) || (local_28 = FUN_00639d60(param_2), local_28 < 0)) ||
         (((*param_2 == '{' && (iVar2 = func_0x02d4000c(param_2), iVar2 == 1)) &&
          (((local_28 = FUN_00638700(param_2,local_1c[0],0,param_5), local_28 < 0 && (param_5 == 0))
           || (local_28 = FUN_00637b90(param_2), local_28 < 0)))))) goto LAB_00638f54;
      param_5 = local_24;
      if (local_20 == 2) goto LAB_00638793;
      if (local_20 != 0) {
        if (local_24 == 0) goto LAB_00638db6;
        goto LAB_00638793;
      }
      if (local_24 != 0) {
        uVar3 = FUN_00639000();
        iVar2 = FUN_00639d10(uVar3);
        if (iVar2 != 0) {
          iVar2 = FUN_00639cc0(local_138);
          if ((iVar2 != 0) && (local_14 != 0)) {
            FUN_006391f0(local_138);
          }
          goto LAB_00638793;
        }
      }
      uVar3 = FUN_00639000();
      iVar2 = FUN_00639d10(uVar3);
      local_20 = FUN_006390d0();
      if (local_20 != 0) {
        FUN_00638f90(local_20);
        local_8 = 0xffffffff;
        FUN_00638fe0();
        goto LAB_00638f72;
      }
      if ((local_14 != 0) && (iVar2 == 0)) {
        FUN_00638fb0();
        local_8._0_1_ = 4;
        FUN_00639040(param_3);
        local_20 = FUN_00639070(local_138);
        FUN_00639010();
        if (local_20 == 0) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00638fe0();
          goto LAB_00638ef1;
        }
        local_28 = FUN_00638f90(local_20);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00638fe0();
        goto LAB_00638f54;
      }
    }
    else {
      local_20 = FUN_00639190(param_3,param_2,0x2001f);
      if (((local_20 != 0) && (local_20 = FUN_00639190(param_3,param_2,0x20019), local_20 != 0)) &&
         (local_20 = FUN_00639120(param_3,param_2,0,0,0x2001f,0,0), local_20 != 0)) {
        FUN_00638f90(local_20);
        local_8 = 0xffffffff;
        FUN_00638fe0();
        goto LAB_00638f72;
      }
      local_28 = FUN_00637b90(param_2);
      if ((local_28 < 0) ||
         ((*param_2 == '=' && (local_28 = FUN_00639340(local_1c,0,param_2), local_28 < 0))))
      goto LAB_00638f54;
    }
LAB_00638ef1:
    if (((param_4 != 0) && (*param_2 == '{')) && (iVar2 = func_0x02d4000c(param_2), iVar2 == 1)) {
      local_28 = FUN_00638700(param_2,local_1c[0],param_4,0);
      if (-1 < local_28) {
        local_28 = FUN_00637b90(param_2);
        goto joined_r0x00638b6e;
      }
      goto LAB_00638f54;
    }
    goto LAB_00638793;
  }
  local_8 = 0xffffffff;
  FUN_00638fe0();
LAB_00638f72:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
LAB_00638db6:
  local_28 = FUN_00638f90(local_20);
LAB_00638f54:
  local_8 = 0xffffffff;
  FUN_00638fe0(uVar1,param_1,local_28);
  goto LAB_00638f72;
}



/* ===== 638f90  FUN_00638f90  size=17 ===== */

void FUN_00638f90(ulong param_1)

{
  _HRESULT_FROM_WIN32(param_1);
  return;
}



/* ===== 638fb0  FUN_00638fb0  size=33 ===== */

undefined4 * __fastcall FUN_00638fb0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



/* ===== 638fe0  FUN_00638fe0  size=19 ===== */

void __fastcall FUN_00638fe0(undefined4 param_1)

{
  FUN_006390d0(param_1);
  return;
}



/* ===== 639000  FUN_00639000  size=16 ===== */

undefined4 __fastcall FUN_00639000(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 639010  FUN_00639010  size=43 ===== */

undefined4 __fastcall FUN_00639010(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  return uVar1;
}



/* ===== 639040  FUN_00639040  size=39 ===== */

void __thiscall FUN_00639040(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  return;
}



/* ===== 639070  FUN_00639070  size=37 ===== */

void __thiscall FUN_00639070(undefined4 *param_1,undefined4 param_2)

{
  func_0x05ec01e9(*param_1,param_2);
  return;
}



/* ===== 6390a0  FUN_006390a0  size=37 ===== */

void __thiscall FUN_006390a0(undefined4 *param_1,undefined4 param_2)

{
  func_0x05ec00cc(*param_1,param_2);
  return;
}



/* ===== 6390d0  FUN_006390d0  size=65 ===== */

undefined4 __fastcall FUN_006390d0(int *param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (*param_1 != 0) {
    local_8 = func_0x05ec0cde(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  return local_8;
}



/* ===== 639120  FUN_00639120  size=107 ===== */

int __thiscall
FUN_00639120(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = func_0x05ec0a79(param_2,param_3,0,param_4,param_5,param_6,param_7,&local_8,&local_10);
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = local_10;
  }
  if (local_c == 0) {
    local_c = FUN_006390d0();
    *param_1 = local_8;
  }
  return local_c;
}



/* ===== 639190  FUN_00639190  size=85 ===== */

int __thiscall
FUN_00639190(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = func_0x05ec0bee(param_2,param_3,0,param_4,&local_8);
  if (local_c == 0) {
    local_c = FUN_006390d0();
    *param_1 = local_8;
  }
  return local_c;
}



/* ===== 6391f0  FUN_006391f0  size=331 ===== */

void FUN_006391f0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 *extraout_var;
  undefined4 *puVar4;
  undefined1 local_130 [260];
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_1c [8];
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fda78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_2c = uVar1;
  FUN_00638fb0(uVar1);
  local_8 = 0;
  puVar4 = extraout_var;
  local_28 = FUN_00639190(*extraout_var,param_1,extraout_var[1] | 0x2001f);
  if (local_28 == 0) {
    do {
      local_14 = 0x100;
      iVar2 = func_0x05ec0000(local_24,0,local_130,&local_14,0,0,0,local_1c);
      if (iVar2 != 0) {
        FUN_006390d0();
        uVar3 = FUN_00639070(param_1);
        local_8 = 0xffffffff;
        FUN_00638fe0(uVar1,puVar4,uVar3);
        goto LAB_00639320;
      }
      local_28 = FUN_006391f0(local_130);
    } while (local_28 == 0);
    local_8 = 0xffffffff;
    FUN_00638fe0();
  }
  else {
    local_8 = 0xffffffff;
    FUN_00638fe0();
  }
LAB_00639320:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 639340  FUN_00639340  size=1681 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00639340(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  size_t sVar5;
  void *_Dst;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *unaff_FS_OFFSET;
  size_t _Size;
  uint local_12ac;
  undefined1 *local_1298;
  LPCOLESTR local_1290;
  LPCOLESTR local_128c;
  int local_1278;
  ULONG local_1160;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_115c [4];
  ulong local_1158;
  undefined4 local_1154;
  LPCOLESTR local_1150;
  char *local_114c;
  char *local_1144;
  char *local_1140;
  char *local_113c;
  int local_1138;
  char local_102c [4100];
  uint local_28;
  int local_24;
  ushort local_20 [2];
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdac1;
  local_10 = *unaff_FS_OFFSET;
  local_12ac = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&local_12ac;
  *unaff_FS_OFFSET = (int)&local_10;
  local_20[0] = 0;
  local_1c = 0;
  local_18 = 0;
  local_28 = local_12ac;
  local_24 = FUN_00637b90(local_102c);
  if (-1 < local_24) {
    iVar2 = FUN_00639b10(local_102c,local_20);
    if (iVar2 == 0) {
      FUN_00637a80(0x20f);
    }
    else {
      FUN_00637af0();
      local_24 = FUN_00637b90(local_102c);
      if (-1 < local_24) {
        if (local_20[0] < 0x14) {
          if (local_20[0] == 0x13) {
            local_1154 = FUN_00627460();
            FUN_00628120();
            local_8 = 3;
            local_114c = local_102c;
            if (local_114c == (char *)0x0) {
              local_128c = (LPCOLESTR)0x0;
            }
            else {
              iVar2 = func_0x02d4000c(local_114c);
              local_1158 = iVar2 + 1;
              lVar3 = ATL::AtlMultiply<int>((int *)&local_1158,local_1158,2);
              if (lVar3 < 0) {
                local_1290 = (LPCOLESTR)0x0;
              }
              else {
                if (((int)local_1158 < 0x401) && (cVar1 = FUN_00627380(local_1158), cVar1 != '\0'))
                {
                  local_1298 = (undefined1 *)&local_12ac;
                  local_14 = (undefined1 *)&local_12ac;
                }
                else {
                  local_1298 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                               CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::Allocate
                                         (local_115c,local_1158);
                }
                local_1290 = (LPCOLESTR)
                             FUN_00627470(local_1298,local_114c,local_1158 >> 1,local_1154);
              }
              local_128c = local_1290;
            }
            local_1150 = local_128c;
            if (local_128c == (LPCOLESTR)0x0) {
              local_8 = 0xffffffff;
              ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
              ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_115c);
              goto LAB_006399c7;
            }
            VarUI4FromStr(local_128c,0,0,&local_1160);
            local_1c = FUN_006399f0(param_2,local_1160);
            local_8 = 0xffffffff;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_115c);
          }
          else if (local_20[0] == 8) {
            local_1c = FUN_00639a20(param_2,local_102c,1);
          }
          else if (local_20[0] == 0x11) {
            uVar4 = func_0x02d4000c(local_102c);
            if ((uVar4 & 1) != 0) goto LAB_006399c7;
            sVar5 = (int)uVar4 / 2;
            FUN_0063add0();
            local_8 = 5;
            Allocate(sVar5);
            local_8 = 4;
            iVar2 = FUN_0063ae10();
            if (iVar2 == 0) {
              local_8 = 0xffffffff;
              ~CTempBuffer<>();
              goto LAB_006399c7;
            }
            iVar2 = 0;
            _Size = sVar5;
            _Dst = (void *)FUN_0063ae10();
            memset(_Dst,iVar2,_Size);
            for (local_1278 = 0; local_1278 < (int)uVar4; local_1278 = local_1278 + 1) {
              iVar2 = FUN_0063ae10();
              pbVar8 = (byte *)(iVar2 + local_1278 / 2);
              uVar6 = FUN_00639c20(local_102c[local_1278]);
              *pbVar8 = *pbVar8 | (byte)((uVar6 & 0xff) <<
                                        (('\x01' - ((byte)local_1278 & 1)) * '\x04' & 0x1f));
            }
            uVar7 = FUN_0063ae10(sVar5);
            uVar7 = FUN_00639000(param_2,0,3,uVar7);
            local_1c = func_0x05ed0289(uVar7);
            local_8 = 0xffffffff;
            ~CTempBuffer<>();
          }
        }
        else if (local_20[0] == 0x4008) {
          local_1138 = func_0x02d4000c(local_102c);
          local_1138 = local_1138 + 2;
          FUN_0063ad50();
          local_8 = 1;
          Allocate(local_1138);
          local_8 = 0;
          iVar2 = FUN_0063ad90();
          if (iVar2 == 0) {
            local_1c = 0xe;
          }
          else {
            local_113c = (char *)FUN_0063ad90();
            local_1140 = local_102c;
            local_1138 = 0;
            while (*local_1140 != '\0') {
              local_1144 = (char *)func_0x02e40c90(local_1140);
              if ((*local_1140 == '\\') && (*local_1144 == '0')) {
                *local_113c = '\0';
                local_113c = local_113c + 1;
                local_1140 = (char *)func_0x02e40c90(local_1144);
              }
              else {
                *local_113c = *local_1140;
                iVar2 = func_0x02d90b72(*local_1140);
                if (iVar2 != 0) {
                  local_113c = local_113c + 1;
                  local_1140 = local_1140 + 1;
                  if (*local_1140 == '\0') break;
                  *local_113c = *local_1140;
                }
                local_113c = local_113c + 1;
                local_1140 = local_1140 + 1;
              }
              local_1138 = local_1138 + 1;
            }
            *local_113c = '\0';
            local_113c = local_113c + 1;
            *local_113c = '\0';
            uVar7 = FUN_0063ad90();
            local_1c = FUN_00639a80(param_2,uVar7);
          }
          local_8 = 0xffffffff;
          ~CTempBuffer<>();
        }
        if (local_1c == 0) {
          local_24 = FUN_00637b90(param_3);
        }
        else {
          local_18 = 0x204;
          FUN_00638f90(local_1c);
        }
      }
    }
  }
LAB_006399c7:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6399f0  FUN_006399f0  size=47 ===== */

void __thiscall FUN_006399f0(undefined4 *param_1,undefined4 param_2)

{
  func_0x05ed0289(*param_1,param_2,0,4,&stack0x00000008,4);
  return;
}



/* ===== 639a20  FUN_00639a20  size=92 ===== */

undefined4 __thiscall
FUN_00639a20(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    uVar1 = 0xd;
  }
  else {
    iVar2 = func_0x02d4000c(param_3);
    uVar1 = func_0x05ed0289(*param_1,param_2,0,param_4,param_3,iVar2 + 1);
  }
  return uVar1;
}



/* ===== 639a80  FUN_00639a80  size=133 ===== */

undefined4 __thiscall FUN_00639a80(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 == 0) {
    uVar1 = 0xd;
  }
  else {
    local_8 = 0;
    local_c = param_3;
    do {
      iVar2 = func_0x02d4000c(local_c);
      iVar2 = iVar2 + 1;
      local_c = local_c + iVar2;
      local_8 = local_8 + iVar2;
    } while (iVar2 != 1);
    uVar1 = func_0x05ed0289(*param_1,param_2,0,7,param_3,local_8);
  }
  return uVar1;
}



/* ===== 639b10  FUN_00639b10  size=258 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00639b10(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fdafe;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((DAT_009e3018 & 1) == 0) {
    DAT_009e3018 = DAT_009e3018 | 1;
    _DAT_009e2ff8 = PTR_DAT_00725358;
    _DAT_009e2ffc = 8;
    _DAT_009e3000 = PTR_DAT_00725360;
    _DAT_009e3004 = 0x4008;
    _DAT_009e3008 = PTR_DAT_00725368;
    _DAT_009e300c = 0x13;
    _DAT_009e3010 = PTR_DAT_00725370;
    _DAT_009e3014 = 0x11;
  }
  local_8 = 0xffffffff;
  local_14 = 0;
  do {
    if (3 < local_14) {
      uVar3 = 0;
LAB_00639c03:
      *unaff_FS_OFFSET = local_10;
      return uVar3;
    }
    iVar2 = func_0x02da0e26(param_1,*(undefined4 *)(&DAT_009e2ff8 + local_14 * 8),uVar1);
    if (iVar2 == 0) {
      *param_2 = *(undefined2 *)(&DAT_009e2ffc + local_14 * 8);
      uVar3 = 1;
      goto LAB_00639c03;
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* ===== 639c20  FUN_00639c20  size=76 ===== */

int FUN_00639c20(char param_1)

{
  int iVar1;
  
  switch(param_1) {
  case '0':
  case '1':
  case '2':
  case '3':
  case '4':
  case '5':
  case '6':
  case '7':
  case '8':
  case '9':
    iVar1 = param_1 + -0x30;
    break;
  default:
    iVar1 = 0;
    break;
  case 'A':
  case 'B':
  case 'C':
  case 'D':
  case 'E':
  case 'F':
    iVar1 = param_1 + -0x37;
    break;
  case 'a':
  case 'b':
  case 'c':
  case 'd':
  case 'e':
  case 'f':
    iVar1 = param_1 + -0x57;
  }
  return iVar1;
}



/* ===== 639cc0  FUN_00639cc0  size=75 ===== */

undefined4 __thiscall FUN_00639cc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xb < local_8) {
      return 1;
    }
    iVar1 = func_0x02da0e26(param_2,(&PTR_s_AppID_00713754)[local_8],param_1);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 0;
}



/* ===== 639d10  FUN_00639d10  size=73 ===== */

bool __thiscall FUN_00639d10(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  iVar1 = func_0x05eb0f06(param_2,0,0,0,&local_8,0,0,0,0,0,0,0,param_1);
  return iVar1 == 0 && local_8 != 0;
}



/* ===== 639d60  FUN_00639d60  size=159 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00639d60(undefined4 param_1,char *param_2)

{
  undefined1 local_100c [4096];
  uint local_c;
  int local_8;
  
  local_8 = 0x639d6d;
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((*param_2 == '=') && (local_8 = FUN_00637b90(param_2), -1 < local_8)) {
    FUN_00637af0();
    local_8 = FUN_00637b90(local_100c);
    if (-1 < local_8) {
      local_8 = FUN_00637b90(param_2);
    }
  }
  FUN_006ccf30(param_1);
  return;
}



/* ===== 639e00  FUN_00639e00  size=113 ===== */

undefined4 * __fastcall FUN_00639e00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdb36;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00639e80(uVar1);
  *param_1 = &PTR_FUN_00725c1c;
  FUN_00639ea0();
  local_8 = 0;
  FUN_00632ad0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 639e80  FUN_00639e80  size=22 ===== */

undefined4 __fastcall FUN_00639e80(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 639ea0  FUN_00639ea0  size=78 ===== */

undefined4 __fastcall FUN_00639ea0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdb68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0063a960(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 639ef0  FUN_00639ef0  size=1378 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00639ef0(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  long lVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  int iStack_9f0;
  undefined1 *puStack_9ec;
  int iStack_9e8;
  undefined1 *puStack_9e4;
  uint local_9e0;
  int local_9dc;
  undefined1 *local_9d8;
  undefined1 *local_9d4;
  int local_9d0;
  int local_9cc;
  int local_9c8;
  int local_9c4;
  int local_9c0;
  undefined4 local_9bc;
  undefined4 local_9b8;
  HRESULT local_9b4;
  undefined4 local_9b0;
  int local_9ac;
  int local_9a8;
  int local_9a4;
  undefined2 local_9a0;
  undefined2 local_99e [523];
  undefined1 local_588 [1040];
  int local_178;
  int local_174;
  wchar_t *local_170;
  int local_16c;
  int local_168;
  undefined1 local_164 [44];
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_138 [4];
  ulong local_134;
  undefined1 local_130 [268];
  uint local_24;
  undefined4 local_20;
  int local_1c;
  undefined1 *local_18;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdba6;
  local_10 = *unaff_FS_OFFSET;
  local_9e0 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  puStack_9e4 = (undefined1 *)0x639f26;
  local_24 = local_9e0;
  FUN_00639e00();
  local_8 = 0;
  puStack_9e4 = (undefined1 *)0x639f38;
  local_16c = FUN_00636c40();
  if (local_16c < 0) {
    local_8 = 0xffffffff;
    puStack_9e4 = (undefined1 *)0x639f65;
    local_9a8 = local_16c;
    FUN_00636ac0();
    goto LAB_0063a433;
  }
  if (param_4 != (int *)0x0) {
    for (; *param_4 != 0; param_4 = param_4 + 2) {
      puStack_9e4 = (undefined1 *)param_4[1];
      iStack_9e8 = *param_4;
      puStack_9ec = local_164;
      iStack_9f0 = 0x639f97;
      FUN_00636c90();
    }
  }
  puStack_9e4 = local_164;
  iStack_9e8 = 0x639fb6;
  local_16c = (**(code **)(*param_1 + 0x14))();
  if (local_16c < 0) {
    local_8 = 0xffffffff;
    iStack_9e8 = 0x639fe3;
    local_9ac = local_16c;
    FUN_00636ac0();
    goto LAB_0063a433;
  }
  iStack_9e8 = 0x639ff3;
  local_20 = FUN_00627460();
  iStack_9e8 = 0x63a001;
  FUN_00628120();
  local_8._0_1_ = 1;
  iStack_9e8 = 0x63a00f;
  iStack_9f0 = FUN_00626e40();
  iStack_9e8 = 0x104;
  puStack_9ec = local_130;
  local_1c = iStack_9f0;
  local_168 = func_0x02d400e4();
  if (local_168 == 0) {
    local_9b0 = FUN_0062e510();
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_0063a433;
  }
  if (local_168 == 0x104) {
    local_9b4 = _HRESULT_FROM_WIN32(0x7a);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_0063a433;
  }
  local_178 = 0;
  local_18 = local_130;
  if (local_18 == (undefined1 *)0x0) {
    local_9cc = 0;
  }
  else {
    iVar3 = func_0x02d4000c(local_18);
    local_134 = iVar3 + 1;
    lVar2 = ATL::AtlMultiply<int>((int *)&local_134,local_134,2);
    if (lVar2 < 0) {
      local_9d0 = 0;
    }
    else {
      if ((int)local_134 < 0x401) {
        cVar1 = FUN_00627380(local_134);
        if (cVar1 == '\0') goto LAB_0063a15c;
        local_9d8 = (undefined1 *)&iStack_9f0;
        local_9d4 = (undefined1 *)&iStack_9f0;
      }
      else {
LAB_0063a15c:
        local_9d8 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                    Allocate(local_138,local_134);
      }
      local_9d0 = FUN_00627470(local_9d8,local_18,local_134 >> 1,local_20);
    }
    local_9cc = local_9d0;
  }
  local_178 = local_9cc;
  if (local_9cc == 0) {
    local_9b8 = 0x8007000e;
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
    goto LAB_0063a433;
  }
  FUN_00636a20(local_588,0x208,local_9cc);
  if (local_1c == 0) {
LAB_0063a220:
    local_9a0 = 0x22;
    cVar1 = FUN_0062d950(local_99e,0x20b,local_588);
    if (cVar1 == '\0') {
      local_9bc = 0x80004005;
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
      local_8 = 0xffffffff;
      FUN_00636ac0();
      goto LAB_0063a433;
    }
    local_9a4 = FUN_0062cd60(&local_9a0);
    local_99e[local_9a4 + -1] = 0x22;
    local_99e[local_9a4] = 0;
    local_174 = FUN_00636c90(local_164,u_Module_00725c08,&local_9a0);
  }
  else {
    iVar3 = func_0x02d70c8f(0);
    if (local_1c == iVar3) goto LAB_0063a220;
    local_174 = FUN_00636c90(local_164,u_Module_00725c08,local_588);
  }
  if (local_174 < 0) {
    local_9c0 = local_174;
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
    local_8 = 0xffffffff;
    FUN_00636ac0();
  }
  else {
    local_174 = FUN_00636c90(local_164,u_Module_Raw_00725bf0,local_588);
    if (local_174 < 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      local_9c4 = local_174;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
      local_8 = 0xffffffff;
      FUN_00636ac0();
    }
    else {
      local_170 = u_REGISTRY_00725bdc;
      if (param_3 == 0) {
        local_9dc = FUN_0063a5c0(local_164,local_178,param_2,u_REGISTRY_00725bdc);
      }
      else {
        local_9dc = FUN_0063a460(local_164,local_178,param_2,u_REGISTRY_00725bdc);
      }
      local_16c = local_9dc;
      local_9c8 = local_9dc;
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_138);
      local_8 = 0xffffffff;
      FUN_00636ac0();
    }
  }
LAB_0063a433:
  *unaff_FS_OFFSET = local_10;
  local_9e0 = 0x63a44e;
  FUN_006ccf30();
  return;
}



/* ===== 63a460  FUN_0063a460  size=339 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0063a460(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int *unaff_FS_OFFSET;
  uint local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_24 [4];
  ulong local_20;
  undefined4 local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdbd8;
  local_10 = *unaff_FS_OFFSET;
  local_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_2c = local_48;
  local_1c = FUN_00627460();
  FUN_00628120();
  local_8 = 0;
  local_14 = param_4;
  if (param_4 == 0) {
    local_38 = 0;
    goto LAB_0063a542;
  }
  iVar2 = func_0x02db0492(param_4);
  local_20 = iVar2 + 1;
  lVar3 = ATL::AtlMultiply<int>((int *)&local_20,local_20,2);
  if (lVar3 < 0) {
    local_3c = 0;
  }
  else {
    if ((int)local_20 < 0x401) {
      cVar1 = FUN_00627380(local_20);
      if (cVar1 == '\0') goto LAB_0063a515;
      local_44 = (undefined1 *)&local_48;
      local_40 = (undefined1 *)&local_48;
    }
    else {
LAB_0063a515:
      local_44 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                 Allocate(local_24,local_20);
    }
    local_3c = FUN_00636e30(local_44,local_14,local_20,local_1c);
  }
  local_38 = local_3c;
LAB_0063a542:
  local_28 = local_38;
  if (local_38 == 0) {
    local_30 = 0x8007000e;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
  }
  else {
    local_34 = FUN_006372b0(param_2,param_3,local_38,1);
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
  }
  *unaff_FS_OFFSET = local_10;
  local_48 = 0x63a5ad;
  FUN_006ccf30();
  return;
}



/* ===== 63a5c0  FUN_0063a5c0  size=339 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0063a5c0(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int *unaff_FS_OFFSET;
  uint local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  CAtlSafeAllocBufferManager<ATL::CCRTAllocator> local_24 [4];
  ulong local_20;
  undefined4 local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdc08;
  local_10 = *unaff_FS_OFFSET;
  local_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_2c = local_48;
  local_1c = FUN_00627460();
  FUN_00628120();
  local_8 = 0;
  local_14 = param_4;
  if (param_4 == 0) {
    local_38 = 0;
    goto LAB_0063a6a2;
  }
  iVar2 = func_0x02db0492(param_4);
  local_20 = iVar2 + 1;
  lVar3 = ATL::AtlMultiply<int>((int *)&local_20,local_20,2);
  if (lVar3 < 0) {
    local_3c = 0;
  }
  else {
    if ((int)local_20 < 0x401) {
      cVar1 = FUN_00627380(local_20);
      if (cVar1 == '\0') goto LAB_0063a675;
      local_44 = (undefined1 *)&local_48;
      local_40 = (undefined1 *)&local_48;
    }
    else {
LAB_0063a675:
      local_44 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
                 Allocate(local_24,local_20);
    }
    local_3c = FUN_00636e30(local_44,local_14,local_20,local_1c);
  }
  local_38 = local_3c;
LAB_0063a6a2:
  local_28 = local_38;
  if (local_38 == 0) {
    local_30 = 0x8007000e;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
  }
  else {
    local_34 = FUN_006372b0(param_2,param_3,local_38,0);
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(local_24);
  }
  *unaff_FS_OFFSET = local_10;
  local_48 = 0x63a70d;
  FUN_006ccf30();
  return;
}



/* ===== 63a720  FUN_0063a720  size=33 ===== */

undefined4 FUN_0063a720(undefined1 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined1 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_1 = DAT_007a8578;
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 63a750  AtlCallTermFunc  size=111 ===== */

/* Library Function - Single Match
    void __stdcall ATL::AtlCallTermFunc(struct ATL::_ATL_MODULE70 *)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void ATL::AtlCallTermFunc(_ATL_MODULE70 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  if (param_1 == (_ATL_MODULE70 *)0x0) {
    FUN_006355f0(0xc0000005,1);
  }
  local_c = *(undefined4 **)(param_1 + 8);
  while (local_c != (undefined4 *)0x0) {
    (*(code *)*local_c)(local_c[1]);
    puVar1 = (undefined4 *)local_c[2];
    operator_delete(local_c);
    local_c = puVar1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ===== 63a7c0  FUN_0063a7c0  size=83 ===== */

undefined4 __fastcall FUN_0063a7c0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdc38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0063a820(uVar1);
  local_8 = 0;
  FUN_0063ae50();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63a820  FUN_0063a820  size=163 ===== */

undefined * __fastcall FUN_0063a820(undefined *param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdc6b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0063a8d0(uVar1);
  local_8 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  PTR_PTR_007a857c = param_1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar2 = FUN_006346c0();
  if (iVar2 < 0) {
    DAT_007a856c = 1;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63a8d0  FUN_0063a8d0  size=81 ===== */

int __fastcall FUN_0063a8d0(int param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdc9b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  ATL::CComCriticalSection::CComCriticalSection((CComCriticalSection *)(param_1 + 0xc));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63a930  FUN_0063a930  size=38 ===== */

void __thiscall FUN_0063a930(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0063ae60(param_1);
  (**(code **)(*param_2 + 0xc))(param_2,u_APPID_00725db8,uVar1);
  return;
}



/* ===== 63a960  FUN_0063a960  size=43 ===== */

undefined4 * __fastcall FUN_0063a960(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



/* ===== 63a990  FUN_0063a990  size=19 ===== */

void __fastcall FUN_0063a990(undefined4 param_1)

{
  FUN_0063aa70(param_1);
  return;
}



/* ===== 63a9b0  FUN_0063a9b0  size=17 ===== */

undefined4 __fastcall FUN_0063a9b0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ===== 63a9d0  FUN_0063a9d0  size=156 ===== */

undefined4 __thiscall FUN_0063a9d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = _recalloc((void *)*param_1,param_1[2] + 1,4);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    *param_1 = pvVar1;
    pvVar1 = _recalloc((void *)param_1[1],param_1[2] + 1,4);
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      param_1[1] = pvVar1;
      FUN_0063aef0(param_1[2],param_2,param_3);
      param_1[2] = param_1[2] + 1;
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 63aa70  FUN_0063aa70  size=121 ===== */

void __fastcall FUN_0063aa70(int *param_1)

{
  int local_8;
  
  if (*param_1 != 0) {
    for (local_8 = 0; local_8 < param_1[2]; local_8 = local_8 + 1) {
    }
    free((void *)*param_1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  param_1[2] = 0;
  return;
}



/* ===== 63aaf0  FUN_0063aaf0  size=54 ===== */

undefined4 FUN_0063aaf0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0063ae70(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0063ab70(iVar1);
    uVar2 = *puVar3;
  }
  return uVar2;
}



/* ===== 63ab30  FUN_0063ab30  size=53 ===== */

int __thiscall FUN_0063ab30(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_006355f0(0xc000008c,1);
  }
  return *param_1 + param_2 * 4;
}



/* ===== 63ab70  FUN_0063ab70  size=54 ===== */

int __thiscall FUN_0063ab70(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) {
    FUN_006355f0(0xc000008c,1);
  }
  return *(int *)(param_1 + 4) + param_2 * 4;
}



/* ===== 63abb0  FUN_0063abb0  size=23 ===== */

undefined4 * __fastcall FUN_0063abb0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 63abd0  FUN_0063abd0  size=19 ===== */

void __fastcall FUN_0063abd0(undefined4 param_1)

{
  Free(param_1);
  return;
}



/* ===== 63abf0  FUN_0063abf0  size=29 ===== */

void __thiscall FUN_0063abf0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 63ac10  FUN_0063ac10  size=33 ===== */

undefined4 __fastcall FUN_0063ac10(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 63ac40  FUN_0063ac40  size=23 ===== */

undefined4 * __fastcall FUN_0063ac40(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 63ac60  FUN_0063ac60  size=19 ===== */

void __fastcall FUN_0063ac60(undefined4 param_1)

{
  Free(param_1);
  return;
}



/* ===== 63ac80  FUN_0063ac80  size=29 ===== */

void __thiscall FUN_0063ac80(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 63aca0  FUN_0063aca0  size=33 ===== */

undefined4 __fastcall FUN_0063aca0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 63acd0  FUN_0063acd0  size=23 ===== */

undefined4 * __fastcall FUN_0063acd0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 63acf0  ~CTempBuffer<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<unsigned char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall ~CTempBuffer<>(int *param_1)

{
  if ((int *)*param_1 != param_1 + 1) {
    FreeHeap();
  }
  return;
}



/* ===== 63ad10  FUN_0063ad10  size=16 ===== */

undefined4 __fastcall FUN_0063ad10(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 63ad20  Allocate  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::Allocate(unsigned
   int)
    public: unsigned char * __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::Allocate(unsigned int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void Allocate(uint param_1)

{
  uint uVar1;
  
  uVar1 = ATL::AtlMultiplyThrow<unsigned_int>(param_1,1);
  FUN_0063b020(uVar1);
  return;
}



/* ===== 63ad50  FUN_0063ad50  size=23 ===== */

undefined4 * __fastcall FUN_0063ad50(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 63ad70  ~CTempBuffer<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<unsigned char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall ~CTempBuffer<>(int *param_1)

{
  if ((int *)*param_1 != param_1 + 1) {
    FreeHeap();
  }
  return;
}



/* ===== 63ad90  FUN_0063ad90  size=16 ===== */

undefined4 __fastcall FUN_0063ad90(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 63ada0  Allocate  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::Allocate(unsigned
   int)
    public: unsigned char * __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::Allocate(unsigned int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void Allocate(uint param_1)

{
  uint uVar1;
  
  uVar1 = ATL::AtlMultiplyThrow<unsigned_int>(param_1,1);
  FUN_0063b080(uVar1);
  return;
}



/* ===== 63add0  FUN_0063add0  size=23 ===== */

undefined4 * __fastcall FUN_0063add0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 63adf0  ~CTempBuffer<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<unsigned char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall ~CTempBuffer<>(int *param_1)

{
  if ((int *)*param_1 != param_1 + 1) {
    FreeHeap();
  }
  return;
}



/* ===== 63ae10  FUN_0063ae10  size=16 ===== */

undefined4 __fastcall FUN_0063ae10(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 63ae20  Allocate  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::Allocate(unsigned
   int)
    public: unsigned char * __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::Allocate(unsigned int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void Allocate(uint param_1)

{
  uint uVar1;
  
  uVar1 = ATL::AtlMultiplyThrow<unsigned_int>(param_1,1);
  FUN_0063b0e0(uVar1);
  return;
}



/* ===== 63ae50  FUN_0063ae50  size=5 ===== */

void FUN_0063ae50(void)

{
  return;
}



/* ===== 63ae60  FUN_0063ae60  size=10 ===== */

undefined * FUN_0063ae60(void)

{
  return &DAT_00725dc4;
}



/* ===== 63ae70  FUN_0063ae70  size=87 ===== */

int __thiscall FUN_0063ae70(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (param_1[2] <= local_8) {
      return -1;
    }
    cVar1 = FUN_0063aed0(*(undefined4 *)(*param_1 + local_8 * 4),*param_2);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ===== 63aed0  FUN_0063aed0  size=29 ===== */

uint FUN_0063aed0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = func_0x02da0e26(param_1,param_2);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}



/* ===== 63aef0  FUN_0063aef0  size=208 ===== */

void __thiscall FUN_0063aef0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdcf3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_0063b2c0(4,*param_1 + param_2 * 4,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_0063b200(param_3);
  }
  local_8 = 0xffffffff;
  iVar2 = FUN_0063b2e0(4,param_1[1] + param_2 * 4);
  local_8 = 1;
  if (iVar2 != 0) {
    FUN_0063b220(param_4);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63afc0  Free  size=42 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CAutoVectorPtr<char>::Free(void)
    public: void __thiscall ATL::CAutoVectorPtr<int>::Free(void)
    public: void __thiscall ATL::CAutoVectorPtr<unsigned long>::Free(void)
    public: void __thiscall ATL::CAutoVectorPtr<void *>::Free(void)
     6 names - too many to list
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall Free(undefined4 *param_1)

{
  operator_delete__((void *)*param_1);
  *param_1 = 0;
  return;
}



/* ===== 63aff0  Free  size=42 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CAutoVectorPtr<char>::Free(void)
    public: void __thiscall ATL::CAutoVectorPtr<int>::Free(void)
    public: void __thiscall ATL::CAutoVectorPtr<unsigned long>::Free(void)
    public: void __thiscall ATL::CAutoVectorPtr<void *>::Free(void)
     6 names - too many to list
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall Free(undefined4 *param_1)

{
  operator_delete__((void *)*param_1);
  *param_1 = 0;
  return;
}



/* ===== 63b020  FUN_0063b020  size=52 ===== */

undefined4 __thiscall FUN_0063b020(undefined4 *param_1,uint param_2)

{
  if (param_2 < 0x401) {
    *param_1 = param_1 + 1;
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}



/* ===== 63b060  FreeHeap  size=25 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>::FreeHeap(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall FreeHeap(undefined4 *param_1)

{
  FUN_006281f0(*param_1);
  return;
}



/* ===== 63b080  FUN_0063b080  size=52 ===== */

undefined4 __thiscall FUN_0063b080(undefined4 *param_1,uint param_2)

{
  if (param_2 < 0x101) {
    *param_1 = param_1 + 1;
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}



/* ===== 63b0c0  FreeHeap  size=25 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>::FreeHeap(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall FreeHeap(undefined4 *param_1)

{
  FUN_006281f0(*param_1);
  return;
}



/* ===== 63b0e0  FUN_0063b0e0  size=52 ===== */

undefined4 __thiscall FUN_0063b0e0(undefined4 *param_1,uint param_2)

{
  if (param_2 < 0x101) {
    *param_1 = param_1 + 1;
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}



/* ===== 63b120  FreeHeap  size=25 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>::FreeHeap(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __fastcall FreeHeap(undefined4 *param_1)

{
  FUN_006281f0(*param_1);
  return;
}



/* ===== 63b140  AllocateHeap  size=54 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __thiscall AllocateHeap(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00628190(param_2);
  if (iVar1 == 0) {
    FUN_006275a0(0x8007000e);
  }
  *param_1 = iVar1;
  return;
}



/* ===== 63b180  AllocateHeap  size=54 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __thiscall AllocateHeap(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00628190(param_2);
  if (iVar1 == 0) {
    FUN_006275a0(0x8007000e);
  }
  *param_1 = iVar1;
  return;
}



/* ===== 63b1c0  AllocateHeap  size=54 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __thiscall AllocateHeap(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00628190(param_2);
  if (iVar1 == 0) {
    FUN_006275a0(0x8007000e);
  }
  *param_1 = iVar1;
  return;
}



/* ===== 63b200  FUN_0063b200  size=26 ===== */

undefined4 * __thiscall FUN_0063b200(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return param_1;
}



/* ===== 63b220  FUN_0063b220  size=26 ===== */

undefined4 * __thiscall FUN_0063b220(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return param_1;
}



/* ===== 63b240  AtlMultiplyThrow<unsigned_int>  size=51 ===== */

/* Library Function - Single Match
    unsigned int __cdecl ATL::AtlMultiplyThrow<unsigned int>(unsigned int,unsigned int)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

uint __cdecl ATL::AtlMultiplyThrow<unsigned_int>(uint param_1,uint param_2)

{
  int iVar1;
  uint local_8;
  
  iVar1 = AtlMultiply<>(&local_8,param_1,param_2);
  if (iVar1 < 0) {
    FUN_006275a0(iVar1);
  }
  return local_8;
}



/* ===== 63b280  AtlMultiply<>  size=53 ===== */

/* Library Function - Multiple Matches With Same Base Name
    long __cdecl ATL::AtlMultiply<unsigned int>(unsigned int *,unsigned int,unsigned int)
    long __cdecl ATL::AtlMultiply<unsigned long>(unsigned long *,unsigned long,unsigned long)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

undefined4 AtlMultiply<>(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20);
  if (local_8 == 0) {
    local_c = (undefined4)((ulonglong)param_2 * (ulonglong)param_3);
    *param_1 = local_c;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



/* ===== 63b2c0  FUN_0063b2c0  size=8 ===== */

undefined4 FUN_0063b2c0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ===== 63b2d0  FUN_0063b2d0  size=5 ===== */

void FUN_0063b2d0(void)

{
  return;
}



/* ===== 63b2e0  FUN_0063b2e0  size=8 ===== */

undefined4 FUN_0063b2e0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ===== 63b2f0  FUN_0063b2f0  size=5 ===== */

void FUN_0063b2f0(void)

{
  return;
}



/* ===== 63b300  FUN_0063b300  size=72 ===== */

void __fastcall FUN_0063b300(undefined4 param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_0064bee0(param_1);
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    local_c = 0xffffffff;
    FUN_00433bd0(&local_c);
  }
  return;
}



/* ===== 63b350  FUN_0063b350  size=33 ===== */

void __fastcall FUN_0063b350(undefined4 param_1)

{
  FUN_0064bfb0(param_1);
  FUN_0063b690();
  return;
}



/* ===== 63b380  FUN_0063b380  size=273 ===== */

undefined1 __thiscall
FUN_0063b380(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined1 local_1c [8];
  int local_14;
  undefined4 local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if ((*(char *)(param_1 + 0x9d) != '\0') && (param_2 == 0x202)) {
    local_14 = FUN_0063b5c0(param_4,param_5);
    local_10 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x40))(s_SelectionImage_00725dc8);
    local_c = (int *)__RTDynamicCast(local_10,0,&PTR_PTR_0076c568,&PTR_PTR_007719d4,0);
    if (local_14 == -1) {
      (**(code **)(*local_c + 0x58))(0,1,1);
    }
    else {
      piVar1 = (int *)FUN_00465a00(local_14);
      FUN_0040cf50(local_1c,*piVar1 + 0x8c);
      local_c[0x23] = local_c[0x23] + -3;
      local_c[0x24] = local_c[0x24] + -2;
      (**(code **)(*local_c + 0x58))(1,1,1);
    }
  }
  return local_5;
}



/* ===== 63b4a0  FUN_0063b4a0  size=123 ===== */

void __fastcall FUN_0063b4a0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    uVar1 = (**(code **)(*param_1 + 0x3c))(local_8);
    iVar2 = __RTDynamicCast(uVar1,0,&PTR_PTR_0076c568,&PTR_PTR_007719ec,0);
    puVar3 = (undefined4 *)FUN_00433ba0(local_8);
    *(undefined4 *)(iVar2 + 0xec) = *puVar3;
  }
  return;
}



/* ===== 63b520  FUN_0063b520  size=97 ===== */

void FUN_0063b520(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  if (param_1 == -1) {
    for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
      puVar1 = (undefined4 *)FUN_00433ba0(local_8);
      *puVar1 = 0xffffffff;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_00433ba0(param_1);
    *puVar1 = 0xffffffff;
  }
  return;
}



/* ===== 63b590  FUN_0063b590  size=41 ===== */

void __fastcall FUN_0063b590(int param_1)

{
  if (*(char *)(param_1 + 0x9d) != '\0') {
    FUN_0063b4a0();
    FUN_0064d060();
  }
  return;
}



/* ===== 63b5c0  FUN_0063b5c0  size=208 ===== */

uint __fastcall FUN_0063b5c0(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  local_c = 0;
  while( true ) {
    uVar2 = FUN_004659e0();
    if (uVar2 <= local_c) {
      return local_8;
    }
    piVar3 = (int *)FUN_00465a00(local_c);
    local_20 = *piVar3;
    FUN_004292f0();
    uVar4 = (**(code **)(*param_1 + 100))(local_28);
    uVar4 = FUN_00428720(local_30,uVar4);
    FUN_0040cf50(local_38,uVar4);
    local_14 = local_1c + *(int *)(local_20 + 0x94);
    local_10 = local_18 + *(int *)(local_20 + 0x98);
    cVar1 = FUN_0041c7f0(&stack0x00000004);
    if (cVar1 != '\0') break;
    local_c = local_c + 1;
  }
  return local_c;
}



/* ===== 63b690  FUN_0063b690  size=87 ===== */

void FUN_0063b690(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0063b720(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0063b6f0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0063b750(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 63b6f0  FUN_0063b6f0  size=35 ===== */

undefined4 __thiscall FUN_0063b6f0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 63b720  FUN_0063b720  size=35 ===== */

undefined4 __thiscall FUN_0063b720(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 63b750  FUN_0063b750  size=145 ===== */

undefined4 * __thiscall
FUN_0063b750(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0063b7f0(&local_c,param_3,param_4);
  FUN_0063b7f0(local_14,param_5,param_6);
  cVar1 = FUN_0063b860(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0063b980(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0063b810(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 63b7f0  FUN_0063b7f0  size=32 ===== */

undefined4 __thiscall
FUN_0063b7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 63b810  FUN_0063b810  size=36 ===== */

void __thiscall FUN_0063b810(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0063b9f0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 63b840  _Vector_iterator<>  size=32 ===== */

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
  FUN_0063b890(param_2,param_3);
  return param_1;
}



/* ===== 63b860  FUN_0063b860  size=35 ===== */

bool FUN_0063b860(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0063b8f0(param_1);
  return cVar1 == '\0';
}



/* ===== 63b890  FUN_0063b890  size=83 ===== */

int __thiscall FUN_0063b890(int param_1,uint param_2,int param_3)

{
  FUN_0063b940();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 63b8f0  FUN_0063b8f0  size=76 ===== */

undefined4 __thiscall FUN_0063b8f0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 63b940  FUN_0063b940  size=22 ===== */

undefined4 __fastcall FUN_0063b940(undefined4 param_1)

{
  FUN_0063b960();
  return param_1;
}



/* ===== 63b960  FUN_0063b960  size=22 ===== */

undefined4 __fastcall FUN_0063b960(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 63b980  FUN_0063b980  size=104 ===== */

void __thiscall FUN_0063b980(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0063ba60(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0063ba50(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0063ba30(&param_3,param_4,*puVar2);
  uVar3 = FUN_0063ba30(&param_2,uVar3);
  FUN_0063ba70(uVar3);
  return;
}



/* ===== 63b9f0  FUN_0063b9f0  size=52 ===== */

void __thiscall
FUN_0063b9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0063ba60(&param_2,&param_3,param_1);
  FUN_0063bac0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 63ba30  FUN_0063ba30  size=25 ===== */

void __thiscall FUN_0063ba30(uint param_1,undefined4 param_2)

{
  FUN_0063bad0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 63ba50  FUN_0063ba50  size=11 ===== */

undefined4 FUN_0063ba50(undefined4 param_1)

{
  return param_1;
}



/* ===== 63ba60  FUN_0063ba60  size=11 ===== */

undefined1 __fastcall FUN_0063ba60(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 63ba70  FUN_0063ba70  size=74 ===== */

void * FUN_0063ba70(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 63bac0  FUN_0063bac0  size=5 ===== */

void FUN_0063bac0(void)

{
  return;
}



/* ===== 63bad0  FUN_0063bad0  size=10 ===== */

undefined4 FUN_0063bad0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 63bae0  FUN_0063bae0  size=149 ===== */

undefined4 * __fastcall FUN_0063bae0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdd34;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00652140(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072624c;
  FUN_0063e090();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0063e400();
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63bb80  FUN_0063bb80  size=33 ===== */

undefined4 FUN_0063bb80(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0063e030(param_1);
  return *puVar1;
}



/* ===== 63bbb0  FUN_0063bbb0  size=25 ===== */

void __fastcall FUN_0063bbb0(undefined4 param_1)

{
  FUN_004659e0(param_1);
  return;
}



/* ===== 63bbd0  FUN_0063bbd0  size=44 ===== */

void * __thiscall FUN_0063bbd0(void *param_1,uint param_2)

{
  FUN_0063bc00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 63bc00  FUN_0063bc00  size=120 ===== */

void __fastcall FUN_0063bc00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fdd74;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072624c;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00652210();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63bc80  FUN_0063bc80  size=19 ===== */

void __fastcall FUN_0063bc80(undefined4 param_1)

{
  FUN_0064bee0(param_1);
  return;
}



/* ===== 63bca0  FUN_0063bca0  size=32 ===== */

void __fastcall FUN_0063bca0(int param_1)

{
  FUN_006525d0();
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}



/* ===== 63bcc0  FUN_0063bcc0  size=413 ===== */

void __fastcall FUN_0063bcc0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *unaff_FS_OFFSET;
  uint local_44;
  undefined1 local_40 [24];
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdda0;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  for (local_44 = 0; uVar2 = FUN_0063e160(uVar1), local_44 < uVar2; local_44 = local_44 + 1) {
    piVar3 = (int *)FUN_0063e1f0(local_44);
    piVar3 = (int *)*piVar3;
    if ((piVar3 != (int *)0x0) && ((**(code **)(*piVar3 + 0x20))(), piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)(1);
    }
  }
  FUN_0063e2a0();
  FUN_0063e090();
  local_8 = 0;
  FUN_0063e300(local_28);
  FUN_0063b690();
  FUN_0063e400();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0063e5a0(local_40);
  if (*(int *)(param_1 + 0x11c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x20))();
    if (*(undefined4 **)(param_1 + 0x11c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x11c))(1);
    }
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  FUN_0064bfb0();
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63be60  FUN_0063be60  size=64 ===== */

uint __thiscall
FUN_0063be60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x9d) != '\0') {
    cVar1 = FUN_0064ce30(param_2,param_3,param_4,param_5);
    param_1 = 0;
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return param_1 & 0xffffff00;
}



/* ===== 63bea0  FUN_0063bea0  size=146 ===== */

void __fastcall FUN_0063bea0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = (**(code **)(*param_1 + 0x40))(s_Scrollbar_00725dd8,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0)
  ;
  iVar2 = __RTDynamicCast(uVar1,0);
  if (iVar2 != 0) {
    uVar3 = FUN_0063e4d0();
    if (uVar3 < 9) {
      *(undefined4 *)(iVar2 + 0xe8) = 0;
    }
    else {
      iVar4 = FUN_0063e4d0();
      *(int *)(iVar2 + 0xe8) = iVar4 + -8;
    }
    iVar2 = FUN_006cd580();
    param_1[0x38] = iVar2;
  }
  return;
}



/* ===== 63bf40  FUN_0063bf40  size=129 ===== */

void __fastcall FUN_0063bf40(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  
  uVar1 = *(uint *)(param_1 + 0x118);
  for (local_c = uVar1; (int)local_c < (int)(uVar1 + 8); local_c = local_c + 1) {
    uVar2 = FUN_0063e4d0();
    if (local_c < uVar2) {
      puVar3 = (undefined4 *)FUN_0063e4f0(local_c);
      FUN_0063bff0(local_c,*puVar3);
    }
    else {
      FUN_0063bff0(local_c,0);
    }
  }
  return;
}



/* ===== 63bfd0  FUN_0063bfd0  size=25 ===== */

void FUN_0063bfd0(undefined4 param_1)

{
  FUN_0064c320(param_1);
  return;
}



/* ===== 63bff0  FUN_0063bff0  size=508 ===== */

void __thiscall FUN_0063bff0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char local_16c [260];
  char local_68 [16];
  int *local_58;
  undefined4 local_54;
  int *local_50;
  undefined1 local_4c [64];
  uint local_c;
  int *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_16c,s_Tone_d_Button_00725de4,param_2,param_1);
  local_8 = (int *)FUN_00678b50(local_16c);
  if (param_3 == 0) {
    (**(code **)(*local_8 + 0x58))(0,1,1);
  }
  else {
    (**(code **)(*local_8 + 0x58))(1,1,1);
    sprintf(local_16c,s_Icon_d_Icon_00725df4,param_2);
    local_54 = FUN_00678b50(local_16c);
    sprintf(local_16c,s_Tone_d_SubList0_00725e00,param_2);
    local_50 = (int *)FUN_00678b50(local_16c);
    piVar1 = (int *)(**(code **)(*local_50 + 0x3c))(0);
    (**(code **)(*piVar1 + 0x8c))(param_3 + 0x14);
    local_58 = (int *)(**(code **)(*local_50 + 0x3c))(1);
    (**(code **)(*local_58 + 0x8c))(param_3 + 0x60);
    sprintf(local_16c,s_Tone_d_SubList1_00725e10,param_2);
    local_50 = (int *)FUN_00678b50(local_16c);
    piVar1 = (int *)(**(code **)(*local_50 + 0x3c))(0);
    sprintf(local_68,s_Lv___d_00725e20,(int)*(char *)(param_3 + 0x54));
    (**(code **)(*piVar1 + 0x8c))(local_68);
    local_58 = (int *)(**(code **)(*local_50 + 0x3c))(1);
    iVar3 = (int)*(char *)(param_3 + 0x56);
    iVar2 = (int)*(char *)(param_3 + 0x55);
    puVar4 = local_4c;
    FUN_00402830(puVar4,iVar2,iVar3);
    FUN_0047c550(puVar4,iVar2,iVar3);
    (**(code **)(*local_58 + 0x8c))(local_4c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 63c1f0  FUN_0063c1f0  size=35 ===== */

void __fastcall FUN_0063c1f0(undefined4 param_1)

{
  FUN_0063bf40(param_1);
  FUN_0063bea0();
  FUN_00652410();
  return;
}



/* ===== 63c220  FUN_0063c220  size=31 ===== */

void FUN_0063c220(void)

{
  FUN_0063e520(&stack0x00000004);
  return;
}



/* ===== 63c240  FUN_0063c240  size=13 ===== */

void FUN_0063c240(void)

{
  return;
}



/* ===== 63c250  FUN_0063c250  size=146 ===== */

undefined4 * __fastcall FUN_0063c250(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdde4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00671320(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007262d4;
  FUN_0063e400();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0063e090();
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63c2f0  FUN_0063c2f0  size=44 ===== */

void * __thiscall FUN_0063c2f0(void *param_1,uint param_2)

{
  FUN_0063c320();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 63c320  FUN_0063c320  size=120 ===== */

void __fastcall FUN_0063c320(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fde24;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007262d4;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00671450();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63c3a0  FUN_0063c3a0  size=153 ===== */

void __fastcall FUN_0063c3a0(int param_1)

{
  undefined4 local_8;
  
  FUN_006716b0();
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc);
      local_8 = local_8 + 1) {
    FUN_0063ca10(local_8);
  }
  FUN_0063ca10(0x27);
  FUN_0063ca10(0x28);
  FUN_0063ca10(0x29);
  FUN_0063ca10(0x2a);
  FUN_0063ca10(0x2b);
  return;
}



/* ===== 63c440  FUN_0063c440  size=393 ===== */

void FUN_0063c440(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  uint local_44;
  undefined1 local_40 [24];
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fde50;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00671560(uVar1);
  for (local_44 = 0; uVar1 = FUN_0063e160(), local_44 < uVar1; local_44 = local_44 + 1) {
    piVar2 = (int *)FUN_0063e1f0(local_44);
    piVar2 = (int *)*piVar2;
    if ((piVar2 != (int *)0x0) && ((**(code **)(*piVar2 + 0x20))(), piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)(1);
    }
  }
  FUN_0063e2a0();
  FUN_0063e090();
  local_8 = 0;
  FUN_0063e300(local_28);
  for (local_44 = 0; uVar1 = FUN_0063e4d0(), local_44 < uVar1; local_44 = local_44 + 1) {
    puVar3 = (undefined4 *)FUN_0063e4f0(local_44);
    operator_delete((void *)*puVar3);
  }
  FUN_0063b690();
  FUN_0063e400();
  local_8._0_1_ = 1;
  FUN_0063e5a0(local_40);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63c5d0  FUN_0063c5d0  size=84 ===== */

void __fastcall FUN_0063c5d0(int *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    FUN_0063c630();
    FUN_0063cb20();
    FUN_00671500();
    (**(code **)(*param_1 + 100))(&local_c);
    FUN_0063c6a0(local_c,local_8);
  }
  return;
}



/* ===== 63c630  FUN_0063c630  size=104 ===== */

void __fastcall FUN_0063c630(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x40))(s_Scrollbar_00725e28,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0)
  ;
  iVar2 = __RTDynamicCast(uVar1,0);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xe8) = param_1[0x53];
    iVar2 = FUN_006cd580();
    param_1[0x3b] = iVar2;
  }
  return;
}



/* ===== 63c6a0  FUN_0063c6a0  size=208 ===== */

void __fastcall FUN_0063c6a0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_8;
  
  cVar1 = FUN_0063e180();
  if (cVar1 == '\0') {
    local_8 = *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc);
    while (local_8 = local_8 + -1, -1 < local_8) {
      FUN_0063e060(local_8);
      uVar4 = *(int *)(param_1 + 0xec) * *(int *)(param_1 + 0xdc) + local_8;
      uVar2 = FUN_0063e160();
      if (uVar4 < uVar2) {
        puVar3 = (undefined4 *)FUN_0063e1a0(uVar4);
        (**(code **)(*(int *)*puVar3 + 0x14))();
      }
    }
  }
  return;
}



/* ===== 63c770  FUN_0063c770  size=386 ===== */

uint __thiscall
FUN_0063c770(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_c;
  
  for (local_c = 0; uVar1 = *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc),
      local_c < (int)uVar1; local_c = local_c + 1) {
    puVar2 = (undefined4 *)FUN_0063e1f0(local_c);
    (**(code **)(*(int *)*puVar2 + 0xc))(param_2,param_3,param_4,param_5);
  }
  if (param_2 == 0x200) {
    uVar1 = (uint)*(byte *)(param_1 + 0x150);
    if (uVar1 == 1) {
      uVar1 = FUN_004f3770(5);
    }
  }
  else if (param_2 == 0x201) {
    uVar1 = FUN_0063c900(param_4,param_5);
    *(uint *)(param_1 + 0x154) = uVar1;
    if (*(int *)(param_1 + 0x154) != -1) {
      *(undefined1 *)(param_1 + 0x150) = 1;
      uVar1 = *(uint *)(param_1 + 0x154);
      *(uint *)(param_1 + 0xf4) = uVar1;
    }
  }
  else if ((param_2 == 0x202) && (*(char *)(param_1 + 0x150) == '\x01')) {
    FUN_004f3770(3);
    *(undefined1 *)(param_1 + 0x150) = 0;
    uVar1 = FUN_0063c900(param_4,param_5);
    *(uint *)(param_1 + 0x158) = uVar1;
    if (*(int *)(param_1 + 0x158) != -1) {
      uVar3 = FUN_0063e1f0(*(undefined4 *)(param_1 + 0x158));
      uVar4 = FUN_0063e1f0(*(undefined4 *)(param_1 + 0x154));
      uVar1 = FUN_006408a0(uVar4,uVar3);
    }
  }
  return uVar1 & 0xffffff00;
}



/* ===== 63c900  FUN_0063c900  size=262 ===== */

uint __fastcall FUN_0063c900(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0;
  for (local_10 = 0; local_10 < *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc);
      local_10 = local_10 + 1) {
    local_14 = *(int *)(param_1 + 0xec) * *(int *)(param_1 + 0xdc) + local_10;
    uVar2 = FUN_0063e160();
    if (local_14 < uVar2) {
      puVar3 = (undefined4 *)FUN_0063e1a0(local_14);
      local_18 = (int *)*puVar3;
      FUN_004292f0();
      piVar4 = (int *)(**(code **)(*local_18 + 100))(local_30);
      local_28 = *piVar4;
      iVar5 = (**(code **)(*local_18 + 100))(local_38);
      local_24 = *(int *)(iVar5 + 4);
      local_20 = local_28 + local_18[0x25];
      local_1c = local_24 + local_18[0x26];
      cVar1 = FUN_0041c7f0(&stack0x00000004);
      if (cVar1 != '\0') {
        local_c = local_14;
      }
    }
  }
  return local_c;
}



/* ===== 63ca10  FUN_0063ca10  size=237 ===== */

void __thiscall FUN_0063ca10(int param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int *local_24;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fde7b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x118);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_24 = (int *)0x0;
  }
  else {
    local_24 = (int *)FUN_00655180(uVar1);
  }
  local_8 = 0xffffffff;
  local_14 = local_24;
  local_24[0x3b] = param_2 + 0x18;
  (**(code **)(*local_24 + 0x28))(param_1);
  local_14[0x38] = -1;
  local_14[0x39] = 0;
  local_14[0x25] = *(int *)(param_1 + 0xe0);
  local_14[0x26] = *(int *)(param_1 + 0xe4);
  FUN_0063e220(&local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63cb00  FUN_0063cb00  size=31 ===== */

void FUN_0063cb00(void)

{
  FUN_0063e520(&stack0x00000004);
  return;
}



/* ===== 63cb20  FUN_0063cb20  size=500 ===== */

void __fastcall FUN_0063cb20(int param_1)

{
  int *piVar1;
  undefined1 local_2c [8];
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = FUN_0063e160();
  *(int *)(param_1 + 0x14c) =
       (local_c - *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc)) / *(int *)(param_1 + 0xdc);
  if (0 < (local_c - *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc)) % *(int *)(param_1 + 0xdc)
     ) {
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
  }
  local_8 = *(int *)(param_1 + 0xec) * *(int *)(param_1 + 0xdc);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x58))(0,1,1);
  local_10 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc) <= local_10) {
      return;
    }
    piVar1 = (int *)FUN_0063e060(local_10);
    local_20 = *piVar1;
    local_1c = piVar1[1];
    local_18 = piVar1[2];
    local_14 = piVar1[3];
    if (local_c <= local_8) break;
    local_24 = (int *)FUN_0063e1f0(local_8);
    local_24 = (int *)*local_24;
    local_24[0x23] = local_20;
    local_24[0x24] = local_1c;
    local_24[0x3e] = -1;
    (**(code **)(*local_24 + 0x58))(1,1,1);
    if (local_8 == *(int *)(param_1 + 0xf4)) {
      FUN_0040cf50(local_2c,local_24 + 0x23);
      (**(code **)(**(int **)(param_1 + 0x100) + 0x58))(1,1,1);
    }
    if (*(int *)(param_1 + 0xf4) < 0) {
      (**(code **)(**(int **)(param_1 + 0x100) + 0x58))(0,1,1);
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
  }
  return;
}



/* ===== 63cd20  FUN_0063cd20  size=284 ===== */

undefined4 __thiscall
FUN_0063cd20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int local_1c;
  int local_18;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    (**(code **)(*param_1 + 100))(&local_1c);
    FUN_004141e0(local_1c,local_18,local_1c + param_1[0x25],local_18 + param_1[0x26]);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x54))(0xffffffff,param_3,param_4,param_5);
      FUN_0063c770(param_2,param_3,param_4,param_5);
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FUN_0063c770(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 63ce40  FUN_0063ce40  size=158 ===== */

undefined4 * __fastcall FUN_0063ce40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdeb6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00726354;
  FUN_0063e6a0();
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined1 *)((int)param_1 + 0x1e1) = 1;
  *(undefined1 *)((int)param_1 + 0x1e2) = 0;
  param_1[0x79] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63cee0  FUN_0063cee0  size=44 ===== */

void * __thiscall FUN_0063cee0(void *param_1,uint param_2)

{
  FUN_0063cf10();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 63cf10  FUN_0063cf10  size=102 ===== */

void __fastcall FUN_0063cf10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fdef6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00726354;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63cf80  FUN_0063cf80  size=19 ===== */

void __fastcall FUN_0063cf80(undefined4 param_1)

{
  FUN_00678500(param_1);
  return;
}



/* ===== 63cfa0  FUN_0063cfa0  size=19 ===== */

void __fastcall FUN_0063cfa0(undefined4 param_1)

{
  FUN_00678780(param_1);
  return;
}



/* ===== 63cfc0  FUN_0063cfc0  size=55 ===== */

void __thiscall FUN_0063cfc0(int *param_1,char param_2)

{
  FUN_00678640(param_2);
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x38))();
  }
  FUN_0063d520();
  return;
}



/* ===== 63d000  FUN_0063d000  size=445 ===== */

undefined4 FUN_0063d000(char *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdf4c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_1,&DAT_00725e34);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0xe4);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_3c = 0;
    }
    else {
      local_3c = FUN_0066fb60();
    }
    local_14 = local_3c;
  }
  else {
    iVar2 = strcmp(param_1,s_GridTone_00725e3c);
    if (iVar2 == 0) {
      pvVar3 = operator_new(0x15c);
      local_8 = 1;
      if (pvVar3 == (void *)0x0) {
        local_40 = 0;
      }
      else {
        local_40 = FUN_0063c250();
      }
      local_14 = local_40;
    }
    else {
      iVar2 = strcmp(param_1,s_ToneList_00725e48);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x120);
        local_8 = 2;
        if (pvVar3 == (void *)0x0) {
          local_44 = 0;
        }
        else {
          local_44 = FUN_0063bae0(uVar1);
        }
        local_14 = local_44;
      }
      else {
        iVar2 = strcmp(param_1,s_ToneBoard_00725e54);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x108);
          local_8 = 3;
          if (pvVar3 == (void *)0x0) {
            local_48 = 0;
          }
          else {
            local_48 = FUN_0063d1c0();
          }
          local_14 = local_48;
        }
        else {
          local_14 = FUN_00678d00(param_1);
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 63d1c0  FUN_0063d1c0  size=123 ===== */

undefined4 * __fastcall FUN_0063d1c0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fdf94;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007263cc;
  FUN_0063e400();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00433910();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63d240  FUN_0063d240  size=44 ===== */

void * __thiscall FUN_0063d240(void *param_1,uint param_2)

{
  FUN_0063d270();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 63d270  FUN_0063d270  size=111 ===== */

void __fastcall FUN_0063d270(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fdfd4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_0064be80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63d2e0  FUN_0063d2e0  size=447 ===== */

code * FUN_0063d2e0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseBoard_00725e60);
  if (iVar1 == 0) {
    pcVar2 = FUN_0063de50;
  }
  else {
    iVar1 = strcmp(param_1,s_LeftTrigger_00725e6c);
    if (iVar1 == 0) {
      pcVar2 = FUN_0063dd70;
    }
    else {
      iVar1 = strcmp(param_1,s_RightTrigger_00725e78);
      if (iVar1 == 0) {
        pcVar2 = FUN_0063dd90;
      }
      else {
        iVar1 = strcmp(param_1,s_TalkButton_00725e88);
        if (iVar1 == 0) {
          pcVar2 = FUN_0063ddb0;
        }
        else {
          iVar1 = strcmp(param_1,s_BagButton_00725e94);
          if (iVar1 == 0) {
            pcVar2 = FUN_0063ddd0;
          }
          else {
            iVar1 = strcmp(param_1,s_LockButton_00725ea0);
            if (iVar1 == 0) {
              pcVar2 = FUN_0063ddf0;
            }
            else {
              iVar1 = strcmp(param_1,s_AutoButton_00725eac);
              if (iVar1 == 0) {
                pcVar2 = FUN_0063de10;
              }
              else {
                iVar1 = strcmp(param_1,s_LeftButton_00725eb8);
                if (iVar1 == 0) {
                  pcVar2 = FUN_0063dea0;
                }
                else {
                  iVar1 = strcmp(param_1,s_RightButton_00725ec4);
                  if (iVar1 == 0) {
                    pcVar2 = FUN_0063de80;
                  }
                  else {
                    iVar1 = strcmp(param_1,s_TrashButton_00725ed0);
                    if (iVar1 == 0) {
                      pcVar2 = FUN_0063de30;
                    }
                    else {
                      iVar1 = strcmp(param_1,s_ToneInfoTab_00725edc);
                      if (iVar1 == 0) {
                        pcVar2 = FUN_0063dec0;
                      }
                      else {
                        iVar1 = strcmp(param_1,s_ToneListTab_00725ee8);
                        if (iVar1 == 0) {
                          pcVar2 = FUN_0063df10;
                        }
                        else {
                          iVar1 = strcmp(param_1,s_GridTone_00725ef4);
                          if (iVar1 == 0) {
                            pcVar2 = FUN_0063df50;
                          }
                          else {
                            iVar1 = strcmp(param_1,s_CharacterInfo_00725f00);
                            if (iVar1 == 0) {
                              pcVar2 = FUN_0063df80;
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
        }
      }
    }
  }
  return pcVar2;
}



/* ===== 63d4e0  FUN_0063d4e0  size=53 ===== */

code * FUN_0063d4e0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseBoard_00725f10);
  if (iVar1 == 0) {
    pcVar2 = FUN_0063dd40;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 63d520  FUN_0063d520  size=718 ===== */

void __fastcall FUN_0063d520(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x1e2) == '\x01') {
    piVar1 = (int *)FUN_00678b50(s_ToneInfoWindowCtrl_00725f1c);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    piVar1 = (int *)FUN_00678b50(s_ToneListWindowCtrl_00725f30);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    piVar1 = (int *)FUN_00678b50(s_ToneCombineWindowCtrl_00725f44);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    piVar1 = (int *)FUN_00678b50(s_Exit_B_Button_00725f5c);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  else {
    piVar1 = (int *)FUN_00678b50(s_ToneInfoWindowCtrl_00725f6c);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    piVar1 = (int *)FUN_00678b50(s_ToneListWindowCtrl_00725f80);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    piVar1 = (int *)FUN_00678b50(s_ToneCombineWindowCtrl_00725f94);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  if (*(char *)(param_1 + 0x1e1) == '\x01') {
    piVar1 = (int *)FUN_00678b50(s_ToneInfoWindowCtrl_00725fac);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    piVar1 = (int *)FUN_00678b50(s_ToneListWindowCtrl_00725fc0);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    if (*(char *)(param_1 + 0x1e2) == '\x01') {
      piVar1 = (int *)FUN_00678b50(s_Exit_B_Button_00725fd4);
      (**(code **)(*piVar1 + 0x58))(0,1,1);
    }
  }
  else {
    piVar1 = (int *)FUN_00678b50(s_ToneInfoWindowCtrl_00725fe4);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    piVar1 = (int *)FUN_00678b50(s_ToneListWindowCtrl_00725ff8);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    piVar1 = (int *)FUN_00678b50(s_ToneCombineWindowCtrl_0072600c);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    piVar1 = (int *)FUN_00678b50(s_Exit_B_Button_00726024);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  if ((*(int *)(param_1 + 0x1e4) == 0) && (*(char *)(param_1 + 0x1e1) != '\0')) {
    piVar1 = (int *)FUN_00678b50(s_ToneListTab_00726034);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    piVar1 = (int *)FUN_00678b50(s_GridTone_00726040);
    (**(code **)(*piVar1 + 0x58))(1,1,1);
  }
  else if ((*(int *)(param_1 + 0x1e4) == 1) && (*(char *)(param_1 + 0x1e1) != '\0')) {
    piVar1 = (int *)FUN_00678b50(s_GridTone_0072604c);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return;
}



/* ===== 63d7f0  FUN_0063d7f0  size=94 ===== */

void FUN_0063d7f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  int extraout_var;
  int iVar5;
  
  uVar4 = 0;
  ppuVar3 = &PTR_PTR_00771ad0;
  ppuVar2 = &PTR_PTR_0076c568;
  uVar1 = FUN_00678b50(s_TonePocket_Window_00726058);
  iVar5 = extraout_var;
  uVar1 = __RTDynamicCast(uVar1,0,ppuVar2,ppuVar3,uVar4);
  FUN_0066f7b0(param_1);
  FUN_0064df40(iVar5,uVar1);
  FUN_0064d620();
  *(undefined4 *)(iVar5 + 0x1e8) = param_1;
  return;
}



/* ===== 63d850  FUN_0063d850  size=147 ===== */

void FUN_0063d850(int param_1)

{
  int *piVar1;
  int *piVar2;
  int local_c;
  
  piVar1 = (int *)FUN_00678b50(s_ToneInfoCharacterImage_0072606c);
  for (local_c = 1; local_c < 0xe; local_c = local_c + 1) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(local_c);
    (**(code **)(*piVar2 + 0x58))(0,1,1);
  }
  if ((0 < param_1) && (param_1 < 0xe)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return;
}



/* ===== 63d8f0  FUN_0063d8f0  size=131 ===== */

void __fastcall FUN_0063d8f0(int param_1)

{
  if (*(char *)(param_1 + 0x1e1) == '\x01') {
    FUN_0063d7f0(0);
  }
  else if (*(char *)(param_1 + 0x1e2) == '\x01') {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 3);
  }
  else {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 1);
  }
  *(char *)(param_1 + 0x1e1) = '\x01' - (*(char *)(param_1 + 0x1e1) != '\0');
  FUN_0063d520();
  return;
}



/* ===== 63d980  FUN_0063d980  size=104 ===== */

void __fastcall FUN_0063d980(int param_1)

{
  if (*(char *)(param_1 + 0x1e2) == '\x01') {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 1);
  }
  else {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 3);
  }
  *(char *)(param_1 + 0x1e2) = '\x01' - (*(char *)(param_1 + 0x1e2) != '\0');
  FUN_0063d520();
  return;
}



/* ===== 63d9f0  FUN_0063d9f0  size=205 ===== */

void __fastcall FUN_0063d9f0(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x1e4) = 1;
  piVar1 = (int *)FUN_00678b50(s_ToneListTab_00726084);
  (**(code **)(*piVar1 + 0x58))(0,1,1);
  piVar1 = (int *)FUN_00678b50(s_GridTone_00726090);
  (**(code **)(*piVar1 + 0x58))(0,1,1);
  piVar1 = (int *)FUN_00678b50(s_ToneList_0072609c);
  (**(code **)(*piVar1 + 0x58))(1,1,1);
  if (*(char *)(param_1 + 0x1e2) == '\x01') {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 3);
  }
  else if (*(char *)(param_1 + 0x1e1) == '\x01') {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 1);
  }
  return;
}



/* ===== 63dac0  FUN_0063dac0  size=205 ===== */

void __fastcall FUN_0063dac0(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  piVar1 = (int *)FUN_00678b50(s_ToneListTab_007260b4);
  (**(code **)(*piVar1 + 0x58))(1,1,1);
  piVar1 = (int *)FUN_00678b50(s_GridTone_007260c0);
  (**(code **)(*piVar1 + 0x58))(1,1,1);
  piVar1 = (int *)FUN_00678b50(s_ToneList_007260cc);
  (**(code **)(*piVar1 + 0x58))(0,1,1);
  if (*(char *)(param_1 + 0x1e2) == '\x01') {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 3);
  }
  else if (*(char *)(param_1 + 0x1e1) == '\x01') {
    FUN_0063d7f0(*(int *)(param_1 + 0x1e4) + 1);
  }
  return;
}



/* ===== 63db90  FUN_0063db90  size=401 ===== */

void __thiscall FUN_0063db90(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_18;
  
  piVar1 = (int *)FUN_00678b50(s_ToneInfoCharacterImage_007260e4);
  piVar2 = (int *)FUN_00678b50(s_CharacterMemoriesInfo_007260fc);
  piVar3 = (int *)FUN_00678b50(s_CharacterStatusInfo_00726114);
  piVar4 = (int *)FUN_00678b50(s_CharacterEquipInfo_00726128);
  (**(code **)(*piVar1 + 0x58))(0,1,1);
  (**(code **)(*piVar2 + 0x58))(0,1,1);
  (**(code **)(*piVar3 + 0x58))(0,1,1);
  (**(code **)(*piVar4 + 0x58))(0,1,1);
  switch(param_2) {
  case 0:
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    break;
  case 1:
    (**(code **)(*piVar2 + 0x58))(1,1,1);
    break;
  case 2:
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    break;
  case 3:
    (**(code **)(*piVar4 + 0x58))(1,1,1);
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x1ec) == '\0') {
      local_18 = (int *)FUN_00678b50(s_CharacterShortInfo_00726178);
    }
    else {
      local_18 = (int *)FUN_00678b50(s_CharacterFullInfo_00726164);
    }
    (**(code **)(*local_18 + 0x58))(1,1,1);
  }
  else {
    if (*(char *)(param_1 + 0x1ec) == '\0') {
      local_18 = (int *)FUN_00678b50(s_CharacterShortInfo_00726150);
    }
    else {
      local_18 = (int *)FUN_00678b50(s_CharacterFullInfo_0072613c);
    }
    (**(code **)(*local_18 + 0x58))(0,1,1);
  }
  return;
}



/* ===== 63dd40  FUN_0063dd40  size=37 ===== */

bool FUN_0063dd40(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e301c + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 63dd70  FUN_0063dd70  size=31 ===== */

bool FUN_0063dd70(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0063d8f0();
  }
  return param_2 == 0x202;
}



/* ===== 63dd90  FUN_0063dd90  size=31 ===== */

bool FUN_0063dd90(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0063d980();
  }
  return param_2 == 0x202;
}



/* ===== 63ddb0  FUN_0063ddb0  size=31 ===== */

bool FUN_0063ddb0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0063d9f0();
  }
  return param_2 == 0x202;
}



/* ===== 63ddd0  FUN_0063ddd0  size=31 ===== */

bool FUN_0063ddd0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0063dac0();
  }
  return param_2 == 0x202;
}



/* ===== 63ddf0  FUN_0063ddf0  size=20 ===== */

bool FUN_0063ddf0(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 63de10  FUN_0063de10  size=20 ===== */

bool FUN_0063de10(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 63de30  FUN_0063de30  size=20 ===== */

bool FUN_0063de30(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 63de50  FUN_0063de50  size=40 ===== */

bool FUN_0063de50(undefined4 param_1,int param_2)

{
  if (param_2 == 0x201) {
    (**(code **)(*DAT_009e301c + 0x30))(0);
  }
  return param_2 == 0x201;
}



/* ===== 63de80  FUN_0063de80  size=20 ===== */

bool FUN_0063de80(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 63dea0  FUN_0063dea0  size=20 ===== */

bool FUN_0063dea0(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 63dec0  FUN_0063dec0  size=73 ===== */

bool __thiscall FUN_0063dec0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0x202) {
    iVar1 = __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771aec,0,param_1);
    FUN_0063db90(*(undefined4 *)(iVar1 + 0xdc));
  }
  return param_3 == 0x202;
}



/* ===== 63df10  FUN_0063df10  size=52 ===== */

bool __thiscall FUN_0063df10(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0x202) {
    __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771aec,0,param_1);
  }
  return param_3 == 0x202;
}



/* ===== 63df50  FUN_0063df50  size=39 ===== */

uint __thiscall FUN_0063df50(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = __RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771a58,0,param_1);
  return uVar1 & 0xffffff00;
}



/* ===== 63df80  FUN_0063df80  size=166 ===== */

bool FUN_0063df80(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0x202) {
    *(char *)(DAT_009e301c + 0x1ec) = '\x01' - (*(char *)(DAT_009e301c + 0x1ec) != '\0');
    piVar1 = (int *)FUN_00678b50(s_CharacterFullInfo_00726220);
    (**(code **)(*piVar1 + 0x58))(*(undefined1 *)(DAT_009e301c + 0x1ec),1,1);
    piVar1 = (int *)FUN_00678b50(s_CharacterShortInfo_00726234);
    (**(code **)(*piVar1 + 0x58))(*(char *)(DAT_009e301c + 0x1ec) == '\0',1,1);
  }
  return param_2 == 0x202;
}



/* ===== 63e030  FUN_0063e030  size=48 ===== */

int __thiscall FUN_0063e030(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004659e0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 63e060  FUN_0063e060  size=48 ===== */

int __thiscall FUN_0063e060(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005d3210();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x10 + *(int *)(param_1 + 0xc);
}



/* ===== 63e090  FUN_0063e090  size=101 ===== */

undefined4 FUN_0063e090(void)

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
  puStack_c = &LAB_006fdff8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0063ef10();
  FUN_0063ee40();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0063ec90();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 63e100  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006fe028;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0063ed10(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e160  FUN_0063e160  size=26 ===== */

int __fastcall FUN_0063e160(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 63e180  FUN_0063e180  size=26 ===== */

bool __fastcall FUN_0063e180(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0063e160(param_1);
  return iVar1 == 0;
}



/* ===== 63e1a0  FUN_0063e1a0  size=67 ===== */

void __thiscall FUN_0063e1a0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar1 = FUN_0063e160(param_1);
  if (uVar1 <= param_2) {
    FUN_0063edc0();
  }
  puVar2 = local_14;
  FUN_0063eb10(local_c);
  FUN_0063f670(puVar2,param_2);
  FUN_0063f650();
  return;
}



/* ===== 63e1f0  FUN_0063e1f0  size=48 ===== */

int __thiscall FUN_0063e1f0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0063e160();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 63e220  FUN_0063e220  size=115 ===== */

void __thiscall FUN_0063e220(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0063e160();
  uVar2 = FUN_0063ead0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0063ed80(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0063eb40(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0063eb70(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 63e2a0  FUN_0063e2a0  size=87 ===== */

void FUN_0063e2a0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0063eb40(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0063eb10(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0063ebf0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 63e300  FUN_0063e300  size=249 ===== */

void __thiscall FUN_0063e300(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fe058;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 != param_2) {
    cVar1 = FUN_006408d0(param_1 + 8,param_2 + 8,uVar2);
    if (cVar1 == '\0') {
      FUN_00508c70(param_2);
      FUN_0063e860(param_1);
      local_8 = 0;
      FUN_0063e950(param_2);
      FUN_0063e950(local_28);
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
    else {
      FUN_00508c70(param_2);
      FUN_006408e0(param_1 + 0xc,param_2 + 0xc);
      FUN_006408e0(param_1 + 0x10,param_2 + 0x10);
      FUN_006408e0(param_1 + 0x14,param_2 + 0x14);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e400  FUN_0063e400  size=101 ===== */

undefined4 FUN_0063e400(void)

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
  puStack_c = &LAB_006fe088;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0063f450();
  FUN_0063f380();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0063f250();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 63e470  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006fe0b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0063f2d0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e4d0  FUN_0063e4d0  size=26 ===== */

int __fastcall FUN_0063e4d0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 63e4f0  FUN_0063e4f0  size=48 ===== */

int __thiscall FUN_0063e4f0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0063e4d0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 63e520  FUN_0063e520  size=115 ===== */

void __thiscall FUN_0063e520(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0063e4d0();
  uVar2 = FUN_0063f190();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0063f340(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0063b720(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0063f1d0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 63e5a0  FUN_0063e5a0  size=249 ===== */

void __thiscall FUN_0063e5a0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fe0e8;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 != param_2) {
    cVar1 = FUN_00640910(param_1 + 8,param_2 + 8,uVar2);
    if (cVar1 == '\0') {
      FUN_00508c70(param_2);
      FUN_0063ef20(param_1);
      local_8 = 0;
      FUN_0063f010(param_2);
      FUN_0063f010(local_28);
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
    else {
      FUN_00508c70(param_2);
      FUN_00640920(param_1 + 0xc,param_2 + 0xc);
      FUN_00640920(param_1 + 0x10,param_2 + 0x10);
      FUN_00640920(param_1 + 0x14,param_2 + 0x14);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e6a0  FUN_0063e6a0  size=101 ===== */

undefined4 FUN_0063e6a0(void)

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
  puStack_c = &LAB_006fe118;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0063f640();
  FUN_0063f570();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0063f460();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 63e710  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006fe148;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0063f4f0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e770  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fe178;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0063eeb0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e7c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fe1a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0063f3f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e810  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fe1d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0063f5e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63e860  FUN_0063e860  size=206 ===== */

int __thiscall FUN_0063e860(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  int iStack_40;
  uint uStack_3c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fe208;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_0063fc70(param_2 + 8);
  FUN_0063ee40();
  local_8 = 0;
  iStack_40 = 0x63e8b8;
  iStack_40 = FUN_0063e160();
  cVar1 = FUN_0063ec90();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_0063f6e0(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_0063f6b0(local_28);
    uVar3 = FUN_00640950(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63e950  FUN_0063e950  size=384 ===== */

int __thiscall FUN_0063e950(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_0063e160();
    if (iVar2 == 0) {
      FUN_0063e2a0();
    }
    else {
      uVar3 = FUN_0063e160();
      uVar4 = FUN_0063e160();
      if (uVar4 < uVar3) {
        uVar3 = FUN_0063e160();
        uVar4 = FUN_0063ead0();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_0063f750(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_0063fc80(*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
          }
          uVar5 = FUN_0063e160();
          cVar1 = FUN_0063ec90(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_0063e160();
          iVar2 = *(int *)(param_2 + 0xc) + iVar2 * 4;
          FUN_00640980(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_00640980(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_0063f750(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_0063e160();
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + iVar2 * 4;
      }
    }
  }
  return param_1;
}



/* ===== 63ead0  FUN_0063ead0  size=52 ===== */

int __fastcall FUN_0063ead0(int param_1)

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



/* ===== 63eb10  FUN_0063eb10  size=35 ===== */

undefined4 __thiscall FUN_0063eb10(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 63eb40  FUN_0063eb40  size=35 ===== */

undefined4 __thiscall FUN_0063eb40(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 63eb70  FUN_0063eb70  size=118 ===== */

undefined4 FUN_0063eb70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0063e160();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0063eb10(local_10);
    local_20 = FUN_006404f0(uVar2);
  }
  local_8 = local_20;
  FUN_0063f780(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0063eb10(local_18);
  FUN_0063f670(uVar2,uVar3);
  return param_1;
}



/* ===== 63ebf0  FUN_0063ebf0  size=145 ===== */

undefined4 * __thiscall
FUN_0063ebf0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0063f710(&local_c,param_3,param_4);
  FUN_0063f710(local_14,param_5,param_6);
  cVar1 = FUN_00640540(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00640980(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0063f750(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 63ec90  FUN_0063ec90  size=126 ===== */

undefined4 __thiscall FUN_0063ec90(int param_1,uint param_2)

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
    uVar1 = FUN_0063f730();
    if (uVar1 < param_2) {
      FUN_0063fb30();
    }
    else {
      uVar2 = FUN_0063fca0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 63ed10  FUN_0063ed10  size=106 ===== */

void __fastcall FUN_0063ed10(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0063f750(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0063fc80(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 63ed80  FUN_0063ed80  size=49 ===== */

int __thiscall FUN_0063ed80(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00640a20(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 63edc0  FUN_0063edc0  size=84 ===== */

void FUN_0063edc0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fe239;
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



/* ===== 63ee40  FUN_0063ee40  size=112 ===== */

undefined4 FUN_0063ee40(void)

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
  puStack_c = &LAB_006fe268;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0063fc70(&stack0x00000004);
  FUN_0063fbb0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0063fc70();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 63eeb0  FUN_0063eeb0  size=94 ===== */

void __fastcall FUN_0063eeb0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fe298;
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



/* ===== 63ef10  FUN_0063ef10  size=14 ===== */

undefined4 __fastcall FUN_0063ef10(undefined4 param_1)

{
  return param_1;
}



/* ===== 63ef20  FUN_0063ef20  size=206 ===== */

int __thiscall FUN_0063ef20(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  int iStack_40;
  uint uStack_3c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fe2c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_00640230(param_2 + 8);
  FUN_0063f380();
  local_8 = 0;
  iStack_40 = 0x63ef78;
  iStack_40 = FUN_0063e4d0();
  cVar1 = FUN_0063f250();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_0063fcf0(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_0063fcc0(local_28);
    uVar3 = FUN_00640a70(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 63f010  FUN_0063f010  size=384 ===== */

int __thiscall FUN_0063f010(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_0063e4d0();
    if (iVar2 == 0) {
      FUN_0063b690();
    }
    else {
      uVar3 = FUN_0063e4d0();
      uVar4 = FUN_0063e4d0();
      if (uVar4 < uVar3) {
        uVar3 = FUN_0063e4d0();
        uVar4 = FUN_0063f190();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_0063b810(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_00640240(*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
          }
          uVar5 = FUN_0063e4d0();
          cVar1 = FUN_0063f250(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_0063e4d0();
          iVar2 = *(int *)(param_2 + 0xc) + iVar2 * 4;
          FUN_0063b980(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_0063b980(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_0063b810(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_0063e4d0();
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + iVar2 * 4;
      }
    }
  }
  return param_1;
}



/* ===== 63f190  FUN_0063f190  size=52 ===== */

int __fastcall FUN_0063f190(int param_1)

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



/* ===== 63f1d0  FUN_0063f1d0  size=118 ===== */

undefined4 FUN_0063f1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0063e4d0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0063b6f0(local_10);
    local_20 = FUN_006405b0(uVar2);
  }
  local_8 = local_20;
  FUN_0063fd40(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0063b6f0(local_18);
  FUN_00640570(uVar2,uVar3);
  return param_1;
}



/* ===== 63f250  FUN_0063f250  size=126 ===== */

undefined4 __thiscall FUN_0063f250(int param_1,uint param_2)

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
    uVar1 = FUN_0063fd20();
    if (uVar1 < param_2) {
      FUN_006400f0();
    }
    else {
      uVar2 = FUN_00640260(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 63f2d0  FUN_0063f2d0  size=106 ===== */

void __fastcall FUN_0063f2d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0063b810(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00640240(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 63f340  FUN_0063f340  size=49 ===== */

int __thiscall FUN_0063f340(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00640ad0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 63f380  FUN_0063f380  size=112 ===== */

undefined4 FUN_0063f380(void)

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
  puStack_c = &LAB_006fe2f8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00640230(&stack0x00000004);
  FUN_00640170();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00640230();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 63f3f0  FUN_0063f3f0  size=94 ===== */

void __fastcall FUN_0063f3f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fe328;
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



/* ===== 63f450  FUN_0063f450  size=14 ===== */

undefined4 __fastcall FUN_0063f450(undefined4 param_1)

{
  return param_1;
}



/* ===== 63f460  FUN_0063f460  size=129 ===== */

undefined4 __thiscall FUN_0063f460(int param_1,uint param_2)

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
    uVar1 = FUN_00640280();
    if (uVar1 < param_2) {
      FUN_006402d0();
    }
    else {
      uVar2 = FUN_00640440(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x390 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 63f4f0  FUN_0063f4f0  size=113 ===== */

void __fastcall FUN_0063f4f0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006402a0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00640420(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x390);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 63f570  FUN_0063f570  size=112 ===== */

undefined4 FUN_0063f570(void)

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
  puStack_c = &LAB_006fe358;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00640410(&stack0x00000004);
  FUN_00640350();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00640410();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 63f5e0  FUN_0063f5e0  size=94 ===== */

void __fastcall FUN_0063f5e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fe388;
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



/* ===== 63f640  FUN_0063f640  size=14 ===== */

undefined4 __fastcall FUN_0063f640(undefined4 param_1)

{
  return param_1;
}



/* ===== 63f650  FUN_0063f650  size=19 ===== */

void __fastcall FUN_0063f650(undefined4 param_1)

{
  FUN_006404a0(param_1);
  return;
}



/* ===== 63f670  FUN_0063f670  size=57 ===== */

undefined4 * FUN_0063f670(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00640480(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 63f6b0  FUN_0063f6b0  size=35 ===== */

undefined4 __thiscall FUN_0063f6b0(int param_1,undefined4 param_2)

{
  FUN_00640690(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 63f6e0  FUN_0063f6e0  size=35 ===== */

undefined4 __thiscall FUN_0063f6e0(int param_1,undefined4 param_2)

{
  FUN_00640690(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 63f710  FUN_0063f710  size=32 ===== */

undefined4 __thiscall
FUN_0063f710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 63f730  FUN_0063f730  size=22 ===== */

void __fastcall FUN_0063f730(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 63f750  FUN_0063f750  size=36 ===== */

void __thiscall FUN_0063f750(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00640b20(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 63f780  FUN_0063f780  size=768 ===== */

void __thiscall
FUN_0063f780(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006fe3b0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0063ead0();
  if (param_4 != 0) {
    iVar1 = FUN_0063f730();
    iVar2 = FUN_0063e160();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0063fb30();
    }
    else {
      iVar1 = FUN_0063e160();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0063f730();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0063e160();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0063e160();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0063fca0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0063ed80(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0063e160();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0063f750(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0063fc80(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0063ed80(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00640b90(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00640bc0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00640b90(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 63fb30  FUN_0063fb30  size=84 ===== */

void FUN_0063fb30(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fe3d9;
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



/* ===== 63fbb0  FUN_0063fbb0  size=182 ===== */

undefined4 * __fastcall FUN_0063fbb0(undefined4 *param_1)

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
  puStack_c = &LAB_006fe419;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00640c30(&stack0x00000004);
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



/* ===== 63fc70  FUN_0063fc70  size=16 ===== */

undefined4 __fastcall FUN_0063fc70(undefined4 param_1)

{
  return param_1;
}



/* ===== 63fc80  FUN_0063fc80  size=25 ===== */

void FUN_0063fc80(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 63fca0  FUN_0063fca0  size=27 ===== */

void __thiscall FUN_0063fca0(undefined4 param_1,undefined4 param_2)

{
  FUN_00640c40(param_2,0,param_1);
  return;
}



/* ===== 63fcc0  FUN_0063fcc0  size=35 ===== */

undefined4 __thiscall FUN_0063fcc0(int param_1,undefined4 param_2)

{
  FUN_0063b890(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 63fcf0  FUN_0063fcf0  size=35 ===== */

undefined4 __thiscall FUN_0063fcf0(int param_1,undefined4 param_2)

{
  FUN_0063b890(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 63fd20  FUN_0063fd20  size=22 ===== */

void __fastcall FUN_0063fd20(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 63fd40  FUN_0063fd40  size=768 ===== */

void __thiscall
FUN_0063fd40(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006fe440;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0063f190();
  if (param_4 != 0) {
    iVar1 = FUN_0063fd20();
    iVar2 = FUN_0063e4d0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006400f0();
    }
    else {
      iVar1 = FUN_0063e4d0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0063fd20();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0063e4d0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0063e4d0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00640260(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0063f340(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0063e4d0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0063b810(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00640240(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0063f340(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00640cc0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00640cf0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00640cc0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



