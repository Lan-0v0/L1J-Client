/* ===== 820019  ~CEnumUnknown  size=73 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CEnumUnknown::~CEnumUnknown(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CEnumUnknown::~CEnumUnknown(CEnumUnknown *this)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined **)this = &DAT_002fc164;
  uVar3 = 0;
  if ((*(int *)(this + 0x24) == 0) && (iVar1 = *(int *)(this + 0x28), *(int *)(this + 0x30) != 0)) {
    do {
      piVar2 = *(int **)(iVar1 + uVar3 * 4);
      (**(code **)(*piVar2 + 8))(piVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(this + 0x30));
  }
  CEnumArray::~CEnumArray((CEnumArray *)this);
  return;
}



/* ===== 820062  OnNext  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual int __thiscall CEnumConnPoints::OnNext(void *)
    protected: virtual int __thiscall CEnumConnections::OnNext(void *)
    protected: virtual int __thiscall CEnumUnknown::OnNext(void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

bool __thiscall OnNext(CEnumArray *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = CEnumArray::OnNext(param_1,param_2);
  if (iVar1 != 0) {
    (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
  }
  return iVar1 != 0;
}



/* ===== 820085  QueryInterface  size=26 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlContainer::XOleContainer::QueryInterface(struct _GUID
   const &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlContainer::XOleContainer::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::InternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0x7c),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 82009f  FUN_0082009f  size=20 ===== */

void FUN_0082009f(void)

{
  FUN_0081fc1e();
  return;
}



/* ===== 8200bb  CControlCreationInfo  size=13 ===== */

/* Library Function - Single Match
    public: __thiscall CControlCreationInfo::CControlCreationInfo(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CControlCreationInfo::CControlCreationInfo(CControlCreationInfo *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 2;
  return;
}



/* ===== 8200c8  IsManaged  size=9 ===== */

/* Library Function - Single Match
    public: int __thiscall CControlCreationInfo::IsManaged(void)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CControlCreationInfo::IsManaged(CControlCreationInfo *this)

{
  return (uint)(*(int *)this != 2);
}



/* ===== 8200d1  TransferAddTail  size=32 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: struct __POSITION * __thiscall CTypedPtrList<class CPtrList,struct COleControlSiteOrWnd
   *>::TransferAddTail(struct COleControlSiteOrWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

__POSITION * __thiscall
CTypedPtrList<CPtrList,COleControlSiteOrWnd*>::TransferAddTail
          (CTypedPtrList<CPtrList,COleControlSiteOrWnd*> *this,COleControlSiteOrWnd *param_1)

{
  __POSITION *p_Var1;
  
  p_Var1 = CPtrList::AddTail((CPtrList *)this,param_1);
  return p_Var1;
}



/* ===== 820109  TransferInsertBefore  size=35 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: struct __POSITION * __thiscall _CTypedPtrList<class CPtrList,struct COleControlSiteOrWnd
   *>::TransferInsertBefore(struct __POSITION *,struct COleControlSiteOrWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

__POSITION * __thiscall
_CTypedPtrList<CPtrList,COleControlSiteOrWnd*>::TransferInsertBefore
          (_CTypedPtrList<CPtrList,COleControlSiteOrWnd*> *this,__POSITION *param_1,
          COleControlSiteOrWnd *param_2)

{
  __POSITION *p_Var1;
  
  p_Var1 = CPtrList::InsertBefore((CPtrList *)this,param_1,param_2);
  return p_Var1;
}



/* ===== 820144  _CTypedPtrList<CPtrList,COleControlSiteOrWnd*>  size=29 ===== */

/* Library Function - Single Match
    public: __thiscall _CTypedPtrList<class CPtrList,struct COleControlSiteOrWnd
   *>::_CTypedPtrList<class CPtrList,struct COleControlSiteOrWnd *>(int)
   
   Library: Visual Studio 2008 Release */

_CTypedPtrList<CPtrList,COleControlSiteOrWnd*> * __thiscall
_CTypedPtrList<CPtrList,COleControlSiteOrWnd*>::_CTypedPtrList<CPtrList,COleControlSiteOrWnd*>
          (_CTypedPtrList<CPtrList,COleControlSiteOrWnd*> *this,int param_1)

{
  CPtrList::CPtrList((CPtrList *)this,param_1);
  *(undefined **)this = &DAT_002fc1c8;
  return this;
}



/* ===== 820161  FUN_00820161  size=34 ===== */

bool __thiscall FUN_00820161(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x00d28d8f(param_2);
  *(int *)(param_1 + 4) = iVar1;
  return iVar1 != 0;
}



/* ===== 820183  FUN_00820183  size=186 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

bool __thiscall FUN_00820183(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = param_1 + 0x13;
  if (*piVar3 == 0) {
    iVar1 = (**(code **)(*param_1 + 300))(piVar3);
    if ((iVar1 != 0) && (*piVar3 == 0)) {
      iVar1 = FUN_0080b1f3();
      iVar1 = (**(code **)(**(int **)(iVar1 + 0x3c) + 8))(param_1);
      *piVar3 = iVar1;
    }
    if (param_2 == 0) {
      iVar1 = *(int *)param_1[0x13];
      uVar2 = (**(code **)(*param_1 + 0x138))();
      (**(code **)(iVar1 + 0xa0))(uVar2);
    }
  }
  piVar3 = param_1;
  if (param_1[0x13] != 0) {
    while ((piVar3[0xf] & 0x100U) == 0) {
      piVar3[0xf] = piVar3[0xf] | 0x100;
      uVar2 = (*DAT_002f962c)(piVar3[8]);
      piVar3 = (int *)FUN_0080e6a0(uVar2);
      iVar1 = 0;
      if (piVar3 != (int *)0x0) {
        iVar1 = piVar3[8];
      }
      uVar4 = func_0x00d08ed3(iVar1,0xfffffff0);
      if (((uVar4 & 0x40000000) == 0) || (piVar3 == (int *)0x0)) break;
    }
  }
  return param_1[0x13] != 0;
}



/* ===== 820257  CreateControlCommon  size=294 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall COleControlContainer::CreateControlCommon(class CWnd *,struct _GUID const
   &,class CControlCreationInfo const &,char const *,unsigned long,struct tagPOINT const *,struct
   tagSIZE const *,unsigned int,class CFile *,int,wchar_t *,class COleControlSite * *)
    public: int __thiscall COleControlContainer::CreateControlCommon(class CWnd *,struct _GUID const
   &,class CControlCreationInfo const &,wchar_t const *,unsigned long,struct tagPOINT const *,struct
   tagSIZE const *,unsigned int,class CFile *,int,wchar_t *,class COleControlSite * *)
   
   Library: Visual Studio 2008 Release */

bool __thiscall
CreateControlCommon(int param_1,CWnd *param_2,undefined4 param_3,CControlCreationInfo *param_4,
                   undefined4 param_5,ulong param_6,tagPOINT *param_7,tagSIZE *param_8,uint param_9,
                   undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 *param_13)

{
  COleControlSite *pCVar1;
  int iVar2;
  COleControlSiteOrWnd *this;
  void *pvVar3;
  void **ppvVar4;
  bool bVar5;
  COleControlSite *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_18[0] = (COleControlSite *)0x0;
  local_8 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x130))(param_1,local_18,param_9,param_3);
  if ((iVar2 != 0) && (local_18[0] == (COleControlSite *)0x0)) {
    iVar2 = FUN_0080b1f3();
    if (*(int *)(iVar2 + 0x3c) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
    iVar2 = FUN_0080b1f3();
    local_18[0] = (COleControlSite *)(**(code **)(**(int **)(iVar2 + 0x3c) + 0xc))(param_1,param_4);
  }
  local_8 = 0xffffffff;
  if (local_18[0] == (COleControlSite *)0x0) {
    bVar5 = false;
  }
  else {
    if (*(int *)param_4 == 2) {
      iVar2 = (**(code **)(*(int *)local_18[0] + 0x50))
                        (param_2,param_3,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                         param_12);
    }
    else {
      iVar2 = COleControlSite::CreateControl
                        (local_18[0],param_2,param_4,param_6,param_7,param_8,param_9);
    }
    bVar5 = -1 < iVar2;
    if (bVar5) {
      this = (COleControlSiteOrWnd *)FUN_0080978f(0xc);
      if (this == (COleControlSiteOrWnd *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)COleControlSiteOrWnd::COleControlSiteOrWnd(this,local_18[0]);
      }
      CPtrList::AddTail((CPtrList *)(param_1 + 0x40),pvVar3);
      pCVar1 = local_18[0];
      if (*(int *)(local_18[0] + 0x24) != 0) {
        ppvVar4 = CMapPtrToPtr::operator[]
                            ((CMapPtrToPtr *)(param_1 + 0x24),*(void **)(local_18[0] + 0x24));
        *ppvVar4 = pCVar1;
      }
      if (param_13 != (undefined4 *)0x0) {
        *param_13 = local_18[0];
      }
    }
    else if (local_18[0] != (COleControlSite *)0x0) {
      (**(code **)(*(int *)local_18[0] + 4))(1);
    }
  }
  return bVar5;
}



/* ===== 820392  CreateControl  size=134 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall COleControlContainer::CreateControl(class CWnd *,struct _GUID const
   &,char const *,unsigned long,struct tagPOINT const *,struct tagSIZE const *,unsigned int,class
   CFile *,int,wchar_t *,class COleControlSite * *)
    public: int __thiscall COleControlContainer::CreateControl(class CWnd *,struct _GUID const
   &,wchar_t const *,unsigned long,struct tagPOINT const *,struct tagSIZE const *,unsigned int,class
   CFile *,int,wchar_t *,class COleControlSite * *)
   
   Library: Visual Studio 2008 Release */

void CreateControl(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 extraout_var;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_1c = 0;
  local_20 = 2;
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  CreateControlCommon(param_1,param_2,&local_20,param_3,param_4,param_5,param_6,param_7,param_8,
                      param_9,param_10,param_11);
  FUN_00827616(param_10,param_11,extraout_var);
  return;
}



/* ===== 820418  CheckDlgButton  size=66 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlContainer::CheckDlgButton(int,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
COleControlContainer::CheckDlgButton(COleControlContainer *this,int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x74))(param_1);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x50) == 0) {
      (*DAT_002f9580)(*(undefined4 *)(iVar1 + 0x20),0xf1,param_2,0);
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x50) + 0x74))(*(int **)(iVar1 + 0x50),0,3,param_2);
    }
  }
  return;
}



/* ===== 82045a  FUN_0082045a  size=63 ===== */

void __thiscall FUN_0082045a(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  if (param_1[8] != 0) {
    uVar1 = *(undefined4 *)(param_1[8] + 0x20);
  }
  iVar2 = func_0x00d53704(uVar1,param_2);
  if (iVar2 == 0) {
    iVar3 = (**(code **)(*param_1 + 0x54))(param_2);
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x24);
    }
  }
  *param_3 = iVar2;
  return;
}



/* ===== 820499  FUN_00820499  size=37 ===== */

void __thiscall
FUN_00820499(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x74))(param_2);
  if (iVar1 != 0) {
    FUN_007f8510(param_3,param_4,param_5);
  }
  return;
}



/* ===== 820530  FUN_00820530  size=22 ===== */

void FUN_00820530(int param_1)

{
  func_0x00d29107(param_1 + -0x74);
  return;
}



/* ===== 820546  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CEnumUnknown::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CEnumUnknown::_scalar_deleting_destructor_(CEnumUnknown *this,uint param_1)

{
  ~CEnumUnknown(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 820567  FUN_00820567  size=22 ===== */

void FUN_00820567(int param_1)

{
  func_0x00cc3f9f(param_1 + -0x78);
  return;
}



/* ===== 82057d  FUN_0082057d  size=29 ===== */

_CTypedPtrList<CPtrList,COleControlSiteOrWnd*> * __thiscall
FUN_0082057d(_CTypedPtrList<CPtrList,COleControlSiteOrWnd*> *param_1,int param_2)

{
  _CTypedPtrList<CPtrList,COleControlSiteOrWnd*>::_CTypedPtrList<CPtrList,COleControlSiteOrWnd*>
            (param_1,param_2);
  *(undefined **)param_1 = &DAT_002fc1d8;
  return param_1;
}



/* ===== 82059a  FUN_0082059a  size=33 ===== */

undefined4 __thiscall FUN_0082059a(undefined4 param_1,byte param_2)

{
  FUN_00822baf();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8205bb  ~COleControlContainer  size=258 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall COleControlContainer::~COleControlContainer(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlContainer::~COleControlContainer(COleControlContainer *this)

{
  __POSITION *p_Var1;
  undefined4 *puVar2;
  COleControlSiteOrWnd *pCVar3;
  ulong uVar4;
  __POSITION *local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  *(undefined **)this = &DAT_002fc1ec;
  local_14[0] = *(__POSITION **)(this + 0x44);
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  if (local_14[0] != (__POSITION *)0x0) {
    do {
      p_Var1 = local_14[0];
      puVar2 = (undefined4 *)FUN_0080a062(local_14);
      pCVar3 = (COleControlSiteOrWnd *)*puVar2;
      if (((pCVar3 != (COleControlSiteOrWnd *)0x0) && (*(int *)(pCVar3 + 4) != 0)) &&
         (*(int *)(*(int *)(pCVar3 + 4) + 0x90) == 0)) {
        CPtrList::RemoveAt((CPtrList *)(this + 0x40),p_Var1);
        COleControlSiteOrWnd::_scalar_deleting_destructor_(pCVar3,1);
      }
    } while (local_14[0] != (__POSITION *)0x0);
  }
  if (*(int *)(this + 0x4c) != 0) {
    do {
      pCVar3 = CPtrList::RemoveHead((CPtrList *)(this + 0x40));
      if (pCVar3 != (COleControlSiteOrWnd *)0x0) {
        COleControlSiteOrWnd::_scalar_deleting_destructor_(pCVar3,1);
      }
    } while (*(int *)(this + 0x4c) != 0);
  }
  CMapPtrToPtr::RemoveAll((CMapPtrToPtr *)(this + 0x24));
  _AfxRelease((IUnknown **)(this + 100));
  if (0 < *(int *)(this + 4)) {
    local_14[0] = (__POSITION *)0x0;
    local_8 = CONCAT31(local_8._1_3_,3);
    uVar4 = CCmdTarget::InternalQueryInterface((CCmdTarget *)this,&DAT_002fee68,local_14);
    if (-1 < (int)uVar4) {
      FUN_0081fa68(local_14[0]);
    }
    local_8._0_1_ = 2;
    if (local_14[0] != (__POSITION *)0x0) {
      (**(code **)(*(int *)local_14[0] + 8))(local_14[0]);
    }
  }
  local_8._0_1_ = 1;
  FUN_00822baf();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_008229c6();
  local_8 = 0xffffffff;
  func_0x008118d0();
  return;
}



/* ===== 8206bd  BroadcastAmbientPropertyChange  size=107 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlContainer::BroadcastAmbientPropertyChange(long)
   
   Library: Visual Studio 2008 Release */

void __thiscall
COleControlContainer::BroadcastAmbientPropertyChange(COleControlContainer *this,long param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_c;
  COleControlContainer *local_8;
  
  local_c = *(int *)(this + 0x44);
  local_8 = this;
  while (local_c != 0) {
    piVar3 = (int *)FUN_0080a062(&local_c);
    iVar1 = *(int *)(*piVar3 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x50) != 0)) {
      local_8 = (COleControlContainer *)0x0;
      puVar2 = *(undefined4 **)(*(int *)(*piVar3 + 4) + 0x50);
      (**(code **)*puVar2)(puVar2,&DAT_002ff428,&local_8);
      if (local_8 != (COleControlContainer *)0x0) {
        (**(code **)(*(int *)local_8 + 0x14))(local_8,param_1);
        (**(code **)(*(int *)local_8 + 8))(local_8);
      }
    }
  }
  return;
}



/* ===== 820728  CreateControl  size=97 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall COleControlContainer::CreateControl(class CWnd *,struct _GUID const
   &,char const *,unsigned long,struct tagRECT const &,unsigned int,class CFile *,int,wchar_t
   *,class COleControlSite * *)
    public: int __thiscall COleControlContainer::CreateControl(class CWnd *,struct _GUID const
   &,wchar_t const *,unsigned long,struct tagRECT const &,unsigned int,class CFile *,int,wchar_t
   *,class COleControlSite * *)
   
   Library: Visual Studio 2008 Release */

void CreateControl(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  FUN_00800bb0(param_5);
  local_c = local_1c - local_24;
  local_8 = local_18 - local_20;
  CreateControl(param_1,param_2,param_3,param_4,local_14,&local_c,param_6,param_7,param_8,param_9,
                param_10);
  return;
}



/* ===== 820789  FindItem  size=84 ===== */

/* Library Function - Single Match
    public: virtual class COleControlSite * __thiscall COleControlContainer::FindItem(unsigned
   int)const 
   
   Library: Visual Studio 2008 Release */

COleControlSite * __thiscall COleControlContainer::FindItem(COleControlContainer *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  local_8 = *(int *)(this + 0x44);
  while( true ) {
    if (local_8 == 0) {
      return (COleControlSite *)0x0;
    }
    iVar1 = FUN_0080a080(&local_8);
    if (iVar1 == 0) break;
    if ((*(int *)(iVar1 + 4) != 0) &&
       (uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))(), uVar2 == param_1)) {
      return *(COleControlSite **)(iVar1 + 4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 8207dd  FreezeAllEvents  size=61 ===== */

/* Library Function - Single Match
    public: void __thiscall COleControlContainer::FreezeAllEvents(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlContainer::FreezeAllEvents(COleControlContainer *this,int param_1)

{
  int *piVar1;
  int local_8;
  
  local_8 = *(int *)(this + 0x44);
  while (local_8 != 0) {
    piVar1 = (int *)FUN_0080a062(&local_8);
    if (*(COleControlSite **)(*piVar1 + 4) != (COleControlSite *)0x0) {
      COleControlSite::FreezeEvents(*(COleControlSite **)(*piVar1 + 4),param_1);
    }
  }
  return;
}



/* ===== 82081a  FUN_0082081a  size=86 ===== */

void __thiscall FUN_0082081a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x44);
  while (local_8 != 0) {
    piVar2 = (int *)FUN_0080a062(&local_8);
    iVar3 = *piVar2;
    iVar1 = *(int *)(iVar3 + 4);
    if (iVar1 != 0) {
      func_0x00d1c2d8(iVar1 + 0x30,param_2,param_3);
      iVar3 = *(int *)(iVar3 + 4);
      piVar2 = *(int **)(iVar3 + 0x54);
      iVar3 = iVar3 + 0x30;
      (**(code **)(*piVar2 + 0x1c))(piVar2,iVar3,iVar3);
    }
  }
  return;
}



/* ===== 820870  HandleWindowlessMessage  size=267 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall COleControlContainer::HandleWindowlessMessage(unsigned
   int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
COleControlContainer::HandleWindowlessMessage
          (COleControlContainer *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = param_1;
  *param_4 = 0;
  if (param_1 < 0x110) {
    if (((param_1 < 0x10d) && (param_1 != 0x1f)) && (param_1 != 0x53)) {
      if (param_1 < 0x100) {
        return 0;
      }
      if ((0x105 < param_1) && (param_1 != 0x107)) {
        return 0;
      }
    }
  }
  else {
    if (param_1 < 0x200) {
      return 0;
    }
    if (param_1 < 0x20a) {
      iVar4 = *(int *)(this + 0x6c);
      if (iVar4 == 0) {
        param_1 = *(uint *)(this + 0x44);
        do {
          do {
            if (param_1 == 0) {
              return 0;
            }
            piVar2 = (int *)FUN_0080a062(&param_1);
            iVar4 = *piVar2;
            iVar3 = *(int *)(iVar4 + 4);
          } while ((iVar3 == 0) || (*(int *)(iVar3 + 0x74) == 0));
          iVar3 = FUN_0080c917((int)(short)param_3,(int)(short)((uint)param_3 >> 0x10));
        } while (iVar3 == 0);
        iVar4 = *(int *)(iVar4 + 4);
        if (iVar4 == 0) {
          return 0;
        }
      }
      piVar2 = *(int **)(iVar4 + 0x5c);
      goto LAB_00820964;
    }
    if (param_1 < 0x281) {
      return 0;
    }
    if (0x286 < param_1) {
      if (param_1 < 0x290) {
        return 0;
      }
      if (0x291 < param_1) {
        return 0;
      }
    }
  }
  iVar4 = *(int *)(this + 0x70);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x5c) == 0)) {
    return 0;
  }
  piVar2 = *(int **)(iVar4 + 0x5c);
LAB_00820964:
  iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,uVar1,param_2,param_3,param_4);
  return (uint)(iVar4 == 0);
}



/* ===== 82097b  OnPaint  size=153 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall COleControlContainer::OnPaint(class CDC *)
   
   Library: Visual Studio 2008 Release */

int __thiscall COleControlContainer::OnPaint(COleControlContainer *this,CDC *param_1)

{
  undefined4 *puVar1;
  CDC *pCVar2;
  CDC *pCVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  int local_8;
  
  pCVar2 = param_1;
  local_8 = *(int *)(this + 0x44);
  local_c = 0;
  pCVar3 = param_1;
  while (param_1 = pCVar3, local_8 != 0) {
    piVar4 = (int *)FUN_0080a062(&local_8);
    iVar5 = *(int *)(*piVar4 + 4);
    pCVar3 = param_1;
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x74) != 0)) {
      param_1 = (CDC *)0x0;
      puVar1 = *(undefined4 **)(*(int *)(*piVar4 + 4) + 0x50);
      (**(code **)*puVar1)(puVar1,&DAT_002ff538,&param_1);
      pCVar3 = (CDC *)0x0;
      if (param_1 != (CDC *)0x0) {
        if (pCVar2 == (CDC *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(pCVar2 + 4);
        }
        iVar5 = (**(code **)(*(int *)param_1 + 0xc))(param_1,1,0xffffffff,0,0,0,uVar6,0,0,0,0);
        if (-1 < iVar5) {
          local_c = 1;
        }
        (**(code **)(*(int *)param_1 + 8))(param_1);
        param_1 = (CDC *)0x0;
        pCVar3 = param_1;
      }
    }
  }
  return local_c;
}



/* ===== 820a14  FUN_00820a14  size=363 ===== */

undefined4 __thiscall FUN_00820a14(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  COleControlSiteOrWnd *pCVar6;
  int iVar7;
  uint local_18;
  __POSITION *local_14;
  __POSITION *local_10;
  int local_c;
  int local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    local_14 = *(__POSITION **)(param_1 + 0x44);
    param_2 = 0;
    local_10 = local_14;
    local_8 = param_1;
    if (local_14 != (__POSITION *)0x0) {
      piVar3 = (int *)FUN_0080a062(&local_10);
      param_2 = *piVar3;
    }
    local_c = 0;
    local_18 = 0;
    if (*(int *)(iVar1 + 8) != 0) {
      do {
        if (((param_2 == 0) || (iVar7 = *(int *)(param_2 + 4), iVar7 == 0)) ||
           (*(int *)(iVar7 + 0x2c) != *(int *)(*(int *)(iVar1 + 0xc) + local_18 * 8))) {
          iVar7 = local_18 * 8;
          if (*(int *)(iVar7 + *(int *)(iVar1 + 0xc)) != 0) {
            if (local_c == 0) {
              iVar4 = 0;
              if (*(int *)(param_1 + 0x20) != 0) {
                iVar4 = *(int *)(*(int *)(param_1 + 0x20) + 0x20);
              }
              uVar2 = 5;
            }
            else {
              uVar2 = 2;
              iVar4 = local_c;
            }
            uVar2 = (*DAT_002f9650)(iVar4,uVar2);
            iVar4 = FUN_0081ff32(*(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar7),uVar2);
            if (iVar4 == 0) {
              uVar2 = 0;
              if (*(int *)(local_8 + 0x20) != 0) {
                uVar2 = *(undefined4 *)(*(int *)(local_8 + 0x20) + 0x20);
              }
              iVar4 = func_0x00cb3990(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar7));
            }
            iVar5 = FUN_0080978f(0xc);
            if (iVar5 == 0) {
              pCVar6 = (COleControlSiteOrWnd *)0x0;
            }
            else {
              pCVar6 = (COleControlSiteOrWnd *)
                       FUN_0081fd13(iVar4,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 4 + iVar7));
            }
            iVar7 = func_0x00d2db2f(*(undefined4 *)pCVar6);
            param_1 = local_8;
            if (iVar7 != 0) {
              local_c = *(int *)pCVar6;
              if (local_14 == (__POSITION *)0x0) {
                CTypedPtrList<CPtrList,COleControlSiteOrWnd*>::TransferAddTail
                          ((CTypedPtrList<CPtrList,COleControlSiteOrWnd*> *)(local_8 + 0x40),pCVar6)
                ;
                param_1 = local_8;
              }
              else {
                _CTypedPtrList<CPtrList,COleControlSiteOrWnd*>::TransferInsertBefore
                          ((_CTypedPtrList<CPtrList,COleControlSiteOrWnd*> *)(local_8 + 0x40),
                           local_14,pCVar6);
                param_1 = local_8;
              }
            }
          }
        }
        else {
          if (*(int *)(iVar7 + 0x24) != 0) {
            local_c = *(int *)(iVar7 + 0x24);
          }
          local_14 = local_10;
          if (local_10 == (__POSITION *)0x0) {
            param_2 = 0;
          }
          else {
            piVar3 = (int *)FUN_0080a062(&local_10);
            param_2 = *piVar3;
          }
        }
        local_18 = local_18 + 1;
      } while (local_18 < *(uint *)(iVar1 + 8));
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 820c7b  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall COleControlContainer::`scalar deleting destructor'(unsigned
   int)
   
   Library: Visual Studio 2008 Release */

void * __thiscall
COleControlContainer::_scalar_deleting_destructor_(COleControlContainer *this,uint param_1)

{
  ~COleControlContainer(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 82102a  Close  size=66 ===== */

/* Library Function - Single Match
    public: void __thiscall CFileFind::Close(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CFileFind::Close(CFileFind *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_008097be(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (*(int *)(this + 8) != 0) {
    FUN_008097be(*(int *)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int *)(this + 0xc) != 0) {
    if (*(int *)(this + 0xc) != -1) {
      (**(code **)(*(int *)this + 0x48))();
    }
    *(undefined4 *)(this + 0xc) = 0;
  }
  return;
}



/* ===== 821076  MatchesMask  size=31 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CFileFind::MatchesMask(unsigned long)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

int __thiscall CFileFind::MatchesMask(CFileFind *this,ulong param_1)

{
  uint uVar1;
  
  if (*(uint **)(this + 4) == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)((**(uint **)(this + 4) & param_1) != 0);
  }
  return uVar1;
}



/* ===== 821095  GetLastAccessTime  size=41 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CFileFind::GetLastAccessTime(struct _FILETIME *)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CFileFind::GetLastAccessTime(CFileFind *this,_FILETIME *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if ((iVar1 == 0) || (param_1 == (_FILETIME *)0x0)) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 8210be  GetLastWriteTime  size=41 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CFileFind::GetLastWriteTime(struct _FILETIME *)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CFileFind::GetLastWriteTime(CFileFind *this,_FILETIME *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if ((iVar1 == 0) || (param_1 == (_FILETIME *)0x0)) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x18);
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 8210e7  GetCreationTime  size=41 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CFileFind::GetCreationTime(struct _FILETIME *)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CFileFind::GetCreationTime(CFileFind *this,_FILETIME *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if ((iVar1 == 0) || (param_1 == (_FILETIME *)0x0)) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 8);
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 821152  FUN_00821152  size=49 ===== */

bool FUN_00821152(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 local_1c [16];
  undefined1 local_c [8];
  
  iVar1 = func_0x00cd8a6c(param_1,local_c);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = func_0x00ce96a0(local_c,local_1c);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}



/* ===== 821183  CTime  size=149 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CTime::CTime(int,int,int,int,int,int,int)
   
   Library: Visual Studio 2008 Release */

CTime * __thiscall
ATL::CTime::CTime(CTime *this,int param_1,int param_2,int param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  __time64_t _Var1;
  undefined4 uVar2;
  tm local_28;
  
  if (0x76b < param_1) goto LAB_008211a1;
  do {
    uVar2 = 0x80004005;
    while( true ) {
      FUN_007f4960(uVar2);
LAB_008211a1:
      if ((((0xb < param_2 - 1U) || (0x1e < param_3 - 1U)) || (0x17 < (uint)param_4)) ||
         ((0x3b < (uint)param_5 || (0x3b < (uint)param_6)))) break;
      local_28.tm_sec = param_6;
      local_28.tm_year = param_1 + -0x76c;
      local_28.tm_isdst = param_7;
      local_28.tm_mon = param_2 + -1;
      local_28.tm_min = param_5;
      local_28.tm_hour = param_4;
      local_28.tm_mday = param_3;
      _Var1 = __mktime64(&local_28);
      *(__time64_t *)this = _Var1;
      if (_Var1 != -1) {
        return this;
      }
      uVar2 = 0x80070057;
    }
  } while( true );
}



/* ===== 821218  CTime  size=93 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CTime::CTime(struct _SYSTEMTIME const &,int)
   
   Library: Visual Studio 2008 Release */

CTime * __thiscall ATL::CTime::CTime(CTime *this,_SYSTEMTIME *param_1,int param_2)

{
  CTime *local_c;
  CTime *local_8;
  
  if (*(ushort *)param_1 < 0x76c) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    local_c = this;
    local_8 = this;
    CTime((CTime *)&local_c,(uint)*(ushort *)param_1,(uint)*(ushort *)(param_1 + 2),
          (uint)*(ushort *)(param_1 + 6),(uint)*(ushort *)(param_1 + 8),
          (uint)*(ushort *)(param_1 + 10),(uint)*(ushort *)(param_1 + 0xc),param_2);
    *(CTime **)this = local_c;
    *(CTime **)(this + 4) = local_8;
  }
  return this;
}



/* ===== 821275  FUN_00821275  size=96 ===== */

undefined4 * __thiscall FUN_00821275(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  _SYSTEMTIME local_24 [16];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = func_0x00ccf473(param_2,local_14);
  if (iVar1 != 0) goto LAB_008212a2;
  do {
    *param_1 = 0;
    param_1[1] = 0;
    FUN_007f4960(0x80070057);
LAB_008212a2:
    iVar1 = func_0x00cffcd6(local_14,local_24);
  } while (iVar1 == 0);
  ATL::CTime::CTime((CTime *)&local_c,local_24,param_3);
  *param_1 = local_c;
  param_1[1] = local_8;
  return param_1;
}



/* ===== 8212d5  GetLastAccessTime  size=84 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CFileFind::GetLastAccessTime(class ATL::CTime &)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CFileFind::GetLastAccessTime(CFileFind *this,CTime *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00821152(*(int *)(this + 4) + 0xc);
    if (iVar1 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00821275(*(int *)(this + 4) + 0xc,0xffffffff);
      *(undefined4 *)param_1 = *puVar2;
      *(undefined4 *)(param_1 + 4) = puVar2[1];
    }
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 821329  GetLastWriteTime  size=84 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CFileFind::GetLastWriteTime(class ATL::CTime &)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CFileFind::GetLastWriteTime(CFileFind *this,CTime *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00821152(*(int *)(this + 4) + 0x14);
    if (iVar1 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00821275(*(int *)(this + 4) + 0x14,0xffffffff);
      *(undefined4 *)param_1 = *puVar2;
      *(undefined4 *)(param_1 + 4) = puVar2[1];
    }
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 82137d  GetCreationTime  size=84 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CFileFind::GetCreationTime(class ATL::CTime &)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CFileFind::GetCreationTime(CFileFind *this,CTime *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00821152(*(int *)(this + 4) + 4);
    if (iVar1 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00821275(*(int *)(this + 4) + 4,0xffffffff);
      *(undefined4 *)param_1 = *puVar2;
      *(undefined4 *)(param_1 + 4) = puVar2[1];
    }
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 821439  ~CFileFind  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CFileFind::~CFileFind(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CFileFind::~CFileFind(CFileFind *this)

{
  *(undefined **)this = &DAT_002fc32c;
  Close(this);
  FUN_007f49b0();
  return;
}



/* ===== 82146a  FUN_0082146a  size=29 ===== */

undefined4 __thiscall FUN_0082146a(int param_1,undefined4 param_2)

{
  FUN_00800570(param_1 + 0x10,0);
  return param_2;
}



/* ===== 821487  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CFileFind::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CFileFind::_scalar_deleting_destructor_(CFileFind *this,uint param_1)

{
  ~CFileFind(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 8214a8  FUN_008214a8  size=308 ===== */

void __thiscall FUN_008214a8(CFileFind *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  wchar_t *_FullPath;
  errno_t eVar4;
  wchar_t local_210 [256];
  wchar_t local_10 [4];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  CFileFind::Close(param_1);
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_00304d0c;
LAB_008214d8:
    iVar1 = FUN_0080978f(0x250);
    *(int *)(param_1 + 8) = iVar1;
    FUN_00813770(iVar1 + 0x2c,0x104,param_2);
    iVar1 = func_0x00d04cff(param_2,*(undefined4 *)(param_1 + 8));
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == -1) {
      uVar2 = (*DAT_002f9428)();
      CFileFind::Close(param_1);
    }
    else {
      _FullPath = (wchar_t *)FUN_0080be05(0x104);
      iVar1 = FUN_0082cac8(_FullPath,param_2,0x104);
      if (iVar1 != 0) {
        eVar4 = __wsplitpath_s(_FullPath,local_10,3,local_210,0x100,(wchar_t *)0x0,0,(wchar_t *)0x0,
                               0);
        FUN_007f8b40(eVar4);
        eVar4 = __wmakepath_s(_FullPath,0x104,local_10,local_210,(wchar_t *)0x0,(wchar_t *)0x0);
        FUN_007f8b40(eVar4);
        FUN_007fabf0(0xffffffff);
        goto LAB_008215cb;
      }
      FUN_007f47e0(0);
      CFileFind::Close(param_1);
      uVar2 = 0x7b;
    }
  }
  else {
    uVar3 = func_0x00ccd7d8(param_2);
    if (uVar3 < 0x104) goto LAB_008214d8;
    uVar2 = 0xa0;
  }
  func_0x00d27343(uVar2);
LAB_008215cb:
  FUN_00827616();
  return;
}



/* ===== 821650  FUN_00821650  size=23 ===== */

undefined4 __thiscall FUN_00821650(undefined4 param_1,undefined4 param_2)

{
  FUN_00809a4d(param_2);
  return param_1;
}



/* ===== 821667  FUN_00821667  size=23 ===== */

undefined4 __thiscall FUN_00821667(undefined4 param_1,undefined4 param_2)

{
  FUN_00821650(param_2);
  return param_1;
}



/* ===== 8217af  CreateObject  size=60 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: class CObject * __thiscall CRuntimeClass::CreateObject(void)
   
   Library: Visual Studio 2008 Release */

CObject * __thiscall CRuntimeClass::CreateObject(CRuntimeClass *this)

{
  CObject *pCVar1;
  
  if (this == (CRuntimeClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*(int *)(this + 0xc) == 0) {
    pCVar1 = (CObject *)0x0;
  }
  else {
    pCVar1 = (CObject *)(**(code **)(this + 0xc))();
  }
  return pCVar1;
}



/* ===== 8217f9  IsDerivedFrom  size=43 ===== */

/* Library Function - Single Match
    public: int __thiscall CRuntimeClass::IsDerivedFrom(struct CRuntimeClass const *)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CRuntimeClass::IsDerivedFrom(CRuntimeClass *this,CRuntimeClass *param_1)

{
  if ((this != (CRuntimeClass *)0x0) && (param_1 != (CRuntimeClass *)0x0)) {
    do {
      if (this == param_1) {
        return 1;
      }
      this = *(CRuntimeClass **)(this + 0x10);
    } while (this != (CRuntimeClass *)0x0);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 821824  IsKindOf  size=30 ===== */

/* Library Function - Single Match
    public: int __thiscall CObject::IsKindOf(struct CRuntimeClass const *)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CObject::IsKindOf(CObject *this,CRuntimeClass *param_1)

{
  CRuntimeClass *this_00;
  int iVar1;
  
  if (this != (CObject *)0x0) {
    this_00 = (CRuntimeClass *)(*(code *)**(undefined4 **)this)();
    if (this_00 != (CRuntimeClass *)0x0) {
      iVar1 = CRuntimeClass::IsDerivedFrom(this_00,param_1);
      return iVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 821842  AfxDynamicDownCast  size=35 ===== */

/* Library Function - Single Match
    class CObject * __cdecl AfxDynamicDownCast(struct CRuntimeClass *,class CObject *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

CObject * __cdecl AfxDynamicDownCast(CRuntimeClass *param_1,CObject *param_2)

{
  int iVar1;
  
  if (param_2 != (CObject *)0x0) {
    iVar1 = CObject::IsKindOf(param_2,param_1);
    if (iVar1 != 0) {
      return param_2;
    }
  }
  return (CObject *)0x0;
}



/* ===== 821865  AfxClassInit  size=43 ===== */

/* Library Function - Single Match
    void __stdcall AfxClassInit(struct CRuntimeClass *)
   
   Library: Visual Studio 2008 Release */

void AfxClassInit(CRuntimeClass *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0080b1f3();
  FUN_00823725(0);
  CSimpleList::AddHead((CSimpleList *)(iVar1 + 0x1c),param_1);
  AfxUnlockGlobals(0);
  return;
}



/* ===== 821890  FUN_00821890  size=17 ===== */

bool FUN_00821890(int param_1)

{
  return param_1 != 0;
}



/* ===== 8218a1  Abort  size=109 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::Abort(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CArchive::Abort(CArchive *this)

{
  int iVar1;
  CArchive *local_8;
  
  *(undefined4 *)(this + 0x24) = 0;
  local_8 = this;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_008097be(*(undefined4 *)(this + 0x30));
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x28) = 0;
  }
  if (*(CMapPtrToPtr **)(this + 0x3c) != (CMapPtrToPtr *)0x0) {
    iVar1 = CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&local_8);
    if ((iVar1 != 0) && (local_8 != (CArchive *)0x0)) {
      (**(code **)(*(int *)local_8 + 4))(1);
    }
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 4))(1);
  }
  *(undefined4 *)(this + 0x3c) = 0;
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))(1);
  }
  *(undefined4 *)(this + 0x38) = 0;
  return;
}



/* ===== 82190e  Read  size=305 ===== */

/* Library Function - Single Match
    public: unsigned int __thiscall CArchive::Read(void *,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __thiscall CArchive::Read(CArchive *this,void *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  uint local_8;
  
  if ((param_2 == 0) || (param_1 == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    if (((byte)this[0x18] & 1) == 0) {
      FUN_00822583(4,*(undefined4 *)(this + 0x14));
    }
    uVar1 = *(int *)(this + 0x2c) - *(int *)(this + 0x28);
    if (param_2 < uVar1) {
      uVar1 = param_2;
    }
    FUN_007fae10(param_1,param_2,*(int *)(this + 0x28),uVar1);
    *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar1;
    param_1 = (void *)((int)param_1 + uVar1);
    uVar1 = param_2 - uVar1;
    if (uVar1 != 0) {
      iVar3 = uVar1 - uVar1 % *(uint *)(this + 0x20);
      local_c = 0;
      local_8 = iVar3;
      do {
        iVar2 = (**(code **)(**(int **)(this + 0x24) + 0x34))(param_1,local_8);
        param_1 = (void *)((int)param_1 + iVar2);
        local_c = local_c + iVar2;
        local_8 = local_8 - iVar2;
        if (iVar2 == 0) break;
      } while (local_8 != 0);
      uVar1 = uVar1 - local_c;
      if ((uVar1 != 0) && (local_c == iVar3)) {
        uVar4 = 0;
        if (*(int *)(this + 8) == 0) {
          if ((*(int *)(this + 0xc) != 0) ||
             (local_8 = *(uint *)(this + 0x20), *(uint *)(this + 0x20) < uVar1)) {
            local_8 = uVar1;
          }
          local_c = *(int *)(this + 0x30);
          do {
            iVar3 = (**(code **)(**(int **)(this + 0x24) + 0x34))(local_c,local_8);
            local_c = local_c + iVar3;
            local_8 = local_8 - iVar3;
            uVar4 = uVar4 + iVar3;
            if ((iVar3 == 0) || (local_8 == 0)) break;
          } while (uVar4 < uVar1);
          iVar3 = *(int *)(this + 0x30);
          *(uint *)(this + 0x2c) = iVar3 + uVar4;
        }
        else {
          (**(code **)(**(int **)(this + 0x24) + 0x50))
                    (0,*(undefined4 *)(this + 0x20),this + 0x30,this + 0x2c);
          iVar3 = *(int *)(this + 0x30);
        }
        *(int *)(this + 0x28) = iVar3;
        uVar4 = *(int *)(this + 0x2c) - iVar3;
        if (uVar1 < (uint)(*(int *)(this + 0x2c) - iVar3)) {
          uVar4 = uVar1;
        }
        FUN_007fae10(param_1,uVar1,iVar3,uVar4);
        *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar4;
        uVar1 = uVar1 - uVar4;
      }
    }
    uVar1 = param_2 - uVar1;
  }
  return uVar1;
}



/* ===== 821a3f  Flush  size=120 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::Flush(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::Flush(CArchive *this)

{
  CArchive *pCVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x28);
  if (((byte)this[0x18] & 1) == 0) {
    pCVar1 = this + 0x30;
    iVar2 = *(int *)pCVar1;
    if (*(int *)(this + 8) == 0) {
      if (iVar3 != iVar2) {
        (**(code **)(**(int **)(this + 0x24) + 0x38))(iVar2,iVar3 - iVar2);
      }
    }
    else {
      if (iVar3 != iVar2) {
        (**(code **)(**(int **)(this + 0x24) + 0x50))(2,iVar3 - iVar2,0,0);
      }
      (**(code **)(**(int **)(this + 0x24) + 0x50))
                (1,*(undefined4 *)(this + 0x20),pCVar1,this + 0x2c);
    }
    iVar3 = *(int *)pCVar1;
  }
  else {
    if (*(int *)(this + 0x2c) != iVar3) {
      iVar3 = iVar3 - *(int *)(this + 0x2c);
      (**(code **)(**(int **)(this + 0x24) + 0x28))(iVar3,iVar3 >> 0x1f,1);
    }
    iVar3 = *(int *)(this + 0x2c);
  }
  *(int *)(this + 0x28) = iVar3;
  return;
}



/* ===== 821ab7  FillBuffer  size=239 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::FillBuffer(unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::FillBuffer(CArchive *this,uint param_1)

{
  CArchive *pCVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  CArchive *pCVar6;
  int iVar7;
  CArchive *in_stack_ffffffe0;
  undefined4 uVar8;
  uint local_8;
  
  pCVar6 = this;
  if (((byte)this[0x18] & 1) != 0) goto LAB_00821ad3;
  uVar8 = *(undefined4 *)(this + 0x14);
  in_stack_ffffffe0 = (CArchive *)0x4;
  do {
    FUN_00822583(in_stack_ffffffe0,uVar8);
    pCVar6 = this;
LAB_00821ad3:
    this = in_stack_ffffffe0;
    uVar2 = *(uint *)(pCVar6 + 0x28);
    pCVar1 = pCVar6 + 0x2c;
    local_8 = *(int *)pCVar1 - uVar2;
    uVar3 = param_1 + local_8;
    if (*(int *)(pCVar6 + 8) == 0) {
      uVar4 = *(uint *)(pCVar6 + 0x30);
      if (uVar4 < uVar2) {
        if (0 < (int)local_8) {
          FUN_007fab40(uVar4,*(int *)pCVar1 - uVar4,uVar2,local_8);
          uVar4 = *(uint *)(pCVar6 + 0x30);
          *(uint *)(pCVar6 + 0x28) = uVar4;
          *(uint *)pCVar1 = uVar4 + local_8;
        }
        if (*(int *)(pCVar6 + 0xc) == 0) {
          param_1 = *(uint *)(pCVar6 + 0x20);
        }
        param_1 = param_1 - local_8;
        iVar7 = local_8 + uVar4;
        do {
          iVar5 = (**(code **)(**(int **)(pCVar6 + 0x24) + 0x34))(iVar7,param_1);
          local_8 = local_8 + iVar5;
          param_1 = param_1 - iVar5;
          iVar7 = iVar7 + iVar5;
          if ((iVar5 == 0) || (param_1 == 0)) break;
        } while (local_8 < uVar3);
        *(int *)(pCVar6 + 0x28) = *(int *)(pCVar6 + 0x30);
        *(uint *)pCVar1 = *(int *)(pCVar6 + 0x30) + local_8;
      }
    }
    else {
      if (local_8 != 0) {
        (**(code **)(**(int **)(pCVar6 + 0x24) + 0x28))(-local_8,(int)-local_8 >> 0x1f,1);
      }
      (**(code **)(**(int **)(pCVar6 + 0x24) + 0x50))
                (0,*(undefined4 *)(pCVar6 + 0x20),pCVar6 + 0x30,pCVar1);
      *(undefined4 *)(pCVar6 + 0x28) = *(undefined4 *)(pCVar6 + 0x30);
    }
    if (uVar3 <= (uint)(*(int *)pCVar1 - *(int *)(pCVar6 + 0x28))) {
      return;
    }
    uVar8 = 0;
    in_stack_ffffffe0 = (CArchive *)0x3;
  } while( true );
}



/* ===== 821ba6  operator<<  size=63 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned short)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,ushort param_1)

{
  CArchive *extraout_ECX;
  CArchive *this_00;
  
  this_00 = this;
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
    FUN_00822583(2,*(undefined4 *)(this + 0x14));
    this_00 = extraout_ECX;
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 2U) {
    Flush(this_00);
  }
  **(ushort **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 2;
  return this;
}



/* ===== 821be5  operator<<  size=62 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned long)
   
   Library: Visual Studio 2010 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,ulong param_1)

{
  CArchive *extraout_ECX;
  CArchive *this_00;
  
  this_00 = this;
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
    FUN_00822583(2,*(undefined4 *)(this + 0x14));
    this_00 = extraout_ECX;
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 4U) {
    Flush(this_00);
  }
  **(ulong **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 4;
  return this;
}



/* ===== 821c23  operator>>  size=72 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator>>(unsigned short &)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator>>(CArchive *this,ushort *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    FUN_00822583(4,*(undefined4 *)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 2U) {
    FillBuffer(this,(*(int *)(this + 0x28) - *(uint *)(this + 0x2c)) + 2);
  }
  *param_1 = **(ushort **)(this + 0x28);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 2;
  return this;
}



/* ===== 821c6b  operator>>  size=71 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator>>(unsigned long &)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator>>(CArchive *this,ulong *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    FUN_00822583(4,*(undefined4 *)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 4U) {
    FillBuffer(this,(*(int *)(this + 0x28) - *(uint *)(this + 0x2c)) + 4);
  }
  *param_1 = **(ulong **)(this + 0x28);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 4;
  return this;
}



/* ===== 821cb2  FUN_00821cb2  size=82 ===== */

undefined4 * FUN_00821cb2(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  iVar1 = FUN_0080b1f3();
  FUN_00823725(0);
  puVar2 = *(undefined4 **)(iVar1 + 0x1c);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      AfxUnlockGlobals(0);
      return (undefined4 *)0x0;
    }
    iVar1 = func_0x00d0231c(param_1,*puVar2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[5];
  }
  AfxUnlockGlobals(0);
  return puVar2;
}



/* ===== 821d04  Load  size=119 ===== */

/* Library Function - Single Match
    public: static struct CRuntimeClass * __stdcall CRuntimeClass::Load(class CArchive &,unsigned
   int *)
   
   Library: Visual Studio 2008 Release */

CRuntimeClass * CRuntimeClass::Load(CArchive *param_1,uint *param_2)

{
  uint uVar1;
  CRuntimeClass *pCVar2;
  uint uVar3;
  ushort local_4c [2];
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != (uint *)0x0) {
    CArchive::operator>>(param_1,local_4c);
    *param_2 = (uint)local_4c[0];
    CArchive::operator>>(param_1,local_4c);
    if (local_4c[0] < 0x40) {
      uVar3 = (uint)local_4c[0];
      uVar1 = CArchive::Read(param_1,local_48,uVar3);
      if (uVar1 == uVar3) {
        local_48[uVar3] = 0;
        FUN_00821cb2(local_48);
      }
    }
  }
  pCVar2 = (CRuntimeClass *)FUN_00827616();
  return pCVar2;
}



/* ===== 821d8b  Write  size=199 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::Write(void const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::Write(CArchive *this,void *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_2 != 0) && (param_1 != (void *)0x0)) {
    if ((~*(uint *)(this + 0x18) & 1) == 0) {
      FUN_00822583(2,*(undefined4 *)(this + 0x14));
    }
    uVar1 = *(int *)(this + 0x2c) - *(int *)(this + 0x28);
    uVar2 = param_2;
    if (uVar1 <= param_2) {
      uVar2 = uVar1;
    }
    FUN_007fae10(*(int *)(this + 0x28),uVar1,param_1,uVar2);
    *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar2;
    uVar1 = param_2 - uVar2;
    if (uVar1 != 0) {
      Flush(this);
      iVar3 = uVar1 - uVar1 % *(uint *)(this + 0x20);
      (**(code **)(**(int **)(this + 0x24) + 0x38))((int)param_1 + uVar2,iVar3);
      uVar1 = uVar1 - iVar3;
      if (*(int *)(this + 8) != 0) {
        (**(code **)(**(int **)(this + 0x24) + 0x50))
                  (1,*(undefined4 *)(this + 0x20),this + 0x30,this + 0x2c);
        *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x30);
      }
      if ((*(uint *)(this + 0x20) <= uVar1) || (*(int *)(this + 0x28) != *(int *)(this + 0x30))) {
                    /* WARNING: Subroutine does not return */
        FUN_00809ba1();
      }
      FUN_007fae10(*(int *)(this + 0x28),uVar1,(int)param_1 + uVar2 + iVar3,uVar1);
      *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar1;
    }
  }
  return;
}



/* ===== 821e52  WriteCount  size=49 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::WriteCount(unsigned long)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::WriteCount(CArchive *this,ulong param_1)

{
  if (param_1 < 0xffff) {
    operator<<(this,(ushort)param_1);
  }
  else {
    operator<<(this,0xffff);
    operator<<(this,param_1);
  }
  return;
}



/* ===== 821e83  ReadCount  size=52 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CArchive::ReadCount(void)
   
   Library: Visual Studio 2008 Release */

ulong __thiscall CArchive::ReadCount(CArchive *this)

{
  CArchive *local_8;
  
  local_8 = this;
  operator>>(this,(ushort *)&local_8);
  if ((short)local_8 == -1) {
    operator>>(this,(ulong *)&local_8);
  }
  else {
    local_8 = (CArchive *)((uint)local_8 & 0xffff);
  }
  return (ulong)local_8;
}



/* ===== 821eb7  FUN_00821eb7  size=61 ===== */

void __thiscall FUN_00821eb7(undefined4 *param_1,CArchive *param_2)

{
  uint uVar1;
  CArchive *this;
  uint uVar2;
  
  uVar1 = func_0x00ce9383(*param_1);
  uVar2 = uVar1 & 0xffff;
  this = CArchive::operator<<(param_2,*(ushort *)(param_1 + 2));
  CArchive::operator<<(this,(ushort)uVar2);
  CArchive::Write(param_2,(void *)*param_1,uVar1 & 0xffff);
  return;
}



/* ===== 82203b  FUN_0082203b  size=37 ===== */

void FUN_0082203b(int param_1)

{
  if (param_1 < 0) {
    if (param_1 == -0x7ff8fff2) {
      FUN_00809b69();
    }
    FUN_00809955(param_1);
  }
  return;
}



/* ===== 822060  COleVariant  size=54 ===== */

/* Library Function - Single Match
    public: __thiscall COleVariant::COleVariant(short,unsigned short)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall COleVariant::COleVariant(COleVariant *this,short param_1,ushort param_2)

{
  if (param_2 == 0xb) {
    *(undefined2 *)this = 0xb;
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = -1;
    }
  }
  else {
    *(undefined2 *)this = 2;
  }
  *(short *)(this + 8) = param_1;
  return;
}



/* ===== 822096  COleVariant  size=108 ===== */

/* Library Function - Single Match
    public: __thiscall COleVariant::COleVariant(long,unsigned short)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall COleVariant::COleVariant(COleVariant *this,long param_1,ushort param_2)

{
  undefined2 uVar1;
  
  if (param_2 == 10) {
    uVar1 = 10;
  }
  else {
    if (param_2 == 0xb) {
      *(undefined2 *)this = 0xb;
      if (param_1 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffff;
      }
      *(undefined2 *)(this + 8) = uVar1;
      return;
    }
    if (param_2 == 0x16) {
      uVar1 = 0x16;
    }
    else if (param_2 == 0x17) {
      uVar1 = 0x17;
    }
    else if (param_2 == 0x19) {
      uVar1 = 0x19;
    }
    else if (param_2 == 0x13) {
      uVar1 = 0x13;
    }
    else {
      uVar1 = 3;
    }
  }
  *(undefined2 *)this = uVar1;
  *(long *)(this + 8) = param_1;
  return;
}



/* ===== 822102  FUN_00822102  size=47 ===== */

void __thiscall FUN_00822102(short *param_1,undefined4 param_2,short *param_3)

{
  undefined4 uVar1;
  
  if (param_3 == (short *)0x0) {
    param_3 = param_1;
  }
  if ((param_3 != param_1) || ((short)param_2 != *param_1)) {
    uVar1 = func_0x00cf8765(param_1,param_3,0,param_2);
    FUN_0082203b(uVar1);
  }
  return;
}



/* ===== 822131  FUN_00822131  size=36 ===== */

int __thiscall FUN_00822131(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = func_0x00d08104(param_1,param_2);
    FUN_0082203b(uVar1);
  }
  return param_1;
}



/* ===== 822155  FUN_00822155  size=24 ===== */

void FUN_00822155(void *param_1)

{
  _memset(param_1,0,0x10);
  return;
}



/* ===== 82216d  CFixedStringMgr  size=63 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CFixedStringMgr::CFixedStringMgr(struct ATL::CStringData *,int,struct
   ATL::IAtlStringMgr *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
ATL::CFixedStringMgr::CFixedStringMgr
          (CFixedStringMgr *this,CStringData *param_1,int param_2,IAtlStringMgr *param_3)

{
  *(IAtlStringMgr **)(this + 4) = param_3;
  *(CStringData **)(this + 8) = param_1;
  *(undefined **)this = &DAT_002fc3c8;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = param_2;
  **(undefined4 **)(this + 8) = this;
  *(undefined2 *)(*(int *)(this + 8) + 0x10) = 0;
  return;
}



/* ===== 8221b3  Allocate  size=93 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall ATL::CFixedStringMgr::Allocate(int,int)
   
   Library: Visual Studio 2008 Release */

CStringData * __thiscall
ATL::CFixedStringMgr::Allocate(CFixedStringMgr *this,int param_1,int param_2)

{
  int iVar1;
  CStringData *pCVar2;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 8) < param_1) {
    if (DAT_00351610 != (undefined4 *)0x0) {
      (**(code **)*DAT_00351610)(param_1,*(undefined4 *)(iVar1 + 8),iVar1);
    }
    pCVar2 = (CStringData *)(**(code **)**(undefined4 **)(this + 4))(param_1,param_2);
    if (pCVar2 != (CStringData *)0x0) {
      *(undefined4 *)(pCVar2 + 0xc) = 0xffffffff;
      *(CFixedStringMgr **)pCVar2 = this;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    **(undefined4 **)(this + 8) = this;
    pCVar2 = *(CStringData **)(this + 8);
  }
  return pCVar2;
}



/* ===== 822210  Free  size=58 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall ATL::CFixedStringMgr::Free(struct ATL::CStringData *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall ATL::CFixedStringMgr::Free(CFixedStringMgr *this,CStringData *param_1)

{
  if (param_1 != *(CStringData **)(this + 8)) {
    *(undefined4 *)param_1 = *(undefined4 *)(this + 4);
    (**(code **)(**(int **)(this + 4) + 4))(param_1);
  }
  *(undefined4 *)(*(int *)(this + 8) + 0xc) = 0xffffffff;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(undefined2 *)(*(int *)(this + 8) + 0x10) = 0;
  return;
}



/* ===== 82224a  Reallocate  size=159 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall ATL::CFixedStringMgr::Reallocate(struct
   ATL::CStringData *,int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CStringData * __thiscall
ATL::CFixedStringMgr::Reallocate(CFixedStringMgr *this,CStringData *param_1,int param_2,int param_3)

{
  CStringData *pCVar1;
  
  if (param_1 == *(CStringData **)(this + 8)) {
    pCVar1 = param_1;
    if (*(int *)(param_1 + 8) < param_2) {
      if (DAT_00351610 != (int *)0x0) {
        (**(code **)(*DAT_00351610 + 4))(param_2,*(int *)(param_1 + 8),param_1);
      }
      pCVar1 = (CStringData *)(**(code **)**(undefined4 **)(this + 4))(param_2,param_3);
      if (pCVar1 != (CStringData *)0x0) {
        FUN_007fae10(pCVar1 + 0x10,param_2 * param_3,param_1 + 0x10,
                     (*(int *)(param_1 + 8) + 1) * param_3);
        *(undefined4 *)(pCVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
        *(CFixedStringMgr **)pCVar1 = this;
        *(undefined4 *)(pCVar1 + 4) = *(undefined4 *)(param_1 + 4);
      }
    }
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(this + 4);
    pCVar1 = (CStringData *)(**(code **)(**(int **)(this + 4) + 8))(param_1,param_2,param_3);
    if (pCVar1 == (CStringData *)0x0) {
      *(CFixedStringMgr **)param_1 = this;
    }
    else {
      *(CFixedStringMgr **)pCVar1 = this;
    }
  }
  return pCVar1;
}



/* ===== 8222f1  FUN_008222f1  size=34 ===== */

undefined4 * __thiscall FUN_008222f1(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002fc3c8;
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 822313  FUN_00822313  size=37 ===== */

undefined4 __thiscall FUN_00822313(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_00822155(param_1);
  uVar1 = func_0x00d4d125(param_1,param_2);
  FUN_0082203b(uVar1);
  return param_1;
}



/* ===== 822338  ~CFixedStringT<>  size=41 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall ATL::CFixedStringT<class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > >,64>::~CFixedStringT<class
   ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > >,64>(void)
    public: virtual __thiscall ATL::CFixedStringT<class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > >,256>::~CFixedStringT<class
   ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > >,256>(void)
    public: virtual __thiscall ATL::CFixedStringT<class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > >,64>::~CFixedStringT<class
   ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > >,64>(void)
   
   Library: Visual Studio 2008 Release */

void __fastcall ~CFixedStringT<>(undefined4 *param_1)

{
  *param_1 = &DAT_002fc3e4;
  FUN_007f4600();
  FUN_007f49b0();
  *param_1 = &DAT_002fc3c8;
  return;
}



/* ===== 822361  FUN_00822361  size=33 ===== */

undefined4 __thiscall FUN_00822361(undefined4 param_1,byte param_2)

{
  ~CFixedStringT<>();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 822382  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=63 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(wchar_t const *,struct ATL::IAtlStringMgr *)
   
   Library: Visual Studio 2008 Release */

CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this,wchar_t *param_1
          ,IAtlStringMgr *param_2)

{
  char cVar1;
  
  FUN_007f4980(param_2);
  cVar1 = FUN_007f8790(param_1);
  if (cVar1 == '\0') {
    FUN_007f4920(param_1);
  }
  return this;
}



/* ===== 822512  CArchiveException  size=68 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall CArchiveException::CArchiveException(int,char const *)
    public: __thiscall CArchiveException::CArchiveException(int,wchar_t const *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 * __thiscall CArchiveException(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00809bec();
  *param_1 = &DAT_002fc430;
  FUN_007f49f0();
  param_1[2] = param_2;
  FUN_007f4920(param_3);
  return param_1;
}



/* ===== 822556  FUN_00822556  size=45 ===== */

undefined4 * __thiscall FUN_00822556(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002fc430;
  FUN_007f49b0();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 822583  FUN_00822583  size=66 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_00822583(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x82258f;
  iVar1 = FUN_0080978f(0x10);
  local_14[0] = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    local_14[0] = CArchiveException(param_1,param_2);
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(local_14,&DAT_00309bbc);
}



/* ===== 822776  InitHashTable  size=94 ===== */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::InitHashTable(unsigned int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::InitHashTable(CMapPtrToPtr *this,uint param_1,int param_2)

{
  void *_Dst;
  
  if (param_1 == 0) {
    param_1 = 0x11;
  }
  if (*(int *)(this + 4) != 0) {
    FUN_008097be(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_0080978f(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4));
    *(void **)(this + 4) = _Dst;
    _memset(_Dst,0,param_1 << 2);
  }
  *(uint *)(this + 8) = param_1;
  return;
}



/* ===== 8227d4  RemoveAll  size=45 ===== */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::RemoveAll(CMapPtrToPtr *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_008097be(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



/* ===== 822801  FreeAssoc  size=30 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)
    protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)
   
   Library: Visual Studio 2008 Release */

void __thiscall FreeAssoc(CMapPtrToPtr *param_1,undefined4 *param_2)

{
  CMapPtrToPtr *pCVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  pCVar1 = param_1 + 0xc;
  *(int *)pCVar1 = *(int *)pCVar1 + -1;
  *(undefined4 **)(param_1 + 0x10) = param_2;
  if (*(int *)pCVar1 == 0) {
    CMapPtrToPtr::RemoveAll(param_1);
  }
  return;
}



/* ===== 82281f  GetAssocAt  size=59 ===== */

/* Library Function - Single Match
    protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int
   &,unsigned int &)const 
   
   Library: Visual Studio 2008 Release */

CAssoc * __thiscall
CMapPtrToPtr::GetAssocAt(CMapPtrToPtr *this,void *param_1,uint *param_2,uint *param_3)

{
  CAssoc *pCVar1;
  uint uVar2;
  
  *param_3 = (uint)param_1 >> 4;
  uVar2 = ((uint)param_1 >> 4) % *(uint *)(this + 8);
  *param_2 = uVar2;
  if (*(int *)(this + 4) != 0) {
    for (pCVar1 = *(CAssoc **)(*(int *)(this + 4) + uVar2 * 4); pCVar1 != (CAssoc *)0x0;
        pCVar1 = *(CAssoc **)pCVar1) {
      if (*(void **)(pCVar1 + 4) == param_1) {
        return pCVar1;
      }
    }
  }
  return (CAssoc *)0x0;
}



/* ===== 82285a  GetValueAt  size=69 ===== */

/* Library Function - Single Match
    public: void * __thiscall CMapPtrToPtr::GetValueAt(void *)const 
   
   Library: Visual Studio 2008 Release */

void * __thiscall CMapPtrToPtr::GetValueAt(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  
  if (this == (CMapPtrToPtr *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*(int *)(this + 4) != 0) {
    for (puVar1 = *(undefined4 **)
                   (*(int *)(this + 4) + (((uint)param_1 >> 4) % *(uint *)(this + 8)) * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((void *)puVar1[1] == param_1) {
        return (void *)puVar1[2];
      }
    }
  }
  return (void *)0x0;
}



/* ===== 82289f  Lookup  size=41 ===== */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CMapPtrToPtr::Lookup(CMapPtrToPtr *this,void *param_1,void **param_2)

{
  CAssoc *pCVar1;
  CMapPtrToPtr *local_8;
  
  local_8 = this;
  pCVar1 = GetAssocAt(this,param_1,(uint *)&local_8,(uint *)&param_1);
  if (pCVar1 != (CAssoc *)0x0) {
    *param_2 = *(void **)(pCVar1 + 8);
  }
  return (uint)(pCVar1 != (CAssoc *)0x0);
}



/* ===== 8228c8  RemoveKey  size=72 ===== */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::RemoveKey(void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CMapPtrToPtr::RemoveKey(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(this + 4) != 0) {
    puVar3 = (undefined4 *)(*(int *)(this + 4) + (((uint)param_1 >> 4) % *(uint *)(this + 8)) * 4);
    puVar1 = (undefined4 *)*puVar3;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if ((void *)puVar2[1] == param_1) {
        *puVar3 = *puVar2;
        FreeAssoc(puVar2);
        return 1;
      }
      puVar3 = puVar2;
      puVar1 = (undefined4 *)*puVar2;
    }
  }
  return 0;
}



/* ===== 822910  GetNextAssoc  size=125 ===== */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::GetNextAssoc(struct __POSITION * &,void * &,void * &)const
   
   
   Library: Visual Studio 2008 Release */

void __thiscall
CMapPtrToPtr::GetNextAssoc(CMapPtrToPtr *this,__POSITION **param_1,void **param_2,void **param_3)

{
  int *piVar1;
  uint uVar2;
  __POSITION *p_Var3;
  uint uVar4;
  __POSITION *p_Var5;
  
  p_Var3 = *param_1;
  if (p_Var3 != (__POSITION *)0x0) {
    if (p_Var3 == (__POSITION *)0xffffffff) {
      uVar4 = 0;
      if (*(uint *)(this + 8) != 0) {
        piVar1 = *(int **)(this + 4);
        while (p_Var3 = (__POSITION *)*piVar1, p_Var3 == (__POSITION *)0x0) {
          uVar4 = uVar4 + 1;
          piVar1 = piVar1 + 1;
          if (*(uint *)(this + 8) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_00809ba1();
          }
        }
      }
    }
    p_Var5 = *(__POSITION **)p_Var3;
    if (p_Var5 == (__POSITION *)0x0) {
      uVar4 = *(uint *)(this + 8);
      uVar2 = (*(uint *)(p_Var3 + 4) >> 4) % uVar4 + 1;
      if (uVar2 < uVar4) {
        piVar1 = (int *)(*(int *)(this + 4) + uVar2 * 4);
        do {
          p_Var5 = (__POSITION *)*piVar1;
          if (p_Var5 != (__POSITION *)0x0) break;
          uVar2 = uVar2 + 1;
          piVar1 = piVar1 + 1;
        } while (uVar2 < uVar4);
      }
    }
    *param_1 = p_Var5;
    *param_2 = *(void **)(p_Var3 + 4);
    *param_3 = *(void **)(p_Var3 + 8);
  }
  return;
}



/* ===== 822993  CMapPtrToPtr  size=51 ===== */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  *(undefined **)this = &DAT_002fc4e4;
  if (param_1 < 1) {
    param_1 = 10;
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0x11;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(int *)(this + 0x18) = param_1;
  return;
}



/* ===== 8229c6  FUN_008229c6  size=11 ===== */

void __fastcall FUN_008229c6(CMapPtrToPtr *param_1)

{
  *(undefined **)param_1 = &DAT_002fc4e4;
  CMapPtrToPtr::RemoveAll(param_1);
  return;
}



/* ===== 8229d1  NewAssoc  size=80 ===== */

/* Library Function - Single Match
    protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::NewAssoc(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

CAssoc * __thiscall CMapPtrToPtr::NewAssoc(CMapPtrToPtr *this)

{
  int iVar1;
  CAssoc *pCVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(int *)(this + 0x10) == 0) {
    iVar4 = FUN_008252ed(this + 0x14,*(undefined4 *)(this + 0x18),0xc);
    iVar1 = *(int *)(this + 0x18);
    puVar5 = (undefined4 *)(iVar4 + -8 + iVar1 * 0xc);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      *puVar5 = *(undefined4 *)(this + 0x10);
      *(undefined4 **)(this + 0x10) = puVar5;
      puVar5 = puVar5 + -3;
    }
  }
  pCVar2 = *(CAssoc **)(this + 0x10);
  uVar3 = *(undefined4 *)pCVar2;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(undefined4 *)(pCVar2 + 4) = 0;
  *(undefined4 *)(pCVar2 + 8) = 0;
  return pCVar2;
}



/* ===== 822a21  operator[]  size=87 ===== */

/* Library Function - Single Match
    public: void * & __thiscall CMapPtrToPtr::operator[](void *)
   
   Library: Visual Studio 2008 Release */

void ** __thiscall CMapPtrToPtr::operator[](CMapPtrToPtr *this,void *param_1)

{
  void *pvVar1;
  CAssoc *pCVar2;
  CMapPtrToPtr *local_8;
  
  pvVar1 = param_1;
  local_8 = this;
  pCVar2 = GetAssocAt(this,param_1,(uint *)&param_1,(uint *)&local_8);
  if (pCVar2 == (CAssoc *)0x0) {
    if (*(int *)(this + 4) == 0) {
      InitHashTable(this,*(uint *)(this + 8),1);
    }
    pCVar2 = NewAssoc(this);
    *(void **)(pCVar2 + 4) = pvVar1;
    *(undefined4 *)pCVar2 = *(undefined4 *)((int)param_1 * 4 + *(int *)(this + 4));
    *(CAssoc **)((int)param_1 * 4 + *(int *)(this + 4)) = pCVar2;
  }
  return (void **)(pCVar2 + 8);
}



/* ===== 822a78  FUN_00822a78  size=39 ===== */

CMapPtrToPtr * __thiscall FUN_00822a78(CMapPtrToPtr *param_1,byte param_2)

{
  *(undefined **)param_1 = &DAT_002fc4e4;
  CMapPtrToPtr::RemoveAll(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 822a9f  RemoveAll  size=34 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CObList::RemoveAll(void)
    public: void __thiscall CPtrList::RemoveAll(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __fastcall RemoveAll(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 822ac1  FreeNode  size=39 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CObList::FreeNode(struct CObList::CNode *)
    protected: void __thiscall CPtrList::FreeNode(struct CPtrList::CNode *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall FreeNode(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(undefined4 **)(param_1 + 0x10) = param_2;
  if (*piVar1 == 0) {
    RemoveAll();
  }
  return;
}



/* ===== 822ae8  RemoveHead  size=49 ===== */

/* Library Function - Single Match
    public: void * __thiscall CPtrList::RemoveHead(void)
   
   Library: Visual Studio 2008 Release */

void * __thiscall CPtrList::RemoveHead(CPtrList *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  
  if ((this != (CPtrList *)0x0) && (piVar1 = *(int **)(this + 4), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    pvVar3 = (void *)piVar1[2];
    *(int *)(this + 4) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(this + 8) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    FreeNode(piVar1);
    return pvVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 822b19  RemoveAt  size=69 ===== */

/* Library Function - Single Match
    public: void __thiscall CPtrList::RemoveAt(struct __POSITION *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CPtrList::RemoveAt(CPtrList *this,__POSITION *param_1)

{
  if (param_1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (param_1 == *(__POSITION **)(this + 4)) {
    *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
  }
  else {
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)param_1;
  }
  if (param_1 == *(__POSITION **)(this + 8)) {
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  }
  else {
    *(undefined4 *)(*(int *)param_1 + 4) = *(undefined4 *)(param_1 + 4);
  }
  FreeNode(param_1);
  return;
}



/* ===== 822b5e  Find  size=35 ===== */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CPtrList::Find(void *,struct __POSITION *)const 
   
   Library: Visual Studio 2008 Release */

__POSITION * __thiscall CPtrList::Find(CPtrList *this,void *param_1,__POSITION *param_2)

{
  if (param_2 != (__POSITION *)0x0) goto LAB_00822b77;
  for (param_2 = *(__POSITION **)(this + 4);
      (param_2 != (__POSITION *)0x0 && (*(void **)(param_2 + 8) != param_1));
      param_2 = *(__POSITION **)param_2) {
LAB_00822b77:
  }
  return param_2;
}



/* ===== 822b87  CPtrList  size=40 ===== */

/* Library Function - Single Match
    public: __thiscall CPtrList::CPtrList(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CPtrList::CPtrList(CPtrList *this,int param_1)

{
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined **)this = &DAT_002fc51c;
  *(int *)(this + 0x18) = param_1;
  return;
}



/* ===== 822baf  FUN_00822baf  size=11 ===== */

void __fastcall FUN_00822baf(undefined4 *param_1)

{
  *param_1 = &DAT_002fc51c;
  RemoveAll();
  return;
}



/* ===== 822bba  NewNode  size=93 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: struct CObList::CNode * __thiscall CObList::NewNode(struct CObList::CNode *,struct
   CObList::CNode *)
    protected: struct CPtrList::CNode * __thiscall CPtrList::NewNode(struct CPtrList::CNode *,struct
   CPtrList::CNode *)
   
   Library: Visual Studio 2008 Release */

void __thiscall NewNode(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = FUN_008252ed(param_1 + 0x14,*(undefined4 *)(param_1 + 0x18),0xc);
    iVar1 = *(int *)(param_1 + 0x18);
    puVar3 = (undefined4 *)(iVar2 + -8 + iVar1 * 0xc);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      *puVar3 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 **)(param_1 + 0x10) = puVar3;
      puVar3 = puVar3 + -3;
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *puVar3;
  puVar3[1] = param_2;
  *puVar3 = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  puVar3[2] = 0;
  return;
}



/* ===== 822c17  AddHead  size=47 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: struct __POSITION * __thiscall CObList::AddHead(class CObject *)
    public: struct __POSITION * __thiscall CPtrList::AddHead(void *)
   
   Library: Visual Studio 2008 Release */

void __thiscall AddHead(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = NewNode(0,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(iVar1 + 8) = param_2;
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = iVar1;
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}



/* ===== 822c46  AddTail  size=46 ===== */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CPtrList::AddTail(void *)
   
   Library: Visual Studio 2008 Release */

__POSITION * __thiscall CPtrList::AddTail(CPtrList *this,void *param_1)

{
  __POSITION *p_Var1;
  
  p_Var1 = (__POSITION *)NewNode(*(undefined4 *)(this + 8),0);
  *(void **)(p_Var1 + 8) = param_1;
  if (*(undefined4 **)(this + 8) == (undefined4 *)0x0) {
    *(__POSITION **)(this + 4) = p_Var1;
  }
  else {
    **(undefined4 **)(this + 8) = p_Var1;
  }
  *(__POSITION **)(this + 8) = p_Var1;
  return p_Var1;
}



/* ===== 822c74  InsertBefore  size=64 ===== */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CPtrList::InsertBefore(struct __POSITION *,void *)
   
   Library: Visual Studio 2008 Release */

__POSITION * __thiscall CPtrList::InsertBefore(CPtrList *this,__POSITION *param_1,void *param_2)

{
  __POSITION *p_Var1;
  
  if (param_1 == (__POSITION *)0x0) {
    p_Var1 = (__POSITION *)AddHead(param_2);
  }
  else {
    p_Var1 = (__POSITION *)NewNode(*(undefined4 *)(param_1 + 4),param_1);
    *(void **)(p_Var1 + 8) = param_2;
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      *(__POSITION **)(this + 4) = p_Var1;
    }
    else {
      **(int **)(param_1 + 4) = (int)p_Var1;
    }
    *(__POSITION **)(param_1 + 4) = p_Var1;
  }
  return p_Var1;
}



/* ===== 822cb4  FUN_00822cb4  size=39 ===== */

undefined4 * __thiscall FUN_00822cb4(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002fc51c;
  RemoveAll();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 822cdb  AtlAdd<int>  size=40 ===== */

/* Library Function - Single Match
    long __cdecl ATL::AtlAdd<int>(int *,int,int)
   
   Library: Visual Studio 2008 Release */

long __cdecl ATL::AtlAdd<int>(int *param_1,int param_2,int param_3)

{
  if (0x7fffffff - param_2 < param_3) {
    return -0x7ff8ffa9;
  }
  *param_1 = param_2 + param_3;
  return 0;
}



/* ===== 822d03  AtlAddThrow<int>  size=39 ===== */

/* Library Function - Single Match
    int __cdecl ATL::AtlAddThrow<int>(int,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::AtlAddThrow<int>(int param_1,int param_2)

{
  long lVar1;
  int local_8;
  
  lVar1 = AtlAdd<int>(&local_8,param_1,param_2);
  if (lVar1 < 0) {
    FUN_007f4960(lVar1);
  }
  return local_8;
}



/* ===== 822d2a  Mid  size=128 ===== */

/* Library Function - Single Match
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   > __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   >::Mid(int,int)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Mid
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this,int param_1,
          int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_stack_0000000c;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (in_stack_0000000c < 0) {
    in_stack_0000000c = 0;
  }
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = AtlAddThrow<int>(param_2,in_stack_0000000c);
  if (iVar1 < iVar2) {
    in_stack_0000000c = *(int *)(*(int *)this + -0xc) - param_2;
  }
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + -0xc);
  if (iVar2 < param_2) {
    in_stack_0000000c = 0;
  }
  if ((param_2 == 0) && (in_stack_0000000c == iVar2)) {
    FUN_00800570(this);
  }
  else {
    uVar3 = FUN_007ff950();
    FUN_007ff930(iVar1 + param_2 * 2,in_stack_0000000c,uVar3);
  }
  return param_1;
}



/* ===== 822daa  Tokenize  size=181 ===== */

/* Library Function - Single Match
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   > __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   >::Tokenize(wchar_t const *,int &)const 
   
   Library: Visual Studio 2008 Release */

wchar_t * __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Tokenize
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this,wchar_t *param_1
          ,int *param_2)

{
  wchar_t *_Str;
  wchar_t *pwVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  IAtlStringMgr *pIVar5;
  int extraout_ECX;
  int iVar6;
  int *in_stack_0000000c;
  
  iVar6 = *in_stack_0000000c;
  if (iVar6 < 0) {
    FUN_007f4960(0x80070057);
    iVar6 = extraout_ECX;
  }
  if ((param_2 == (int *)0x0) || ((short)*param_2 == 0)) {
    iVar2 = *(int *)this;
    if (iVar6 < *(int *)(iVar2 + -0xc)) {
      pIVar5 = (IAtlStringMgr *)FUN_007ff950();
      CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)param_1,
                 (wchar_t *)(iVar2 + *in_stack_0000000c * 2),pIVar5);
      return param_1;
    }
  }
  else {
    iVar2 = *(int *)this;
    _Str = (wchar_t *)(iVar2 + iVar6 * 2);
    pwVar1 = (wchar_t *)(iVar2 + *(int *)(iVar2 + -0xc) * 2);
    if (_Str < pwVar1) {
      sVar3 = _wcsspn(_Str,(wchar_t *)param_2);
      if (_Str + sVar3 < pwVar1) {
        sVar4 = _wcscspn(_Str + sVar3,(wchar_t *)param_2);
        iVar6 = *in_stack_0000000c;
        *in_stack_0000000c = iVar6 + sVar3 + 1 + sVar4;
        Mid(this,(int)param_1,iVar6 + sVar3);
        return param_1;
      }
    }
  }
  *in_stack_0000000c = -1;
  pIVar5 = (IAtlStringMgr *)FUN_007ff950();
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)param_1,pIVar5);
  return param_1;
}



/* ===== 822e5f  FUN_00822e5f  size=159 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_00822e5f(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  wchar_t local_1c [2];
  undefined4 local_18;
  int local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x822e6b;
  iVar1 = FUN_0080b1f3();
  FUN_00823725(1);
  local_18 = 0;
  ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Tokenize
            ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)(iVar1 + 0x34),
             (wchar_t *)local_14,(int *)&DAT_002fc528);
  local_8 = 0;
  while (*(int *)(local_14[0] + -0xc) != 0) {
    iVar2 = FUN_0080b1f3();
    func_0x00cf02f8(local_14[0],*(undefined4 *)(iVar2 + 8));
    uVar3 = ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Tokenize
                      ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                       (iVar1 + 0x34),local_1c,(int *)&DAT_002fc528);
    local_8._0_1_ = 1;
    FUN_007fb700(uVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_007f49b0();
  }
  FUN_007f4600();
  AfxUnlockGlobals(1);
  FUN_007f49b0();
  return;
}



/* ===== 822efe  FUN_00822efe  size=93 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00822efe(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  FUN_00822e5f();
  iVar2 = FUN_0080b1f3();
  if ((*(int *)(iVar2 + 4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(iVar2 + 4) + 0x3c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,0);
  }
  iVar2 = FUN_0080b226();
  if (*(int **)(iVar2 + 0x3c) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x3c) + 0x144))();
    if (iVar3 != 0) {
      *(undefined4 *)(iVar2 + 0x3c) = 0;
    }
  }
  FUN_0080ac27();
  iVar2 = FUN_0080b1f3();
  if (*(char *)(iVar2 + 0x14) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* ===== 822f74  FUN_00822f74  size=153 ===== */

void FUN_00822f74(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_208;
  undefined1 local_206 [510];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if ((param_1 == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  uVar1 = func_0x00cf3479(param_2);
  local_208 = 0;
  _memset(local_206,0,0x1fe);
  if (uVar1 < 0x101) {
    uVar2 = (*DAT_002f9668)(param_1,&local_208,0x100);
    if (uVar2 == uVar1) {
      iVar3 = func_0x00d60a0a(&local_208,param_2);
      if (iVar3 == 0) goto LAB_00822ffc;
    }
  }
  func_0x00cb46bf(param_1,param_2);
LAB_00822ffc:
  FUN_00827616();
  return;
}



/* ===== 82300d  FUN_0082300d  size=39 ===== */

void FUN_0082300d(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*param_1 != 0) {
    func_0x00d3c516(*param_1);
    *param_1 = 0;
  }
  return;
}



/* ===== 823034  FUN_00823034  size=56 ===== */

void FUN_00823034(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = func_0x00d4da78(param_1);
    for (uVar1 = uVar1 & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
      func_0x00d192ba(param_1);
    }
    func_0x00cf3ed1(param_1);
  }
  return;
}



/* ===== 82306c  AfxCriticalNewHandler  size=83 ===== */

/* Library Function - Single Match
    int __cdecl AfxCriticalNewHandler(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl AfxCriticalNewHandler(uint param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0080ac27();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    uVar3 = FUN_0082cf17(*(int *)(iVar2 + 0xc));
    if (param_1 + 4 < uVar3) {
      FUN_0082cdd7(*(undefined4 *)(iVar2 + 0xc),(uVar3 - param_1) + -4);
    }
    else {
      FUN_00827a9d(*(undefined4 *)(iVar2 + 0xc));
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    return 1;
  }
  FUN_00809b69();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}



/* ===== 8230bf  _AfxCompareClassName  size=70 ===== */

/* Library Function - Single Match
    int __stdcall _AfxCompareClassName(struct HWND__ *,wchar_t const *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2012 Release */

int _AfxCompareClassName(HWND__ *param_1,wchar_t *param_2)

{
  int iVar1;
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  (*DAT_002f9660)(param_1,local_48,0x20);
  FUN_0080d1d0(local_48,param_2);
  iVar1 = FUN_00827616();
  return iVar1;
}



/* ===== 823105  FUN_00823105  size=118 ===== */

int FUN_00823105(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_14 [16];
  
  func_0x00d5033f(param_1,&param_2);
  pcVar1 = DAT_002f9650;
  uVar4 = 5;
  do {
    param_1 = (*pcVar1)(param_1,uVar4);
    if (param_1 == 0) {
                    /* WARNING: Read-only address (ram,0x002f9650) is written */
      return 0;
    }
    iVar2 = func_0x00d4177e(param_1);
    if ((iVar2 != 0xffff) &&
       (uVar3 = func_0x00caf449(param_1,0xfffffff0), (uVar3 & 0x10000000) != 0)) {
      func_0x00d37c13(param_1,local_14);
      iVar2 = func_0x00cfb00e(local_14,param_2,param_3);
      if (iVar2 != 0) {
        return param_1;
      }
    }
    uVar4 = 2;
  } while( true );
}



/* ===== 82317b  HasFont  size=31 ===== */

/* Library Function - Single Match
    int __cdecl HasFont(struct DLGTEMPLATE const *)
   
   Library: Visual Studio 2008 Release */

int __cdecl HasFont(DLGTEMPLATE *param_1)

{
  uint uVar1;
  
  if (*(short *)(param_1 + 2) == -1) {
    uVar1 = *(uint *)(param_1 + 0xc);
  }
  else {
    uVar1 = *(uint *)param_1;
  }
  return uVar1 & 0x40;
}



/* ===== 8231ae  _SkipString  size=20 ===== */

/* Library Function - Single Match
    wchar_t * __cdecl _SkipString(wchar_t *)
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _SkipString(wchar_t *param_1)

{
  wchar_t wVar1;
  
  do {
    wVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (wVar1 != L'\0');
  return param_1;
}



/* ===== 8231c2  GetFontSizeField  size=81 ===== */

/* Library Function - Single Match
    protected: static unsigned char * __cdecl CDialogTemplate::GetFontSizeField(struct DLGTEMPLATE
   const *)
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl CDialogTemplate::GetFontSizeField(DLGTEMPLATE *param_1)

{
  short sVar1;
  DLGTEMPLATE *pDVar2;
  
  if (*(short *)(param_1 + 2) == -1) {
    pDVar2 = param_1 + 0x1a;
  }
  else {
    pDVar2 = param_1 + 0x12;
  }
  if (*(short *)pDVar2 == -1) {
    pDVar2 = pDVar2 + 4;
  }
  else {
    do {
      sVar1 = *(short *)pDVar2;
      pDVar2 = pDVar2 + 2;
    } while (sVar1 != 0);
  }
  if (*(short *)pDVar2 == -1) {
    pDVar2 = pDVar2 + 4;
  }
  else {
    do {
      sVar1 = *(short *)pDVar2;
      pDVar2 = pDVar2 + 2;
    } while (sVar1 != 0);
  }
  do {
    sVar1 = *(short *)pDVar2;
    pDVar2 = pDVar2 + 2;
  } while (sVar1 != 0);
  return (uchar *)pDVar2;
}



/* ===== 823213  GetTemplateSize  size=210 ===== */

/* Library Function - Single Match
    protected: static unsigned int __cdecl CDialogTemplate::GetTemplateSize(struct DLGTEMPLATE const
   *)
   
   Library: Visual Studio 2008 Release */

uint __cdecl CDialogTemplate::GetTemplateSize(DLGTEMPLATE *param_1)

{
  short sVar1;
  uchar *puVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t wVar5;
  bool bVar6;
  
  bVar6 = *(short *)(param_1 + 2) == -1;
  puVar2 = GetFontSizeField(param_1);
  iVar3 = HasFont(param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_0082bc4f(puVar2 + ((uint)bVar6 * 2 + 1) * 2);
    puVar2 = puVar2 + ((uint)bVar6 * 2 + 1) * 2 + iVar3 * 2 + 2;
  }
  if (bVar6) {
    sVar1 = *(short *)(param_1 + 0x10);
  }
  else {
    sVar1 = *(short *)(param_1 + 8);
  }
  if (sVar1 != 0) {
    do {
      pwVar4 = (wchar_t *)(((uint)(puVar2 + 3) & 0xfffffffc) + (-(uint)bVar6 & 6) + 0x12);
      if (*pwVar4 == L'\xffff') {
        pwVar4 = pwVar4 + 2;
      }
      else {
        pwVar4 = _SkipString(pwVar4);
      }
      if (*pwVar4 == L'\xffff') {
        pwVar4 = pwVar4 + 2;
      }
      else {
        pwVar4 = _SkipString(pwVar4);
      }
      wVar5 = *pwVar4;
      if ((wVar5 != L'\0') && (!bVar6)) {
        wVar5 = wVar5 + L'\xfffe';
      }
      sVar1 = sVar1 + -1;
      puVar2 = (uchar *)((int)pwVar4 + (ushort)wVar5 + 2);
    } while (sVar1 != 0);
  }
  return (int)puVar2 - (int)param_1;
}



/* ===== 8232e5  FUN_008232e5  size=98 ===== */

undefined4 __thiscall FUN_008232e5(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  DLGTEMPLATE *pDVar2;
  
  param_1[1] = param_3;
  if (param_3 <= param_3 + 0x40) {
    iVar1 = func_0x00cf281d(0x40,param_3 + 0x40);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      pDVar2 = (DLGTEMPLATE *)func_0x00cf935c(iVar1);
      FUN_007fae10(pDVar2,param_1[1],param_2,param_1[1]);
      iVar1 = HasFont(pDVar2);
      param_1[2] = (uint)(iVar1 == 0);
      func_0x00d2d733(*param_1);
      return 1;
    }
  }
  return 0;
}



/* ===== 823347  FUN_00823347  size=293 ===== */

undefined4 __thiscall FUN_00823347(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  DLGTEMPLATE *pDVar2;
  int iVar3;
  int iVar4;
  uchar *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  bool bVar11;
  
  if (param_1[1] == 0) {
    return 0;
  }
  pDVar2 = (DLGTEMPLATE *)func_0x00d00e3a(*param_1);
  bVar11 = *(short *)(pDVar2 + 2) == -1;
  iVar3 = HasFont(pDVar2);
  iVar8 = (uint)bVar11 * 2 + 1;
  iVar1 = iVar8 * 2;
  if (bVar11) {
    *(uint *)(pDVar2 + 0xc) = *(uint *)(pDVar2 + 0xc) | 0x40;
  }
  else {
    *(uint *)pDVar2 = *(uint *)pDVar2 | 0x40;
  }
  iVar4 = func_0x00d03fd7(param_2);
  if ((iVar4 < 0x20) && (iVar4 = iVar1 + 2 + iVar4 * 2, iVar1 <= iVar4)) {
    puVar5 = CDialogTemplate::GetFontSizeField(pDVar2);
    iVar9 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_0082bc4f(puVar5 + iVar1);
      iVar9 = iVar1 + 2 + iVar3 * 2;
    }
    uVar6 = (uint)(puVar5 + iVar9 + 3) & 0xfffffffc;
    if (bVar11) {
      sVar10 = *(short *)(pDVar2 + 0x10);
    }
    else {
      sVar10 = *(short *)(pDVar2 + 8);
    }
    if ((iVar4 != iVar9) && (sVar10 != 0)) {
      pDVar2 = pDVar2 + ((int)param_1[1] - uVar6);
      if ((DLGTEMPLATE *)param_1[1] < pDVar2) goto LAB_00823421;
      FUN_007fab40((uint)(puVar5 + iVar4 + 3) & 0xfffffffc,pDVar2,uVar6,pDVar2);
    }
    *(undefined2 *)puVar5 = param_3;
    iVar8 = iVar4 + iVar8 * -2;
    FUN_007fab40(puVar5 + iVar1,iVar8,param_2,iVar8);
    param_1[1] = param_1[1] + (((uint)(puVar5 + iVar4 + 3) & 0xfffffffc) - uVar6);
    func_0x00d25434(*param_1);
    param_1[2] = 0;
    uVar7 = 1;
  }
  else {
LAB_00823421:
    uVar7 = 0;
  }
  return uVar7;
}



/* ===== 82346c  FUN_0082346c  size=25 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0082346c(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 823510  CDialogTemplate  size=60 ===== */

/* Library Function - Single Match
    public: __thiscall CDialogTemplate::CDialogTemplate(struct DLGTEMPLATE const *)
   
   Library: Visual Studio 2008 Release */

CDialogTemplate * __thiscall
CDialogTemplate::CDialogTemplate(CDialogTemplate *this,DLGTEMPLATE *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  CDialogTemplate *pCVar4;
  
  if (param_1 == (DLGTEMPLATE *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    uVar2 = GetTemplateSize(param_1);
    iVar3 = FUN_008232e5(param_1,uVar2);
    if (iVar3 == 0) {
      FUN_00809b69();
      pcVar1 = (code *)swi(3);
      pCVar4 = (CDialogTemplate *)(*pcVar1)();
      return pCVar4;
    }
  }
  return this;
}



/* ===== 82354c  GetFont  size=72 ===== */

/* Library Function - Single Match
    public: static int __cdecl CDialogTemplate::GetFont(struct DLGTEMPLATE const *,class
   ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &,unsigned
   short &)
   
   Library: Visual Studio 2008 Release */

int __cdecl
CDialogTemplate::GetFont
          (DLGTEMPLATE *param_1,
          CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_2,
          ushort *param_3)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = HasFont(param_1);
  if (iVar1 != 0) {
    puVar2 = (ushort *)GetFontSizeField(param_1);
    *param_3 = *puVar2;
    FUN_007f4920(puVar2 + (uint)(*(short *)(param_1 + 2) == -1) * 2 + 1);
  }
  return (uint)(iVar1 != 0);
}



/* ===== 8235b7  FUN_008235b7  size=26 ===== */

void FUN_008235b7(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = &DAT_002fa2ac;
  }
  return;
}



/* ===== 8235d1  afxMapHMENU  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHMENU(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHMENU(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 auStack_24 [7];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  local_8 = 0x8235dd;
  piVar5 = auStack_24;
  auStack_24[0] = 0x8235e2;
  iVar1 = FUN_0080b226();
  if ((*(int *)(iVar1 + 0x18) == 0) && (param_1 != 0)) {
    piVar5[-1] = (int)&DAT_002bfc6c;
    puVar6 = piVar5 + -2;
    piVar5[-2] = 0x8235fa;
    uVar2 = FUN_00809778();
    *(undefined4 *)((int)puVar6 + -4) = 0x60;
    piVar7 = (int *)((int)puVar6 + -8);
    *(undefined4 *)((int)puVar6 + -8) = 0x823603;
    pCVar3 = (CHandleMap *)FUN_0080978f();
    local_8 = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      *piVar7 = 1;
      piVar7[-1] = 4;
      piVar7[-2] = (int)&DAT_002aeace;
      piVar7[-3] = (int)&DAT_002c01b7;
      piVar7[-4] = (int)&DAT_002fc544;
      piVar7[-5] = 0x823629;
      uVar4 = CHandleMap::CHandleMap
                        (pCVar3,(CRuntimeClass *)piVar7[-4],(_func_void_CObject_ptr *)piVar7[-3],
                         (_func_void_CObject_ptr *)piVar7[-2],piVar7[-1],*piVar7);
    }
    local_8 = 0xffffffff;
    *piVar7 = uVar2;
    *(undefined4 *)(iVar1 + 0x18) = uVar4;
    piVar5 = piVar7 + -1;
    piVar7[-1] = 0x82363a;
    FUN_00809778();
  }
  pCVar3 = *(CHandleMap **)(iVar1 + 0x18);
  *(undefined4 *)((int)piVar5 + -4) = 0x823642;
  return pCVar3;
}



/* ===== 823645  FromHandle  size=20 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

void FromHandle(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHMENU(1);
  CHandleMap::FromHandle(this,param_1);
  return;
}



/* ===== 823659  FromHandlePermanent  size=33 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CImageList * __stdcall CImageList::FromHandlePermanent(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandlePermanent(struct HMENU__ *)
    public: static class CWnd * __stdcall CWnd::FromHandlePermanent(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

void * FromHandlePermanent(void *param_1)

{
  CHandleMap *pCVar1;
  void *pvVar2;
  
  pCVar1 = afxMapHMENU(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    pvVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    return pvVar2;
  }
  return (void *)0x0;
}



/* ===== 8236bc  FUN_008236bc  size=36 ===== */

int FUN_008236bc(void)

{
  if (DAT_00348284 == 0) {
    DAT_00348284 = 1;
    func_0x00d2c5fe(&DAT_00348420);
  }
  return DAT_00348284;
}



/* ===== 823725  FUN_00823725  size=40 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00823725(uint param_1)

{
  if (0x10 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (DAT_00348284 == 0) {
    FUN_008236bc();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 823797  AfxUnlockGlobals  size=37 ===== */

/* Library Function - Single Match
    void __stdcall AfxUnlockGlobals(int)
   
   Library: Visual Studio 2008 Release */

void AfxUnlockGlobals(int param_1)

{
  if (0x10 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  (*DAT_002f93b8)(&DAT_00348288 + param_1 * 0x18);
  return;
}



/* ===== 8237bc  FUN_008237bc  size=9 ===== */

void FUN_008237bc(void)

{
  int iVar1;
  
  iVar1 = FUN_0080b226();
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}



/* ===== 8237c5  CHandleMap  size=137 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,void (__stdcall*)(class CObject
   *),void (__stdcall*)(class CObject *),unsigned int,int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * __thiscall
CHandleMap::CHandleMap
          (CHandleMap *this,CRuntimeClass *param_1,_func_void_CObject_ptr *param_2,
          _func_void_CObject_ptr *param_3,uint param_4,int param_5)

{
  *(undefined **)this = &DAT_002fc564;
  CFixedAllocNoSync::CFixedAllocNoSync((CFixedAllocNoSync *)(this + 4),*(uint *)(param_1 + 4),0x40);
  CMapPtrToPtr::CMapPtrToPtr((CMapPtrToPtr *)(this + 0x1c),10);
  CMapPtrToPtr::CMapPtrToPtr((CMapPtrToPtr *)(this + 0x38),4);
  if ((param_2 != (_func_void_CObject_ptr *)0x0) && (param_3 != (_func_void_CObject_ptr *)0x0)) {
    CMapPtrToPtr::InitHashTable((CMapPtrToPtr *)(this + 0x38),7,0);
    *(_func_void_CObject_ptr **)(this + 0x14) = param_2;
    *(_func_void_CObject_ptr **)(this + 0x18) = param_3;
    *(uint *)(this + 0x58) = param_4;
    *(int *)(this + 0x5c) = param_5;
    *(CRuntimeClass **)(this + 0x54) = param_1;
    return this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 82384e  FromHandle  size=161 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: class CObject * __thiscall CHandleMap::FromHandle(void *)
   
   Library: Visual Studio 2008 Release */

CObject * __thiscall CHandleMap::FromHandle(CHandleMap *this,void *param_1)

{
  int iVar1;
  CObject *pCVar2;
  undefined4 uVar3;
  void **ppvVar4;
  
  if (param_1 == (void *)0x0) {
    pCVar2 = (CObject *)0x0;
  }
  else {
    pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(this + 0x1c),param_1);
    if (pCVar2 == (CObject *)0x0) {
      pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(this + 0x38),param_1);
      if (pCVar2 == (CObject *)0x0) {
        uVar3 = FUN_00809778(&DAT_002bfc6c);
        pCVar2 = CFixedAllocNoSync::Alloc((CFixedAllocNoSync *)(this + 4));
        if (pCVar2 == (CObject *)0x0) {
          FUN_00809b69();
        }
        (**(code **)(this + 0x14))(pCVar2);
        ppvVar4 = CMapPtrToPtr::operator[]((CMapPtrToPtr *)(this + 0x38),param_1);
        *ppvVar4 = pCVar2;
        FUN_00809778(uVar3);
        iVar1 = *(int *)(this + 0x58);
        *(void **)(pCVar2 + iVar1) = param_1;
        if (*(int *)(this + 0x5c) == 2) {
          *(void **)(pCVar2 + iVar1 + 4) = param_1;
        }
      }
      else {
        iVar1 = *(int *)(this + 0x58);
        *(void **)(pCVar2 + iVar1) = param_1;
        if (*(int *)(this + 0x5c) == 2) {
          *(void **)(pCVar2 + iVar1 + 4) = param_1;
        }
      }
    }
  }
  return pCVar2;
}



/* ===== 823901  DeleteTemp  size=101 ===== */

/* Library Function - Single Match
    public: void __thiscall CHandleMap::DeleteTemp(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CHandleMap::DeleteTemp(CHandleMap *this)

{
  int iVar1;
  void *local_10;
  __POSITION *local_c;
  void *local_8;
  
  if (this != (CHandleMap *)0x0) {
    local_c = (__POSITION *)-(uint)(*(int *)(this + 0x44) != 0);
    if (local_c != (__POSITION *)0x0) {
      do {
        CMapPtrToPtr::GetNextAssoc((CMapPtrToPtr *)(this + 0x38),&local_c,&local_10,&local_8);
        iVar1 = *(int *)(this + 0x58);
        *(undefined4 *)(iVar1 + (int)local_8) = 0;
        if (*(int *)(this + 0x5c) == 2) {
          ((undefined4 *)(iVar1 + (int)local_8))[1] = 0;
        }
        (**(code **)(this + 0x18))(local_8);
      } while (local_c != (__POSITION *)0x0);
    }
    CMapPtrToPtr::RemoveAll((CMapPtrToPtr *)(this + 0x38));
    CFixedAllocNoSync::FreeAll((CFixedAllocNoSync *)(this + 4));
  }
  return;
}



/* ===== 823966  ~CHandleMap  size=77 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CHandleMap::~CHandleMap(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CHandleMap::~CHandleMap(CHandleMap *this)

{
  *(undefined **)this = &DAT_002fc564;
  DeleteTemp(this);
  FUN_008229c6();
  FUN_008229c6();
  CFixedAllocNoSync::FreeAll((CFixedAllocNoSync *)(this + 4));
  return;
}



/* ===== 8239b3  FUN_008239b3  size=33 ===== */

CHandleMap * __thiscall FUN_008239b3(CHandleMap *param_1,byte param_2)

{
  CHandleMap::~CHandleMap(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8239d4  AfxUnlockTempMaps  size=251 ===== */

/* Library Function - Single Match
    int __stdcall AfxUnlockTempMaps(int)
   
   Library: Visual Studio 2008 Release */

int AfxUnlockTempMaps(int param_1)

{
  int iVar1;
  int iVar2;
  CNoTrackObject *pCVar3;
  uint uVar4;
  void *pvVar5;
  
  iVar1 = FUN_0080b226();
  if ((*(int *)(iVar1 + 0x10) != 0) &&
     (iVar2 = *(int *)(iVar1 + 0x10) + -1, *(int *)(iVar1 + 0x10) = iVar2, iVar2 == 0)) {
    if (param_1 != 0) {
      if (((param_1 != -1) && (iVar2 = FUN_00812c65(), iVar2 != 0)) &&
         (*(code **)(iVar2 + 0x3c) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x3c))(0,0);
      }
      CHandleMap::DeleteTemp(*(CHandleMap **)(iVar1 + 0x20));
      CHandleMap::DeleteTemp(*(CHandleMap **)(iVar1 + 0x1c));
      CHandleMap::DeleteTemp(*(CHandleMap **)(iVar1 + 0x18));
      CHandleMap::DeleteTemp(*(CHandleMap **)(iVar1 + 0x14));
      CHandleMap::DeleteTemp(*(CHandleMap **)(iVar1 + 0x24));
    }
    iVar2 = FUN_0080b1f3();
    iVar2 = *(int *)(iVar2 + 4);
    pCVar3 = CThreadLocalObject::GetDataNA((CThreadLocalObject *)&DAT_003465d8);
    if ((((pCVar3 != (CNoTrackObject *)0x0) && (iVar2 != 0)) &&
        ((*(int *)(pCVar3 + 0xc) == 0 ||
         (uVar4 = FUN_0082cf17(*(int *)(pCVar3 + 0xc)), uVar4 < *(uint *)(iVar2 + 0x98))))) &&
       (*(int *)(iVar2 + 0x98) != 0)) {
      param_1 = 0;
      if (*(int *)(pCVar3 + 0xc) != 0) {
        param_1 = FUN_0082cf17(*(int *)(pCVar3 + 0xc));
        FUN_00827a9d(*(undefined4 *)(pCVar3 + 0xc));
      }
      pvVar5 = _malloc(*(size_t *)(iVar2 + 0x98));
      *(void **)(pCVar3 + 0xc) = pvVar5;
      if ((pvVar5 == (void *)0x0) && (param_1 != 0)) {
        pvVar5 = _malloc(param_1);
        *(void **)(pCVar3 + 0xc) = pvVar5;
      }
    }
  }
  return (uint)(*(int *)(iVar1 + 0x10) != 0);
}



/* ===== 823aef  FUN_00823aef  size=20 ===== */

void FUN_00823aef(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0080b1f3();
  *(undefined4 *)(iVar1 + 0x30) = param_1;
  return;
}



/* ===== 823b71  FUN_00823b71  size=323 ===== */

void FUN_00823b71(int *param_1,short *param_2,int param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  
  psVar6 = param_2;
  if ((param_2 == (short *)0x0) || (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  param_2 = (short *)0x0;
  sVar2 = *psVar6;
  psVar5 = psVar6;
  while (sVar2 != 0) {
    if (*psVar5 == 0x25) {
      uVar3 = psVar5[1];
      if ((uVar3 < 0x31) || (0x39 < uVar3)) {
        if ((uVar3 < 0x41) || (0x5a < uVar3)) goto LAB_00823bea;
        if (uVar3 < 0x3a) goto LAB_00823bc9;
        iVar4 = uVar3 - 0x38;
      }
      else {
LAB_00823bc9:
        iVar4 = uVar3 - 0x31;
      }
      psVar5 = psVar5 + 2;
      if (param_4 <= iVar4) goto LAB_00823bec;
      iVar4 = *(int *)(param_3 + iVar4 * 4);
      if (iVar4 != 0) {
        iVar4 = func_0x00d485db(iVar4);
        param_2 = (short *)((int)param_2 + iVar4);
      }
    }
    else {
LAB_00823bea:
      psVar5 = psVar5 + 1;
LAB_00823bec:
      param_2 = (short *)((int)param_2 + 1);
    }
    sVar2 = *psVar5;
  }
  psVar5 = (short *)FUN_007f4790(param_2);
  sVar2 = *psVar6;
  do {
    if (sVar2 == 0) {
      FUN_007fabf0((int)psVar5 - *param_1 >> 1);
      return;
    }
    if (*psVar6 == 0x25) {
      uVar3 = psVar6[1];
      if ((uVar3 < 0x31) || (0x39 < uVar3)) {
        if ((uVar3 < 0x41) || (0x5a < uVar3)) goto LAB_00823c8c;
        if (uVar3 < 0x3a) goto LAB_00823c41;
        iVar4 = uVar3 - 0x38;
      }
      else {
LAB_00823c41:
        iVar4 = uVar3 - 0x31;
      }
      psVar6 = psVar6 + 2;
      if (param_4 <= iVar4) {
        *psVar5 = 0x3f;
        goto LAB_00823c93;
      }
      piVar1 = (int *)(param_3 + iVar4 * 4);
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        iVar4 = func_0x00cb3b91(iVar4);
        FUN_00813770(psVar5,(int)param_2 + 1,*piVar1);
        param_2 = (short *)((int)param_2 - iVar4);
        psVar5 = psVar5 + iVar4;
      }
    }
    else {
LAB_00823c8c:
      *psVar5 = *psVar6;
      psVar6 = psVar6 + 1;
LAB_00823c93:
      psVar5 = psVar5 + 1;
      param_2 = (short *)((int)param_2 + -1);
    }
    sVar2 = *psVar6;
  } while( true );
}



/* ===== 823cb4  AfxFormatStrings  size=81 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    void __stdcall AfxFormatStrings(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > &,unsigned int,char const * const *,int)
    void __stdcall AfxFormatStrings(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &,unsigned int,wchar_t const * const *,int)
   
   Library: Visual Studio 2008 Release */

void AfxFormatStrings(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  
  FUN_007f49f0();
  iVar1 = FUN_007f8760(param_2);
  if (iVar1 != 0) {
    FUN_00823b71(param_1,local_14,param_3,param_4);
  }
  FUN_007f49b0();
  return;
}



/* ===== 823d05  AfxFormatString1  size=26 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall AfxFormatString1(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > &,unsigned int,char const *)
    void __stdcall AfxFormatString1(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &,unsigned int,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void AfxFormatString1(undefined4 param_1,undefined4 param_2)

{
  AfxFormatStrings(param_1,param_2,&stack0x0000000c,1);
  return;
}



/* ===== 823d1f  FUN_00823d1f  size=519 ===== */

undefined4 FUN_00823d1f(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (0x10b < param_1) {
    if (((param_1 != 0x3e3) && (param_1 != 0x3e4)) && (param_1 != 0x3e5)) {
      if (param_1 != 999) {
        return 1;
      }
      return 5;
    }
    return 10;
  }
  if (param_1 == 0x10b) {
    return 3;
  }
  if (param_1 < 0x3f) {
    if (param_1 == 0x3e) {
      return 8;
    }
    if (param_1 < 0x1a) {
      if (param_1 == 0x19) {
        return 9;
      }
      if (0x18 < param_1) {
        return 1;
      }
                    /* WARNING: Could not emulate address calculation at 0x00823d59 */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(&DAT_002c0b2f + param_1 * 4))();
      return uVar1;
    }
    if (0x27 < param_1) {
      if (8 < param_1 - 0x34) {
        return 1;
      }
                    /* WARNING: Could not emulate address calculation at 0x00823de5 */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(&DAT_002c0b93 + (param_1 - 0x34) * 4))();
      return uVar1;
    }
    if (param_1 == 0x27) {
      return 0xd;
    }
    if (0x20 < param_1) {
      if (param_1 == 0x21) {
        return 0xc;
      }
      if (param_1 == 0x22) {
        return 3;
      }
      if (param_1 == 0x24) {
        return 4;
      }
      if (param_1 != 0x26) {
        return 1;
      }
      return 0xe;
    }
    if (param_1 == 0x20) {
      return 0xb;
    }
    if (param_1 == 0x1a) {
      return 6;
    }
    if (param_1 == 0x1b) {
      return 9;
    }
    iVar2 = param_1 - 0x1d;
    if (iVar2 == 0) {
      return 5;
    }
LAB_00823d9e:
    if (iVar2 == 1) {
      return 9;
    }
  }
  else {
    if (param_1 < 0x6c) {
      if (param_1 == 0x6b) {
        return 2;
      }
      if (0x47 < param_1) {
        if ((param_1 != 0x50) && (param_1 != 0x52)) {
          if (param_1 == 0x55) {
            return 3;
          }
          if (param_1 != 0x56) {
            if (param_1 != 0x58) {
              return 1;
            }
            return 10;
          }
        }
        return 5;
      }
      if (param_1 == 0x47) {
        return 5;
      }
      if (param_1 == 0x40) {
        return 5;
      }
      if (param_1 == 0x41) {
        return 5;
      }
      if (param_1 == 0x42) {
        return 6;
      }
      if (param_1 == 0x43) {
        return 3;
      }
      iVar2 = param_1 - 0x44;
      if (iVar2 == 0) {
        return 4;
      }
    }
    else {
      if (param_1 < 0x91) {
        if (param_1 == 0x90) {
          return 3;
        }
        if (param_1 < 0x76) {
          if (param_1 == 0x75) {
            return 10;
          }
          if (param_1 == 0x6c) {
            return 0xc;
          }
          if (param_1 == 0x6f) {
            return 3;
          }
          if (param_1 != 0x70) {
            if (param_1 == 0x71) {
              return 4;
            }
            if (param_1 == 0x72) {
              return 6;
            }
            return 1;
          }
          return 0xd;
        }
        if (param_1 == 0x7b) {
          return 3;
        }
        if (param_1 == 0x7c) {
          return 3;
        }
        if (param_1 == 0x7d) {
          return 3;
        }
        iVar2 = param_1 - 0x83;
        if (iVar2 == 0) {
          return 9;
        }
        goto LAB_00823d9e;
      }
      if (param_1 < 0xb7) {
        if (param_1 == 0xb6) {
          return 6;
        }
        if (param_1 == 0x91) {
          return 7;
        }
        if (param_1 == 0x9a) {
          return 3;
        }
        if (param_1 != 0xa1) {
          if (param_1 == 0xa7) {
            return 0xc;
          }
          if (param_1 == 0xaa) {
            return 5;
          }
          return 1;
        }
        return 3;
      }
      if (param_1 == 0xb7) {
        return 5;
      }
      if (param_1 == 0xbf) {
        return 6;
      }
      if (param_1 == 0xc1) {
        return 6;
      }
      iVar2 = param_1 - 0xce;
      if (iVar2 == 0) {
        return 3;
      }
    }
    if (iVar2 == 2) {
      return 3;
    }
  }
  return 1;
}



/* ===== 82406b  FUN_0082406b  size=69 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_0082406b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x824077;
  iVar1 = FUN_0080978f(0x14);
  local_14[0] = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    local_14[0] = CFileException(param_1,param_2,param_3);
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(local_14,&DAT_00309d84);
}



/* ===== 8240b1  ThrowOsError  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static void __stdcall CFileException::ThrowOsError(long,char const *)
    public: static void __stdcall CFileException::ThrowOsError(long,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void ThrowOsError(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_00823d1f(param_1);
    FUN_0082406b(uVar1,param_1,param_2);
  }
  return;
}



/* ===== 8240d4  FUN_008240d4  size=64 ===== */

int FUN_008240d4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  uVar1 = func_0x00cfdaf6(param_1);
  if (param_2 == 0) {
    iVar2 = func_0x00cf6b6d(uVar1);
    iVar2 = iVar2 + 1;
  }
  else {
    FUN_0080991c(param_2,param_3,uVar1,0xffffffff);
    iVar2 = 0;
  }
  return iVar2;
}



/* ===== 824114  FUN_00824114  size=405 ===== */

void __fastcall FUN_00824114(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  wchar_t *pwVar4;
  errno_t eVar5;
  undefined *puVar6;
  wchar_t local_618 [256];
  wchar_t local_418 [260];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0080b1f3();
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0x44);
  iVar2 = func_0x00ce4116(*(undefined4 *)(param_1 + 0x44),local_210,0x104);
  if ((iVar2 == 0) || (iVar2 == 0x104)) {
    func_0x00811eb2();
  }
  puVar3 = (undefined2 *)func_0x00d0a4c9(local_210);
  if (puVar3 == (undefined2 *)0x0) {
    func_0x00811eb2();
  }
  *puVar3 = 0;
  iVar2 = FUN_008240d4(local_210,local_418,0x104);
  if (iVar2 != 0) {
    func_0x00811eb2();
  }
  if (*(int *)(param_1 + 0x60) != 0) goto LAB_008241c7;
  pwVar4 = __wcsdup(local_418);
  *(wchar_t **)(param_1 + 0x60) = pwVar4;
  if (pwVar4 != (wchar_t *)0x0) goto LAB_008241c7;
LAB_008241c2:
  do {
    FUN_00809b69();
LAB_008241c7:
    pwVar4 = *(wchar_t **)(param_1 + 0x50);
    if (pwVar4 == (wchar_t *)0x0) {
      iVar2 = FUN_00812bf2(0xe000,local_618,0x100);
      if (iVar2 == 0) {
        pwVar4 = *(wchar_t **)(param_1 + 0x60);
      }
      else {
        pwVar4 = local_618;
      }
      pwVar4 = __wcsdup(pwVar4);
      *(wchar_t **)(param_1 + 0x50) = pwVar4;
      if (pwVar4 == (wchar_t *)0x0) goto LAB_008241c2;
    }
    *(wchar_t **)(iVar1 + 0x10) = pwVar4;
    if (*(int *)(param_1 + 100) == 0) {
      if (*(int *)(param_1 + 0x6c) == 1) {
        puVar6 = &DAT_002fc5ac;
      }
      else {
        puVar6 = &DAT_002fc5a0;
      }
      FUN_00813770(puVar3,0x104 - ((int)puVar3 - (int)local_210 >> 1),puVar6);
      pwVar4 = __wcsdup(local_210);
      *(wchar_t **)(param_1 + 100) = pwVar4;
      if (pwVar4 == (wchar_t *)0x0) goto LAB_008241c2;
      *puVar3 = 0;
    }
    if (*(int *)(param_1 + 0x68) != 0) goto LAB_0082429a;
    eVar5 = _wcscat_s(local_418,0x104,(wchar_t *)&DAT_002fc594);
    FUN_007f8b40(eVar5);
    pwVar4 = __wcsdup(local_418);
    *(wchar_t **)(param_1 + 0x68) = pwVar4;
    if (pwVar4 != (wchar_t *)0x0) {
LAB_0082429a:
      FUN_00827616();
      return;
    }
  } while( true );
}



/* ===== 8242a9  FUN_008242a9  size=11 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008242a9(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 824330  FUN_00824330  size=352 ===== */

undefined4 __thiscall FUN_00824330(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  _memset(param_2,0,0x22c);
  FUN_0080991c((int)param_2 + 0x22,0x104,*(undefined4 *)(param_1 + 0xc),0xffffffff);
  if (*(int *)(param_1 + 4) == DAT_002fb308) {
LAB_00824487:
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x00cf5924(*(int *)(param_1 + 4),local_14,local_1c,local_24);
    if (iVar1 != 0) {
      iVar1 = func_0x00ced2d7(*(undefined4 *)(param_1 + 4),&local_c);
      if (iVar1 != 0) {
        param_2[6] = local_c;
        param_2[7] = local_8;
        if (*(int *)(*(int *)(param_1 + 0xc) + -0xc) == 0) {
          *(undefined1 *)(param_2 + 8) = 0;
        }
        else {
          iVar1 = func_0x00d0c51e(*(int *)(param_1 + 0xc));
          *(byte *)(param_2 + 8) = (iVar1 == -1) - 1U & (byte)iVar1;
        }
        iVar1 = FUN_00821152(local_14);
        if (iVar1 == 0) {
          *param_2 = 0;
          param_2[1] = 0;
        }
        else {
          piVar3 = (int *)FUN_00821275(local_14,0xffffffff);
          *param_2 = *piVar3;
          param_2[1] = piVar3[1];
        }
        iVar1 = FUN_00821152(local_1c);
        if (iVar1 == 0) {
          param_2[4] = 0;
          param_2[5] = 0;
        }
        else {
          piVar3 = (int *)FUN_00821275(local_1c,0xffffffff);
          param_2[4] = *piVar3;
          param_2[5] = piVar3[1];
        }
        iVar1 = FUN_00821152(local_24);
        if (iVar1 == 0) {
          param_2[2] = 0;
          param_2[3] = 0;
        }
        else {
          piVar3 = (int *)FUN_00821275(local_24,0xffffffff);
          param_2[2] = *piVar3;
          param_2[3] = piVar3[1];
        }
        if (*param_2 == 0 && param_2[1] == 0) {
          *param_2 = param_2[2];
          param_2[1] = param_2[3];
        }
        if (param_2[4] == 0 && param_2[5] == 0) {
          param_2[4] = param_2[2];
          param_2[5] = param_2[3];
        }
        goto LAB_00824487;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 8245ba  GetFilePath  size=112 ===== */

/* Library Function - Single Match
    public: virtual class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > __thiscall CFile::GetFilePath(void)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall CFile::GetFilePath(CFile *this)

{
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 local_212 [522];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_234 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  FUN_00824330(&local_234);
  FUN_007f87d0(local_212);
  FUN_00827616();
  return;
}



/* ===== 824637  ReleaseDispatch  size=28 ===== */

/* Library Function - Single Match
    public: void __thiscall COleDispatchDriver::ReleaseDispatch(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleDispatchDriver::ReleaseDispatch(COleDispatchDriver *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    if (*(int *)(this + 4) != 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* ===== 824653  FUN_00824653  size=23 ===== */

void __fastcall FUN_00824653(int *param_1)

{
  if (*param_1 != 0) {
    FUN_008097be(*param_1);
    *param_1 = 0;
  }
  return;
}



/* ===== 82466a  AttachDispatch  size=29 ===== */

/* Library Function - Single Match
    public: void __thiscall COleDispatchDriver::AttachDispatch(struct IDispatch *,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
COleDispatchDriver::AttachDispatch(COleDispatchDriver *this,IDispatch *param_1,int param_2)

{
  ReleaseDispatch(this);
  *(IDispatch **)this = param_1;
  *(int *)(this + 4) = param_2;
  return;
}



/* ===== 824687  FUN_00824687  size=89 ===== */

void __fastcall FUN_00824687(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      piVar1 = (int *)FUN_0081e439(iVar4);
      if ((*piVar1 == 0) || (iVar2 = FUN_0081e439(iVar4), *(int *)(iVar2 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00809ba1();
      }
      iVar2 = FUN_0081e439(iVar4);
      puVar3 = (undefined4 *)FUN_0081e439(iVar4);
      iVar4 = iVar4 + 1;
      *(uint *)*puVar3 = (uint)(**(short **)(iVar2 + 4) != 0);
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}



/* ===== 8246e1  FUN_008246e1  size=688 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined * __thiscall
FUN_008246e1(int *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
            byte *param_6,int param_7)

{
  byte bVar1;
  void *_Dst;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 local_88 [6];
  code *local_70;
  undefined *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 *local_50;
  uint local_4c;
  undefined4 local_48;
  undefined1 local_44 [28];
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  ushort *local_1c;
  byte *local_18;
  ushort *local_14;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x78;
  if (*param_1 == 0) {
    return &DAT_002f584e;
  }
  local_54 = (void *)0x0;
  local_50 = (undefined4 *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_8 = 0;
  local_24 = param_1;
  _memset(&local_54,0,0x10);
  if (param_6 != (byte *)0x0) {
    local_4c = func_0x00ceb98a(param_6);
  }
  local_20 = 0xfffffffd;
  if ((param_3 & 0xc) != 0) {
    local_50 = &local_20;
    local_48 = 1;
  }
  local_68 = &DAT_002fbed0;
  local_64 = 0;
  local_58 = 0;
  local_5c = 0;
  local_60 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_4c != 0) {
    _Dst = (void *)FUN_0080978f(-(uint)((int)((ulonglong)local_4c * 0x10 >> 0x20) != 0) |
                                (uint)((ulonglong)local_4c * 0x10));
    local_54 = _Dst;
    _memset(_Dst,0,local_4c << 4);
    local_14 = (ushort *)((int)_Dst + local_4c * 0x10 + -0x10);
    local_18 = param_6;
    if (*param_6 != 0) {
      local_1c = local_14 + 4;
      puVar5 = (undefined4 *)(param_7 + -4);
      do {
        bVar1 = *local_18;
        *local_14 = (ushort)bVar1;
        if ((bVar1 & 0x40) != 0) {
          *local_14 = bVar1 & 0xffbf | 0x4000;
        }
        uVar2 = (uint)*local_14;
        if (uVar2 < 0x4003) {
          if (uVar2 == 0x4002) {
            puVar5 = puVar5 + 1;
            *(undefined4 *)local_1c = *puVar5;
          }
          else if (uVar2 - 2 < 0x14) {
                    /* WARNING: Could not emulate address calculation at 0x008247fc */
                    /* WARNING: Treating indirect jump as call */
            puVar3 = (undefined *)(**(code **)(&DAT_002c1771 + (uVar2 - 2) * 4))();
            return puVar3;
          }
        }
        else if (uVar2 - 0x4003 < 0x13) {
                    /* WARNING: Could not emulate address calculation at 0x008248c1 */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined *)(**(code **)(&DAT_002c17c1 + (uVar2 - 0x4003) * 4))();
          return puVar3;
        }
        local_14 = local_14 + -8;
        local_1c = local_1c + -8;
        local_18 = local_18 + 1;
      } while (*local_18 != 0);
    }
  }
  puVar6 = (undefined1 *)0x0;
  FUN_00822155(local_44);
  if ((short)param_4 != 0) {
    puVar6 = local_44;
  }
  _memset(local_88,0,0x20);
  local_28 = 0xffffffff;
  iVar4 = (**(code **)(*(int *)*local_24 + 0x18))
                    ((int *)*local_24,param_2,&DAT_002fedf8,0,param_3,&local_54,puVar6,local_88,
                     &local_28);
  FUN_00824687();
  if (local_4c != 0) {
    iVar7 = local_4c * 0x10 + -0x10 + (int)local_54;
    for (; *param_6 != 0; param_6 = param_6 + 1) {
      if (*param_6 == 8) {
        (*DAT_002f9454)(iVar7);
      }
      iVar7 = iVar7 + -0x10;
    }
  }
  FUN_008097be(local_54);
  local_54 = (void *)0x0;
  if (iVar4 < 0) {
    (*DAT_002f9454)(local_44);
    if (iVar4 == -0x7ffdfff7) goto LAB_008249e8;
  }
  else {
    if ((short)param_4 == 0) {
LAB_00824b4e:
      local_8 = local_8 & 0xffffff00;
      CArray<CVariantBoolPair,CVariantBoolPair_const&>::
      ~CArray<CVariantBoolPair,CVariantBoolPair_const&>
                ((CArray<CVariantBoolPair,CVariantBoolPair_const&> *)&local_68);
      local_8 = 0xffffffff;
      puVar3 = (undefined *)FUN_00824653();
                    /* WARNING: Read-only address (ram,0x002f9454) is written */
      return puVar3;
    }
    if (((short)param_4 == 0xc) ||
       (iVar4 = func_0x00cc1367(local_44,local_44,0,param_4), -1 < iVar4)) {
      uVar2 = (param_4 & 0xffff) - 2;
      if (uVar2 < 0x14) {
                    /* WARNING: Could not emulate address calculation at 0x00824ad3 */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined *)(**(code **)(&DAT_002c180d + uVar2 * 4))();
        return puVar3;
      }
      goto LAB_00824b4e;
    }
    (*DAT_002f9454)(local_44);
  }
  FUN_00809955(iVar4);
LAB_008249e8:
  if (local_70 != (code *)0x0) {
    (*local_70)(local_88);
  }
  iVar4 = FUN_0080978f(0x20);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (iVar4 != 0) {
    COleDispatchException(0,0,local_88[0]);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 824ce5  FUN_00824ce5  size=92 ===== */

void FUN_00824ce5(int param_1)

{
  int iVar1;
  
  FUN_00826ac9();
  COleObjectFactory::RevokeAll();
  AfxOleUnlockAllControls();
  if (param_1 == 0) {
    iVar1 = FUN_00812c65();
    if (iVar1 != 0) {
      if (*(int **)(iVar1 + 0x40) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x40) + 4))(1);
      }
      *(undefined4 *)(iVar1 + 0x40) = 0;
    }
    iVar1 = FUN_0080ac27();
    if (*(int *)(iVar1 + 0x160) == 1) {
      func_0x00cd0bcd();
      func_0x00d60036();
      *(int *)(iVar1 + 0x160) = 0;
    }
  }
  return;
}



/* ===== 824d41  FUN_00824d41  size=38 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00824d41(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    FUN_00824ce5(param_2);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 824ec3  QueryInterface  size=75 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CArchiveStream::QueryInterface(struct _GUID const &,void * *)
   
   Library: Visual Studio 2008 Release */

long CArchiveStream::QueryInterface(_GUID *param_1,void **param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *in_stack_0000000c;
  
  iVar1 = FUN_008034b0(param_2,&DAT_002fee68);
  if ((iVar1 == 0) && (iVar1 = FUN_008034b0(param_2,&DAT_002fee98), iVar1 == 0)) {
    return -0x7fffbffe;
  }
  if (in_stack_0000000c == (undefined4 *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *in_stack_0000000c = param_1;
    lVar2 = 0;
  }
  return lVar2;
}



/* ===== 824f76  FUN_00824f76  size=23 ===== */

void __thiscall FUN_00824f76(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_002fc730;
  param_1[1] = param_2;
  return;
}



/* ===== 824f8d  FUN_00824f8d  size=174 ===== */

void __fastcall FUN_00824f8d(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x00d2c481();
  pcVar1 = DAT_002f9580;
  for (; iVar2 != 0; iVar2 = FUN_0080fb03(iVar2)) {
    iVar3 = (*pcVar1)(iVar2,0x365,0,0);
    if (iVar3 != 0) {
      return;
    }
  }
  for (iVar2 = func_0x00ccbd0c(); iVar2 != 0; iVar2 = FUN_0080fb03(iVar2)) {
    iVar3 = (*pcVar1)(iVar2,0x365,0,0);
    if (iVar3 != 0) {
      return;
    }
  }
  iVar2 = FUN_0080fb4d();
  if (iVar2 != 0) {
    iVar2 = func_0x00cd711a(*(undefined4 *)(iVar2 + 0x20));
    while( true ) {
      if (iVar2 == 0) {
        (*pcVar1)(*(undefined4 *)(param_1 + 0x20),0x111,0xe147,0);
                    /* WARNING: Read-only address (ram,0x002f9580) is written */
        return;
      }
      iVar3 = (*pcVar1)(iVar2,0x365,0,0);
      if (iVar3 != 0) break;
      iVar2 = FUN_0080fb03(iVar2);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 82506d  GetEventSinkEntry  size=119 ===== */

/* Library Function - Single Match
    protected: struct AFX_EVENTSINKMAP_ENTRY const * __stdcall
   CCmdTarget::GetEventSinkEntry(unsigned int,struct AFX_EVENT *)
   
   Library: Visual Studio 2008 Release */

AFX_EVENTSINKMAP_ENTRY * CCmdTarget::GetEventSinkEntry(uint param_1,AFX_EVENT *param_2)

{
  undefined4 *puVar1;
  AFX_EVENTSINKMAP_ENTRY *pAVar2;
  int *in_stack_0000000c;
  
  if (in_stack_0000000c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x3c))();
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return (AFX_EVENTSINKMAP_ENTRY *)0x0;
    }
    for (pAVar2 = (AFX_EVENTSINKMAP_ENTRY *)puVar1[1]; *(uint *)(pAVar2 + 0x18) != 0xffffffff;
        pAVar2 = pAVar2 + 0x28) {
      if ((*(int *)(pAVar2 + 4) == in_stack_0000000c[1]) &&
         (*(uint *)(pAVar2 + 0x18) == (uint)(*in_stack_0000000c != 0))) {
        if (*(AFX_EVENT **)(pAVar2 + 0x24) == (AFX_EVENT *)0xffffffff) {
          if (*(AFX_EVENT **)(pAVar2 + 0x20) == (AFX_EVENT *)0xffffffff) {
            return pAVar2;
          }
          if (*(AFX_EVENT **)(pAVar2 + 0x20) == param_2) {
            return pAVar2;
          }
        }
        else if ((*(AFX_EVENT **)(pAVar2 + 0x20) <= param_2) &&
                (param_2 <= *(AFX_EVENT **)(pAVar2 + 0x24))) {
          return pAVar2;
        }
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



/* ===== 8250e4  OnEvent  size=474 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall CCmdTarget::OnEvent(unsigned int,struct AFX_EVENT *,struct
   AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CCmdTarget::OnEvent(CCmdTarget *this,uint param_1,AFX_EVENT *param_2,AFX_CMDHANDLERINFO *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  AFX_EVENTSINKMAP_ENTRY *pAVar3;
  errno_t eVar4;
  int *_Src;
  undefined4 uVar5;
  undefined1 local_44 [8];
  short local_3c;
  int local_34 [2];
  uint local_2c;
  int local_20;
  uint local_1c;
  uint local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x34;
  local_8 = 0x8250f0;
  local_18[0] = 0;
  local_20 = -1;
  pAVar3 = GetEventSinkEntry((uint)this,(AFX_EVENT *)param_1);
  if (pAVar3 == (AFX_EVENTSINKMAP_ENTRY *)0x0) {
    return 0;
  }
  if (param_3 != (AFX_CMDHANDLERINFO *)0x0) {
    *(CCmdTarget **)param_3 = this;
    iVar2 = *(int *)param_2;
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        uVar5 = *(undefined4 *)(pAVar3 + 0x10);
      }
      else {
        if (iVar2 != 2) goto LAB_0082513a;
        uVar5 = *(undefined4 *)(pAVar3 + 0x14);
      }
      *(undefined4 *)(param_3 + 4) = uVar5;
    }
LAB_0082513a:
    return (uint)(*(int *)(param_3 + 4) != 0);
  }
  iVar2 = *(int *)param_2;
  param_3 = (AFX_CMDHANDLERINFO *)0x0;
  local_1c = (uint)(*(int *)(pAVar3 + 0x24) != -1);
  local_8 = 0;
  if (iVar2 == 0) {
    FUN_00822155(local_44);
    local_34[0] = 0;
    _Src = *(int **)(param_2 + 8);
    if (local_1c != 0) {
      eVar4 = _memcpy_s(local_34,0x10,_Src,0x10);
      FUN_007f8b40(eVar4);
      local_2c = local_2c + 1;
      local_34[0] = FUN_0080978f(-(uint)((int)((ulonglong)local_2c * 0x10 >> 0x20) != 0) |
                                 (uint)((ulonglong)local_2c * 0x10));
      FUN_007fae10(local_34[0],local_2c << 4,**(undefined4 **)(param_2 + 8),(local_2c - 1) * 0x10);
      puVar1 = (undefined2 *)(local_2c * 0x10 + -0x10 + local_34[0]);
      *puVar1 = 3;
      *(uint *)(puVar1 + 4) = param_1;
      _Src = local_34;
    }
    local_18[0] = FUN_0081ecff(pAVar3,1,local_44,_Src,&local_20);
    param_3 = (AFX_CMDHANDLERINFO *)(int)local_3c;
    if (local_1c != 0) {
      FUN_008097be(local_34[0]);
    }
    goto LAB_008252c7;
  }
  if (iVar2 == 1) {
    local_18[0] = 1;
    if (local_1c == 0) {
      param_3 = (AFX_CMDHANDLERINFO *)(**(code **)(pAVar3 + 0x10))(local_18);
    }
    else {
      param_3 = (AFX_CMDHANDLERINFO *)(**(code **)(pAVar3 + 0x10))(param_1);
    }
  }
  else {
    if (iVar2 == 2) {
      if (local_1c == 0) {
        param_3 = (AFX_CMDHANDLERINFO *)(**(code **)(pAVar3 + 0x14))();
      }
      else {
        param_3 = (AFX_CMDHANDLERINFO *)(**(code **)(pAVar3 + 0x14))(param_1);
      }
      local_18[0] = 0;
      goto LAB_008252c7;
    }
    if (iVar2 != 3) goto LAB_008252c7;
    local_18[0] = 1;
    if (local_1c == 0) {
      param_3 = (AFX_CMDHANDLERINFO *)
                (**(code **)(pAVar3 + 0x10))
                          (*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),local_18)
      ;
    }
    else {
      param_3 = (AFX_CMDHANDLERINFO *)(**(code **)(pAVar3 + 0x10))(param_1);
    }
  }
  local_18[0] = (uint)(local_18[0] == 0);
LAB_008252c7:
  if ((((int)local_18[0] < 0) && (*(int **)(param_2 + 0x10) != (int *)0x0)) && (local_20 != -1)) {
    **(int **)(param_2 + 0x10) = local_20;
  }
  *(uint *)(param_2 + 0x18) = local_18[0];
  return (int)param_3;
}



/* ===== 8252ed  FUN_008252ed  size=50 ===== */

void FUN_008252ed(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    puVar1 = (undefined4 *)FUN_0080978f(param_2 * param_3 + 4);
    *puVar1 = *param_1;
    *param_1 = puVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 825320  FreeDataChain  size=22 ===== */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_008097be(this);
    this = pCVar1;
  }
  return;
}



/* ===== 825336  CMemFile  size=92 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CMemFile::CMemFile(unsigned char *,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

CMemFile * __thiscall CMemFile::CMemFile(CMemFile *this,uchar *param_1,uint param_2,uint param_3)

{
  CFile::CFile((CFile *)this);
  *(undefined **)this = &DAT_002fc794;
  if ((param_1 == (uchar *)0x0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(uint *)(this + 0x10) = param_3;
  *(undefined4 *)(this + 0x24) = 0;
  *(uint *)(this + 0x1c) = ~-(uint)(param_3 != 0) & param_2;
  *(uint *)(this + 0x18) = param_2;
  *(uchar **)(this + 0x20) = param_1;
  return this;
}



/* ===== 825392  FUN_00825392  size=18 ===== */

void FUN_00825392(size_t param_1)

{
  _malloc(param_1);
  return;
}



/* ===== 8253a4  FUN_008253a4  size=22 ===== */

void FUN_008253a4(undefined4 param_1,undefined4 param_2)

{
  FUN_0082b544(param_1,param_2);
  return;
}



/* ===== 8253ba  FUN_008253ba  size=18 ===== */

void FUN_008253ba(undefined4 param_1)

{
  FUN_00827a9d(param_1);
  return;
}



/* ===== 8253d2  GrowFile  size=73 ===== */

/* Library Function - Single Match
    protected: virtual void __thiscall CMemFile::GrowFile(unsigned long)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMemFile::GrowFile(CMemFile *this,ulong param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x18);
  if (uVar2 < param_1) {
    iVar1 = *(int *)(this + 0x10);
    if (iVar1 != 0) goto LAB_008253f1;
    do {
      iVar1 = FUN_00809b69();
      do {
        uVar2 = uVar2 + iVar1;
LAB_008253f1:
      } while (uVar2 < param_1);
      if (*(int *)(this + 0x20) == 0) {
        iVar1 = (**(code **)(*(int *)this + 0x54))();
      }
      else {
        iVar1 = (**(code **)(*(int *)this + 0x58))(*(int *)(this + 0x20),uVar2);
      }
    } while (iVar1 == 0);
    *(int *)(this + 0x20) = iVar1;
    *(uint *)(this + 0x18) = uVar2;
  }
  return;
}



/* ===== 825421  SetLength  size=80 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CMemFile::SetLength(unsigned __int64)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMemFile::SetLength(CMemFile *this,__uint64 param_1)

{
  uint unaff_EDI;
  
  if (param_1._4_4_ != 0) {
    FUN_00809b69();
    param_1._0_4_ = unaff_EDI;
  }
  if ((param_1._4_4_ != 0) || (*(uint *)(this + 0x18) < (uint)param_1)) {
    (**(code **)(*(int *)this + 100))((uint)param_1);
  }
  if ((param_1._4_4_ == 0) && ((uint)param_1 < *(uint *)(this + 0x14))) {
    *(uint *)(this + 0x14) = (uint)param_1;
  }
  *(uint *)(this + 0x1c) = (uint)param_1;
  return;
}



/* ===== 825471  Read  size=84 ===== */

/* Library Function - Single Match
    public: virtual unsigned int __thiscall CMemFile::Read(void *,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __thiscall CMemFile::Read(CMemFile *this,void *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
    uVar1 = *(uint *)(this + 0x14);
    uVar2 = *(uint *)(this + 0x1c);
    if (uVar1 <= uVar2) {
      if ((uVar2 < uVar1 + param_2) || (uVar1 + param_2 < uVar1)) {
        param_2 = uVar2 - uVar1;
      }
      (**(code **)(*(int *)this + 0x5c))(param_1,*(int *)(this + 0x20) + uVar1,param_2);
      *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_2;
      return param_2;
    }
  }
  return 0;
}



/* ===== 8254c5  Write  size=98 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CMemFile::Write(void const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMemFile::Write(CMemFile *this,void *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return;
  }
  if ((param_1 != (void *)0x0) &&
     (uVar1 = *(uint *)(this + 0x14) + param_2, *(uint *)(this + 0x14) <= uVar1)) {
    if (*(uint *)(this + 0x18) < uVar1) {
      (**(code **)(*(int *)this + 100))(uVar1);
    }
    if (*(int *)(this + 0x14) + param_2 <= *(uint *)(this + 0x18)) {
      (**(code **)(*(int *)this + 0x5c))
                (*(int *)(this + 0x20) + *(int *)(this + 0x14),param_1,param_2);
      *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_2;
      if (*(uint *)(this + 0x14) <= *(uint *)(this + 0x1c)) {
        return;
      }
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 825527  Seek  size=122 ===== */

/* WARNING: Removing unreachable block (ram,0x00825563) */
/* WARNING: Removing unreachable block (ram,0x00825583) */
/* Library Function - Single Match
    public: virtual unsigned __int64 __thiscall CMemFile::Seek(__int64,unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

__uint64 __thiscall CMemFile::Seek(CMemFile *this,__int64 param_1,uint param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(this + 0x14);
  uVar2 = 0;
  lVar1 = param_1;
  if (param_2 != 0) {
    if (param_2 != 1) {
      if (param_2 == 2) {
        if (param_1 < 1) goto LAB_00825572;
        goto LAB_00825568;
      }
      goto LAB_00825597;
    }
    lVar1 = param_1 + (ulonglong)uVar3;
  }
  while (uVar3 = (uint)lVar1, lVar1 < CONCAT44(uVar2,uVar2)) {
LAB_00825568:
    FUN_0082406b(9,0xffffffff,uVar2);
    uVar2 = extraout_ECX;
LAB_00825572:
    lVar1 = param_1 + (ulonglong)*(uint *)(this + 0x1c);
  }
  if (*(uint *)(this + 0x1c) < uVar3) {
    (**(code **)(*(int *)this + 100))(uVar3);
  }
  *(uint *)(this + 0x14) = uVar3;
LAB_00825597:
  return (__uint64)uVar3;
}



/* ===== 8255a1  Close  size=44 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CMemFile::Close(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMemFile::Close(CMemFile *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  if ((*(int *)(this + 0x20) != 0) && (*(int *)(this + 0x24) != 0)) {
    (**(code **)(*(int *)this + 0x60))(*(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}



/* ===== 8255dd  GetBufferPtr  size=211 ===== */

/* Library Function - Single Match
    public: virtual unsigned int __thiscall CMemFile::GetBufferPtr(unsigned int,unsigned int,void *
   *,void * *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

uint __thiscall
CMemFile::GetBufferPtr(CMemFile *this,uint param_1,uint param_2,void **param_3,void **param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 3) {
    uVar2 = (uint)(*(int *)(this + 0x10) != 0);
  }
  else if (param_1 == 2) {
    *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_2;
    if (*(uint *)(this + 0x1c) < *(uint *)(this + 0x14)) {
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x14);
    }
    uVar2 = 0;
  }
  else if ((param_3 == (void **)0x0) || (param_4 == (void **)0x0)) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      uVar2 = *(uint *)(this + 0x14) + param_2;
      if ((uVar2 < *(uint *)(this + 0x14)) || (uVar2 < param_2)) {
                    /* WARNING: Subroutine does not return */
        FUN_00809ba1();
      }
      if (*(uint *)(this + 0x18) < uVar2) {
        (**(code **)(*(int *)this + 100))(uVar2);
      }
    }
    *param_3 = (void *)(*(int *)(this + 0x14) + *(int *)(this + 0x20));
    if (param_1 == 1) {
      uVar2 = *(int *)(this + 0x14) + param_2;
      if (*(uint *)(this + 0x18) < *(int *)(this + 0x14) + param_2) {
        uVar2 = *(uint *)(this + 0x18);
      }
      *param_4 = (void *)(*(int *)(this + 0x20) + uVar2);
    }
    else {
      if (param_2 == 0xffffffff) {
        param_2 = *(int *)(this + 0x18) - *(int *)(this + 0x14);
      }
      uVar2 = *(int *)(this + 0x14) + param_2;
      if (*(uint *)(this + 0x1c) < *(int *)(this + 0x14) + param_2) {
        uVar2 = *(uint *)(this + 0x1c);
      }
      iVar1 = *(int *)(this + 0x20);
      *param_4 = (void *)(uVar2 + iVar1);
      *(int *)(this + 0x14) = (int)(uVar2 + iVar1) + (*(int *)(this + 0x14) - (int)*param_3);
    }
    uVar2 = (int)*param_4 - (int)*param_3;
  }
  return uVar2;
}



/* ===== 8256b6  ~CMemFile  size=67 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CMemFile::~CMemFile(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMemFile::~CMemFile(CMemFile *this)

{
  *(undefined **)this = &DAT_002fc794;
  if (*(int *)(this + 0x20) != 0) {
    Close(this);
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  CFile::~CFile((CFile *)this);
  return;
}



/* ===== 8256f9  Memcpy  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned char * __thiscall CHtmlStream::Memcpy(unsigned char *,unsigned char
   const *,unsigned int)
    protected: virtual unsigned char * __thiscall CMemFile::Memcpy(unsigned char *,unsigned char
   const *,unsigned long)
   
   Library: Visual Studio */

undefined4 Memcpy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007fae10(param_1,param_3,param_2,param_3);
  return param_1;
}



/* ===== 825719  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CMemFile::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CMemFile::_scalar_deleting_destructor_(CMemFile *this,uint param_1)

{
  ~CMemFile(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 82573a  FUN_0082573a  size=32 ===== */

int __thiscall FUN_0082573a(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) {
    return *(int *)(param_1 + 4) + param_2 * 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 82575b  FUN_0082575b  size=32 ===== */

undefined4 __thiscall FUN_0082575b(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 82577c  CheckCount  size=20 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::CheckCount(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::CheckCount(CArchive *this)

{
  if (0x3ffffffd < *(uint *)(this + 0x34)) {
    FUN_00822583(5,*(undefined4 *)(this + 0x14));
  }
  return;
}



/* ===== 825790  CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>  size=23 ===== */

/* Library Function - Single Match
    public: __thiscall CArray<enum CArchive::LoadArrayObjType,enum CArchive::LoadArrayObjType const
   &>::CArray<enum CArchive::LoadArrayObjType,enum CArchive::LoadArrayObjType const &>(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::
CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>
          (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *this)

{
  *(undefined **)this = &DAT_002fc800;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* ===== 8257a7  SetSize  size=315 ===== */

/* Library Function - Single Match
    public: void __thiscall CArray<enum CArchive::LoadArrayObjType,enum CArchive::LoadArrayObjType
   const &>::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::SetSize
          (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *this,int param_1,
          int param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1;
  if (param_1 < 0) {
LAB_008257b7:
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    if (*(int *)(this + 4) != 0) {
      FUN_008097be(*(int *)(this + 4));
      *(undefined4 *)(this + 4) = 0;
    }
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    if (*(int *)(this + 4) == 0) {
      iVar4 = *(int *)(this + 0x10);
      if (*(int *)(this + 0x10) < param_1) {
        iVar4 = param_1;
      }
      _Dst = (void *)FUN_0080978f(iVar4 << 2);
      *(void **)(this + 4) = _Dst;
      _memset(_Dst,0,iVar4 << 2);
      *(int *)(this + 0xc) = iVar4;
    }
    else {
      iVar4 = *(int *)(this + 0xc);
      if (iVar4 < param_1) {
        iVar3 = *(int *)(this + 0x10);
        if (iVar3 == 0) {
          iVar3 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar3 < 4) {
            iVar3 = 4;
          }
          else if (0x400 < iVar3) {
            iVar3 = 0x400;
          }
        }
        iVar2 = iVar3 + iVar4;
        if (iVar3 + iVar4 <= param_1) {
          iVar2 = param_1;
        }
        param_1 = iVar2;
        if (param_1 < iVar4) goto LAB_008257b7;
        iVar4 = FUN_0080978f(param_1 << 2);
        FUN_007fae10(iVar4,param_1 << 2,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
        _memset((void *)(iVar4 + *(int *)(this + 8) * 4),0,(iVar1 - *(int *)(this + 8)) * 4);
        FUN_008097be(*(undefined4 *)(this + 4));
        *(int *)(this + 4) = iVar4;
        *(int *)(this + 0xc) = param_1;
      }
      else {
        iVar4 = *(int *)(this + 8);
        if (iVar4 < param_1) {
          _memset((void *)(*(int *)(this + 4) + iVar4 * 4),0,(param_1 - iVar4) * 4);
        }
      }
    }
    *(int *)(this + 8) = iVar1;
  }
  return;
}



/* ===== 8258e2  FUN_008258e2  size=159 ===== */

void __thiscall
FUN_008258e2(CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *param_1,
            int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((-1 < param_2) && (0 < param_4)) {
    if (param_2 < *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 8);
      CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::SetSize
                (param_1,iVar1 + param_4,-1);
      iVar1 = (iVar1 - param_2) * 4;
      FUN_007fab40(*(int *)(param_1 + 4) + (param_2 + param_4) * 4,iVar1,
                   *(int *)(param_1 + 4) + param_2 * 4,iVar1);
      _memset((void *)(*(int *)(param_1 + 4) + param_2 * 4),0,param_4 << 2);
    }
    else {
      CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::SetSize
                (param_1,param_2 + param_4,-1);
    }
    param_2 = param_2 << 2;
    do {
      param_4 = param_4 + -1;
      *(undefined4 *)(param_2 + *(int *)(param_1 + 4)) = *param_3;
      param_2 = param_2 + 4;
    } while (param_4 != 0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 825982  FUN_00825982  size=21 ===== */

void __fastcall FUN_00825982(undefined4 *param_1)

{
  *param_1 = &DAT_002fc800;
  if (param_1[1] != 0) {
    FUN_008097be(param_1[1]);
  }
  return;
}



/* ===== 825997  FUN_00825997  size=33 ===== */

undefined4 __thiscall FUN_00825997(undefined4 param_1,byte param_2)

{
  FUN_00825982();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8259b8  SerializeElements<HWND__*>  size=136 ===== */

/* Library Function - Single Match
    void __stdcall SerializeElements<struct HWND__ *>(class CArchive &,struct HWND__ * *,int)
   
   Library: Visual Studio 2008 Release */

void SerializeElements<HWND__*>(CArchive *param_1,HWND__ **param_2,int param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (param_2 == (HWND__ **)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = 0x1fffffff;
      if ((uint)param_3 < 0x1fffffff) {
        uVar1 = param_3;
      }
      CArchive::EnsureRead(param_1,param_2,uVar1 * 4);
      param_2 = param_2 + uVar1;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = 0x1fffffff;
      if ((uint)param_3 < 0x1fffffff) {
        uVar1 = param_3;
      }
      CArchive::Write(param_1,param_2,uVar1 * 4);
      param_2 = param_2 + uVar1;
    }
  }
  return;
}



/* ===== 825a40  EnsureSchemaMapExists  size=182 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: void __thiscall CArchive::EnsureSchemaMapExists(class CArray<enum
   CArchive::LoadArrayObjType,enum CArchive::LoadArrayObjType const &> * *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CArchive::EnsureSchemaMapExists
          (CArchive *this,
          CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> **param_1)

{
  CMapPtrToPtr *pCVar1;
  int iVar2;
  CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *this_00;
  void **ppvVar3;
  CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *this_01;
  CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *local_1c;
  CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0x825a4c;
  pCVar1 = *(CMapPtrToPtr **)(this + 0x3c);
  this_01 = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)0x0;
  local_1c = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)0x0;
  if (pCVar1 == (CMapPtrToPtr *)0x0) {
    pCVar1 = (CMapPtrToPtr *)FUN_0080978f(0x1c);
    local_8 = 0;
    if (pCVar1 == (CMapPtrToPtr *)0x0) {
      pCVar1 = (CMapPtrToPtr *)0x0;
    }
    else {
      pCVar1 = (CMapPtrToPtr *)CMapPtrToPtr::CMapPtrToPtr(pCVar1,10);
    }
    local_8 = 0xffffffff;
  }
  iVar2 = CMapPtrToPtr::Lookup(pCVar1,(void *)0x1,&local_1c);
  if (iVar2 == 0) {
    this_00 = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)
              FUN_0080978f(0x14);
    if (this_00 != (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)0x0) {
      this_01 = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)
                CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::
                CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>(this_00);
    }
    local_8 = 1;
    local_18 = this_01;
    CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::SetSize
              (this_01,1,*(int *)(this + 0x40));
    ppvVar3 = CMapPtrToPtr::operator[](pCVar1,(void *)0x1);
    *ppvVar3 = this_01;
  }
  else {
    local_18 = local_1c;
  }
  *(CMapPtrToPtr **)(this + 0x3c) = pCVar1;
  if (param_1 != (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> **)0x0) {
    *param_1 = local_18;
  }
  return;
}



/* ===== 825b14  MapObject  size=319 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: void __thiscall CArchive::MapObject(class CObject const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::MapObject(CArchive *this,CObject *param_1)

{
  CMapPtrToPtr *this_00;
  void **ppvVar1;
  CPtrArray *this_01;
  CMapPtrToPtr *local_1c;
  void *local_18;
  CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x825b20;
  if ((~(byte)*(undefined4 *)(this + 0x18) & 1) == 0) {
    if (*(int *)(this + 0x38) == 0) {
      local_1c = (CMapPtrToPtr *)FUN_0080978f(0x14);
      local_8 = 1;
      if (local_1c == (CMapPtrToPtr *)0x0) {
        this_01 = (CPtrArray *)0x0;
      }
      else {
        this_01 = (CPtrArray *)CPtrArray::CPtrArray((CPtrArray *)local_1c);
      }
      local_8 = 0xffffffff;
      *(CPtrArray **)(this + 0x38) = this_01;
      CPtrArray::SetSize(this_01,1,*(int *)(this + 0x40));
      if (*(int *)(*(int *)(this + 0x38) + 8) < 1) goto LAB_00825bd6;
      **(undefined4 **)(*(int *)(this + 0x38) + 4) = 0;
      *(undefined4 *)(this + 0x34) = 1;
      local_14[0] = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)0x0;
      EnsureSchemaMapExists(this,local_14);
      local_1c = (CMapPtrToPtr *)0x0;
      FUN_008258e2(0,&local_1c,1);
    }
    if (param_1 == (CObject *)0x0) {
      return;
    }
    CheckCount(this);
    FUN_00826f8a(*(undefined4 *)(this + 0x34),param_1,1);
    local_18 = (void *)0x0;
    CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&local_18);
    if (local_18 == (void *)0x0) {
LAB_00825bd6:
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
    param_1 = (CObject *)0x2;
    FUN_008258e2(*(undefined4 *)(this + 0x34),&param_1,1);
  }
  else {
    if (*(int *)(this + 0x38) == 0) {
      local_1c = (CMapPtrToPtr *)FUN_0080978f(0x1c);
      local_8 = 0;
      if (local_1c == (CMapPtrToPtr *)0x0) {
        this_00 = (CMapPtrToPtr *)0x0;
      }
      else {
        this_00 = (CMapPtrToPtr *)CMapPtrToPtr::CMapPtrToPtr(local_1c,*(int *)(this + 0x40));
      }
      local_8 = 0xffffffff;
      *(CMapPtrToPtr **)(this + 0x38) = this_00;
      CMapPtrToPtr::InitHashTable(this_00,*(uint *)(this + 0x44),1);
      ppvVar1 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x38),(void *)0x0);
      *ppvVar1 = (void *)0x0;
      *(undefined4 *)(this + 0x34) = 1;
    }
    if (param_1 == (CObject *)0x0) {
      return;
    }
    CheckCount(this);
    ppvVar1 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x38),param_1);
    *ppvVar1 = *(void **)(this + 0x34);
  }
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  return;
}



/* ===== 825c53  WriteClass  size=175 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::WriteClass(struct CRuntimeClass const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::WriteClass(CArchive *this,CRuntimeClass *param_1)

{
  void *pvVar1;
  void **ppvVar2;
  CArchive *extraout_ECX;
  CArchive *extraout_ECX_00;
  CArchive *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = this;
  if (param_1 != (CRuntimeClass *)0x0) goto LAB_00825c6e;
  uVar4 = *(undefined4 *)(this + 0x14);
  uVar3 = 6;
  while( true ) {
    FUN_00822583(uVar3,uVar4);
    this_00 = extraout_ECX;
LAB_00825c6e:
    if ((~*(uint *)(this + 0x18) & 1) != 0) break;
    uVar4 = *(undefined4 *)(this + 0x14);
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 8) == 0xffff) {
    FUN_00809b85();
    this_00 = extraout_ECX_00;
  }
  MapObject(this_00,(CObject *)0x0);
  ppvVar2 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x38),param_1);
  pvVar1 = *ppvVar2;
  if (pvVar1 == (void *)0x0) {
    operator<<(this,0xffff);
    FUN_00821eb7(this);
    CheckCount(this);
    ppvVar2 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x38),param_1);
    *ppvVar2 = *(void **)(this + 0x34);
    *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  }
  else if (pvVar1 < (void *)0x7fff) {
    operator<<(this,(ushort)pvVar1 | 0x8000);
  }
  else {
    operator<<(this,0x7fff);
    operator<<(this,(uint)pvVar1 | 0x80000000);
  }
  return;
}



/* ===== 825d02  ReadClass  size=500 ===== */

/* Library Function - Single Match
    public: struct CRuntimeClass * __thiscall CArchive::ReadClass(struct CRuntimeClass const
   *,unsigned int *,unsigned long *)
   
   Library: Visual Studio 2008 Release */

CRuntimeClass * __thiscall
CArchive::ReadClass(CArchive *this,CRuntimeClass *param_1,uint *param_2,ulong *param_3)

{
  void *pvVar1;
  CRuntimeClass *this_00;
  void **ppvVar2;
  int *piVar3;
  int iVar4;
  CArchive *extraout_ECX;
  CArchive *extraout_ECX_00;
  CArchive *this_01;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *local_14;
  uint local_10;
  void *local_c;
  void *local_8;
  
  this_01 = this;
  if (((byte)this[0x18] & 1) != 0) goto LAB_00825d1f;
  uVar7 = *(undefined4 *)(this + 0x14);
  uVar6 = 1;
LAB_00825d1a:
  do {
    while( true ) {
      FUN_00822583(uVar6,uVar7);
      this_01 = extraout_ECX;
LAB_00825d1f:
      if ((param_1 != (CRuntimeClass *)0x0) && (*(int *)(param_1 + 8) == 0xffff)) {
        FUN_00809b85();
        this_01 = extraout_ECX_00;
      }
      MapObject(this_01,(CObject *)0x0);
      operator>>(this,(ushort *)&local_8);
      if ((short)local_8 == 0x7fff) {
        operator>>(this,&local_10);
      }
      else {
        local_10 = ((uint)local_8 & 0x8000) << 0x10 | (uint)local_8 & 0x7fff;
      }
      if ((local_10 & 0x80000000) != 0) break;
      if (param_3 != (ulong *)0x0) {
        *param_3 = local_10;
        return (CRuntimeClass *)0x0;
      }
LAB_00825d8a:
      uVar7 = *(undefined4 *)(this + 0x14);
      uVar6 = 5;
    }
    if ((short)local_8 != -1) {
      uVar5 = local_10 & 0x7fffffff;
      if ((uVar5 == 0) || (*(int *)(*(int *)(this + 0x38) + 8) - 1U < uVar5)) goto LAB_00825d8a;
      local_8 = (void *)0x0;
      CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&local_8);
      if (local_8 == (void *)0x0) goto LAB_00825e22;
      piVar3 = (int *)FUN_0082573a(uVar5);
      if (*piVar3 == 2) goto LAB_00825d8a;
      this_00 = (CRuntimeClass *)FUN_0082575b(uVar5);
      local_c = (void *)0x0;
      if ((*(CMapPtrToPtr **)(this + 0x3c) == (CMapPtrToPtr *)0x0) ||
         (iVar4 = CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),this_00,&local_8),
         local_c = local_8, iVar4 == 0)) {
        local_c = (void *)(*(uint *)(this_00 + 8) & 0x7fffffff);
      }
LAB_00825eb8:
      if ((param_1 == (CRuntimeClass *)0x0) ||
         (iVar4 = CRuntimeClass::IsDerivedFrom(this_00,param_1), iVar4 != 0)) {
        if (param_2 == (uint *)0x0) {
          *(void **)(this + 0x10) = local_c;
        }
        else {
          *param_2 = (uint)local_c;
        }
        if (param_3 != (ulong *)0x0) {
          *param_3 = local_10;
        }
        return this_00;
      }
LAB_00825db4:
      uVar7 = *(undefined4 *)(this + 0x14);
      uVar6 = 6;
      goto LAB_00825d1a;
    }
    this_00 = CRuntimeClass::Load(this,(uint *)&local_c);
    if (this_00 == (CRuntimeClass *)0x0) goto LAB_00825db4;
    if ((void *)(*(uint *)(this_00 + 8) & 0x7fffffff) == local_c) {
LAB_00825df3:
      CheckCount(this);
      FUN_00826f8a(*(undefined4 *)(this + 0x34),this_00,1);
      local_14 = (void *)0x0;
      CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&local_14);
      if (local_14 == (void *)0x0) {
LAB_00825e22:
                    /* WARNING: Subroutine does not return */
        FUN_00809ba1();
      }
      local_8 = (void *)0x1;
      FUN_008258e2(*(undefined4 *)(this + 0x34),&local_8,1);
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
      goto LAB_00825eb8;
    }
    if ((*(uint *)(this_00 + 8) & 0x80000000) != 0) {
      EnsureSchemaMapExists
                (this,(CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> **)0x0);
      pvVar1 = local_c;
      ppvVar2 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x3c),this_00);
      *ppvVar2 = pvVar1;
      goto LAB_00825df3;
    }
    uVar7 = *(undefined4 *)(this + 0x14);
    uVar6 = 7;
  } while( true );
}



/* ===== 825ef6  Serialize  size=66 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual void __thiscall CArray<int,int const &>::Serialize(class CArchive &)
    public: virtual void __thiscall CArray<struct HWND__ *,struct HWND__ *>::Serialize(class
   CArchive &)
    public: virtual void __thiscall CArray<enum CArchive::LoadArrayObjType,enum
   CArchive::LoadArrayObjType const &>::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall
Serialize(CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *param_1,
         CArchive *param_2)

{
  ulong uVar1;
  
  if ((~*(uint *)(param_2 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_2);
    CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::SetSize(param_1,uVar1,-1);
  }
  else {
    CArchive::WriteCount(param_2,*(ulong *)(param_1 + 8));
  }
  SerializeElements<HWND__*>(param_2,*(HWND__ ***)(param_1 + 4),*(int *)(param_1 + 8));
  return;
}



/* ===== 825f38  WriteObject  size=156 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::WriteObject(class CObject const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::WriteObject(CArchive *this,CObject *param_1)

{
  void *pvVar1;
  void **ppvVar2;
  CRuntimeClass *pCVar3;
  CArchive *extraout_ECX;
  CArchive *this_00;
  
  this_00 = this;
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
    FUN_00822583(2,*(undefined4 *)(this + 0x14));
    this_00 = extraout_ECX;
  }
  MapObject(this_00,(CObject *)0x0);
  if (param_1 == (CObject *)0x0) {
    operator<<(this,0);
  }
  else {
    ppvVar2 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x38),param_1);
    pvVar1 = *ppvVar2;
    if (pvVar1 == (void *)0x0) {
      pCVar3 = (CRuntimeClass *)(*(code *)**(undefined4 **)param_1)();
      WriteClass(this,pCVar3);
      CheckCount(this);
      ppvVar2 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x38),param_1);
      *ppvVar2 = *(void **)(this + 0x34);
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
      (**(code **)(*(int *)param_1 + 8))(this);
    }
    else if (pvVar1 < (void *)0x7fff) {
      operator<<(this,(ushort)pvVar1);
    }
    else {
      operator<<(this,0x7fff);
      operator<<(this,(ulong)pvVar1);
    }
  }
  return;
}



/* ===== 825fd4  ReadObject  size=322 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: class CObject * __thiscall CArchive::ReadObject(struct CRuntimeClass const *)
   
   Library: Visual Studio 2008 Release */

CObject * __thiscall CArchive::ReadObject(CArchive *this,CRuntimeClass *param_1)

{
  ulong uVar1;
  CRuntimeClass *this_00;
  int iVar2;
  int *piVar3;
  CObject *pCVar4;
  CArchive *extraout_ECX;
  CArchive *this_01;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_20;
  ulong local_1c;
  CObject *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x825fe0;
  this_01 = this;
  if (((byte)this[0x18] & 1) != 0) goto LAB_00825ff2;
  uVar6 = *(undefined4 *)(this + 0x14);
  uVar5 = 4;
LAB_00825fed:
  do {
    FUN_00822583(uVar5,uVar6);
    this_01 = extraout_ECX;
LAB_00825ff2:
    this_00 = ReadClass(this_01,param_1,&local_20,&local_1c);
    uVar1 = local_1c;
    local_18[0] = (CObject *)0x0;
    if (this_00 != (CRuntimeClass *)0x0) {
      local_8 = 0;
      pCVar4 = CRuntimeClass::CreateObject(this_00);
      local_18[0] = pCVar4;
      if (pCVar4 == (CObject *)0x0) {
        FUN_00809b69();
      }
      CheckCount(this);
      FUN_00826f8a(*(undefined4 *)(this + 0x34),pCVar4,1);
      param_1 = (CRuntimeClass *)0x0;
      CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&param_1);
      if (param_1 != (CRuntimeClass *)0x0) {
        local_1c = 2;
        FUN_008258e2(*(undefined4 *)(this + 0x34),&local_1c,1);
        uVar6 = *(undefined4 *)(this + 0x10);
        *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
        *(uint *)(this + 0x10) = local_20;
        (**(code **)(*(int *)pCVar4 + 8))(this);
        *(undefined4 *)(this + 0x10) = uVar6;
        return pCVar4;
      }
LAB_00826040:
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
    if (*(int *)(*(int *)(this + 0x38) + 8) - 1U < local_1c) {
LAB_0082601d:
      uVar6 = *(undefined4 *)(this + 0x14);
      uVar5 = 5;
      goto LAB_00825fed;
    }
    local_18[0] = (CObject *)0x0;
    iVar2 = CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,local_18);
    if (iVar2 != 0) {
      if (local_18[0] == (CObject *)0x0) goto LAB_00826040;
      if ((uVar1 <= *(int *)(local_18[0] + 8) - 1U) &&
         (piVar3 = (int *)FUN_0082573a(uVar1), *piVar3 == 1)) goto LAB_0082601d;
    }
    pCVar4 = (CObject *)FUN_0082575b(uVar1);
    if (pCVar4 == (CObject *)0x0) {
      return (CObject *)0x0;
    }
    if (param_1 == (CRuntimeClass *)0x0) {
      return pCVar4;
    }
    iVar2 = CObject::IsKindOf(pCVar4,param_1);
    if (iVar2 != 0) {
      return pCVar4;
    }
    uVar6 = *(undefined4 *)(this + 0x14);
    uVar5 = 6;
  } while( true );
}



/* ===== 82612e  Lookup  size=52 ===== */

/* Library Function - Single Match
    public: int __thiscall CTypeLibCache::Lookup(unsigned long,struct ITypeLib * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CTypeLibCache::Lookup(CTypeLibCache *this,ulong param_1,ITypeLib **param_2)

{
  int iVar1;
  
  if ((*(ulong *)(this + 4) == 0xffffffff) || (*(ulong *)(this + 4) != param_1)) {
    *param_2 = (ITypeLib *)0x0;
    iVar1 = 0;
  }
  else {
    *param_2 = *(ITypeLib **)(this + 8);
    (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8));
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 826162  Cache  size=70 ===== */

/* Library Function - Single Match
    public: void __thiscall CTypeLibCache::Cache(unsigned long,struct ITypeLib *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CTypeLibCache::Cache(CTypeLibCache *this,ulong param_1,ITypeLib *param_2)

{
  if (param_2 != (ITypeLib *)0x0) {
    *(ulong *)(this + 4) = param_1;
    *(undefined4 *)(this + 0xc) = DAT_002fedf8;
    *(undefined4 *)(this + 0x10) = DAT_002fedfc;
    *(undefined4 *)(this + 0x14) = DAT_002fee00;
    *(undefined4 *)(this + 0x18) = DAT_002fee04;
    _AfxRelease((IUnknown **)(this + 0x1c));
    _AfxRelease((IUnknown **)(this + 8));
    *(ITypeLib **)(this + 8) = param_2;
    (**(code **)(*(int *)param_2 + 4))(param_2);
  }
  return;
}



/* ===== 8261a8  CacheTypeInfo  size=57 ===== */

/* Library Function - Single Match
    public: void __thiscall CTypeLibCache::CacheTypeInfo(unsigned long,struct _GUID const &,struct
   ITypeInfo *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall
CTypeLibCache::CacheTypeInfo(CTypeLibCache *this,ulong param_1,_GUID *param_2,ITypeInfo *param_3)

{
  if ((param_3 != (ITypeInfo *)0x0) && (*(ulong *)(this + 4) == param_1)) {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 0xc);
    _AfxRelease((IUnknown **)(this + 0x1c));
    *(ITypeInfo **)(this + 0x1c) = param_3;
    (**(code **)(*(int *)param_3 + 4))(param_3);
  }
  return;
}



/* ===== 8261e1  LookupTypeInfo  size=80 ===== */

/* Library Function - Single Match
    public: int __thiscall CTypeLibCache::LookupTypeInfo(unsigned long,struct _GUID const &,struct
   ITypeInfo * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall
CTypeLibCache::LookupTypeInfo(CTypeLibCache *this,ulong param_1,_GUID *param_2,ITypeInfo **param_3)

{
  int iVar1;
  
  if ((((*(ulong *)(this + 4) != 0xffffffff) && (*(ulong *)(this + 4) == param_1)) &&
      (*(int *)(this + 0x1c) != 0)) && (iVar1 = FUN_008034b0(this + 0xc,param_2), iVar1 != 0)) {
    *param_3 = *(ITypeInfo **)(this + 0x1c);
    (**(code **)(**(int **)(this + 0x1c) + 4))(*(int **)(this + 0x1c));
    return 1;
  }
  *param_3 = (ITypeInfo *)0x0;
  return 0;
}



/* ===== 826231  FUN_00826231  size=367 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */

void __thiscall FUN_00826231(int *param_1,ulong param_2,_GUID *param_3,ITypeInfo **param_4)

{
  CTypeLibCache *this;
  int iVar1;
  undefined4 local_234;
  int local_230;
  undefined4 local_22c;
  ITypeLib *local_220;
  undefined1 local_21c [532];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x224;
  local_8 = 0x826240;
  FUN_00823725(0xd);
  this = (CTypeLibCache *)(**(code **)(*param_1 + 0x20))();
  local_220 = (ITypeLib *)0x0;
  iVar1 = CTypeLibCache::LookupTypeInfo(this,param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = CTypeLibCache::Lookup(this,param_2,&local_220);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_220);
      if (iVar1 < 0) {
        FUN_0080b23f(param_1[7]);
        local_8 = 0;
        iVar1 = FUN_0080b1f3();
        func_0x00ce26df(*(undefined4 *)(iVar1 + 8),local_21c,0x104);
        FUN_007f87d0(local_21c);
        iVar1 = func_0x00d062b7(local_22c,&local_220);
        if (iVar1 < 0) {
          local_220 = (ITypeLib *)0x0;
        }
        FUN_007f49b0();
        local_8 = 0xffffffff;
        if (local_230 != 0) {
          FUN_0080a927(0,local_234);
        }
      }
      CTypeLibCache::Cache(this,param_2,local_220);
    }
    if (local_220 != (ITypeLib *)0x0) {
      (**(code **)(*(int *)local_220 + 0x18))(local_220,param_3,param_4);
      (**(code **)(*(int *)local_220 + 8))(local_220);
      CTypeLibCache::CacheTypeInfo(this,param_2,param_3,*param_4);
    }
  }
  AfxUnlockGlobals(0xd);
  FUN_0082bc31();
  return;
}



/* ===== 8263a0  FUN_008263a0  size=63 ===== */

void FUN_008263a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = func_0x00ce49b1(param_2);
    uVar2 = FUN_0080be05(iVar1);
    FUN_007fae10(uVar2,iVar1 * 2,param_2,iVar1 * 2);
    FUN_007fabf0(iVar1);
  }
  return;
}



/* ===== 8263df  FUN_008263df  size=17 ===== */

void FUN_008263df(code *param_1,int param_2,int param_3)

{
  undefined4 unaff_retaddr;
  
  *(undefined4 *)(param_2 + param_3) = unaff_retaddr;
  *(undefined4 *)((param_2 + param_3) - param_3) = 0x8263ef;
  (*param_1)();
  return;
}



/* ===== 8263f0  ~CEnumArray  size=71 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CEnumArray::~CEnumArray(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CEnumArray::~CEnumArray(CEnumArray *this)

{
  *(undefined **)this = &DAT_002fc814;
  if (*(int *)(this + 0x24) != 0) {
    FUN_0081fc1e();
  }
  if (*(int *)(this + 0x34) != 0) {
    FUN_008097be(*(undefined4 *)(this + 0x28));
  }
  func_0x008118d0();
  return;
}



/* ===== 826454  FUN_00826454  size=20 ===== */

void FUN_00826454(void)

{
  FUN_0081fc03();
  return;
}



/* ===== 826468  FUN_00826468  size=20 ===== */

void FUN_00826468(int param_1)

{
  CCmdTarget::ExternalRelease((CCmdTarget *)(param_1 + -0x38));
  return;
}



/* ===== 82647c  QueryInterface  size=26 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CEnumArray::XEnumVOID::QueryInterface(struct _GUID const &,void *
   *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long CEnumArray::XEnumVOID::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::ExternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0x38),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 826496  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CEnumArray::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CEnumArray::_scalar_deleting_destructor_(CEnumArray *this,uint param_1)

{
  ~CEnumArray(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 8264b7  OnNext  size=56 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CEnumArray::OnNext(void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CEnumArray::OnNext(CEnumArray *this,void *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(this + 0x2c);
  uVar1 = *(uint *)(this + 0x30);
  if (uVar2 < uVar1) {
    iVar3 = *(int *)(this + 0x20);
    FUN_007fae10(param_1,iVar3,iVar3 * uVar2 + *(int *)(this + 0x28),iVar3);
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
  }
  return (uint)(uVar2 < uVar1);
}



/* ===== 826605  Reset  size=55 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CEnumArray::XEnumVOID::Reset(void)
   
   Library: Visual Studio 2008 Release */

long CEnumArray::XEnumVOID::Reset(void)

{
  int in_ECX;
  int in_stack_00000004;
  
  FUN_0080b23f(*(undefined4 *)(in_stack_00000004 + -0x1c));
  (**(code **)(*(int *)(in_stack_00000004 + -0x38) + 0x58))();
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return 0;
}



/* ===== 8266c9  CEnumArray  size=65 ===== */

/* Library Function - Single Match
    public: __thiscall CEnumArray::CEnumArray(unsigned int,void const *,unsigned int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

CEnumArray * __thiscall
CEnumArray::CEnumArray(CEnumArray *this,uint param_1,void *param_2,uint param_3,int param_4)

{
  func_0x008118a8();
  *(undefined **)this = &DAT_002fc814;
  *(undefined **)(this + 0x38) = &DAT_002fc878;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(uint *)(this + 0x20) = param_1;
  *(uint *)(this + 0x30) = param_3;
  *(void **)(this + 0x28) = param_2;
  *(int *)(this + 0x34) = param_4;
  return this;
}



/* ===== 826766  FUN_00826766  size=16 ===== */

void __fastcall FUN_00826766(undefined4 *param_1)

{
  *param_1 = &DAT_002fc8a4;
  FUN_008097be(param_1[1]);
  return;
}



/* ===== 826776  SetSize  size=274 ===== */

/* Library Function - Single Match
    public: void __thiscall CByteArray::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CByteArray::SetSize(CByteArray *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1;
  iVar4 = 0;
  if (param_1 < 0) goto LAB_00826789;
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    FUN_008097be(*(undefined4 *)(this + 4));
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
LAB_0082687e:
    *(int *)(this + 4) = iVar4;
  }
  else {
    if (*(int *)(this + 4) == 0) {
      _Dst = (void *)FUN_0080978f(param_1);
      *(void **)(this + 4) = _Dst;
      _memset(_Dst,0,param_1);
      *(int *)(this + 0xc) = param_1;
    }
    else {
      iVar4 = *(int *)(this + 0xc);
      if (iVar4 < param_1) {
        iVar3 = *(int *)(this + 0x10);
        if (iVar3 == 0) {
          iVar3 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar3 < 4) {
LAB_00826827:
            iVar3 = 4;
          }
          else if (iVar3 < 0x401) {
            if (iVar3 < 4) goto LAB_00826827;
          }
          else {
            iVar3 = 0x400;
          }
        }
        iVar2 = iVar3 + iVar4;
        if (iVar3 + iVar4 <= param_1) {
          iVar2 = param_1;
        }
        param_1 = iVar2;
        if (param_1 < iVar4) {
LAB_00826789:
                    /* WARNING: Subroutine does not return */
          FUN_00809ba1();
        }
        iVar4 = FUN_0080978f(param_1);
        FUN_007fae10(iVar4,param_1,*(undefined4 *)(this + 4),*(undefined4 *)(this + 8));
        _memset((void *)(*(int *)(this + 8) + iVar4),0,iVar1 - *(int *)(this + 8));
        FUN_008097be(*(undefined4 *)(this + 4));
        *(int *)(this + 8) = iVar1;
        *(int *)(this + 0xc) = param_1;
        goto LAB_0082687e;
      }
      iVar1 = *(int *)(this + 8);
      if (iVar1 < param_1) {
        _memset((void *)(iVar1 + *(int *)(this + 4)),0,param_1 - iVar1);
      }
    }
    *(int *)(this + 8) = param_1;
  }
  return;
}



/* ===== 826888  Serialize  size=128 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CByteArray::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall CByteArray::Serialize(CByteArray *this,CArchive *param_1)

{
  ulong uVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_1);
    SetSize(this,uVar1,-1);
    pvVar2 = *(void **)(this + 4);
    for (uVar4 = *(uint *)(this + 8); uVar4 != 0; uVar4 = uVar4 - uVar3) {
      uVar3 = 0x7fffffff;
      if (uVar4 < 0x7fffffff) {
        uVar3 = uVar4;
      }
      CArchive::EnsureRead(param_1,pvVar2,uVar3);
      pvVar2 = (void *)((int)pvVar2 + uVar3);
    }
  }
  else {
    CArchive::WriteCount(param_1,*(ulong *)(this + 8));
    pvVar2 = *(void **)(this + 4);
    for (uVar4 = *(uint *)(this + 8); uVar4 != 0; uVar4 = uVar4 - uVar3) {
      uVar3 = 0x7fffffff;
      if (uVar4 < 0x7fffffff) {
        uVar3 = uVar4;
      }
      CArchive::Write(param_1,pvVar2,uVar3);
      pvVar2 = (void *)((int)pvVar2 + uVar3);
    }
  }
  return;
}



/* ===== 82691e  FUN_0082691e  size=33 ===== */

undefined4 __thiscall FUN_0082691e(undefined4 param_1,byte param_2)

{
  FUN_00826766();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 82693f  CFixedAllocNoSync  size=46 ===== */

/* Library Function - Single Match
    public: __thiscall CFixedAllocNoSync::CFixedAllocNoSync(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CFixedAllocNoSync::CFixedAllocNoSync(CFixedAllocNoSync *this,uint param_1,uint param_2)

{
  if (param_1 < 4) {
    param_1 = 4;
  }
  if (param_2 < 2) {
    param_2 = 0x40;
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(uint *)this = param_1;
  *(uint *)(this + 4) = param_2;
  return;
}



/* ===== 82696d  FreeAll  size=23 ===== */

/* Library Function - Single Match
    public: void __thiscall CFixedAllocNoSync::FreeAll(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CFixedAllocNoSync::FreeAll(CFixedAllocNoSync *this)

{
  CPlex::FreeDataChain(*(CPlex **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}



/* ===== 826984  FreeAll  size=5 ===== */

void __thiscall CFixedAllocNoSync::FreeAll(CFixedAllocNoSync *this)

{
  CPlex::FreeDataChain(*(CPlex **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}



/* ===== 826989  Alloc  size=66 ===== */

/* Library Function - Single Match
    public: void * __thiscall CFixedAllocNoSync::Alloc(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CFixedAllocNoSync::Alloc(CFixedAllocNoSync *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(this + 0xc) == 0) {
    iVar1 = FUN_008252ed(this + 8,*(undefined4 *)(this + 4),*(undefined4 *)this);
    iVar3 = *(int *)(this + 4) + -1;
    puVar2 = (undefined4 *)(iVar1 + 4 + *(int *)this * iVar3);
    for (; -1 < iVar3; iVar3 = iVar3 + -1) {
      *puVar2 = *(undefined4 *)(this + 0xc);
      *(undefined4 **)(this + 0xc) = puVar2;
      puVar2 = (undefined4 *)((int)puVar2 - *(int *)this);
    }
  }
  puVar2 = *(undefined4 **)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *puVar2;
  return puVar2;
}



/* ===== 8269cb  AfxOleUnlockAllControls  size=59 ===== */

/* Library Function - Single Match
    void __stdcall AfxOleUnlockAllControls(void)
   
   Library: Visual Studio 2008 Release */

void AfxOleUnlockAllControls(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_0080b1f3();
  FUN_00823725(0xb);
  while (puVar1 = *(undefined4 **)(iVar2 + 0x40), puVar1 != (undefined4 *)0x0) {
    CSimpleList::Remove((CSimpleList *)(iVar2 + 0x40),puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  AfxUnlockGlobals(0xb);
  return;
}



/* ===== 826a06  FUN_00826a06  size=35 ===== */

void __fastcall FUN_00826a06(int param_1)

{
  if (*(char *)(param_1 + 0x4a) != '\0') {
    if (*(int *)(param_1 + 0x24) != 0) {
      func_0x00ce7033(*(int *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    *(undefined1 *)(param_1 + 0x4a) = 0;
  }
  return;
}



/* ===== 826a29  RevokeAll  size=44 ===== */

/* Library Function - Single Match
    public: static void __stdcall COleObjectFactory::RevokeAll(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void COleObjectFactory::RevokeAll(void)

{
  int iVar1;
  
  iVar1 = FUN_0080b1f3();
  FUN_00823725(0);
  for (iVar1 = *(int *)(iVar1 + 0x24); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    FUN_00826a06();
  }
  AfxUnlockGlobals(0);
  return;
}



/* ===== 826a81  FUN_00826a81  size=72 ===== */

undefined4 FUN_00826a81(void)

{
  CNoTrackObject *pCVar1;
  IUnknown *pIVar2;
  int iVar3;
  
  pCVar1 = CProcessLocalObject::GetData
                     ((CProcessLocalObject *)&DAT_003484b4,(_func_CNoTrackObject_ptr *)&DAT_002c3655
                     );
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*(CCmdTarget **)(pCVar1 + 8) != (CCmdTarget *)0x0) {
    pIVar2 = CCmdTarget::GetInterface(*(CCmdTarget **)(pCVar1 + 8),&DAT_002feeb8);
    iVar3 = func_0x00cdaef6(pIVar2);
    if (iVar3 == 0) {
      return *(undefined4 *)(pCVar1 + 8);
    }
    *(undefined4 *)(pCVar1 + 8) = 0;
  }
  return 0;
}



/* ===== 826ac9  FUN_00826ac9  size=15 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00826ac9(void)

{
  int iVar1;
  
  iVar1 = FUN_00826a81();
  if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* ===== 826b08  FUN_00826b08  size=27 ===== */

void __fastcall FUN_00826b08(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x00d086f1(0,0);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}



/* ===== 826b23  FUN_00826b23  size=15 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00826b23(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 826b6b  FUN_00826b6b  size=88 ===== */

undefined4 FUN_00826b6b(void)

{
  int iVar1;
  uint uVar2;
  undefined1 local_20 [4];
  int local_1c;
  uint local_14;
  
  uVar2 = 0;
  while ((iVar1 = func_0x00cfbc24(local_20,0,*(undefined4 *)((int)&DAT_002fce40 + uVar2),
                                  *(undefined4 *)((int)&DAT_002fce40 + uVar2),2), iVar1 == 0 ||
         (((local_1c == 0x100 || (local_1c == 0x104)) && ((local_14 >> 0x10 & 0x4000) != 0))))) {
    uVar2 = uVar2 + 4;
    if (0x3b < uVar2) {
      return 0;
    }
  }
  return 1;
}



/* ===== 826bc9  FUN_00826bc9  size=20 ===== */

void FUN_00826bc9(void)

{
  FUN_0081fc03();
  return;
}



/* ===== 826bdd  FUN_00826bdd  size=20 ===== */

void FUN_00826bdd(int param_1)

{
  CCmdTarget::ExternalRelease((CCmdTarget *)(param_1 + -0x40));
  return;
}



/* ===== 826bf1  QueryInterface  size=26 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleMessageFilter::XMessageFilter::QueryInterface(struct _GUID
   const &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleMessageFilter::XMessageFilter::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::ExternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0x40),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 826c0b  FUN_00826c0b  size=96 ===== */

undefined4 FUN_00826c0b(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [28];
  
  if (*(int *)(param_1 + -0x1c) == 0) {
    if (((param_2 == 1) || (param_2 == 4)) &&
       (iVar1 = func_0x00cd8751(local_20,0,0x36a,0x36a,0), iVar1 == 0)) {
      uVar2 = func_0x00d16950(0x36a,0,0);
      func_0x00d3fbb8(uVar2);
    }
  }
  else if ((param_2 == 1) || (param_2 == 4)) {
    return *(undefined4 *)(param_1 + -8);
  }
  return 0;
}



/* ===== 826c6b  FUN_00826c6b  size=24 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00826c6b(undefined4 *param_1)

{
  *param_1 = &DAT_002fce8c;
  FUN_00826b08();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 826d5a  RetryRejectedCall  size=129 ===== */

/* Library Function - Single Match
    public: virtual unsigned long __stdcall
   COleMessageFilter::XMessageFilter::RetryRejectedCall(struct HTASK__ *,unsigned long,unsigned
   long)
   
   Library: Visual Studio 2008 Release */

ulong COleMessageFilter::XMessageFilter::RetryRejectedCall
                (HTASK__ *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  int in_ECX;
  int in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0x24));
  if (in_stack_00000010 == 1) {
LAB_00826d7c:
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    uVar1 = 0xffffffff;
  }
  else {
    if (param_3 <= *(uint *)(param_1 + -0xc)) {
LAB_00826d97:
      if (in_ECX != 0) {
        FUN_0080a927(0,in_ECX);
      }
      return 0;
    }
    if (*(int *)(param_1 + -0x18) != 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + -0x40) + 0x60))(param_2);
      if (iVar2 == -1) goto LAB_00826d7c;
      if (iVar2 == 2) goto LAB_00826d97;
    }
    uVar1 = *(ulong *)(param_1 + -0xc);
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  return uVar1;
}



/* ===== 826ddb  FUN_00826ddb  size=145 ===== */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_00826ddb(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 local_28 [28];
  undefined4 local_c;
  int local_8;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0x24));
  if (*(uint *)(param_1 + -4) < param_3) {
    if (*(int *)(param_1 + -0x10) != 0) goto LAB_00826e6a;
    iVar1 = (**(code **)(*(int *)(param_1 + -0x40) + 0x5c))(local_28);
    if ((iVar1 != 0) && (*(int *)(param_1 + -0x14) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (*(int *)(param_1 + -0x10) == 0) {
    iVar1 = func_0x00d0ad77(local_28,0,0,0,2);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + -0x40) + 0x58))(local_28);
    }
    if (local_8 != 0) {
      FUN_0080a927(0,local_c);
    }
    return 1;
  }
LAB_00826e6a:
  if (local_8 != 0) {
    FUN_0080a927(0,local_c);
  }
  return 2;
}



/* ===== 826eb2  FUN_00826eb2  size=33 ===== */

undefined4 __thiscall FUN_00826eb2(undefined4 param_1,byte param_2)

{
  FUN_00826c6b();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 826f17  FUN_00826f17  size=39 ===== */

undefined4 * __thiscall FUN_00826f17(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002fcf14;
  FUN_0080b2b5();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 826f3e  CCommonDialog  size=31 ===== */

/* Library Function - Single Match
    public: __thiscall CCommonDialog::CCommonDialog(class CWnd *)
   
   Library: Visual Studio 2008 Release */

CCommonDialog * __thiscall CCommonDialog::CCommonDialog(CCommonDialog *this,CWnd *param_1)

{
  FUN_0080b345(0,param_1);
  *(undefined **)this = &DAT_002fcf14;
  return this;
}



/* ===== 826f63  CPtrArray  size=23 ===== */

/* Library Function - Single Match
    public: __thiscall CPtrArray::CPtrArray(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CPtrArray::CPtrArray(CPtrArray *this)

{
  *(undefined **)this = &DAT_002fd0a4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* ===== 826f7a  FUN_00826f7a  size=16 ===== */

void __fastcall FUN_00826f7a(undefined4 *param_1)

{
  *param_1 = &DAT_002fd0a4;
  FUN_008097be(param_1[1]);
  return;
}



/* ===== 826f8a  FUN_00826f8a  size=165 ===== */

void __thiscall FUN_00826f8a(CPtrArray *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if ((-1 < param_2) && (0 < param_4)) {
    if (param_2 < *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 8);
      CPtrArray::SetSize(param_1,iVar1 + param_4,-1);
      FUN_007fab40(*(int *)(param_1 + 4) + (param_2 + param_4) * 4,
                   ((*(int *)(param_1 + 8) - param_2) - param_4) * 4,
                   *(int *)(param_1 + 4) + param_2 * 4,(iVar1 - param_2) * 4);
      _memset((void *)(*(int *)(param_1 + 4) + param_2 * 4),0,param_4 << 2);
    }
    else {
      CPtrArray::SetSize(param_1,param_2 + param_4,-1);
    }
    param_2 = param_2 << 2;
    do {
      param_4 = param_4 + -1;
      *(undefined4 *)(param_2 + *(int *)(param_1 + 4)) = param_3;
      param_2 = param_2 + 4;
    } while (param_4 != 0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 827030  FUN_00827030  size=33 ===== */

undefined4 __thiscall FUN_00827030(undefined4 param_1,byte param_2)

{
  FUN_00826f7a();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 82705a  FUN_0082705a  size=33 ===== */

undefined4 * __thiscall FUN_0082705a(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002fd0b4;
  if ((param_2 & 1) != 0) {
    FUN_0081a715(param_1);
  }
  return param_1;
}



/* ===== 82707b  AfxOleHookProc  size=77 ===== */

/* Library Function - Single Match
    unsigned int __stdcall AfxOleHookProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio */

uint AfxOleHookProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  
  if (param_2 == 0x110) {
    uVar1 = FUN_0080b277(param_1,0x110,param_3,param_4);
  }
  else if ((param_2 == 0x111) && ((short)param_3 == 99)) {
    (*DAT_002f9580)(param_1,0x111,0xe146,0);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 8270c8  MapResult  size=35 ===== */

/* Library Function - Single Match
    public: int __thiscall COleDialog::MapResult(unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall COleDialog::MapResult(COleDialog *this,uint param_1)

{
  int iVar1;
  
  *(uint *)(this + 0x74) = param_1;
  iVar1 = 1;
  if (param_1 != 1) {
    iVar1 = ((param_1 != 2) - 1 & 3) - 1;
  }
  return iVar1;
}



/* ===== 8270f1  COleDialog  size=27 ===== */

/* Library Function - Single Match
    public: __thiscall COleDialog::COleDialog(class CWnd *)
   
   Library: Visual Studio 2008 Release */

COleDialog * __thiscall COleDialog::COleDialog(COleDialog *this,CWnd *param_1)

{
  CCommonDialog::CCommonDialog((CCommonDialog *)this,param_1);
  *(undefined4 *)(this + 0x74) = 0xffffffff;
  return this;
}



/* ===== 82710c  COleBusyDialog  size=90 ===== */

/* Library Function - Single Match
    public: __thiscall COleBusyDialog::COleBusyDialog(struct HTASK__ *,int,unsigned long,class CWnd
   *)
   
   Library: Visual Studio 2008 Release */

COleBusyDialog * __thiscall
COleBusyDialog::COleBusyDialog
          (COleBusyDialog *this,HTASK__ *param_1,int param_2,ulong param_3,CWnd *param_4)

{
  COleDialog::COleDialog((COleDialog *)this,param_4);
  *(undefined **)this = &DAT_002fd114;
  _memset(this + 0x78,0,0x2c);
  *(undefined4 *)(this + 0x78) = 0x2c;
  *(ulong *)(this + 0x7c) = param_3;
  if (param_2 != 0) {
    *(ulong *)(this + 0x7c) = param_3 | 8;
  }
  *(HTASK__ **)(this + 0x9c) = param_1;
  *(undefined **)(this + 0x88) = &DAT_002c3c7b;
  return this;
}



/* ===== 827171  FUN_00827171  size=149 ===== */

undefined4 __fastcall FUN_00827171(COleDialog *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  COleDialog *local_8;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
  }
  local_8 = param_1;
  uVar1 = FUN_0081293e(uVar1,&local_8);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  FUN_008102e9(param_1);
  uVar2 = thunk_EXT_FUN_00d3c51b(param_1 + 0x78);
  FUN_0080e759();
  FUN_0080e729();
  if (local_8 != (COleDialog *)0x0) {
    func_0x00cda142(local_8,1);
  }
  iVar3 = 2;
  if (uVar2 != 2) {
    if (uVar2 == 0x75) {
      *(undefined4 *)(param_1 + 0xa4) = 1;
    }
    else {
      if (uVar2 != 0x76) {
        if (uVar2 == 0x77) {
          *(undefined4 *)(param_1 + 0xa4) = 3;
          return 1;
        }
        iVar3 = COleDialog::MapResult(param_1,uVar2);
      }
      *(int *)(param_1 + 0xa4) = iVar3;
    }
    return 1;
  }
  return 2;
}



/* ===== 82720c  operator<<  size=23 ===== */

/* Library Function - Single Match
    class CArchive & __stdcall operator<<(class CArchive &,class CObject const *)
   
   Library: Visual Studio 2008 Release */

CArchive * operator<<(CArchive *param_1,CObject *param_2)

{
  CArchive::WriteObject(param_1,param_2);
  return param_1;
}



/* ===== 827223  operator>>  size=27 ===== */

/* Library Function - Single Match
    class CArchive & __stdcall operator>>(class CArchive &,class CObject * &)
   
   Library: Visual Studio 2008 Release */

CArchive * operator>>(CArchive *param_1,CObject **param_2)

{
  CObject *pCVar1;
  
  pCVar1 = CArchive::ReadObject(param_1,(CRuntimeClass *)0x0);
  *param_2 = pCVar1;
  return param_1;
}



/* ===== 827255  FUN_00827255  size=16 ===== */

void __fastcall FUN_00827255(undefined4 *param_1)

{
  *param_1 = &DAT_002fd288;
  FUN_008097be(param_1[1]);
  return;
}



/* ===== 827265  SetSize  size=294 ===== */

/* Library Function - Single Match
    public: void __thiscall CPtrArray::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CPtrArray::SetSize(CPtrArray *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1;
  iVar4 = 0;
  if (param_1 < 0) goto LAB_00827278;
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    FUN_008097be(*(undefined4 *)(this + 4));
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
LAB_00827381:
    *(int *)(this + 4) = iVar4;
  }
  else {
    if (*(int *)(this + 4) == 0) {
      _Dst = (void *)FUN_0080978f(param_1 << 2);
      *(void **)(this + 4) = _Dst;
      _memset(_Dst,0,param_1 << 2);
      *(int *)(this + 0xc) = param_1;
    }
    else {
      iVar4 = *(int *)(this + 0xc);
      if (iVar4 < param_1) {
        iVar3 = *(int *)(this + 0x10);
        if (iVar3 == 0) {
          iVar3 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar3 < 4) {
LAB_0082731b:
            iVar3 = 4;
          }
          else if (iVar3 < 0x401) {
            if (iVar3 < 4) goto LAB_0082731b;
          }
          else {
            iVar3 = 0x400;
          }
        }
        iVar2 = iVar3 + iVar4;
        if (iVar3 + iVar4 <= param_1) {
          iVar2 = param_1;
        }
        param_1 = iVar2;
        if (param_1 < iVar4) {
LAB_00827278:
                    /* WARNING: Subroutine does not return */
          FUN_00809ba1();
        }
        iVar4 = FUN_0080978f(param_1 << 2);
        FUN_007fae10(iVar4,param_1 << 2,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
        _memset((void *)(iVar4 + *(int *)(this + 8) * 4),0,(iVar1 - *(int *)(this + 8)) * 4);
        FUN_008097be(*(undefined4 *)(this + 4));
        *(int *)(this + 8) = iVar1;
        *(int *)(this + 0xc) = param_1;
        goto LAB_00827381;
      }
      iVar1 = *(int *)(this + 8);
      if (iVar1 < param_1) {
        _memset((void *)(*(int *)(this + 4) + iVar1 * 4),0,(param_1 - iVar1) * 4);
      }
    }
    *(int *)(this + 8) = param_1;
  }
  return;
}



/* ===== 82738b  Serialize  size=107 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CObArray::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall CObArray::Serialize(CObArray *this,CArchive *param_1)

{
  ulong uVar1;
  int iVar2;
  
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_1);
    CPtrArray::SetSize((CPtrArray *)this,uVar1,-1);
    iVar2 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        operator>>(param_1,(CObject **)(*(int *)(this + 4) + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 8));
    }
  }
  else {
    CArchive::WriteCount(param_1,*(ulong *)(this + 8));
    iVar2 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        operator<<(param_1,*(CObject **)(*(int *)(this + 4) + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 8));
    }
  }
  return;
}



/* ===== 82740c  FUN_0082740c  size=33 ===== */

undefined4 __thiscall FUN_0082740c(undefined4 param_1,byte param_2)

{
  FUN_00827255();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 827466  fast_error_exit  size=41 ===== */

/* Library Function - Single Match
    _fast_error_exit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __cdecl fast_error_exit(undefined4 param_1)

{
  if (DAT_003484dc == 1) {
    __FF_MSGBANNER();
  }
  FUN_0082d02f(param_1);
  FUN_0082a801(0xff);
  return;
}



/* ===== 827616  FUN_00827616  size=15 ===== */

void __fastcall FUN_00827616(int param_1)

{
  if (param_1 == DAT_003115e0) {
    return;
  }
  FUN_0082e0a1();
  return;
}



/* ===== 827625  __onexit_nolock  size=186 ===== */

/* Library Function - Single Match
    __onexit_nolock
   
   Library: Visual Studio 2008 Release */

undefined4 __onexit_nolock(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  puVar1 = (undefined4 *)FUN_0082da0e(DAT_00352d88);
  puVar2 = (undefined4 *)FUN_0082da0e(DAT_00352d84);
  if ((puVar2 < puVar1) || (iVar7 = (int)puVar2 - (int)puVar1, iVar7 + 4U < 4)) {
    return 0;
  }
  uVar3 = FUN_0082cf17(puVar1);
  if (uVar3 < iVar7 + 4U) {
    uVar4 = 0x800;
    if (uVar3 < 0x800) {
      uVar4 = uVar3;
    }
    if ((uVar4 + uVar3 < uVar3) || (iVar5 = FUN_0082e238(puVar1,uVar4 + uVar3), iVar5 == 0)) {
      if (uVar3 + 0x10 < uVar3) {
        return 0;
      }
      iVar5 = FUN_0082e238(puVar1,uVar3 + 0x10);
      if (iVar5 == 0) {
        return 0;
      }
    }
    puVar2 = (undefined4 *)(iVar5 + (iVar7 >> 2) * 4);
    DAT_00352d88 = FUN_0082d993(iVar5);
  }
  uVar6 = FUN_0082d993(param_1);
  *puVar2 = uVar6;
  DAT_00352d84 = FUN_0082d993(puVar2 + 1);
  return param_1;
}



/* ===== 827710  __onexit  size=54 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2008 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  
  FUN_0082a819();
  p_Var1 = (_onexit_t)__onexit_nolock(_Func);
  FUN_00827746();
  return p_Var1;
}



/* ===== 827746  FUN_00827746  size=6 ===== */

void FUN_00827746(void)

{
  FUN_0082a822();
  return;
}



/* ===== 82774c  _atexit  size=23 ===== */

/* Library Function - Single Match
    _atexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



/* ===== 827763  FUN_00827763  size=81 ===== */

/* WARNING: Removing unreachable block (ram,0x0082779a) */

void FUN_00827763(longlong *param_1)

{
  longlong lVar1;
  uint local_c;
  int local_8;
  
  func_0x00d2db35(&local_c);
  lVar1 = __aulldiv(local_c + 0x2ac18000,local_8 + -0x19db1df + (uint)(0xd53e7fff < local_c),
                    &DAT_00989680,0);
  if (0x793406fff < lVar1) {
    lVar1 = -1;
  }
  if (param_1 != (longlong *)0x0) {
    *param_1 = lVar1;
  }
  return;
}



/* ===== 8277b4  _memcpy_s  size=125 ===== */

/* Library Function - Single Match
    _memcpy_s
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  undefined4 *puVar2;
  
  if (_MaxCount == 0) {
LAB_008277c4:
    eVar1 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_008277cd:
      puVar2 = (undefined4 *)FUN_0082bcf7();
      eVar1 = 0x16;
      *puVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        FUN_0082e350(_Dst,_Src,_MaxCount);
        goto LAB_008277c4;
      }
      _memset(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_008277cd;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      puVar2 = (undefined4 *)FUN_0082bcf7();
      eVar1 = 0x22;
      *puVar2 = 0x22;
    }
    FUN_00827c62(0,0,0,0,0);
  }
  return eVar1;
}



/* ===== 827831  _memmove_s  size=93 ===== */

/* Library Function - Single Match
    _memmove_s
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

errno_t __cdecl _memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  undefined4 *puVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_00827888:
    eVar2 = 0;
  }
  else {
    if ((_Dst == (void *)0x0) || (_Src == (void *)0x0)) {
      puVar1 = (undefined4 *)FUN_0082bcf7();
      eVar2 = 0x16;
      *puVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        FUN_0082ad40(_Dst,_Src,_MaxCount);
        goto LAB_00827888;
      }
      puVar1 = (undefined4 *)FUN_0082bcf7();
      eVar2 = 0x22;
      *puVar1 = 0x22;
    }
    FUN_00827c62(0,0,0,0,0);
  }
  return eVar2;
}



/* ===== 82788e  ~type_info  size=16 ===== */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined **)this = &DAT_002fd334;
  _Type_info_dtor(this);
  return;
}



/* ===== 82789e  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 8278bf  operator==  size=32 ===== */

/* Library Function - Single Match
    public: bool __thiscall type_info::operator==(class type_info const &)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall type_info::operator==(type_info *this,type_info *param_1)

{
  int iVar1;
  
  iVar1 = _strcmp((char *)(param_1 + 9),(char *)(this + 9));
  return (bool)('\x01' - (iVar1 != 0));
}



/* ===== 8278f0  exception  size=83 ===== */

/* Library Function - Single Match
    public: __thiscall std::exception::exception(char const * const &)
   
   Library: Visual Studio 2008 Release */

exception * __thiscall std::exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  char *_Dst;
  
  *(undefined **)this = &DAT_002fd33c;
  if (*param_1 == (char *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    sVar1 = _strlen(*param_1);
    _Dst = _malloc(sVar1 + 1);
    *(char **)(this + 4) = _Dst;
    if (_Dst != (char *)0x0) {
      _strcpy_s(_Dst,sVar1 + 1,*param_1);
    }
  }
  *(undefined4 *)(this + 8) = 1;
  return this;
}



/* ===== 827943  exception  size=93 ===== */

/* Library Function - Single Match
    public: __thiscall std::exception::exception(class std::exception const &)
   
   Library: Visual Studio 2008 Release */

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  
  *(undefined **)this = &DAT_002fd33c;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(this + 8) = iVar1;
  pcVar3 = *(char **)(param_1 + 4);
  if (iVar1 == 0) {
    *(char **)(this + 4) = pcVar3;
  }
  else if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    sVar2 = _strlen(pcVar3);
    pcVar3 = _malloc(sVar2 + 1);
    *(char **)(this + 4) = pcVar3;
    if (pcVar3 != (char *)0x0) {
      _strcpy_s(pcVar3,sVar2 + 1,*(char **)(param_1 + 4));
    }
  }
  return this;
}



/* ===== 8279a0  ~exception  size=22 ===== */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined **)this = &DAT_002fd33c;
  if (*(int *)(this + 8) != 0) {
    FUN_00827a9d(*(undefined4 *)(this + 4));
  }
  return;
}



/* ===== 8279c3  FUN_008279c3  size=33 ===== */

exception * __thiscall FUN_008279c3(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 827a9d  FUN_00827a9d  size=133 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_00827a9d(int param_1)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  
  if (param_1 != 0) {
    if (DAT_00352c60 == 3) {
      FUN_0082e9c7(4);
      iVar1 = ___sbh_find_block(param_1);
      if (iVar1 != 0) {
        FUN_0082ea2a(iVar1,param_1);
      }
      FUN_00827af3();
      if (iVar1 != 0) {
        return;
      }
    }
    iVar1 = func_0x00cd910b(DAT_00348a5c,0,param_1);
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_0082bcf7();
      uVar3 = (*DAT_002f9428)();
      iVar1 = __get_errno_from_oserr(uVar3);
      *piVar2 = iVar1;
    }
  }
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return;
}



/* ===== 827af3  FUN_00827af3  size=9 ===== */

void FUN_00827af3(void)

{
  FUN_0082e8ed(4);
  return;
}



/* ===== 827b2b  FUN_00827b2b  size=15 ===== */

void FUN_00827b2b(undefined4 param_1)

{
  DAT_003484e0 = param_1;
  return;
}



/* ===== 827b3a  FUN_00827b3a  size=296 ===== */

void FUN_00827b3a(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_32c;
  undefined4 local_328 [19];
  undefined4 *local_2dc;
  undefined4 *local_2d8;
  undefined4 local_2d4 [39];
  
  local_32c = 0;
  _memset(local_328,0,0x4c);
  local_2dc = &local_32c;
  local_2d8 = local_2d4;
  local_2d4[0] = 0x10001;
  local_32c = 0xc0000417;
  local_328[0] = 1;
  iVar1 = func_0x00cc0094();
  func_0x00d618c5();
  iVar2 = func_0x00cfc190();
  if ((iVar2 == 0) && (iVar1 == 0)) {
    FUN_0082f4be();
  }
  uVar3 = func_0x00cd4fef();
  func_0x00d0a650(uVar3);
  FUN_00827616();
  return;
}



/* ===== 827c62  FUN_00827c62  size=38 ===== */

void FUN_00827c62(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_0082da0e(DAT_003484e0);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00827c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_0082f4be(2);
  FUN_00827b3a();
  return;
}



/* ===== 827c98  _wcscpy_s  size=111 ===== */

/* Library Function - Single Match
    _wcscpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  errno_t eVar4;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    pwVar3 = _Dst;
    if (_Src != (wchar_t *)0x0) {
      do {
        wVar1 = *_Src;
        *pwVar3 = wVar1;
        _Src = _Src + 1;
        if (wVar1 == L'\0') break;
        _SizeInWords = _SizeInWords - 1;
        pwVar3 = pwVar3 + 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        return 0;
      }
      *_Dst = L'\0';
      puVar2 = (undefined4 *)FUN_0082bcf7();
      eVar4 = 0x22;
      *puVar2 = 0x22;
      goto LAB_00827cba;
    }
    *_Dst = L'\0';
  }
  puVar2 = (undefined4 *)FUN_0082bcf7();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_00827cba:
  FUN_00827c62(0,0,0,0,0);
  return eVar4;
}



/* ===== 827d07  _wcscat_s  size=125 ===== */

/* Library Function - Single Match
    _wcscat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wcscat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  errno_t eVar4;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    pwVar3 = _Dst;
    if (_Src != (wchar_t *)0x0) {
      do {
        if (*pwVar3 == L'\0') break;
        pwVar3 = pwVar3 + 1;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        do {
          wVar1 = *_Src;
          *pwVar3 = wVar1;
          pwVar3 = pwVar3 + 1;
          _Src = _Src + 1;
          if (wVar1 == L'\0') break;
          _SizeInWords = _SizeInWords - 1;
        } while (_SizeInWords != 0);
        if (_SizeInWords != 0) {
          return 0;
        }
        *_Dst = L'\0';
        puVar2 = (undefined4 *)FUN_0082bcf7();
        eVar4 = 0x22;
        *puVar2 = 0x22;
        goto LAB_00827d29;
      }
    }
    *_Dst = L'\0';
  }
  puVar2 = (undefined4 *)FUN_0082bcf7();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_00827d29:
  FUN_00827c62(0,0,0,0,0);
  return eVar4;
}



/* ===== 827d84  _V6_HeapAlloc  size=70 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _V6_HeapAlloc
   
   Library: Visual Studio 2008 Release */

undefined4 _V6_HeapAlloc(uint param_1)

{
  undefined4 local_20;
  
  local_20 = 0;
  if (param_1 <= DAT_00352c50) {
    FUN_0082e9c7(4);
    local_20 = ___sbh_alloc_block(param_1);
    FUN_00827dca();
  }
  return local_20;
}



/* ===== 827dca  FUN_00827dca  size=9 ===== */

void FUN_00827dca(void)

{
  FUN_0082e8ed(4);
  return;
}



/* ===== 827dd3  _malloc  size=202 ===== */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl _malloc(size_t _Size)

{
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  uint uVar6;
  
  pcVar1 = DAT_002f91ac;
  if (_Size < 0xffffffe1) {
    do {
      if (DAT_00348a5c == 0) {
        __FF_MSGBANNER();
        FUN_0082d02f(0x1e);
        FUN_0082a801(0xff);
      }
      if (DAT_00352c60 == 1) {
        uVar6 = _Size;
        if (_Size == 0) {
          uVar6 = 1;
        }
LAB_00827e42:
        pvVar2 = (void *)(*pcVar1)(DAT_00348a5c,0,uVar6);
      }
      else if ((DAT_00352c60 != 3) || (pvVar2 = (void *)_V6_HeapAlloc(_Size), pvVar2 == (void *)0x0)
              ) {
        sVar5 = _Size;
        if (_Size == 0) {
          sVar5 = 1;
        }
        uVar6 = sVar5 + 0xf & 0xfffffff0;
        goto LAB_00827e42;
      }
      if (pvVar2 != (void *)0x0) {
        return pvVar2;
      }
      if (DAT_00348ee8 == 0) {
        puVar4 = (undefined4 *)FUN_0082bcf7();
        *puVar4 = 0xc;
        break;
      }
      iVar3 = __callnewh(_Size);
    } while (iVar3 != 0);
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = 0xc;
  }
  else {
    __callnewh(_Size);
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = 0xc;
  }
                    /* WARNING: Read-only address (ram,0x002f91ac) is written */
  return (void *)0x0;
}



/* ===== 827e9d  __ArrayUnwind  size=50 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffc8;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffc8);
  }
  return;
}



/* ===== 827f5e  _calloc  size=64 ===== */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  pvVar1 = (void *)__calloc_impl(_Count,_Size,&local_8);
  if ((pvVar1 == (void *)0x0) && (local_8 != 0)) {
    iVar2 = FUN_0082bcf7();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_0082bcf7();
      *piVar3 = local_8;
    }
  }
  return pvVar1;
}



/* ===== 827f9e  __recalloc  size=123 ===== */

/* Library Function - Single Match
    __recalloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl __recalloc(void *_Memory,size_t _Count,size_t _Size)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if ((_Count == 0) || (_Size <= 0xffffffe0 / _Count)) {
    uVar3 = _Count * _Size;
    if (_Memory != (void *)0x0) {
      uVar4 = FUN_0082cf17(_Memory);
    }
    pvVar2 = (void *)FUN_0082b544(_Memory,uVar3);
    if ((pvVar2 != (void *)0x0) && (uVar4 < uVar3)) {
      _memset((void *)(uVar4 + (int)pvVar2),0,uVar3 - uVar4);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0xc;
    FUN_00827c62(0,0,0,0,0);
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}



/* ===== 828019  __freea  size=32 ===== */

/* Library Function - Single Match
    __freea
   
   Library: Visual Studio 2008 Release */

void __cdecl __freea(void *_Memory)

{
  if ((_Memory != (void *)0x0) && (*(int *)((int)_Memory + -8) == 0xdddd)) {
    FUN_00827a9d((int *)((int)_Memory + -8));
  }
  return;
}



/* ===== 828039  _LocaleUpdate  size=135 ===== */

/* Library Function - Single Match
    public: __thiscall _LocaleUpdate::_LocaleUpdate(struct localeinfo_struct *)
   
   Library: Visual Studio 2008 Release */

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,localeinfo_struct *param_1)

{
  uint *puVar1;
  _ptiddata p_Var2;
  pthreadlocinfo ptVar3;
  undefined4 uVar4;
  
  this[0xc] = (_LocaleUpdate)0x0;
  if (param_1 == (localeinfo_struct *)0x0) {
    p_Var2 = __getptd();
    *(_ptiddata *)(this + 8) = p_Var2;
    *(pthreadlocinfo *)this = p_Var2->ptlocinfo;
    *(pthreadmbcinfo *)(this + 4) = p_Var2->ptmbcinfo;
    if ((*(int *)this != DAT_00311fc8) && ((p_Var2->_ownlocale & DAT_00311ee4) == 0)) {
      ptVar3 = ___updatetlocinfo();
      *(pthreadlocinfo *)this = ptVar3;
    }
    if ((*(int *)(this + 4) != DAT_00311de8) &&
       ((*(uint *)(*(int *)(this + 8) + 0x70) & DAT_00311ee4) == 0)) {
      uVar4 = FUN_0082f8d6();
      *(undefined4 *)(this + 4) = uVar4;
    }
    if ((*(byte *)(*(int *)(this + 8) + 0x70) & 2) == 0) {
      puVar1 = (uint *)(*(int *)(this + 8) + 0x70);
      *puVar1 = *puVar1 | 2;
      this[0xc] = (_LocaleUpdate)0x1;
    }
  }
  else {
    *(pthreadlocinfo *)this = param_1->locinfo;
    *(pthreadmbcinfo *)(this + 4) = param_1->mbcinfo;
  }
  return this;
}



/* ===== 8280c0  _strlwr_s_l_stat  size=387 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl _strlwr_s_l_stat(char *,unsigned int,struct localeinfo_struct *)
   
   Library: Visual Studio 2008 Release */

int __cdecl _strlwr_s_l_stat(char *param_1,uint param_2,localeinfo_struct *param_3)

{
  char cVar1;
  LPCWSTR _LocaleName;
  undefined4 *puVar2;
  size_t sVar3;
  uint _CchDest;
  int iVar4;
  undefined4 uVar5;
  char *local_c;
  
  if (param_1 == (char *)0x0) {
LAB_008280de:
    puVar2 = (undefined4 *)FUN_0082bcf7();
    uVar5 = 0x16;
  }
  else {
    sVar3 = _strnlen(param_1,param_2);
    if (param_2 <= sVar3) {
      *param_1 = '\0';
      goto LAB_008280de;
    }
    _LocaleName = param_3->locinfo->lc_category[0].wlocale;
    if (_LocaleName == (LPCWSTR)0x0) {
      cVar1 = *param_1;
      while (cVar1 != '\0') {
        cVar1 = *param_1;
        if (('@' < cVar1) && (cVar1 < '[')) {
          *param_1 = cVar1 + ' ';
        }
        param_1 = param_1 + 1;
        cVar1 = *param_1;
      }
      goto LAB_00828231;
    }
    _CchDest = ___crtLCMapStringA(param_3,_LocaleName,0x100,param_1,-1,(LPSTR)0x0,0,
                                  param_3->locinfo->lc_codepage,1);
    if (_CchDest == 0) {
      puVar2 = (undefined4 *)FUN_0082bcf7();
      *puVar2 = 0x2a;
LAB_00828168:
      FUN_0082bcf7();
      goto LAB_00828231;
    }
    if (_CchDest <= param_2) {
      if (((int)_CchDest < 1) || (0xffffffe0 / _CchDest == 0)) {
        local_c = (char *)0x0;
      }
      else if (_CchDest + 8 < 0x401) {
        puVar2 = (undefined4 *)&stack0xffffffe4;
        local_c = &stack0xffffffe4;
        if (&stack0x00000000 != (undefined1 *)0x1c) {
LAB_008281c5:
          local_c = (char *)(puVar2 + 2);
        }
      }
      else {
        puVar2 = _malloc(_CchDest + 8);
        local_c = (char *)0x0;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0xdddd;
          goto LAB_008281c5;
        }
      }
      if (local_c != (char *)0x0) {
        iVar4 = ___crtLCMapStringA(param_3,param_3->locinfo->lc_category[0].wlocale,0x100,param_1,-1
                                   ,local_c,_CchDest,param_3->locinfo->lc_codepage,1);
        if (iVar4 == 0) {
          puVar2 = (undefined4 *)FUN_0082bcf7();
          *puVar2 = 0x2a;
        }
        else {
          _strcpy_s(param_1,param_2,local_c);
        }
        __freea(local_c);
        goto LAB_00828231;
      }
      puVar2 = (undefined4 *)FUN_0082bcf7();
      *puVar2 = 0xc;
      goto LAB_00828168;
    }
    *param_1 = '\0';
    puVar2 = (undefined4 *)FUN_0082bcf7();
    uVar5 = 0x22;
  }
  *puVar2 = uVar5;
  FUN_00827c62(0,0,0,0,0);
LAB_00828231:
  iVar4 = FUN_00827616();
  return iVar4;
}



/* ===== 828243  __strlwr_s_l  size=52 ===== */

/* Library Function - Single Match
    __strlwr_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __strlwr_s_l(char *_Str,size_t _Size,_locale_t _Locale)

{
  int iVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  iVar1 = _strlwr_s_l_stat(_Str,_Size,&local_14);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 828277  FUN_00828277  size=23 ===== */

void FUN_00828277(char *param_1,size_t param_2)

{
  __strlwr_s_l(param_1,param_2,(_locale_t)0x0);
  return;
}



/* ===== 82828e  _strncmp  size=192 ===== */

/* Library Function - Single Match
    _strncmp
   
   Library: Visual Studio 2008 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  if (_MaxCount != 0) {
    if ((3 < _MaxCount) && (pbVar1 = (byte *)_Str1, pbVar3 = (byte *)_Str2, _MaxCount != 4)) {
      do {
        _Str1 = (char *)(pbVar1 + 4);
        _Str2 = (char *)(pbVar3 + 4);
        if ((*pbVar1 == 0) || (*pbVar1 != *pbVar3)) {
          uVar2 = (uint)*pbVar1;
          uVar4 = (uint)*pbVar3;
          goto LAB_0082834a;
        }
        if ((pbVar1[1] == 0) || (pbVar1[1] != pbVar3[1])) {
          uVar2 = (uint)pbVar1[1];
          uVar4 = (uint)pbVar3[1];
          goto LAB_0082834a;
        }
        if ((pbVar1[2] == 0) || (pbVar1[2] != pbVar3[2])) {
          uVar2 = (uint)pbVar1[2];
          uVar4 = (uint)pbVar3[2];
          goto LAB_0082834a;
        }
        if ((pbVar1[3] == 0) || (pbVar1[3] != pbVar3[3])) {
          uVar2 = (uint)pbVar1[3];
          uVar4 = (uint)pbVar3[3];
          goto LAB_0082834a;
        }
        local_8 = local_8 + 4;
        pbVar1 = (byte *)_Str1;
        pbVar3 = (byte *)_Str2;
      } while (local_8 < _MaxCount - 4);
    }
    for (; local_8 < _MaxCount; local_8 = local_8 + 1) {
      if ((*_Str1 == 0) || (*_Str1 != *_Str2)) {
        uVar2 = (uint)(byte)*_Str1;
        uVar4 = (uint)(byte)*_Str2;
LAB_0082834a:
        return uVar2 - uVar4;
      }
      _Str1 = _Str1 + 1;
      _Str2 = _Str2 + 1;
    }
  }
  return 0;
}



/* ===== 82834e  xtoa_s  size=221 ===== */

/* Library Function - Single Match
    _xtoa_s@20
   
   Library: Visual Studio 2008 Release
   __stdcall xtoa_s,20 */

undefined4 xtoa_s(uint param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  uint in_EAX;
  undefined4 *puVar3;
  char *in_ECX;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint local_8;
  
  if (in_ECX == (char *)0x0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return 0x16;
  }
  if (param_1 == 0) {
LAB_00828382:
    puVar3 = (undefined4 *)FUN_0082bcf7();
    uVar7 = 0x16;
  }
  else {
    *in_ECX = '\0';
    if ((param_3 != 0) + 1 < param_1) {
      if (0x22 < param_2 - 2) goto LAB_00828382;
      pcVar6 = in_ECX;
      if (param_3 != 0) {
        *in_ECX = '-';
        pcVar6 = in_ECX + 1;
        in_EAX = -in_EAX;
      }
      local_8 = (uint)(param_3 != 0);
      pcVar2 = pcVar6;
      do {
        pcVar4 = pcVar2;
        uVar1 = (ulonglong)in_EAX;
        in_EAX = in_EAX / param_2;
        cVar5 = (char)(uVar1 % (ulonglong)param_2);
        if ((uint)(uVar1 % (ulonglong)param_2) < 10) {
          cVar5 = cVar5 + '0';
        }
        else {
          cVar5 = cVar5 + 'W';
        }
        *pcVar4 = cVar5;
        local_8 = local_8 + 1;
      } while ((in_EAX != 0) && (pcVar2 = pcVar4 + 1, local_8 < param_1));
      if (local_8 < param_1) {
        pcVar4[1] = '\0';
        do {
          cVar5 = *pcVar4;
          *pcVar4 = *pcVar6;
          pcVar4 = pcVar4 + -1;
          *pcVar6 = cVar5;
          pcVar6 = pcVar6 + 1;
        } while (pcVar6 < pcVar4);
        return 0;
      }
      *in_ECX = '\0';
    }
    puVar3 = (undefined4 *)FUN_0082bcf7();
    uVar7 = 0x22;
  }
  *puVar3 = uVar7;
  FUN_00827c62(0,0,0,0,0);
  return uVar7;
}



/* ===== 82842b  __ultoa_s  size=26 ===== */

/* Library Function - Single Match
    __ultoa_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __ultoa_s(ulong _Val,char *_DstBuf,size_t _Size,int _Radix)

{
  errno_t eVar1;
  
  eVar1 = xtoa_s(_Size,_Radix,0);
  return eVar1;
}



/* ===== 828445  __wcsicmp_l  size=273 ===== */

/* Library Function - Single Match
    __wcsicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsicmp_l(wchar_t *_Str1,wchar_t *_Str2,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wint_t wVar3;
  wint_t wVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str1 == (wchar_t *)0x0) {
    puVar5 = (undefined4 *)FUN_0082bcf7();
    *puVar5 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar6 = 0x7fffffff;
  }
  else if (_Str2 == (wchar_t *)0x0) {
    puVar5 = (undefined4 *)FUN_0082bcf7();
    *puVar5 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar6 = 0x7fffffff;
  }
  else {
    if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        uVar8 = (uint)(ushort)wVar1;
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar7 = (uint)(ushort)wVar2;
      } while ((wVar1 != L'\0') && (wVar1 == wVar2));
    }
    else {
      do {
        wVar3 = __towlower_l(*_Str1,&local_14);
        uVar8 = (uint)wVar3;
        _Str1 = _Str1 + 1;
        wVar4 = __towlower_l(*_Str2,&local_14);
        _Str2 = _Str2 + 1;
        uVar7 = (uint)wVar4;
        if (wVar3 == 0) break;
      } while (wVar3 == wVar4);
    }
    iVar6 = uVar8 - uVar7;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar6;
}



/* ===== 828556  __wcsicmp  size=147 ===== */

/* Library Function - Single Match
    __wcsicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsicmp(wchar_t *_Str1,wchar_t *_Str2)

{
  wchar_t wVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (DAT_00348f0c == 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      puVar3 = (undefined4 *)FUN_0082bcf7();
      *puVar3 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      iVar4 = 0x7fffffff;
    }
    else {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
      } while ((wVar1 != L'\0') && (wVar1 == wVar2));
      iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
    }
  }
  else {
    iVar4 = __wcsicmp_l(_Str1,_Str2,(_locale_t)0x0);
  }
  return iVar4;
}



/* ===== 8285e9  __vswprintf_helper  size=248 ===== */

/* Library Function - Single Match
    __vswprintf_helper
   
   Library: Visual Studio 2008 Release */

int __vswprintf_helper(code *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  FILE local_24;
  
  if (param_4 == 0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return -1;
  }
  if ((param_3 != 0) && (param_2 == (char *)0x0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return -1;
  }
  local_24._flag = 0x42;
  local_24._base = param_2;
  local_24._ptr = param_2;
  if (param_3 < 0x40000000) {
    local_24._cnt = param_3 * 2;
  }
  else {
    local_24._cnt = 0x7fffffff;
  }
  iVar2 = (*param_1)(&local_24,param_4,param_5,param_6);
  if (param_2 == (char *)0x0) {
    return iVar2;
  }
  if (-1 < iVar2) {
    local_24._cnt = local_24._cnt + -1;
    if (local_24._cnt < 0) {
      iVar3 = __flsbuf(0,&local_24);
      if (iVar3 == -1) goto LAB_008286cd;
    }
    else {
      *local_24._ptr = '\0';
      local_24._ptr = local_24._ptr + 1;
    }
    local_24._cnt = local_24._cnt + -1;
    if (-1 < local_24._cnt) {
      *local_24._ptr = '\0';
      return iVar2;
    }
    iVar3 = __flsbuf(0,&local_24);
    if (iVar3 != -1) {
      return iVar2;
    }
  }
LAB_008286cd:
  (param_2 + param_3 * 2 + -2)[0] = '\0';
  (param_2 + param_3 * 2 + -2)[1] = '\0';
  return (-1 < local_24._cnt) - 2;
}



/* ===== 8286e1  FID_conflict:__vswprintf_p_l  size=42 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __vswprintf_c_l
    __vswprintf_p_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
FID_conflict___vswprintf_p_l
          (wchar_t *_DstBuf,size_t _MaxCount,wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vswprintf_helper(&DAT_002cd3c4,_DstBuf,_MaxCount,_Format,_Locale,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* ===== 82870b  __vswprintf_s_l  size=139 ===== */

/* Library Function - Single Match
    __vswprintf_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vswprintf_s_l(wchar_t *_DstBuf,size_t _DstSize,wchar_t *_Format,_locale_t _Locale,va_list _ArgList
               )

{
  undefined4 *puVar1;
  int iVar2;
  
  if (_Format == (wchar_t *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    if ((_DstBuf == (wchar_t *)0x0) || (_DstSize == 0)) {
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
    }
    else {
      iVar2 = __vswprintf_helper(&DAT_002cdfae,_DstBuf,_DstSize,_Format,_Locale,_ArgList);
      if (iVar2 < 0) {
        *_DstBuf = L'\0';
      }
      if (iVar2 != -2) {
        return iVar2;
      }
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x22;
    }
    FUN_00827c62(0,0,0,0,0);
  }
  return -1;
}



/* ===== 828796  _vswprintf_s  size=29 ===== */

/* Library Function - Single Match
    _vswprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl _vswprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vswprintf_s_l(_Dst,_SizeInWords,_Format,(_locale_t)0x0,_ArgList);
  return iVar1;
}



/* ===== 8287b3  __vsnwprintf_s_l  size=268 ===== */

/* Library Function - Single Match
    __vsnwprintf_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vsnwprintf_s_l(wchar_t *_DstBuf,size_t _DstSize,size_t _MaxCount,wchar_t *_Format,
                _locale_t _Locale,va_list _ArgList)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (_Format == (wchar_t *)0x0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return -1;
  }
  if (_MaxCount == 0) {
    if (_DstBuf == (wchar_t *)0x0) {
      if (_DstSize == 0) {
        return 0;
      }
    }
    else {
LAB_008287fe:
      if (_DstSize != 0) {
        puVar2 = (undefined4 *)FUN_0082bcf7();
        if (_MaxCount < _DstSize) {
          uVar1 = *puVar2;
          iVar3 = __vswprintf_helper(&DAT_002cdfae,_DstBuf,_MaxCount + 1,_Format,_Locale,_ArgList);
          if (iVar3 == -2) {
            piVar4 = (int *)FUN_0082bcf7();
            if (*piVar4 != 0x22) {
              return -1;
            }
            puVar2 = (undefined4 *)FUN_0082bcf7();
            *puVar2 = uVar1;
            return -1;
          }
LAB_0082888d:
          if (-1 < iVar3) {
            return iVar3;
          }
        }
        else {
          uVar1 = *puVar2;
          iVar3 = __vswprintf_helper(&DAT_002cdfae,_DstBuf,_DstSize,_Format,_Locale,_ArgList);
          _DstBuf[_DstSize - 1] = L'\0';
          if (iVar3 != -2) goto LAB_0082888d;
          if (_MaxCount == 0xffffffff) {
            piVar4 = (int *)FUN_0082bcf7();
            if (*piVar4 != 0x22) {
              return -1;
            }
            puVar2 = (undefined4 *)FUN_0082bcf7();
            *puVar2 = uVar1;
            return -1;
          }
        }
        *_DstBuf = L'\0';
        if (iVar3 != -2) {
          return -1;
        }
        puVar2 = (undefined4 *)FUN_0082bcf7();
        *puVar2 = 0x22;
        goto LAB_008288aa;
      }
    }
  }
  else if (_DstBuf != (wchar_t *)0x0) goto LAB_008287fe;
  puVar2 = (undefined4 *)FUN_0082bcf7();
  *puVar2 = 0x16;
LAB_008288aa:
  FUN_00827c62(0,0,0,0,0);
  return -1;
}



/* ===== 8288bf  FID_conflict:__vscprintf_helper  size=87 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __vscprintf_helper
    __vscwprintf_helper
   
   Library: Visual Studio 2008 Release */

undefined4
FID_conflict___vscprintf_helper(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    uVar2 = 0xffffffff;
  }
  else {
    local_20 = 0x7fffffff;
    local_18 = 0x42;
    local_1c = 0;
    local_24 = 0;
    uVar2 = (*param_1)(&local_24,param_2,param_3,param_4);
  }
  return uVar2;
}



/* ===== 828916  FID_conflict:__vscprintf_p  size=28 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __vscprintf
    __vscprintf_p
    __vscwprintf
    __vscwprintf_p
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___vscprintf_p(wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = FID_conflict___vscprintf_helper(&DAT_002cd3c4,_Format,0,_ArgList);
  return iVar1;
}



/* ===== 828940  _strrchr  size=45 ===== */

/* Library Function - Single Match
    _strrchr
   
   Library: Visual Studio 2008 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ===== 82896d  __fsopen  size=186 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0030a3b0;
  uStack_c = 0x828979;
  if (((_Filename == (char *)0x0) || (_Mode == (char *)0x0)) || (*_Mode == '\0')) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    pFVar2 = (FILE *)FUN_008323cc();
    if (pFVar2 == (FILE *)0x0) {
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x18;
    }
    else {
      local_8 = (undefined *)0x0;
      if (*_Filename != '\0') {
        pFVar2 = __openfile(_Filename,_Mode,_ShFlag,pFVar2);
        local_8 = (undefined *)0xfffffffe;
        FUN_00828a27();
        return pFVar2;
      }
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
      __local_unwind4(&DAT_003115e0,local_14,0xfffffffe);
    }
  }
  return (FILE *)0x0;
}



/* ===== 828a27  FUN_00828a27  size=10 ===== */

void FUN_00828a27(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



/* ===== 828a31  _fopen_s  size=83 ===== */

/* Library Function - Single Match
    _fopen_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _fopen_s(FILE **_File,char *_Filename,char *_Mode)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  errno_t eVar3;
  errno_t *peVar4;
  
  if (_File == (FILE **)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    eVar3 = 0x16;
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    pFVar2 = __fsopen(_Filename,_Mode,0x80);
    *_File = pFVar2;
    if (pFVar2 == (FILE *)0x0) {
      peVar4 = (errno_t *)FUN_0082bcf7();
      eVar3 = *peVar4;
    }
    else {
      eVar3 = 0;
    }
  }
  return eVar3;
}



/* ===== 828a84  __fwrite_nolock  size=354 ===== */

/* Library Function - Single Match
    __fwrite_nolock
   
   Library: Visual Studio 2008 Release */

size_t __cdecl __fwrite_nolock(void *_DstBuf,size_t _Size,size_t _Count,FILE *_File)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *_Buf;
  uint local_c;
  char *local_8;
  
  if ((_Size != 0) && (_Count != 0)) {
    if ((_File != (FILE *)0x0) &&
       ((_DstBuf != (void *)0x0 && (_Count <= (uint)(0xffffffff / (ulonglong)_Size))))) {
      uVar7 = _Size * _Count;
      uVar6 = uVar7;
      if ((_File->_flag & 0x10cU) == 0) {
        local_c = 0x1000;
      }
      else {
        local_c = _File->_bufsiz;
      }
      do {
        while( true ) {
          if (uVar6 == 0) {
            return _Count;
          }
          uVar4 = _File->_flag & 0x108;
          if (uVar4 == 0) break;
          uVar3 = _File->_cnt;
          if (uVar3 == 0) break;
          if ((int)uVar3 < 0) {
            _File->_flag = _File->_flag | 0x20;
            goto LAB_00828bd1;
          }
          uVar5 = uVar6;
          if (uVar3 <= uVar6) {
            uVar5 = uVar3;
          }
          FUN_0082e350(_File->_ptr,_DstBuf,uVar5);
          _File->_cnt = _File->_cnt - uVar5;
          _File->_ptr = _File->_ptr + uVar5;
          uVar6 = uVar6 - uVar5;
LAB_00828b8d:
          local_8 = (char *)((int)_DstBuf + uVar5);
          _DstBuf = local_8;
        }
        if (local_c <= uVar6) {
          if ((uVar4 != 0) && (iVar2 = __flush(_File), iVar2 != 0)) goto LAB_00828bd1;
          uVar4 = uVar6;
          if (local_c != 0) {
            uVar4 = uVar6 - uVar6 % local_c;
          }
          _Buf = _DstBuf;
          uVar3 = uVar4;
          iVar2 = __fileno(_File);
          uVar3 = __write(iVar2,_Buf,uVar3);
          if (uVar3 != 0xffffffff) {
            uVar5 = uVar4;
            if (uVar3 <= uVar4) {
              uVar5 = uVar3;
            }
            uVar6 = uVar6 - uVar5;
            if (uVar4 <= uVar3) goto LAB_00828b8d;
          }
          _File->_flag = _File->_flag | 0x20;
LAB_00828bd1:
          return (uVar7 - uVar6) / _Size;
        }
        iVar2 = __flsbuf((int)*(char *)_DstBuf,_File);
        if (iVar2 == -1) goto LAB_00828bd1;
        _DstBuf = (void *)((int)_DstBuf + 1);
        local_c = _File->_bufsiz;
        uVar6 = uVar6 - 1;
        if ((int)local_c < 1) {
          local_c = 1;
        }
      } while( true );
    }
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  return 0;
}



/* ===== 828c68  __fclose_nolock  size=119 ===== */

/* Library Function - Single Match
    __fclose_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __fclose_nolock(FILE *_File)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -1;
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    iVar3 = -1;
  }
  else {
    if ((_File->_flag & 0x83) != 0) {
      iVar3 = __flush(_File);
      __freebuf(_File);
      iVar2 = __fileno(_File);
      iVar2 = __close(iVar2);
      if (iVar2 < 0) {
        iVar3 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        FUN_00827a9d(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    _File->_flag = 0;
  }
  return iVar3;
}



/* ===== 828d5b  _wcsrchr  size=44 ===== */

/* Library Function - Single Match
    _wcsrchr
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _wcsrchr(wchar_t *_Str,wchar_t _Ch)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _Str;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  do {
    pwVar2 = pwVar2 + -1;
    if (pwVar2 == _Str) break;
  } while (*pwVar2 != _Ch);
  if (*pwVar2 != _Ch) {
    pwVar2 = (wchar_t *)0x0;
  }
  return pwVar2;
}



/* ===== 828d87  __wcsnicmp_l  size=234 ===== */

/* Library Function - Single Match
    __wcsnicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsnicmp_l(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wint_t wVar3;
  wint_t wVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      puVar6 = (undefined4 *)FUN_0082bcf7();
      *puVar6 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      iVar5 = 0x7fffffff;
    }
    else {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        do {
          wVar1 = *_Str1;
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          uVar8 = (uint)(ushort)wVar1;
          wVar2 = *_Str2;
          if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
            wVar2 = wVar2 + L' ';
          }
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          uVar7 = (uint)(ushort)wVar2;
        } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
      }
      else {
        do {
          wVar3 = __towlower_l(*_Str1,&local_14);
          uVar8 = (uint)wVar3;
          wVar4 = __towlower_l(*_Str2,&local_14);
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          uVar7 = (uint)wVar4;
          if ((_MaxCount == 0) || (wVar3 == 0)) break;
        } while (wVar3 == wVar4);
      }
      iVar5 = uVar8 - uVar7;
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
  }
  return iVar5;
}



/* ===== 828e71  __wcsnicmp  size=166 ===== */

/* Library Function - Single Match
    __wcsnicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsnicmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00348f0c == 0) {
    iVar3 = 0;
    if (_MaxCount != 0) {
      if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
        puVar4 = (undefined4 *)FUN_0082bcf7();
        *puVar4 = 0x16;
        FUN_00827c62(0,0,0,0,0);
        iVar3 = 0x7fffffff;
      }
      else {
        do {
          wVar1 = *_Str1;
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          wVar2 = *_Str2;
          if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
            wVar2 = wVar2 + L' ';
          }
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
        } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
        iVar3 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
      }
    }
  }
  else {
    iVar3 = __wcsnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar3;
}



/* ===== 828f17  __wfsopen  size=188 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __wfsopen
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __wfsopen(wchar_t *_Filename,wchar_t *_Mode,int _ShFlag)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0030a410;
  uStack_c = 0x828f23;
  if (((_Filename == (wchar_t *)0x0) || (_Mode == (wchar_t *)0x0)) || (*_Mode == L'\0')) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    pFVar2 = (FILE *)FUN_008323cc();
    if (pFVar2 == (FILE *)0x0) {
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x18;
    }
    else {
      local_8 = (undefined *)0x0;
      if (*_Filename != L'\0') {
        pFVar2 = __wopenfile(_Filename,_Mode,_ShFlag,pFVar2);
        local_8 = (undefined *)0xfffffffe;
        FUN_00828fd3();
        return pFVar2;
      }
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
      __local_unwind4(&DAT_003115e0,local_14,0xfffffffe);
    }
  }
  return (FILE *)0x0;
}



/* ===== 828fd3  FUN_00828fd3  size=10 ===== */

void FUN_00828fd3(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



/* ===== 828fdd  __wfopen_s  size=83 ===== */

/* Library Function - Single Match
    __wfopen_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __wfopen_s(FILE **_File,wchar_t *_Filename,wchar_t *_Mode)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  errno_t eVar3;
  errno_t *peVar4;
  
  if (_File == (FILE **)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    eVar3 = 0x16;
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    pFVar2 = __wfsopen(_Filename,_Mode,0x80);
    *_File = pFVar2;
    if (pFVar2 == (FILE *)0x0) {
      peVar4 = (errno_t *)FUN_0082bcf7();
      eVar3 = *peVar4;
    }
    else {
      eVar3 = 0;
    }
  }
  return eVar3;
}



/* ===== 829030  __fseek_nolock  size=138 ===== */

/* Library Function - Single Match
    __fseek_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __fseek_nolock(FILE *_File,long _Offset,int _Origin)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  
  if ((_File->_flag & 0x83U) == 0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    iVar3 = -1;
  }
  else {
    _File->_flag = _File->_flag & 0xffffffef;
    if (_Origin == 1) {
      lVar4 = __ftell_nolock(_File);
      _Offset = _Offset + lVar4;
      _Origin = 0;
    }
    __flush(_File);
    uVar1 = _File->_flag;
    if ((char)uVar1 < '\0') {
      _File->_flag = uVar1 & 0xfffffffc;
    }
    else if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
      _File->_bufsiz = 0x200;
    }
    iVar3 = __fileno(_File);
    lVar4 = __lseek(iVar3,_Offset,_Origin);
    iVar3 = (lVar4 != -1) - 1;
  }
  return iVar3;
}



/* ===== 82913f  __ftell_nolock  size=413 ===== */

/* Library Function - Single Match
    __ftell_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl __ftell_nolock(FILE *_File)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint _FileHandle;
  FILE *pFVar4;
  long lVar5;
  char *pcVar6;
  FILE *pFVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  int local_10;
  int local_c;
  
  pFVar7 = _File;
  if (_File == (FILE *)0x0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return -1;
  }
  _FileHandle = __fileno(_File);
  if (_File->_cnt < 0) {
    _File->_cnt = 0;
  }
  local_c = __lseek(_FileHandle,0,1);
  if (local_c < 0) {
    return -1;
  }
  uVar1 = _File->_flag;
  if ((uVar1 & 0x108) == 0) {
    return local_c - _File->_cnt;
  }
  pcVar6 = _File->_ptr;
  pcVar8 = _File->_base;
  local_10 = (int)pcVar6 - (int)pcVar8;
  if ((uVar1 & 3) == 0) {
    if (-1 < (char)uVar1) {
      puVar3 = (undefined4 *)FUN_0082bcf7();
      *puVar3 = 0x16;
      return -1;
    }
  }
  else {
    pcVar2 = pcVar8;
    if ((*(byte *)((&DAT_00352c80)[(int)_FileHandle >> 5] + 4 + (_FileHandle & 0x1f) * 0x40) & 0x80)
        != 0) {
      for (; pcVar2 < pcVar6; pcVar2 = pcVar2 + 1) {
        if (*pcVar2 == '\n') {
          local_10 = local_10 + 1;
        }
      }
    }
  }
  if (local_c != 0) {
    if ((_File->_flag & 1) != 0) {
      if (_File->_cnt == 0) {
        local_10 = 0;
      }
      else {
        pFVar4 = (FILE *)(pcVar6 + (_File->_cnt - (int)pcVar8));
        iVar9 = (_FileHandle & 0x1f) * 0x40;
        if ((*(byte *)((&DAT_00352c80)[(int)_FileHandle >> 5] + 4 + iVar9) & 0x80) != 0) {
          lVar5 = __lseek(_FileHandle,0,2);
          if (lVar5 == local_c) {
            pcVar6 = _File->_base;
            pcVar8 = pcVar6 + (int)&pFVar4->_ptr;
            _File = pFVar4;
            for (; pcVar6 < pcVar8; pcVar6 = pcVar6 + 1) {
              if (*pcVar6 == '\n') {
                _File = (FILE *)((int)&_File->_ptr + 1);
              }
            }
            bVar10 = (pFVar7->_flag & 0x2000U) == 0;
          }
          else {
            lVar5 = __lseek(_FileHandle,local_c,0);
            if (lVar5 < 0) {
              return -1;
            }
            pFVar7 = (FILE *)0x200;
            if ((((FILE *)0x200 < pFVar4) || ((_File->_flag & 8U) == 0)) ||
               ((_File->_flag & 0x400U) != 0)) {
              pFVar7 = (FILE *)_File->_bufsiz;
            }
            bVar10 = (*(byte *)((&DAT_00352c80)[(int)_FileHandle >> 5] + 4 + iVar9) & 4) == 0;
            _File = pFVar7;
          }
          pFVar4 = _File;
          if (!bVar10) {
            pFVar4 = (FILE *)((int)&_File->_ptr + 1);
          }
        }
        _File = pFVar4;
        local_c = local_c - (int)_File;
      }
    }
    return local_10 + local_c;
  }
  return local_10;
}



/* ===== 82934a  __fread_nolock_s  size=522 ===== */

/* Library Function - Single Match
    __fread_nolock_s
   
   Library: Visual Studio 2008 Release */

size_t __cdecl
__fread_nolock_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *_DstBuf_00;
  uint local_10;
  
  if ((_ElementSize != 0) && (_Count != 0)) {
    if (_DstBuf != (void *)0x0) {
      if ((_File != (FILE *)0x0) && (_Count <= (uint)(0xffffffff / (ulonglong)_ElementSize))) {
LAB_008293c5:
        uVar8 = _ElementSize * _Count;
        uVar7 = uVar8;
        puVar2 = _DstBuf;
        uVar1 = _DstSize;
        if ((_File->_flag & 0x10cU) == 0) {
          local_10 = 0x1000;
        }
        else {
          local_10 = _File->_bufsiz;
        }
joined_r0x008293eb:
        do {
          while( true ) {
            if (uVar7 == 0) {
              return _Count;
            }
            if ((_File->_flag & 0x10cU) == 0) break;
            uVar4 = _File->_cnt;
            if (uVar4 == 0) break;
            if ((int)uVar4 < 0) {
LAB_0082953c:
              _File->_flag = _File->_flag | 0x20;
LAB_00829540:
              return (uVar8 - uVar7) / _ElementSize;
            }
            uVar6 = uVar7;
            if (uVar4 <= uVar7) {
              uVar6 = uVar4;
            }
            if (uVar1 < uVar6) {
              if (_DstSize != 0xffffffff) {
                _memset(_DstBuf,0,_DstSize);
              }
              puVar3 = (undefined4 *)FUN_0082bcf7();
              *puVar3 = 0x22;
              goto LAB_00829381;
            }
            _memcpy_s(puVar2,uVar1,_File->_ptr,uVar6);
            _File->_cnt = _File->_cnt - uVar6;
            _File->_ptr = _File->_ptr + uVar6;
            uVar7 = uVar7 - uVar6;
            uVar1 = uVar1 - uVar6;
            puVar2 = puVar2 + uVar6;
          }
          if (local_10 <= uVar7) {
            if (local_10 == 0) {
              uVar4 = 0x7fffffff;
              if (uVar7 < 0x80000000) {
                uVar4 = uVar7;
              }
            }
            else {
              if (uVar7 < 0x80000000) {
                uVar6 = uVar7 % local_10;
                uVar4 = uVar7;
              }
              else {
                uVar6 = (uint)(0x7fffffff % (ulonglong)local_10);
                uVar4 = 0x7fffffff;
              }
              uVar4 = uVar4 - uVar6;
            }
            if (uVar1 < uVar4) {
LAB_0082950f:
              if (_DstSize != 0xffffffff) {
                _memset(_DstBuf,0,_DstSize);
              }
              puVar3 = (undefined4 *)FUN_0082bcf7();
              *puVar3 = 0x22;
              goto LAB_00829381;
            }
            _DstBuf_00 = puVar2;
            iVar5 = __fileno(_File);
            iVar5 = __read(iVar5,_DstBuf_00,uVar4);
            if (iVar5 == 0) {
              _File->_flag = _File->_flag | 0x10;
              goto LAB_00829540;
            }
            if (iVar5 == -1) goto LAB_0082953c;
            uVar7 = uVar7 - iVar5;
            uVar1 = uVar1 - iVar5;
            puVar2 = puVar2 + iVar5;
            goto joined_r0x008293eb;
          }
          iVar5 = __filbuf(_File);
          if (iVar5 == -1) goto LAB_00829540;
          if (uVar1 == 0) goto LAB_0082950f;
          *puVar2 = (char)iVar5;
          local_10 = _File->_bufsiz;
          uVar7 = uVar7 - 1;
          uVar1 = uVar1 - 1;
          puVar2 = puVar2 + 1;
        } while( true );
      }
      if (_DstSize != 0xffffffff) {
        _memset(_DstBuf,0,_DstSize);
      }
      if ((_File != (FILE *)0x0) && (_Count <= (uint)(0xffffffff / (ulonglong)_ElementSize)))
      goto LAB_008293c5;
    }
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
LAB_00829381:
    FUN_00827c62(0,0,0,0,0);
  }
  return 0;
}



/* ===== 829554  _fread_s  size=140 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fread_s
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  if ((_ElementSize != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      FUN_00832025(_File);
      sVar2 = __fread_nolock_s(_DstBuf,_DstSize,_ElementSize,_Count,_File);
      FUN_008295e0();
      return sVar2;
    }
    if (_DstSize != 0xffffffff) {
      _memset(_DstBuf,0,_DstSize);
    }
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  return 0;
}



/* ===== 8295e0  FUN_008295e0  size=10 ===== */

void FUN_008295e0(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0x18));
  return;
}



/* ===== 8295ea  _fread  size=29 ===== */

/* Library Function - Single Match
    _fread
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
  sVar1 = _fread_s(_DstBuf,0xffffffff,_ElementSize,_Count,_File);
  return sVar1;
}



/* ===== 829607  FUN_00829607  size=137 ===== */

undefined4 FUN_00829607(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || ((param_2 & 0xfffffff9) != 0)) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    uVar4 = 0x16;
  }
  else {
    uVar2 = func_0x00ce721c(param_1);
    if (uVar2 == 0xffffffff) {
      uVar3 = (*DAT_002f9428)();
      __dosmaperr(uVar3);
    }
    else {
      if ((((uVar2 & 0x10) != 0) || ((uVar2 & 1) == 0)) || ((param_2 & 2) == 0)) {
        return 0;
      }
      puVar1 = (undefined4 *)FUN_0082bd0a();
      *puVar1 = 5;
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0xd;
    }
    puVar1 = (undefined4 *)FUN_0082bcf7();
    uVar4 = *puVar1;
  }
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return uVar4;
}



/* ===== 829690  FUN_00829690  size=24 ===== */

int FUN_00829690(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00829607(param_1,param_2);
  return -(uint)(iVar1 != 0);
}



/* ===== 8296a8  __vsnprintf_helper  size=204 ===== */

/* Library Function - Single Match
    __vsnprintf_helper
   
   Library: Visual Studio 2008 Release */

int __vsnprintf_helper(code *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  FILE local_24;
  
  if (param_4 == 0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    iVar2 = -1;
  }
  else if ((param_3 == 0) || (param_2 != (char *)0x0)) {
    local_24._cnt = 0x7fffffff;
    if (param_3 < 0x80000000) {
      local_24._cnt = param_3;
    }
    local_24._flag = 0x42;
    local_24._base = param_2;
    local_24._ptr = param_2;
    iVar2 = (*param_1)(&local_24,param_4,param_5,param_6);
    if (param_2 != (char *)0x0) {
      if (-1 < iVar2) {
        local_24._cnt = local_24._cnt - 1;
        if (-1 < local_24._cnt) {
          *local_24._ptr = '\0';
          return iVar2;
        }
        iVar3 = __flsbuf(0,&local_24);
        if (iVar3 != -1) {
          return iVar2;
        }
      }
      param_2[param_3 - 1] = '\0';
      iVar2 = (-1 < local_24._cnt) - 2;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
}



/* ===== 829774  __vsprintf_s_l  size=136 ===== */

/* Library Function - Single Match
    __vsprintf_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vsprintf_s_l(char *_DstBuf,size_t _DstSize,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (_Format == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    if ((_DstBuf == (char *)0x0) || (_DstSize == 0)) {
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
    }
    else {
      iVar2 = __vsnprintf_helper(&DAT_002d15f2,_DstBuf,_DstSize,_Format,_Locale,_ArgList);
      if (iVar2 < 0) {
        *_DstBuf = '\0';
      }
      if (iVar2 != -2) {
        return iVar2;
      }
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x22;
    }
    FUN_00827c62(0,0,0,0,0);
  }
  return -1;
}



/* ===== 8297fc  _vsprintf_s  size=29 ===== */

/* Library Function - Single Match
    _vsprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl _vsprintf_s(char *_DstBuf,size_t _SizeInBytes,char *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vsprintf_s_l(_DstBuf,_SizeInBytes,_Format,(_locale_t)0x0,_ArgList);
  return iVar1;
}



/* ===== 829819  FUN_00829819  size=238 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00829819(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_68;
  undefined1 local_58 [4];
  int local_54;
  undefined1 local_34 [4];
  int local_30;
  undefined1 local_18 [4];
  int local_14;
  undefined1 *local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  uStack_68 = 0x829836;
  local_10 = (undefined1 *)&uStack_68;
  iVar1 = func_0x00cd0492(&uStack_68,local_34,0x1c);
  if (iVar1 != 0) {
    local_14 = local_30;
    func_0x00d15b2a(local_58);
    iVar1 = 0;
    iVar2 = func_0x00d21103(&DAT_003047f8);
    if ((iVar2 != 0) &&
       (pcVar3 = (code *)func_0x00d29025(iVar2,&DAT_002fd358), pcVar3 != (code *)0x0)) {
      local_c = 0;
      iVar2 = (*pcVar3)(&local_c);
      if ((iVar2 == 1) && (local_c != 0)) {
        iVar1 = local_c;
      }
    }
    uVar4 = iVar1 + -1 + local_54 & ~(local_54 - 1U);
    if (uVar4 != 0) {
      uVar4 = uVar4 + local_54;
    }
    if (uVar4 < (uint)(local_54 * 2)) {
      uVar4 = local_54 * 2;
    }
    uVar5 = (~(local_54 - 1U) & (uint)local_10) - uVar4;
    if (((uint)(local_54 + local_14) <= uVar5) &&
       (iVar1 = func_0x00d65c70(uVar5,uVar4,0x1000,4), iVar1 != 0)) {
      func_0x00d0a700(uVar5,uVar4,0x104,local_18);
    }
  }
  FUN_00827616();
  return;
}



/* ===== 829907  `eh_vector_constructor_iterator'  size=77 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *),void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *in_stack_ffffffcc;
  undefined4 local_20;
  
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    (*param_4)(in_stack_ffffffcc);
  }
  FUN_00829954();
  return;
}



/* ===== 829954  FUN_00829954  size=24 ===== */

void FUN_00829954(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}



/* ===== 82996c  _wcsnlen  size=31 ===== */

/* Library Function - Single Match
    _wcsnlen
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _wcsnlen(wchar_t *_Src,size_t _MaxCount)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_MaxCount != 0) {
    do {
      if (*_Src == L'\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      _Src = _Src + 1;
    } while (uVar1 < _MaxCount);
  }
  return uVar1;
}



/* ===== 82998b  _wcstok_s  size=238 ===== */

/* Library Function - Single Match
    _wcstok_s
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _wcstok_s(wchar_t *_Str,wchar_t *_Delim,wchar_t **_Context)

{
  wchar_t wVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  
  if (_Context == (wchar_t **)0x0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    pwVar4 = (wchar_t *)0x0;
  }
  else if ((_Delim == (wchar_t *)0x0) ||
          ((_Str == (wchar_t *)0x0 && (_Str = *_Context, _Str == (wchar_t *)0x0)))) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    pwVar4 = (wchar_t *)0x0;
  }
  else {
    wVar2 = *_Str;
    if (wVar2 != L'\0') {
      wVar1 = *_Delim;
      pwVar4 = _Delim;
      do {
        while ((wVar1 != L'\0' && (wVar1 != wVar2))) {
          wVar1 = pwVar4[1];
          pwVar4 = pwVar4 + 1;
        }
        if (*pwVar4 == L'\0') break;
        _Str = _Str + 1;
        wVar2 = *_Str;
        wVar1 = *_Delim;
        pwVar4 = _Delim;
      } while (wVar2 != L'\0');
    }
    pwVar4 = _Str;
    if (*_Str != L'\0') {
      do {
        pwVar5 = _Delim;
        if (*_Delim != L'\0') {
          wVar2 = *_Delim;
          do {
            if (wVar2 == *pwVar4) break;
            pwVar5 = pwVar5 + 1;
            wVar2 = *pwVar5;
          } while (wVar2 != L'\0');
        }
        if (*pwVar5 != L'\0') {
          *pwVar4 = L'\0';
          pwVar4 = pwVar4 + 1;
          break;
        }
        pwVar4 = pwVar4 + 1;
      } while (*pwVar4 != L'\0');
    }
    *_Context = pwVar4;
    pwVar4 = (wchar_t *)(-(uint)(_Str != pwVar4) & (uint)_Str);
  }
  return pwVar4;
}



/* ===== 829a79  wcstoxl  size=506 ===== */

/* Library Function - Single Match
    unsigned long __cdecl wcstoxl(struct localeinfo_struct *,wchar_t const *,wchar_t const *
   *,int,int)
   
   Library: Visual Studio 2008 Release */

ulong __cdecl
wcstoxl(localeinfo_struct *param_1,wchar_t *param_2,wchar_t **param_3,int param_4,int param_5)

{
  wchar_t _C;
  wchar_t *pwVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  uint local_c;
  ulong uVar9;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_1);
  if (param_3 != (wchar_t **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (wchar_t *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  _C = *param_2;
  uVar9 = 0;
  pwVar1 = param_2;
  while( true ) {
    pwVar8 = pwVar1 + 1;
    iVar3 = __iswctype_l(_C,8,&local_1c);
    if (iVar3 == 0) break;
    _C = *pwVar8;
    pwVar1 = pwVar8;
  }
  if (_C == L'-') {
    param_5 = param_5 | 2;
LAB_00829b12:
    _C = *pwVar8;
    pwVar8 = pwVar1 + 2;
  }
  else if (_C == L'+') goto LAB_00829b12;
  uVar7 = (uint)(ushort)_C;
  if (param_4 == 0) {
    iVar3 = __wchartodigit(uVar7);
    if (iVar3 != 0) {
      param_4 = 10;
      goto LAB_00829b76;
    }
    if ((*pwVar8 != L'x') && (*pwVar8 != L'X')) {
      param_4 = 8;
      goto LAB_00829b76;
    }
    param_4 = 0x10;
  }
  if (((param_4 == 0x10) && (iVar3 = __wchartodigit(uVar7), iVar3 == 0)) &&
     ((*pwVar8 == L'x' || (*pwVar8 == L'X')))) {
    uVar7 = (uint)(ushort)pwVar8[1];
    pwVar8 = pwVar8 + 2;
  }
LAB_00829b76:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  local_c = (uint)(0xffffffff % (ulonglong)(uint)param_4);
  do {
    uVar5 = __wchartodigit(uVar7);
    if (uVar5 == 0xffffffff) {
      uVar6 = (ushort)uVar7;
      if (((uVar6 < 0x41) || (0x5a < uVar6)) && (0x19 < (ushort)(uVar6 - 0x61))) {
LAB_00829bd7:
        pwVar8 = pwVar8 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (wchar_t **)0x0) {
            pwVar8 = param_2;
          }
          uVar9 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < uVar9)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < uVar9)))))))) {
          puVar2 = (undefined4 *)FUN_0082bcf7();
          *puVar2 = 0x22;
          if ((param_5 & 1U) == 0) {
            uVar9 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            uVar9 = 0xffffffff;
          }
        }
        if (param_3 != (wchar_t **)0x0) {
          *param_3 = pwVar8;
        }
        if ((param_5 & 2U) != 0) {
          uVar9 = -uVar9;
        }
        if (local_10 != '\0') {
          *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
        }
        return uVar9;
      }
      if ((ushort)(uVar6 - 0x61) < 0x1a) {
        uVar7 = uVar7 - 0x20;
      }
      uVar5 = uVar7 - 0x37;
    }
    if ((uint)param_4 <= uVar5) goto LAB_00829bd7;
    if ((uVar9 < uVar4) || ((uVar9 == uVar4 && (uVar5 <= local_c)))) {
      uVar9 = uVar9 * param_4 + uVar5;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (wchar_t **)0x0) goto LAB_00829bd7;
    }
    uVar7 = (uint)(ushort)*pwVar8;
    pwVar8 = pwVar8 + 1;
  } while( true );
}



/* ===== 829c73  _wcstol  size=43 ===== */

/* Library Function - Single Match
    _wcstol
   
   Library: Visual Studio 2008 Release */

long __cdecl _wcstol(wchar_t *_Str,wchar_t **_EndPtr,int _Radix)

{
  ulong uVar1;
  localeinfo_struct *plVar2;
  
  if (DAT_00348f0c == 0) {
    plVar2 = (localeinfo_struct *)&DAT_00311fd0;
  }
  else {
    plVar2 = (localeinfo_struct *)0x0;
  }
  uVar1 = wcstoxl(plVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



/* ===== 829c9e  _wcstoul  size=44 ===== */

/* Library Function - Single Match
    _wcstoul
   
   Library: Visual Studio 2008 Release */

ulong __cdecl _wcstoul(wchar_t *_Str,wchar_t **_EndPtr,int _Radix)

{
  ulong uVar1;
  localeinfo_struct *plVar2;
  
  if (DAT_00348f0c == 0) {
    plVar2 = (localeinfo_struct *)&DAT_00311fd0;
  }
  else {
    plVar2 = (localeinfo_struct *)0x0;
  }
  uVar1 = wcstoxl(plVar2,_Str,_EndPtr,_Radix,1);
  return uVar1;
}



/* ===== 829cca  _strtok_s  size=238 ===== */

/* Library Function - Single Match
    _strtok_s
   
   Library: Visual Studio 2008 Release */

char * __cdecl _strtok_s(char *_Str,char *_Delim,char **_Context)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  byte local_28 [32];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if (((_Context == (char **)0x0) || (_Delim == (char *)0x0)) ||
     ((_Str == (char *)0x0 && (*_Context == (char *)0x0)))) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    pbVar5 = local_28;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      pbVar5 = pbVar5 + 4;
    }
    do {
      bVar1 = *_Delim;
      local_28[bVar1 >> 3] = local_28[bVar1 >> 3] | '\x01' << (bVar1 & 7);
      _Delim = _Delim + 1;
    } while (bVar1 != 0);
    if (_Str == (char *)0x0) {
      _Str = *_Context;
    }
    for (; (bVar1 = *_Str, (local_28[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0 && (bVar1 != 0));
        _Str = _Str + 1) {
    }
    for (; *_Str != 0; _Str = _Str + 1) {
      if ((local_28[(byte)*_Str >> 3] & (byte)(1 << (*_Str & 7U))) != 0) {
        *_Str = 0;
        _Str = _Str + 1;
        break;
      }
    }
    *_Context = _Str;
  }
  pcVar3 = (char *)FUN_00827616();
  return pcVar3;
}



/* ===== 829db8  strtoxl  size=559 ===== */

/* Library Function - Single Match
    unsigned long __cdecl strtoxl(struct localeinfo_struct *,char const *,char const * *,int,int)
   
   Library: Visual Studio 2008 Release */

ulong __cdecl
strtoxl(localeinfo_struct *param_1,char *param_2,char **param_3,int param_4,int param_5)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  pthreadlocinfo ptVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  uint local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,param_1);
  if (param_3 != (char **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (char *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  bVar8 = *param_2;
  local_8 = 0;
  ptVar5 = local_18.locinfo;
  pbVar2 = (byte *)param_2;
  while( true ) {
    pbVar9 = pbVar2 + 1;
    if ((int)ptVar5->locale_name[3] < 2) {
      uVar4 = *(ushort *)(ptVar5[1].lc_category[0].locale + (uint)bVar8 * 2) & 8;
    }
    else {
      uVar4 = __isctype_l((uint)bVar8,8,&local_18);
      ptVar5 = local_18.locinfo;
    }
    if (uVar4 == 0) break;
    bVar8 = *pbVar9;
    pbVar2 = pbVar9;
  }
  if (bVar8 == 0x2d) {
    param_5 = param_5 | 2;
LAB_00829e71:
    bVar8 = *pbVar9;
    pbVar9 = pbVar2 + 2;
  }
  else if (bVar8 == 0x2b) goto LAB_00829e71;
  if (((param_4 < 0) || (param_4 == 1)) || (0x24 < param_4)) {
    if (param_3 != (char **)0x0) {
      *param_3 = param_2;
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if (param_4 == 0) {
    if (bVar8 != 0x30) {
      param_4 = 10;
      goto LAB_00829ed7;
    }
    if ((*pbVar9 != 0x78) && (*pbVar9 != 0x58)) {
      param_4 = 8;
      goto LAB_00829ed7;
    }
    param_4 = 0x10;
  }
  else if ((param_4 != 0x10) || (bVar8 != 0x30)) goto LAB_00829ed7;
  if ((*pbVar9 == 0x78) || (*pbVar9 == 0x58)) {
    bVar8 = pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_00829ed7:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  do {
    uVar1 = *(ushort *)(ptVar5[1].lc_category[0].locale + (uint)bVar8 * 2);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x103) == 0) {
LAB_00829f34:
        pbVar9 = pbVar9 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (char **)0x0) {
            pbVar9 = (byte *)param_2;
          }
          local_8 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < local_8)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < local_8)))))))) {
          puVar3 = (undefined4 *)FUN_0082bcf7();
          *puVar3 = 0x22;
          if ((param_5 & 1U) == 0) {
            local_8 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            local_8 = 0xffffffff;
          }
        }
        if (param_3 != (char **)0x0) {
          *param_3 = (char *)pbVar9;
        }
        if ((param_5 & 2U) != 0) {
          local_8 = -local_8;
        }
        if (local_c == '\0') {
          return local_8;
        }
        *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
        return local_8;
      }
      iVar7 = (int)(char)bVar8;
      if ((byte)(bVar8 + 0x9f) < 0x1a) {
        iVar7 = iVar7 + -0x20;
      }
      uVar6 = iVar7 - 0x37;
    }
    else {
      uVar6 = (int)(char)bVar8 - 0x30;
    }
    if ((uint)param_4 <= uVar6) goto LAB_00829f34;
    if ((local_8 < uVar4) ||
       ((local_8 == uVar4 && (uVar6 <= (uint)(0xffffffff % (ulonglong)(uint)param_4))))) {
      local_8 = local_8 * param_4 + uVar6;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (char **)0x0) goto LAB_00829f34;
    }
    bVar8 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  } while( true );
}



/* ===== 829fe7  _strtol  size=43 ===== */

/* Library Function - Single Match
    _strtol
   
   Library: Visual Studio 2008 Release */

long __cdecl _strtol(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  localeinfo_struct *plVar2;
  
  if (DAT_00348f0c == 0) {
    plVar2 = (localeinfo_struct *)&DAT_00311fd0;
  }
  else {
    plVar2 = (localeinfo_struct *)0x0;
  }
  uVar1 = strtoxl(plVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



/* ===== 82a012  _strtoul  size=44 ===== */

/* Library Function - Single Match
    _strtoul
   
   Library: Visual Studio 2008 Release */

ulong __cdecl _strtoul(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  localeinfo_struct *plVar2;
  
  if (DAT_00348f0c == 0) {
    plVar2 = (localeinfo_struct *)&DAT_00311fd0;
  }
  else {
    plVar2 = (localeinfo_struct *)0x0;
  }
  uVar1 = strtoxl(plVar2,_Str,_EndPtr,_Radix,1);
  return uVar1;
}



/* ===== 82a03e  FUN_0082a03e  size=22 ===== */

void FUN_0082a03e(char *param_1)

{
  _strtol(param_1,(char **)0x0,10);
  return;
}



/* ===== 82a054  FUN_0082a054  size=11 ===== */

void FUN_0082a054(void)

{
  FUN_0082a03e();
  return;
}



/* ===== 82a05f  _strcpy_s  size=104 ===== */

/* Library Function - Single Match
    _strcpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    pcVar3 = _Dst;
    if (_Src != (char *)0x0) {
      do {
        cVar1 = *_Src;
        *pcVar3 = cVar1;
        _Src = _Src + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
        pcVar3 = pcVar3 + 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      puVar2 = (undefined4 *)FUN_0082bcf7();
      eVar4 = 0x22;
      *puVar2 = 0x22;
      goto LAB_0082a081;
    }
    *_Dst = '\0';
  }
  puVar2 = (undefined4 *)FUN_0082bcf7();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_0082a081:
  FUN_00827c62(0,0,0,0,0);
  return eVar4;
}



/* ===== 82a0c7  __isdigit_l  size=81 ===== */

/* Library Function - Single Match
    __isdigit_l
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __isdigit_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 4;
  }
  else {
    uVar1 = __isctype_l(_C,4,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



/* ===== 82a118  _isdigit  size=46 ===== */

/* Library Function - Single Match
    _isdigit
   
   Library: Visual Studio 2008 Release */

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (DAT_00348f0c == 0) {
    return *(ushort *)(DAT_00311fb8 + _C * 2) & 4;
  }
  iVar1 = __isdigit_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 82a146  __isgraph_l  size=86 ===== */

/* Library Function - Single Match
    __isgraph_l
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __isgraph_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 0x117;
  }
  else {
    uVar1 = __isctype_l(_C,0x117,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



/* ===== 82a19c  _isgraph  size=48 ===== */

/* Library Function - Single Match
    _isgraph
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _isgraph(int _C)

{
  int iVar1;
  
  if (DAT_00348f0c == 0) {
    return *(ushort *)(DAT_00311fb8 + _C * 2) & 0x117;
  }
  iVar1 = __isgraph_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 82a1cc  FUN_0082a1cc  size=18 ===== */

void FUN_0082a1cc(ulong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  p_Var1->_holdrand = param_1;
  return;
}



/* ===== 82a200  _wcsftime_l_stat  size=470 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    unsigned int __cdecl _wcsftime_l_stat(wchar_t *,unsigned int,wchar_t const *,struct tm const
   *,struct localeinfo_struct *)
   
   Library: Visual Studio 2008 Release */

uint __cdecl
_wcsftime_l_stat(wchar_t *param_1,uint param_2,wchar_t *param_3,tm *param_4,
                localeinfo_struct *param_5)

{
  uint uVar1;
  size_t _DstSizeInBytes;
  undefined4 *puVar2;
  errno_t eVar3;
  int iVar4;
  uint uVar5;
  char *local_14;
  char *local_10;
  size_t local_c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  if ((param_1 != (wchar_t *)0x0) && (param_2 != 0)) {
    if (param_2 != 0) {
      *param_1 = L'\0';
    }
    if (param_3 != (wchar_t *)0x0) {
      uVar5 = FUN_0082bc4f(param_3);
      if (param_2 - 1 < 0x7ffffff0) {
        uVar1 = param_2 * 2 + 8;
        if (uVar1 < 0x401) {
          puVar2 = (undefined4 *)&stack0xffffffe0;
          local_14 = &stack0xffffffe0;
          if (&stack0x00000000 != (undefined1 *)0x20) {
LAB_0082a29d:
            local_14 = (char *)(puVar2 + 2);
          }
        }
        else {
          puVar2 = _malloc(uVar1);
          local_14 = (char *)0x0;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0xdddd;
            goto LAB_0082a29d;
          }
        }
      }
      else {
        local_14 = (char *)0x0;
      }
      if (local_14 == (char *)0x0) goto LAB_0082a3c4;
      if (uVar5 < 0x7ffffff0) {
        uVar1 = uVar5 + 9 + uVar5 + 1;
        if (uVar1 < 0x401) {
          puVar2 = (undefined4 *)&stack0xffffffe0;
          local_10 = &stack0xffffffe0;
          if (&stack0x00000000 != (undefined1 *)0x20) {
LAB_0082a2e3:
            local_10 = (char *)(puVar2 + 2);
          }
        }
        else {
          puVar2 = _malloc(uVar1);
          local_10 = (char *)0x0;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0xdddd;
            goto LAB_0082a2e3;
          }
        }
      }
      else {
        local_10 = (char *)0x0;
      }
      if (local_10 != (char *)0x0) {
        _DstSizeInBytes = (uVar5 + 1) * 2;
        eVar3 = __wcstombs_s_l((size_t *)0x0,local_10,_DstSizeInBytes,param_3,_DstSizeInBytes - 1,
                               param_5);
        if (eVar3 == 0) {
          iVar4 = __Strftime_l(local_14,param_2 * 2,local_10,param_4,0,param_5);
          if (iVar4 == 0) {
            local_c = 0;
          }
          else {
            eVar3 = __mbstowcs_s_l(&local_c,param_1,param_2,local_14,0xffffffff,param_5);
            if (eVar3 != 0) {
              if ((eVar3 == 0x16) || (eVar3 == 0x22)) {
                FUN_00827b3a(0,0,0,0,0);
              }
              if (param_2 <= local_c) {
                puVar2 = (undefined4 *)FUN_0082bcf7();
                *puVar2 = 0x22;
              }
              local_c = 0;
            }
            if (local_c != 0) {
              local_c = local_c - 1;
            }
          }
        }
        else if ((eVar3 == 0x16) || (eVar3 == 0x22)) {
          FUN_00827b3a(0,0,0,0,0);
        }
        __freea(local_10);
      }
      __freea(local_14);
      if (local_c == 0) {
        *param_1 = L'\0';
      }
      goto LAB_0082a3c4;
    }
  }
  puVar2 = (undefined4 *)FUN_0082bcf7();
  *puVar2 = 0x16;
  FUN_00827c62(0,0,0,0,0);
LAB_0082a3c4:
  uVar5 = FUN_00827616();
  return uVar5;
}



/* ===== 82a3d6  __wcsftime_l  size=58 ===== */

/* Library Function - Single Match
    __wcsftime_l
   
   Library: Visual Studio 2008 Release */

size_t __cdecl
__wcsftime_l(wchar_t *_Buf,size_t _SizeInWords,wchar_t *_Format,tm *_Tm,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  uVar1 = _wcsftime_l_stat(_Buf,_SizeInWords,_Format,_Tm,&local_14);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



/* ===== 82a410  _wcsftime  size=29 ===== */

/* Library Function - Single Match
    _wcsftime
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _wcsftime(wchar_t *_Buf,size_t _SizeInWords,wchar_t *_Format,tm *_Tm)

{
  size_t sVar1;
  
  sVar1 = __wcsftime_l(_Buf,_SizeInWords,_Format,_Tm,(_locale_t)0x0);
  return sVar1;
}



/* ===== 82a42d  __localtime64_s  size=696 ===== */

/* Library Function - Single Match
    __localtime64_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __localtime64_s(tm *_Tm,__time64_t *_Time)

{
  uint uVar1;
  undefined4 *puVar2;
  errno_t eVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  if (_Tm == (tm *)0x0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return 0x16;
  }
  _memset(_Tm,0xff,0x24);
  if (_Time == (__time64_t *)0x0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return 0x16;
  }
  iVar4 = *(int *)((int)_Time + 4);
  if (((iVar4 < 1) && (iVar4 < 0)) || ((6 < iVar4 && ((7 < iVar4 || (0x93406fff < (uint)*_Time))))))
  {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    return 0x16;
  }
  ___tzset();
  eVar3 = __get_daylight(&local_c);
  if (eVar3 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  eVar3 = __get_dstbias((long *)&local_10);
  if (eVar3 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  eVar3 = __get_timezone((long *)&local_8);
  if (eVar3 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  iVar4 = *(int *)((int)_Time + 4);
  uVar1 = (uint)*_Time;
  if ((-1 < iVar4) && ((0 < iVar4 || (0x3f480 < uVar1)))) {
    local_18 = uVar1 - local_8;
    local_14 = (iVar4 - ((int)local_8 >> 0x1f)) - (uint)(uVar1 < local_8);
    eVar3 = __gmtime64_s(_Tm,(__time64_t *)&local_18);
    if (eVar3 != 0) {
      return eVar3;
    }
    if (local_c == 0) {
      return 0;
    }
    iVar4 = __isindst(_Tm);
    if (iVar4 == 0) {
      return 0;
    }
    bVar8 = local_18 < local_10;
    local_18 = local_18 - local_10;
    local_14 = (local_14 - ((int)local_10 >> 0x1f)) - (uint)bVar8;
    eVar3 = __gmtime64_s(_Tm,(__time64_t *)&local_18);
    if (eVar3 == 0) {
      _Tm->tm_isdst = 1;
      return 0;
    }
    return eVar3;
  }
  eVar3 = __gmtime64_s(_Tm,_Time);
  if (eVar3 != 0) {
    return eVar3;
  }
  if ((local_c == 0) || (iVar4 = __isindst(_Tm), iVar4 == 0)) {
    uVar1 = _Tm->tm_sec;
    uVar7 = uVar1 - local_8;
    iVar4 = (((int)uVar1 >> 0x1f) - ((int)local_8 >> 0x1f)) - (uint)(uVar1 < local_8);
  }
  else {
    uVar5 = local_8 + local_10;
    uVar1 = _Tm->tm_sec;
    uVar7 = uVar1 - uVar5;
    iVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
    _Tm->tm_isdst = 1;
  }
  iVar6 = __allrem(uVar7,iVar4,0x3c,0);
  _Tm->tm_sec = iVar6;
  if (iVar6 < 0) {
    bVar8 = 0x3b < uVar7;
    uVar7 = uVar7 - 0x3c;
    _Tm->tm_sec = iVar6 + 0x3c;
    iVar4 = iVar4 + -1 + (uint)bVar8;
  }
  lVar9 = __alldiv(uVar7,iVar4,0x3c,0);
  lVar9 = lVar9 + _Tm->tm_min;
  iVar4 = __allrem(lVar9,0x3c,0);
  _Tm->tm_min = iVar4;
  if (iVar4 < 0) {
    _Tm->tm_min = iVar4 + 0x3c;
    lVar9 = lVar9 + -0x3c;
  }
  lVar9 = __alldiv(lVar9,0x3c,0);
  lVar9 = lVar9 + _Tm->tm_hour;
  iVar4 = __allrem(lVar9,0x18,0);
  _Tm->tm_hour = iVar4;
  if (iVar4 < 0) {
    _Tm->tm_hour = iVar4 + 0x18;
    lVar9 = lVar9 + -0x18;
  }
  lVar9 = __alldiv(lVar9,0x18,0);
  iVar4 = (int)lVar9;
  if (-1 < lVar9) {
    if ((0xffffffff < lVar9) || (iVar4 != 0)) {
      _Tm->tm_mday = _Tm->tm_mday + iVar4;
      _Tm->tm_wday = (_Tm->tm_wday + iVar4) % 7;
      goto LAB_0082a69c;
    }
    if (0xffffffff < lVar9) {
      return 0;
    }
    if (-1 < lVar9) {
      return 0;
    }
  }
  _Tm->tm_mday = _Tm->tm_mday + iVar4;
  _Tm->tm_wday = (iVar4 + 7 + _Tm->tm_wday) % 7;
  if (_Tm->tm_mday < 1) {
    _Tm->tm_yday = _Tm->tm_yday + iVar4 + 0x16d;
    _Tm->tm_year = _Tm->tm_year + -1;
    _Tm->tm_mday = _Tm->tm_mday + 0x1f;
    _Tm->tm_mon = 0xb;
    return 0;
  }
LAB_0082a69c:
  _Tm->tm_yday = _Tm->tm_yday + iVar4;
  return 0;
}



/* ===== 82a6e5  _wcsstr  size=97 ===== */

/* Library Function - Single Match
    _wcsstr
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _wcsstr(wchar_t *_Str,wchar_t *_SubStr)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  if (*_SubStr != L'\0') {
    wVar1 = *_Str;
    if (wVar1 != L'\0') {
      iVar3 = (int)_Str - (int)_SubStr;
      pwVar2 = _SubStr;
joined_r0x0082a70d:
      do {
        if (wVar1 != L'\0') {
          if (*pwVar2 == L'\0') {
            return _Str;
          }
          if (*(wchar_t *)(iVar3 + (int)pwVar2) == *pwVar2) {
            wVar1 = *(wchar_t *)(iVar3 + (int)(pwVar2 + 1));
            pwVar2 = pwVar2 + 1;
            goto joined_r0x0082a70d;
          }
        }
        if (*pwVar2 == L'\0') {
          return _Str;
        }
        _Str = _Str + 1;
        wVar1 = *_Str;
        iVar3 = iVar3 + 2;
        pwVar2 = _SubStr;
      } while (wVar1 != L'\0');
    }
    _Str = (wchar_t *)0x0;
  }
  return _Str;
}



/* ===== 82a746  _wcsncmp  size=55 ===== */

/* Library Function - Single Match
    _wcsncmp
   
   Library: Visual Studio 2008 Release */

int __cdecl _wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount != 0) {
    for (; ((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2));
        _Str1 = _Str1 + 1) {
      _Str2 = _Str2 + 1;
    }
    return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
  }
  return 0;
}



/* ===== 82a77d  FUN_0082a77d  size=48 ===== */

void FUN_0082a77d(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1000;
  do {
    func_0x00cb243a(uVar2);
    iVar1 = func_0x00d022f2(param_1);
    uVar2 = uVar2 + 1000;
    if (60000 < uVar2) {
      return;
    }
  } while (iVar1 == 0);
  return;
}



/* ===== 82a7ad  __amsg_exit  size=41 ===== */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2008 Release */

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_0082d02f(param_1);
  pcVar1 = (code *)FUN_0082da0e(DAT_003115d0);
  (*pcVar1)(0xff);
  return;
}



/* ===== 82a7d6  FUN_0082a7d6  size=43 ===== */

void FUN_0082a7d6(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = func_0x00cd31e5(&DAT_002fd380);
  if (iVar1 != 0) {
    pcVar2 = (code *)func_0x00d69534(iVar1,&DAT_002fd370);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
    }
  }
  return;
}



/* ===== 82a801  FUN_0082a801  size=24 ===== */

void FUN_0082a801(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_0082a7d6(param_1);
  func_0x00d23540(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 82a819  FUN_0082a819  size=9 ===== */

void FUN_0082a819(void)

{
  FUN_0082e9c7(8);
  return;
}



/* ===== 82a822  FUN_0082a822  size=9 ===== */

void FUN_0082a822(void)

{
  FUN_0082e8ed(8);
  return;
}



/* ===== 82a82b  __initterm  size=29 ===== */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 2008 Release */

void __initterm(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  for (; in_EAX < param_1; in_EAX = in_EAX + 1) {
    if ((code *)*in_EAX != (code *)0x0) {
      (*(code *)*in_EAX)();
    }
  }
  return;
}



/* ===== 82a848  __initterm_e  size=36 ===== */

/* Library Function - Single Match
    __initterm_e
   
   Library: Visual Studio 2008 Release */

void __initterm_e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while ((param_1 < param_2 && (iVar1 == 0))) {
    if ((code *)*param_1 != (code *)0x0) {
      iVar1 = (*(code *)*param_1)();
    }
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 82a86c  __cinit  size=133 ===== */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2008 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if (DAT_002fd3b8 != (code *)0x0) {
    BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_002fd3b8);
    if (BVar1 != 0) {
      (*DAT_002fd3b8)(param_1);
    }
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e(&DAT_002f98ec,&DAT_002f9904);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&DAT_002ca56d);
    __initterm(&DAT_002f98e8);
    if (DAT_00352d90 != (code *)0x0) {
      BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_00352d90);
      if (BVar1 != 0) {
        (*DAT_00352d90)(0,2,0);
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ===== 82a8f1  doexit  size=285 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x0082aa0e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2008 Release */

void __cdecl doexit(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  int *local_2c;
  int *local_24;
  int *local_20;
  
  FUN_0082e9c7(8);
  if (DAT_00348514 != 1) {
    _DAT_00348510 = 1;
    DAT_0034850c = (undefined1)param_3;
    if (param_2 == 0) {
      piVar1 = (int *)FUN_0082da0e(DAT_00352d88);
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)FUN_0082da0e(DAT_00352d84);
        local_2c = piVar1;
        local_24 = piVar2;
        local_20 = piVar1;
        while (piVar2 = piVar2 + -1, piVar1 <= piVar2) {
          iVar3 = __encoded_null();
          if (*piVar2 != iVar3) {
            if (piVar2 < piVar1) break;
            pcVar4 = (code *)FUN_0082da0e(*piVar2);
            iVar3 = __encoded_null();
            *piVar2 = iVar3;
            (*pcVar4)();
            piVar5 = (int *)FUN_0082da0e(DAT_00352d88);
            piVar6 = (int *)FUN_0082da0e(DAT_00352d84);
            if ((local_20 != piVar5) || (piVar1 = local_2c, local_24 != piVar6)) {
              piVar2 = piVar6;
              piVar1 = piVar5;
              local_2c = piVar5;
              local_24 = piVar6;
              local_20 = piVar5;
            }
          }
        }
      }
      __initterm(&DAT_002f9914);
    }
    __initterm(&DAT_002f991c);
  }
  FUN_0082aa08();
  if (param_3 == 0) {
    DAT_00348514 = 1;
    FUN_0082e8ed(8);
    FUN_0082a801(param_1);
    return;
  }
  return;
}



/* ===== 82aa08  FUN_0082aa08  size=15 ===== */

void FUN_0082aa08(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    FUN_0082e8ed(8);
  }
  return;
}



/* ===== 82aa1d  _exit  size=22 ===== */

/* Library Function - Single Match
    _exit
   
   Library: Visual Studio 2008 Release */

void __cdecl _exit(int _Code)

{
  doexit(_Code,0,0);
  return;
}



/* ===== 82aa33  __exit  size=22 ===== */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2008 Release */

void __exit(undefined4 param_1)

{
  doexit(param_1,1,0);
  return;
}



/* ===== 82aab5  _wcsncpy_s  size=211 ===== */

/* Library Function - Single Match
    _wcsncpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wcsncpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  rsize_t rVar4;
  errno_t eVar5;
  
  if (_MaxCount == 0) {
    if (_Dst == (wchar_t *)0x0) {
      if (_SizeInWords == 0) {
        return 0;
      }
    }
    else {
LAB_0082aadb:
      if (_SizeInWords != 0) {
        if (_MaxCount == 0) {
          *_Dst = L'\0';
          return 0;
        }
        if (_Src != (wchar_t *)0x0) {
          pwVar3 = _Dst;
          rVar4 = _SizeInWords;
          if (_MaxCount == 0xffffffff) {
            do {
              wVar1 = *_Src;
              *pwVar3 = wVar1;
              pwVar3 = pwVar3 + 1;
              _Src = _Src + 1;
              if (wVar1 == L'\0') break;
              rVar4 = rVar4 - 1;
            } while (rVar4 != 0);
          }
          else {
            do {
              wVar1 = *_Src;
              *pwVar3 = wVar1;
              pwVar3 = pwVar3 + 1;
              _Src = _Src + 1;
              if ((wVar1 == L'\0') || (rVar4 = rVar4 - 1, rVar4 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pwVar3 = L'\0';
            }
          }
          if (rVar4 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffff) {
            _Dst[_SizeInWords - 1] = L'\0';
            return 0x50;
          }
          *_Dst = L'\0';
          puVar2 = (undefined4 *)FUN_0082bcf7();
          eVar5 = 0x22;
          *puVar2 = 0x22;
          goto LAB_0082aaec;
        }
        *_Dst = L'\0';
      }
    }
  }
  else if (_Dst != (wchar_t *)0x0) goto LAB_0082aadb;
  puVar2 = (undefined4 *)FUN_0082bcf7();
  eVar5 = 0x16;
  *puVar2 = 0x16;
LAB_0082aaec:
  FUN_00827c62(0,0,0,0,0);
  return eVar5;
}



/* ===== 82ab88  _sprintf  size=125 ===== */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  undefined4 *puVar1;
  int iVar2;
  FILE local_24;
  
  if ((_Format == (char *)0x0) || (_Dest == (char *)0x0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    local_24._base = _Dest;
    local_24._ptr = _Dest;
    local_24._cnt = 0x7fffffff;
    local_24._flag = 0x42;
    iVar2 = FUN_00833e0d(&local_24,_Format,0,&stack0x0000000c);
    local_24._cnt = local_24._cnt + -1;
    if (local_24._cnt < 0) {
      __flsbuf(0,&local_24);
    }
    else {
      *local_24._ptr = '\0';
    }
  }
  return iVar2;
}



/* ===== 82ac05  xtow_s  size=246 ===== */

/* Library Function - Single Match
    _xtow_s@20
   
   Library: Visual Studio 2008 Release
   __stdcall xtow_s,20 */

undefined4 xtow_s(uint param_1,uint param_2,uint param_3,int param_4)

{
  short *psVar1;
  short *in_EAX;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  undefined4 uVar6;
  uint local_8;
  
  if (in_EAX == (short *)0x0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return 0x16;
  }
  if (param_2 == 0) {
LAB_0082ac39:
    puVar2 = (undefined4 *)FUN_0082bcf7();
    uVar6 = 0x16;
  }
  else {
    *in_EAX = 0;
    if ((param_4 != 0) + 1 < param_2) {
      if (0x22 < param_3 - 2) goto LAB_0082ac39;
      psVar3 = in_EAX;
      if (param_4 != 0) {
        param_1 = -param_1;
        *in_EAX = 0x2d;
        psVar3 = in_EAX + 1;
      }
      local_8 = (uint)(param_4 != 0);
      psVar1 = psVar3;
      do {
        psVar4 = psVar1;
        sVar5 = (short)(param_1 % param_3);
        if (param_1 % param_3 < 10) {
          sVar5 = sVar5 + 0x30;
        }
        else {
          sVar5 = sVar5 + 0x57;
        }
        *psVar4 = sVar5;
        local_8 = local_8 + 1;
      } while ((param_1 / param_3 != 0) &&
              (psVar1 = psVar4 + 1, param_1 = param_1 / param_3, local_8 < param_2));
      if (local_8 < param_2) {
        psVar4[1] = 0;
        do {
          sVar5 = *psVar4;
          *psVar4 = *psVar3;
          *psVar3 = sVar5;
          psVar4 = psVar4 + -1;
          psVar3 = psVar3 + 1;
        } while (psVar3 < psVar4);
        return 0;
      }
      *in_EAX = 0;
    }
    puVar2 = (undefined4 *)FUN_0082bcf7();
    uVar6 = 0x22;
  }
  *puVar2 = uVar6;
  FUN_00827c62(0,0,0,0,0);
  return uVar6;
}



/* ===== 82acfb  __ltow_s  size=39 ===== */

/* Library Function - Single Match
    __ltow_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __ltow_s(long _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  undefined4 uVar1;
  errno_t eVar2;
  
  uVar1 = 0;
  if ((_Radix == 10) && (_Val < 0)) {
    uVar1 = 1;
  }
  eVar2 = xtow_s(_Val,_SizeInWords,_Radix,uVar1);
  return eVar2;
}



/* ===== 82ad22  __ultow_s  size=26 ===== */

/* Library Function - Single Match
    __ultow_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __ultow_s(ulong _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  errno_t eVar1;
  
  eVar1 = xtow_s(_Val,_SizeInWords,_Radix,0);
  return eVar1;
}



/* ===== 82ad40  FUN_0082ad40  size=215 ===== */

void FUN_0082ad40(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x0082af50 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_002c7c50 + param_3 * 4))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x0082af49 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_002c7b54 + ((uint)param_1 & 3) * 4))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x0082af2e */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_002c7c00 + uVar1 * -4))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x0082af23 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002c7c50 + (param_3 & 3) * 4))();
    return;
  }
  if (((0xff < param_3) && (DAT_00351c20 != 0)) && (((uint)param_1 & 0xf) == ((uint)param_2 & 0xf)))
  {
    __VEC_memcpy();
    return;
  }
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x0082adc4 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_002c7a48 + uVar1 * 4))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
                    /* WARNING: Could not emulate address calculation at 0x0082ad9c */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002c7ab4 + (param_3 & 3) * 4))();
    return;
  }
  if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x0082adbc */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002c7ac4 + (param_3 - 4) * 4))();
    return;
  }
                    /* WARNING: Could not emulate address calculation at 0x0082adb5 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_002c79c8 + ((uint)param_1 & 3) * 4))();
  return;
}



/* ===== 82b0a5  _strcat_s  size=116 ===== */

/* Library Function - Single Match
    _strcat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _strcat_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    pcVar3 = _Dst;
    if (_Src != (char *)0x0) {
      do {
        if (*pcVar3 == '\0') break;
        pcVar3 = pcVar3 + 1;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        do {
          cVar1 = *_Src;
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          _Src = _Src + 1;
          if (cVar1 == '\0') break;
          _SizeInBytes = _SizeInBytes - 1;
        } while (_SizeInBytes != 0);
        if (_SizeInBytes != 0) {
          return 0;
        }
        *_Dst = '\0';
        puVar2 = (undefined4 *)FUN_0082bcf7();
        eVar4 = 0x22;
        *puVar2 = 0x22;
        goto LAB_0082b0c7;
      }
    }
    *_Dst = '\0';
  }
  puVar2 = (undefined4 *)FUN_0082bcf7();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_0082b0c7:
  FUN_00827c62(0,0,0,0,0);
  return eVar4;
}



/* ===== 82b119  _strncpy_s  size=181 ===== */

/* Library Function - Single Match
    _strncpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _strncpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src,rsize_t _MaxCount)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  rsize_t rVar4;
  errno_t eVar5;
  
  if (_MaxCount == 0) {
    if (_Dst == (char *)0x0) {
      if (_SizeInBytes == 0) {
        return 0;
      }
    }
    else {
LAB_0082b13f:
      if (_SizeInBytes != 0) {
        if (_MaxCount == 0) {
          *_Dst = '\0';
          return 0;
        }
        if (_Src != (char *)0x0) {
          pcVar3 = _Dst;
          rVar4 = _SizeInBytes;
          if (_MaxCount == 0xffffffff) {
            do {
              cVar1 = *_Src;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              _Src = _Src + 1;
              if (cVar1 == '\0') break;
              rVar4 = rVar4 - 1;
            } while (rVar4 != 0);
          }
          else {
            do {
              cVar1 = *_Src;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              _Src = _Src + 1;
              if ((cVar1 == '\0') || (rVar4 = rVar4 - 1, rVar4 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pcVar3 = '\0';
            }
          }
          if (rVar4 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffff) {
            _Dst[_SizeInBytes - 1] = '\0';
            return 0x50;
          }
          *_Dst = '\0';
          puVar2 = (undefined4 *)FUN_0082bcf7();
          eVar5 = 0x22;
          *puVar2 = 0x22;
          goto LAB_0082b150;
        }
        *_Dst = '\0';
      }
    }
  }
  else if (_Dst != (char *)0x0) goto LAB_0082b13f;
  puVar2 = (undefined4 *)FUN_0082bcf7();
  eVar5 = 0x16;
  *puVar2 = 0x16;
LAB_0082b150:
  FUN_00827c62(0,0,0,0,0);
  return eVar5;
}



/* ===== 82b1ce  FUN_0082b1ce  size=73 ===== */

void FUN_0082b1ce(void)

{
  code *pcVar1;
  BOOL BVar2;
  _ptiddata _Ptd;
  
  if (DAT_002fd3c0 != (code *)0x0) {
    BVar2 = __IsNonwritableInCurrentImage((PBYTE)&DAT_002fd3c0);
    if (BVar2 != 0) {
      (*DAT_002fd3c0)();
    }
  }
  _Ptd = (_ptiddata)FUN_0082dc1e();
  if (_Ptd != (_ptiddata)0x0) {
    if (_Ptd->_thandle != 0xffffffff) {
      (*DAT_002f9434)(_Ptd->_thandle);
    }
    __freeptd(_Ptd);
  }
  func_0x00cdd22d(0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 82b217  __callthreadstart  size=53 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    __callthreadstart
   
   Library: Visual Studio 2008 Release */

void __callthreadstart(void)

{
  _ptiddata p_Var1;
  _EXCEPTION_POINTERS *local_18;
  
  p_Var1 = __getptd();
  (*p_Var1->_initaddr)(p_Var1->_initarg);
  FUN_0082b1ce();
  __XcptFilter(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ===== 82b258  FUN_0082b258  size=119 ===== */

void FUN_0082b258(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  BOOL BVar4;
  
  FUN_0082daa9();
  uVar2 = FUN_0082daa3();
  iVar3 = FUN_0082da89(uVar2);
  if (iVar3 == 0) {
    iVar3 = param_1;
    uVar2 = FUN_0082daa3(param_1);
    iVar3 = FUN_0082dadd(uVar2,iVar3);
    if (iVar3 != 0) goto LAB_0082b2ab;
    uVar2 = (*DAT_002f9428)();
    iVar3 = func_0x00d0a41d(uVar2);
  }
  *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 4);
  FUN_0082dcb1(param_1);
LAB_0082b2ab:
  if (DAT_002fd3bc != (code *)0x0) {
    BVar4 = __IsNonwritableInCurrentImage((PBYTE)&DAT_002fd3bc);
    if (BVar4 != 0) {
      (*DAT_002fd3bc)();
    }
  }
  __callthreadstart();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 82b2cf  FUN_0082b2cf  size=185 ===== */

int FUN_0082b2cf(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  _ptiddata p_Var3;
  int iVar4;
  int iVar5;
  ulong local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    FUN_0082daa9();
    iVar2 = FUN_0082e1ec(1,0x214);
    if (iVar2 != 0) {
      p_Var3 = __getptd();
      FUN_0082db37(iVar2,p_Var3->ptlocinfo);
      *(int *)(iVar2 + 0x54) = param_1;
      *(undefined4 *)(iVar2 + 0x58) = param_3;
      iVar4 = func_0x00ccd850(0,param_2,&DAT_002c7e58,iVar2,4,iVar2);
      *(int *)(iVar2 + 4) = iVar4;
      if ((iVar4 != 0) && (iVar5 = func_0x00d23571(iVar4), iVar5 != -1)) {
        return iVar4;
      }
      local_8 = (*DAT_002f9428)();
    }
    FUN_00827a9d(iVar2);
    if (local_8 != 0) {
      __dosmaperr(local_8);
    }
  }
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return -1;
}



/* ===== 82b388  _swprintf_s  size=30 ===== */

/* Library Function - Single Match
    _swprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl _swprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  
  iVar1 = __vswprintf_s_l(_Dst,_SizeInWords,_Format,(_locale_t)0x0,&stack0x00000010);
  return iVar1;
}



/* ===== 82b3a6  __snwprintf_s  size=33 ===== */

/* Library Function - Single Match
    __snwprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl
__snwprintf_s(wchar_t *_DstBuf,size_t _SizeInWords,size_t _MaxCount,wchar_t *_Format,...)

{
  int iVar1;
  
  iVar1 = __vsnwprintf_s_l(_DstBuf,_SizeInWords,_MaxCount,_Format,(_locale_t)0x0,&stack0x00000014);
  return iVar1;
}



/* ===== 82b3c7  _wcsncpy  size=74 ===== */

/* Library Function - Single Match
    _wcsncpy
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _wcsncpy(wchar_t *_Dest,wchar_t *_Source,size_t _Count)

{
  wchar_t wVar1;
  uint uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  
  pwVar4 = _Dest;
  if (_Count != 0) {
    do {
      wVar1 = *_Source;
      *pwVar4 = wVar1;
      pwVar4 = pwVar4 + 1;
      _Source = _Source + 1;
      if (wVar1 == L'\0') break;
      _Count = _Count - 1;
    } while (_Count != 0);
    if ((_Count != 0) && (uVar2 = _Count - 1, uVar2 != 0)) {
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        pwVar4[0] = L'\0';
        pwVar4[1] = L'\0';
        pwVar4 = pwVar4 + 2;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *pwVar4 = L'\0';
        pwVar4 = pwVar4 + 1;
      }
    }
  }
  return _Dest;
}



/* ===== 82b420  _strncpy  size=292 ===== */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x0082b46c;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0082b4b3;
        goto LAB_0082b529;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x0082b525:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_0082b529:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0082b4b3;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x0082b525;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x0082b525;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x0082b525;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0082b46c:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_0082b4b3:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ===== 82b544  FUN_0082b544  size=524 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void * FUN_0082b544(void *param_1,size_t param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ulong uVar5;
  int local_24;
  void *local_20;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = _malloc(param_2);
    return pvVar1;
  }
  if (param_2 == 0) {
    FUN_00827a9d(param_1);
    return (void *)0x0;
  }
  if (DAT_00352c60 == 3) {
    do {
      local_20 = (void *)0x0;
      if (0xffffffe0 < param_2) goto LAB_0082b71d;
      FUN_0082e9c7(4);
      local_24 = ___sbh_find_block(param_1);
      if (local_24 != 0) {
        if (param_2 <= DAT_00352c50) {
          iVar2 = ___sbh_resize_block(local_24,param_1,param_2);
          if (iVar2 == 0) {
            local_20 = (void *)___sbh_alloc_block(param_2);
            if (local_20 != (void *)0x0) {
              uVar3 = *(int *)((int)param_1 + -4) - 1;
              if (param_2 <= uVar3) {
                uVar3 = param_2;
              }
              FUN_0082e350(local_20,param_1,uVar3);
              local_24 = ___sbh_find_block(param_1);
              FUN_0082ea2a(local_24,param_1);
            }
          }
          else {
            local_20 = param_1;
          }
        }
        if (local_20 == (void *)0x0) {
          if (param_2 == 0) {
            param_2 = 1;
          }
          param_2 = param_2 + 0xf & 0xfffffff0;
          local_20 = (void *)(*DAT_002f91ac)(DAT_00348a5c,0,param_2);
          if (local_20 != (void *)0x0) {
            uVar3 = *(int *)((int)param_1 + -4) - 1;
            if (param_2 <= uVar3) {
              uVar3 = param_2;
            }
            FUN_0082e350(local_20,param_1,uVar3);
            FUN_0082ea2a(local_24,param_1);
          }
        }
      }
      FUN_0082b688();
      if (local_24 == 0) {
        if (param_2 == 0) {
          param_2 = 1;
        }
        param_2 = param_2 + 0xf & 0xfffffff0;
        local_20 = (void *)func_0x00d6306f(DAT_00348a5c,0,param_1,param_2);
      }
      if (local_20 != (void *)0x0) {
        return local_20;
      }
      if (DAT_00348ee8 == 0) {
        piVar4 = (int *)FUN_0082bcf7();
        if (local_24 != 0) {
          *piVar4 = 0xc;
          return (void *)0x0;
        }
        goto LAB_0082b74a;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    piVar4 = (int *)FUN_0082bcf7();
    if (local_24 != 0) goto LAB_0082b729;
  }
  else {
    do {
      if (0xffffffe0 < param_2) goto LAB_0082b71d;
      if (param_2 == 0) {
        param_2 = 1;
      }
      pvVar1 = (void *)func_0x00d2059f(DAT_00348a5c,0,param_1,param_2);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (DAT_00348ee8 == 0) {
        piVar4 = (int *)FUN_0082bcf7();
LAB_0082b74a:
        uVar5 = (*DAT_002f9428)();
        iVar2 = __get_errno_from_oserr(uVar5);
        *piVar4 = iVar2;
        return (void *)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    piVar4 = (int *)FUN_0082bcf7();
  }
  uVar5 = (*DAT_002f9428)();
  iVar2 = __get_errno_from_oserr(uVar5);
  *piVar4 = iVar2;
                    /* WARNING: Read-only address (ram,0x002f91ac) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
                    /* WARNING: Read-only address (ram,0x002f91ac) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return (void *)0x0;
LAB_0082b71d:
  __callnewh(param_2);
  piVar4 = (int *)FUN_0082bcf7();
LAB_0082b729:
  *piVar4 = 0xc;
  return (void *)0x0;
}



/* ===== 82b688  FUN_0082b688  size=9 ===== */

void FUN_0082b688(void)

{
  FUN_0082e8ed(4);
  return;
}



/* ===== 82b75f  _JumpToContinuation  size=45 ===== */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0082b78a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ===== 82b791  FID_conflict:_CallMemberFunction1  size=7 ===== */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,code *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0082b796. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ===== 82b798  _UnwindNestedFrames  size=84 ===== */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 2008 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  thunk_EXT_FUN_00d56c74(param_1,&DAT_002c83c3,param_2,0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



/* ===== 82b7ec  FID_conflict:___CxxFrameHandler3  size=54 ===== */

/* Library Function - Multiple Matches With Different Base Names
    ___CxxFrameHandler
    ___CxxFrameHandler2
    ___CxxFrameHandler3
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4
FID_conflict____CxxFrameHandler3
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 82b822  CatchGuardHandler  size=51 ===== */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl CatchGuardHandler(struct EHExceptionRecord *,struct
   CatchGuardRN *,void *,void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

_EXCEPTION_DISPOSITION __cdecl
CatchGuardHandler(EHExceptionRecord *param_1,CatchGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  FUN_00827616();
  _Var1 = ___InternalCxxFrameHandler
                    (param_1,*(undefined4 *)(param_2 + 0x10),param_3,0,
                     *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x14),param_2,0);
  return _Var1;
}



/* ===== 82b855  _CallSETranslator  size=215 ===== */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int local_3c;
  EHExceptionRecord *local_38;
  void *local_34;
  code *local_30;
  undefined4 *local_2c;
  undefined *local_28;
  uint local_24;
  _s_FuncInfo *local_20;
  EHRegistrationNode *local_1c;
  int local_18;
  EHRegistrationNode *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffc0;
  if (param_1 == (EHExceptionRecord *)0x123) {
    *(undefined **)param_2 = &DAT_002c8500;
    local_3c = 1;
  }
  else {
    local_28 = &DAT_002c852c;
    local_24 = DAT_003115e0 ^ (uint)&local_2c;
    local_20 = param_5;
    local_1c = param_2;
    local_18 = param_6;
    local_14 = param_7;
    local_8 = 0;
    local_2c = ExceptionList;
    ExceptionList = &local_2c;
    local_38 = param_1;
    local_34 = param_3;
    p_Var1 = __getptd();
    local_30 = p_Var1->_translator;
    (*local_30)(*(undefined4 *)param_1,&local_38);
    local_3c = 0;
    if (local_8 != 0) {
      *local_2c = *(undefined4 *)ExceptionList;
    }
    ExceptionList = local_2c;
  }
  return local_3c;
}



/* ===== 82b92c  TranslatorGuardHandler  size=154 ===== */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  code *local_8;
  
  FUN_00827616();
  if ((*(uint *)(param_1 + 4) & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(undefined4 *)(param_2 + 0x10),param_3,0,*(undefined4 *)(param_2 + 0xc),
             *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
  _CallSETranslator((EHExceptionRecord *)0x123,(EHRegistrationNode *)&local_8,(void *)0x0,
                    (void *)0x0,(_s_FuncInfo *)0x0,0,(EHRegistrationNode *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0082b9c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (*local_8)();
  return _Var1;
}



/* ===== 82b9cb  _GetRangeOfTrysToCheck  size=117 ===== */

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __cdecl _GetRangeOfTrysToCheck(struct _s_FuncInfo const
   *,int,int,unsigned int *,unsigned int *)
   
   Library: Visual Studio 2008 Release */

_s_TryBlockMapEntry * __cdecl
_GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar6 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar6;
  uVar4 = uVar6;
  while (uVar5 = uVar2, -1 < param_2) {
    if (uVar6 == 0xffffffff) {
      _inconsistency();
    }
    uVar6 = uVar6 - 1;
    iVar3 = uVar6 * 0x14 + iVar1;
    if (((*(int *)(iVar3 + 4) < param_3) && (param_3 <= *(int *)(iVar3 + 8))) ||
       (uVar2 = uVar5, uVar6 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar2 = uVar6;
      uVar4 = uVar5;
    }
  }
  uVar6 = uVar6 + 1;
  *param_4 = uVar6;
  *param_5 = uVar4;
  if ((*(uint *)(param_1 + 0xc) < uVar4) || (uVar4 < uVar6)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(uVar6 * 0x14 + iVar1);
}



/* ===== 82ba40  __CreateFrameInfo  size=44 ===== */

/* Library Function - Single Match
    __CreateFrameInfo
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4 * __CreateFrameInfo(undefined4 *param_1,undefined4 param_2)

{
  _ptiddata p_Var1;
  
  *param_1 = param_2;
  p_Var1 = __getptd();
  param_1[1] = p_Var1->_pFrameInfoChain;
  p_Var1 = __getptd();
  p_Var1->_pFrameInfoChain = param_1;
  return param_1;
}



/* ===== 82ba6c  __IsExceptionObjectToBeDestroyed  size=39 ===== */

/* Library Function - Single Match
    __IsExceptionObjectToBeDestroyed
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4 __IsExceptionObjectToBeDestroyed(int param_1)

{
  _ptiddata p_Var1;
  int *piVar2;
  
  p_Var1 = __getptd();
  piVar2 = p_Var1->_pFrameInfoChain;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    if (*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[1];
  }
  return 0;
}



/* ===== 82ba93  __FindAndUnlinkFrame  size=82 ===== */

/* Library Function - Single Match
    __FindAndUnlinkFrame
   
   Library: Visual Studio 2008 Release */

void __FindAndUnlinkFrame(void *param_1)

{
  void *pvVar1;
  _ptiddata p_Var2;
  void *pvVar3;
  
  p_Var2 = __getptd();
  if (param_1 == p_Var2->_pFrameInfoChain) {
    p_Var2 = __getptd();
    p_Var2->_pFrameInfoChain = *(void **)((int)param_1 + 4);
  }
  else {
    p_Var2 = __getptd();
    pvVar1 = p_Var2->_pFrameInfoChain;
    do {
      pvVar3 = pvVar1;
      if (*(int *)((int)pvVar3 + 4) == 0) {
        _inconsistency();
        return;
      }
      pvVar1 = *(void **)((int)pvVar3 + 4);
    } while (param_1 != *(void **)((int)pvVar3 + 4));
    *(undefined4 *)((int)pvVar3 + 4) = *(undefined4 *)((int)param_1 + 4);
  }
  return;
}



/* ===== 82bae5  _CallCatchBlock2  size=96 ===== */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  void *local_1c;
  undefined *local_18;
  uint local_14;
  _s_FuncInfo *local_10;
  EHRegistrationNode *local_c;
  int local_8;
  
  local_14 = DAT_003115e0 ^ (uint)&local_1c;
  local_10 = param_2;
  local_8 = param_4 + 1;
  local_18 = &DAT_002c8422;
  local_c = param_1;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_1c;
  return pvVar1;
}



/* ===== 82bb45  __EH_prolog3  size=51 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __EH_prolog3
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_prolog3(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_003115e0 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 82bb78  __EH_prolog3_catch  size=54 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __EH_prolog3_catch
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_prolog3_catch(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_003115e0 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 82bbae  __EH_prolog3_GS  size=54 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __EH_prolog3_GS
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_prolog3_GS(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_003115e0 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 82bbe4  __EH_prolog3_catch_GS  size=57 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __EH_prolog3_catch_GS
   
   Library: Visual Studio 2008 Release */

void __EH_prolog3_catch_GS(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_003115e0 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 82bc1d  __EH_epilog3  size=20 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __EH_epilog3
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_epilog3(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-3];
  *unaff_EBP = unaff_retaddr;
  return;
}



/* ===== 82bc31  FUN_0082bc31  size=15 ===== */

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_0082bc31(void)

{
  FUN_00827616();
  return;
}



/* ===== 82bc40  FUN_0082bc40  size=15 ===== */

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_0082bc40(void)

{
  FUN_00827616();
  return;
}



/* ===== 82bc4f  FUN_0082bc4f  size=26 ===== */

int FUN_0082bc4f(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}



/* ===== 82bc69  FUN_0082bc69  size=76 ===== */

void FUN_0082bc69(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  
  puVar2 = &DAT_002fd398;
  puVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = param_1;
  local_8 = param_2;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 8) != 0)) {
    local_10 = 0x1994000;
  }
  func_0x00cfbafc(local_24[0],local_24[1],local_14,&local_10);
  return;
}



/* ===== 82bcb5  __get_errno_from_oserr  size=66 ===== */

/* Library Function - Single Match
    __get_errno_from_oserr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __get_errno_from_oserr(ulong param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_003115e8)[uVar1 * 2]) {
      return *(int *)(uVar1 * 8 + 0x3115ec);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
}



/* ===== 82bcf7  FUN_0082bcf7  size=19 ===== */

undefined * FUN_0082bcf7(void)

{
  int iVar1;
  
  iVar1 = FUN_0082dc1e();
  if (iVar1 == 0) {
    return &DAT_00311750;
  }
  return (undefined *)(iVar1 + 8);
}



/* ===== 82bd0a  FUN_0082bd0a  size=19 ===== */

undefined * FUN_0082bd0a(void)

{
  int iVar1;
  
  iVar1 = FUN_0082dc1e();
  if (iVar1 == 0) {
    return &DAT_00311754;
  }
  return (undefined *)(iVar1 + 0xc);
}



/* ===== 82bd1d  __dosmaperr  size=35 ===== */

/* Library Function - Single Match
    __dosmaperr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (ulong *)FUN_0082bd0a();
  *puVar1 = param_1;
  iVar2 = __get_errno_from_oserr(param_1);
  piVar3 = (int *)FUN_0082bcf7();
  *piVar3 = iVar2;
  return;
}



/* ===== 82bd70  _memset  size=122 ===== */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
   Studio 2008 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  size_t sVar4;
  uint *puVar5;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  if ((((char)_Val == '\0') && (0xff < _Size)) && (DAT_00351c20 != 0)) {
    pvVar2 = (void *)__VEC_memzero();
    return pvVar2;
  }
  puVar5 = _Dst;
  if (3 < _Size) {
    uVar3 = -(int)_Dst & 3;
    sVar4 = _Size;
    if (uVar3 != 0) {
      sVar4 = _Size - uVar3;
      do {
        *(char *)puVar5 = (char)_Val;
        puVar5 = (uint *)((int)puVar5 + 1);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar4 & 3;
    uVar3 = sVar4 >> 2;
    if (uVar3 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar5 = (char)uVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ===== 82bdec  __SEH_prolog4  size=69 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __SEH_prolog4
   
   Library: Visual Studio */

void __SEH_prolog4(undefined4 param_1,int param_2)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_2 = -param_2;
  *(undefined4 *)((int)auStack_1c + param_2 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_2 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_2 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_2 + 4) = DAT_003115e0 ^ (uint)&stack0x00000008;
  *(undefined4 *)((int)auStack_1c + param_2) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 82be31  __SEH_epilog4  size=20 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __SEH_epilog4
   
   Library: Visual Studio */

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



/* ===== 82be50  __except_handler4  size=396 ===== */

/* Library Function - Single Match
    __except_handler4
   
   Library: Visual Studio 2008 Release */

undefined4 __except_handler4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  int *piVar5;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  int local_c;
  char local_5;
  
  piVar5 = (int *)(*(uint *)(param_2 + 8) ^ DAT_003115e0);
  local_5 = '\0';
  local_10 = 1;
  iVar1 = param_2 + 0x10;
  if (*piVar5 != -2) {
    FUN_00827616();
  }
  FUN_00827616();
  iVar4 = param_2;
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    *(int ***)(param_2 + -4) = &local_1c;
    iVar4 = *(int *)(param_2 + 0xc);
    local_1c = param_1;
    local_18 = param_3;
    if (iVar4 == -2) {
      return local_10;
    }
    do {
      local_14 = piVar5 + iVar4 * 3 + 4;
      local_c = *local_14;
      if (piVar5[iVar4 * 3 + 5] != 0) {
        iVar2 = _EH4_CallFilterFunc(piVar5[iVar4 * 3 + 5],iVar1);
        local_5 = '\x01';
        if (iVar2 < 0) {
          local_10 = 0;
          goto LAB_0082bef8;
        }
        if (0 < iVar2) {
          if (((*param_1 == -0x1f928c9d) && (DAT_002fddc0 != (code *)0x0)) &&
             (BVar3 = __IsNonwritableInCurrentImage((PBYTE)&DAT_002fddc0), BVar3 != 0)) {
            (*DAT_002fddc0)(param_1,1);
          }
          _EH4_GlobalUnwind(param_2);
          if (*(int *)(param_2 + 0xc) != iVar4) {
            _EH4_LocalUnwind(param_2,iVar4,iVar1,&DAT_003115e0);
          }
          *(int *)(param_2 + 0xc) = local_c;
          if (*piVar5 != -2) {
            FUN_00827616();
          }
          FUN_00827616();
          _EH4_TransferToHandler(local_14[2],iVar1);
          goto LAB_0082bfbc;
        }
      }
      iVar4 = local_c;
    } while (local_c != -2);
    if (local_5 == '\0') {
      return local_10;
    }
  }
  else {
LAB_0082bfbc:
    if (*(int *)(iVar4 + 0xc) == -2) {
      return local_10;
    }
    _EH4_LocalUnwind(iVar4,0xfffffffe,iVar1,&DAT_003115e0);
  }
LAB_0082bef8:
  if (*piVar5 != -2) {
    FUN_00827616();
  }
  FUN_00827616();
                    /* WARNING: Read-only address (ram,0x002fddc0) is written */
  return local_10;
}



/* ===== 82bfdc  _wcscmp  size=55 ===== */

/* Library Function - Single Match
    _wcscmp
   
   Library: Visual Studio 2008 Release */

int __cdecl _wcscmp(wchar_t *_Str1,wchar_t *_Str2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
    if ((iVar1 != 0) || (*_Str2 == L'\0')) break;
    _Str1 = _Str1 + 1;
    _Str2 = _Str2 + 1;
  }
  if (iVar1 < 0) {
    return -1;
  }
  if (0 < iVar1) {
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 82c013  FUN_0082c013  size=16 ===== */

int FUN_0082c013(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  return param_1;
}



/* ===== 82c023  _wcschr  size=38 ===== */

/* Library Function - Single Match
    _wcschr
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _wcschr(wchar_t *_Str,wchar_t _Ch)

{
  while( true ) {
    if (*_Str == L'\0') {
      if (*_Str != _Ch) {
        _Str = (wchar_t *)0x0;
      }
      return _Str;
    }
    if (*_Str == _Ch) break;
    _Str = _Str + 1;
  }
  return _Str;
}



/* ===== 82c049  FUN_0082c049  size=61 ===== */

void FUN_0082c049(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  _ptiddata _Ptd;
  
  if (DAT_002fd3c0 != (code *)0x0) {
    BVar2 = __IsNonwritableInCurrentImage((PBYTE)&DAT_002fd3c0);
    if (BVar2 != 0) {
      (*DAT_002fd3c0)();
    }
  }
  _Ptd = (_ptiddata)FUN_0082dc1e();
  if (_Ptd != (_ptiddata)0x0) {
    __freeptd(_Ptd);
  }
  func_0x00cd8766(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 82c086  __callthreadstartex  size=53 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    __callthreadstartex
   
   Library: Visual Studio 2008 Release */

void __callthreadstartex(void)

{
  _ptiddata p_Var1;
  undefined4 uVar2;
  _EXCEPTION_POINTERS *local_18;
  
  p_Var1 = __getptd();
  uVar2 = (*p_Var1->_initaddr)(p_Var1->_initarg);
  FUN_0082c049(uVar2);
  __XcptFilter(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ===== 82c0c7  FUN_0082c0c7  size=131 ===== */

void FUN_0082c0c7(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 *puVar5;
  
  FUN_0082daa9();
  uVar2 = FUN_0082daa3();
  iVar3 = FUN_0082da89(uVar2);
  if (iVar3 == 0) {
    puVar5 = param_1;
    uVar2 = FUN_0082daa3(param_1);
    iVar3 = FUN_0082dadd(uVar2,puVar5);
    if (iVar3 == 0) {
      uVar2 = (*DAT_002f9428)();
      func_0x00d15c3b(uVar2);
    }
    uVar2 = func_0x00d58291();
    *param_1 = uVar2;
  }
  else {
    *(undefined4 *)(iVar3 + 0x54) = param_1[0x15];
    *(undefined4 *)(iVar3 + 0x58) = param_1[0x16];
    *(undefined4 *)(iVar3 + 4) = param_1[1];
    FUN_0082dcb1(param_1);
  }
  if (DAT_002fd3bc != (code *)0x0) {
    BVar4 = __IsNonwritableInCurrentImage((PBYTE)&DAT_002fd3bc);
    if (BVar4 != 0) {
      (*DAT_002fd3bc)();
    }
  }
  __callthreadstartex();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 82c14a  FUN_0082c14a  size=176 ===== */

int FUN_0082c14a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  _ptiddata p_Var3;
  int iVar4;
  ulong local_8;
  
  iVar4 = param_3;
  local_8 = 0;
  if (param_3 == 0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    FUN_0082daa9();
    iVar2 = FUN_0082e1ec(1,0x214);
    if (iVar2 != 0) {
      p_Var3 = __getptd();
      FUN_0082db37(iVar2,p_Var3->ptlocinfo);
      *(undefined4 *)(iVar2 + 4) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x58) = param_4;
      *(int *)(iVar2 + 0x54) = iVar4;
      puVar1 = param_6;
      if (param_6 == (undefined4 *)0x0) {
        puVar1 = &param_3;
      }
      iVar4 = func_0x00d4240a(param_1,param_2,&DAT_002c8cc7,iVar2,param_5,puVar1);
      if (iVar4 != 0) {
        return iVar4;
      }
      local_8 = (*DAT_002f9428)();
    }
    FUN_00827a9d(iVar2);
    if (local_8 != 0) {
      __dosmaperr(local_8);
    }
  }
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return 0;
}



/* ===== 82c1fb  __cfltcvt_init  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cfltcvt_init
   
   Library: Visual Studio 2008 Release */

void __cfltcvt_init(void)

{
  DAT_003124e0 = &DAT_002d6142;
  DAT_003124e4 = &DAT_002d5829;
  _DAT_003124e8 = &DAT_002d57dd;
  _DAT_003124ec = &DAT_002d5816;
  _DAT_003124f0 = &DAT_002d577f;
  _DAT_003124f4 = &DAT_002d6142;
  _DAT_003124f8 = &DAT_002d60ba;
  _DAT_003124fc = &DAT_002d579b;
  _DAT_00312500 = &DAT_002d56fd;
  _DAT_00312504 = &DAT_002d568a;
  return;
}



/* ===== 82c25b  __fpmath  size=35 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 2008 Release */

void __cdecl __fpmath(int param_1)

{
  __cfltcvt_init();
  _DAT_0034851c = FUN_008395ce();
  if (param_1 != 0) {
    __setdefaultprecision();
  }
  return;
}



/* ===== 82c280  FUN_0082c280  size=145 ===== */

ulonglong __fastcall FUN_0082c280(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint local_20;
  float fStack_1c;
  
  if (DAT_00351c20 == 0) {
    uVar1 = (ulonglong)ROUND(in_ST0);
    local_20 = (uint)uVar1;
    fStack_1c = (float)(uVar1 >> 0x20);
    fVar3 = (float)in_ST0;
    if ((local_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
      if ((int)fVar3 < 0) {
        uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
      }
      else {
        uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
        uVar1 = CONCAT44((int)fStack_1c - (uint)(local_20 < uVar2),local_20 - uVar2);
      }
    }
    return uVar1;
  }
  return CONCAT44(param_2,(int)in_ST0);
}



/* ===== 82c32b  __wcsdup  size=88 ===== */

/* Library Function - Single Match
    __wcsdup
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl __wcsdup(wchar_t *_Str)

{
  wchar_t *_Dst;
  int iVar1;
  errno_t eVar2;
  
  if (_Str == (wchar_t *)0x0) {
    _Dst = (wchar_t *)0x0;
  }
  else {
    iVar1 = FUN_0082bc4f(_Str);
    _Dst = _calloc(iVar1 + 1U,2);
    if (_Dst == (wchar_t *)0x0) {
      _Dst = (wchar_t *)0x0;
    }
    else {
      eVar2 = _wcscpy_s(_Dst,iVar1 + 1U,_Str);
      if (eVar2 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
    }
  }
  return _Dst;
}



/* ===== 82c390  __alloca_probe  size=43 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Library: Visual Studio */

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&stack0x00000000 - (int)in_EAX & ~-(uint)(&stack0x00000000 < in_EAX))
  ;
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = unaff_retaddr;
  return;
}



/* ===== 82c420  __alloca_probe_16  size=22 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_16
   
   Library: Visual Studio 2008 Release */

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



/* ===== 82c436  __alloca_probe_8  size=22 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_8
   
   Library: Visual Studio */

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



/* ===== 82c44c  __isleadbyte_l  size=56 ===== */

/* Library Function - Single Match
    __isleadbyte_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  uVar1 = *(ushort *)(*(int *)(local_14[0] + 200) + (_C & 0xffU) * 2);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



/* ===== 82c484  _isleadbyte  size=19 ===== */

/* Library Function - Single Match
    _isleadbyte
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _isleadbyte(int _C)

{
  int iVar1;
  
  iVar1 = __isleadbyte_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 82c497  _iswdigit  size=19 ===== */

/* Library Function - Single Match
    _iswdigit
   
   Library: Visual Studio 2008 Release */

int __cdecl _iswdigit(wint_t _C)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,4);
  return iVar1;
}



/* ===== 82c4aa  _iswspace  size=19 ===== */

/* Library Function - Single Match
    _iswspace
   
   Library: Visual Studio 2008 Release */

int __cdecl _iswspace(wint_t _C)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,8);
  return iVar1;
}



/* ===== 82c4bd  __wsplitpath_s  size=544 ===== */

/* Library Function - Single Match
    __wsplitpath_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wsplitpath_s(wchar_t *_FullPath,wchar_t *_Drive,size_t _DriveSize,wchar_t *_Dir,size_t _DirSize,
              wchar_t *_Filename,size_t _FilenameSize,wchar_t *_Ext,size_t _ExtSize)

{
  wchar_t wVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  
  pwVar8 = (wchar_t *)0x0;
  bVar2 = false;
  if (_FullPath != (wchar_t *)0x0) {
    if (_Drive == (wchar_t *)0x0) {
      if (_DriveSize == 0) {
LAB_0082c4e9:
        if (_Dir == (wchar_t *)0x0) {
          if (_DirSize == 0) {
LAB_0082c4fa:
            if (_Filename == (wchar_t *)0x0) {
              if (_FilenameSize == 0) {
LAB_0082c50b:
                if (_Ext == (wchar_t *)0x0) {
                  if (_ExtSize == 0) {
LAB_0082c515:
                    iVar3 = 1;
                    pwVar6 = _FullPath;
                    do {
                      if (*pwVar6 == L'\0') break;
                      iVar3 = iVar3 + -1;
                      pwVar6 = pwVar6 + 1;
                    } while (iVar3 != 0);
                    if (*pwVar6 == L':') {
                      if (_Drive != (wchar_t *)0x0) {
                        if (_DriveSize < 3) goto LAB_0082c647;
                        _wcsncpy_s(_Drive,_DriveSize,_FullPath,2);
                      }
                      _FullPath = pwVar6 + 1;
                    }
                    else if (_Drive != (wchar_t *)0x0) {
                      *_Drive = L'\0';
                    }
                    wVar1 = *_FullPath;
                    pwVar6 = (wchar_t *)0x0;
                    pwVar7 = _FullPath;
                    if (wVar1 == L'\0') {
LAB_0082c5cf:
                      pwVar8 = _FullPath;
                      if (_Dir != (wchar_t *)0x0) {
                        *_Dir = L'\0';
                      }
                    }
                    else {
                      do {
                        if ((wVar1 == L'/') || (wVar1 == L'\\')) {
                          pwVar8 = pwVar7 + 1;
                        }
                        else if (wVar1 == L'.') {
                          pwVar6 = pwVar7;
                        }
                        pwVar7 = pwVar7 + 1;
                        wVar1 = *pwVar7;
                      } while (wVar1 != L'\0');
                      if (pwVar8 == (wchar_t *)0x0) goto LAB_0082c5cf;
                      if (_Dir != (wchar_t *)0x0) {
                        uVar4 = (int)pwVar8 - (int)_FullPath >> 1;
                        if (_DirSize <= uVar4) goto LAB_0082c647;
                        _wcsncpy_s(_Dir,_DirSize,_FullPath,uVar4);
                      }
                    }
                    _FullPath = pwVar8;
                    if ((pwVar6 == (wchar_t *)0x0) || (pwVar6 < _FullPath)) {
                      if (_Filename != (wchar_t *)0x0) {
                        uVar4 = (int)pwVar7 - (int)_FullPath >> 1;
                        if (_FilenameSize <= uVar4) goto LAB_0082c647;
                        _wcsncpy_s(_Filename,_FilenameSize,_FullPath,uVar4);
                      }
                      if (_Ext != (wchar_t *)0x0) {
                        *_Ext = L'\0';
                      }
                      return 0;
                    }
                    if (_Filename != (wchar_t *)0x0) {
                      uVar4 = (int)pwVar6 - (int)_FullPath >> 1;
                      if (_FilenameSize <= uVar4) goto LAB_0082c647;
                      _wcsncpy_s(_Filename,_FilenameSize,_FullPath,uVar4);
                    }
                    if (_Ext == (wchar_t *)0x0) {
                      return 0;
                    }
                    uVar4 = (int)pwVar7 - (int)pwVar6 >> 1;
                    if (uVar4 < _ExtSize) {
                      _wcsncpy_s(_Ext,_ExtSize,pwVar6,uVar4);
                      return 0;
                    }
                    goto LAB_0082c647;
                  }
                }
                else if (_ExtSize != 0) goto LAB_0082c515;
              }
            }
            else if (_FilenameSize != 0) goto LAB_0082c50b;
          }
        }
        else if (_DirSize != 0) goto LAB_0082c4fa;
      }
    }
    else if (_DriveSize != 0) goto LAB_0082c4e9;
  }
  bVar2 = true;
LAB_0082c647:
  if ((_Drive != (wchar_t *)0x0) && (_DriveSize != 0)) {
    *_Drive = L'\0';
  }
  if ((_Dir != (wchar_t *)0x0) && (_DirSize != 0)) {
    *_Dir = L'\0';
  }
  if ((_Filename != (wchar_t *)0x0) && (_FilenameSize != 0)) {
    *_Filename = L'\0';
  }
  if ((_Ext != (wchar_t *)0x0) && (_ExtSize != 0)) {
    *_Ext = L'\0';
  }
  if (_FullPath == (wchar_t *)0x0) {
    puVar5 = (undefined4 *)FUN_0082bcf7();
  }
  else {
    puVar5 = (undefined4 *)FUN_0082bcf7();
    if (!bVar2) {
      *puVar5 = 0x22;
      return 0x22;
    }
  }
  *puVar5 = 0x16;
  FUN_00827c62(0,0,0,0,0);
  return 0x16;
}



/* ===== 82c6dd  __wmakepath_s  size=292 ===== */

/* Library Function - Single Match
    __wmakepath_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wmakepath_s(wchar_t *_PathResult,size_t _SIZE,wchar_t *_Drive,wchar_t *_Dir,wchar_t *_Filename,
             wchar_t *_Ext)

{
  errno_t *peVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  uint uVar5;
  errno_t eVar7;
  uint uVar6;
  
  if ((_PathResult == (wchar_t *)0x0) || (_SIZE == 0)) {
    peVar1 = (errno_t *)FUN_0082bcf7();
    eVar7 = 0x16;
    goto LAB_0082c6fa;
  }
  pwVar3 = _PathResult;
  uVar5 = 0;
  if ((_Drive == (wchar_t *)0x0) || (*_Drive == L'\0')) {
LAB_0082c73f:
    if ((_Dir != (wchar_t *)0x0) && (*_Dir != L'\0')) {
      do {
        uVar6 = uVar5;
        pwVar4 = _Dir;
        pwVar2 = pwVar3;
        uVar5 = uVar6 + 1;
        if (_SIZE <= uVar5) goto LAB_0082c7e1;
        *pwVar2 = *pwVar4;
        pwVar3 = pwVar2 + 1;
        _Dir = pwVar4 + 1;
      } while (pwVar4[1] != L'\0');
      if ((*pwVar4 != L'/') && (*pwVar4 != L'\\')) {
        uVar5 = uVar6 + 2;
        if (_SIZE <= uVar5) goto LAB_0082c7e1;
        *pwVar3 = L'\\';
        pwVar3 = pwVar2 + 2;
      }
    }
    if (_Filename != (wchar_t *)0x0) {
      for (; *_Filename != L'\0'; _Filename = _Filename + 1) {
        uVar5 = uVar5 + 1;
        if (_SIZE <= uVar5) goto LAB_0082c7e1;
        *pwVar3 = *_Filename;
        pwVar3 = pwVar3 + 1;
      }
    }
    if ((_Ext != (wchar_t *)0x0) && (*_Ext != L'\0')) {
      if (*_Ext != L'.') {
        uVar5 = uVar5 + 1;
        if (_SIZE <= uVar5) goto LAB_0082c7e1;
        *pwVar3 = L'.';
        pwVar3 = pwVar3 + 1;
      }
      for (; *_Ext != L'\0'; _Ext = _Ext + 1) {
        uVar5 = uVar5 + 1;
        if (_SIZE <= uVar5) goto LAB_0082c7e1;
        *pwVar3 = *_Ext;
        pwVar3 = pwVar3 + 1;
      }
    }
    if (uVar5 + 1 <= _SIZE) {
      *pwVar3 = L'\0';
      return 0;
    }
  }
  else if (2 < _SIZE) {
    *_PathResult = *_Drive;
    _PathResult[1] = L':';
    pwVar3 = _PathResult + 2;
    uVar5 = 2;
    goto LAB_0082c73f;
  }
LAB_0082c7e1:
  *_PathResult = L'\0';
  peVar1 = (errno_t *)FUN_0082bcf7();
  eVar7 = 0x22;
LAB_0082c6fa:
  *peVar1 = eVar7;
  FUN_00827c62(0,0,0,0,0);
  return eVar7;
}



/* ===== 82c801  __make__time64_t  size=693 ===== */

/* Library Function - Single Match
    __make__time64_t
   
   Library: Visual Studio 2008 Release */

longlong __make__time64_t(int param_1)

{
  int *in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  errno_t eVar3;
  int iVar4;
  tm *ptVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  tm local_4c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  undefined8 local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  if (in_EAX == (int *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return -1;
  }
  local_18._0_4_ = in_EAX[5];
  local_18._4_4_ = (int)(uint)local_18 >> 0x1f;
  lVar7 = (longlong)(int)(uint)local_18;
  if ((local_18._4_4_ + -1 + (uint)(0x44 < (uint)local_18) == 0) &&
     (lVar7 = (longlong)(int)(uint)local_18, (uint)local_18 - 0x45 < 0x409)) {
    iVar4 = in_EAX[4];
    if ((iVar4 < 0) || (0xb < iVar4)) {
      uVar2 = iVar4 / 0xc;
      iVar4 = iVar4 % 0xc;
      bVar6 = CARRY4((uint)local_18,uVar2);
      local_18._0_4_ = (uint)local_18 + uVar2;
      in_EAX[4] = iVar4;
      local_18._4_4_ = local_18._4_4_ + ((int)uVar2 >> 0x1f) + (uint)bVar6;
      if (iVar4 < 0) {
        bVar6 = (uint)local_18 != 0;
        local_18._0_4_ = (uint)local_18 - 1;
        in_EAX[4] = iVar4 + 0xc;
        local_18._4_4_ = local_18._4_4_ + -1 + (uint)bVar6;
      }
      lVar7 = CONCAT44(local_18._4_4_,(uint)local_18);
      if ((local_18._4_4_ + -1 + (uint)(0x44 < (uint)local_18) != 0) ||
         (lVar7 = CONCAT44(local_18._4_4_,(uint)local_18), 0x408 < (uint)local_18 - 0x45))
      goto LAB_0082caa1;
    }
    iVar4 = in_EAX[4];
    local_20 = *(uint *)(&DAT_00312568 + iVar4 * 4);
    local_1c = (int)local_20 >> 0x1f;
    lVar7 = __allrem((uint)local_18,local_18._4_4_,4,0);
    if ((((lVar7 == 0) && (lVar7 = __allrem((uint)local_18,local_18._4_4_,100,0), lVar7 != 0)) ||
        (lVar7 = __allrem((uint)local_18 + 0x76c,
                          local_18._4_4_ + (uint)(0xfffff893 < (uint)local_18),400,0), lVar7 == 0))
       && (1 < iVar4)) {
      bVar6 = 0xfffffffe < local_20;
      local_20 = local_20 + 1;
      local_1c = local_1c + (uint)bVar6;
    }
    iVar4 = (uint)local_18 - 1;
    local_24 = local_18._4_4_ - (uint)((uint)local_18 == 0);
    local_28 = iVar4;
    lVar7 = __alldiv((uint)local_18 + 299,local_18._4_4_ + (uint)(0xfffffed4 < (uint)local_18),400,0
                    );
    uVar2 = (uint)(lVar7 + in_EAX[3]);
    local_10 = (int)((ulonglong)(lVar7 + in_EAX[3]) >> 0x20);
    uVar8 = __alldiv(iVar4,local_24,100,0);
    local_10 = (local_10 - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(uVar2 < (uint)uVar8);
    lVar7 = __alldiv(iVar4,local_24,4,0);
    lVar7 = lVar7 + CONCAT44(local_10,uVar2 - (uint)uVar8);
    local_10 = (int)((ulonglong)lVar7 >> 0x20);
    lVar9 = __allmul((uint)local_18,local_18._4_4_,0x16d,0);
    lVar7 = lVar9 + CONCAT44(local_10,(int)lVar7) + CONCAT44(local_1c,local_20);
    uVar2 = (uint)lVar7;
    lVar7 = __allmul(uVar2 - 0x63df,(int)((ulonglong)lVar7 >> 0x20) - (uint)(uVar2 < 0x63df),0x18,0)
    ;
    lVar7 = __allmul(lVar7 + in_EAX[2],0x3c,0);
    local_18 = __allmul(lVar7 + in_EAX[1],0x3c,0);
    local_18 = local_18 + *in_EAX;
    if (param_1 == 0) {
      iVar4 = __gmtime64_s(&local_4c,&local_18);
      lVar7 = local_18;
LAB_0082ca8b:
      if (iVar4 != 0) goto LAB_0082caa1;
    }
    else {
      ___tzset();
      eVar3 = __get_dstbias((long *)&local_c);
      if (eVar3 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      eVar3 = __get_timezone((long *)&local_8);
      if (eVar3 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      local_18 = local_18 + (int)local_8;
      eVar3 = __localtime64_s(&local_4c,&local_18);
      lVar7 = local_18;
      if (eVar3 != 0) goto LAB_0082caa1;
      if ((0 < in_EAX[8]) || ((in_EAX[8] < 0 && (0 < local_4c.tm_isdst)))) {
        local_18 = local_18 + (int)local_c;
        iVar4 = __localtime64_s(&local_4c,&local_18);
        lVar7 = local_18;
        goto LAB_0082ca8b;
      }
    }
    ptVar5 = &local_4c;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *in_EAX = ptVar5->tm_sec;
      ptVar5 = (tm *)&ptVar5->tm_min;
      in_EAX = in_EAX + 1;
    }
  }
  else {
LAB_0082caa1:
    local_18 = lVar7;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    lVar7 = -1;
  }
  return lVar7;
}



/* ===== 82cab6  __mktime64  size=18 ===== */

/* Library Function - Single Match
    __mktime64
   
   Library: Visual Studio 2008 Release */

__time64_t __cdecl __mktime64(tm *_Tm)

{
  __time64_t _Var1;
  
  _Var1 = __make__time64_t(1);
  return _Var1;
}



/* ===== 82cac8  FUN_0082cac8  size=55 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0082cac8(undefined4 param_1,short *param_2,undefined4 param_3)

{
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_00839743(param_1,param_3);
  return;
}



/* ===== 82cbe0  __allmul  size=52 ===== */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio 2008 Release */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ===== 82cc20  __alldiv  size=170 ===== */

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio 2008 Release */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT14((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ===== 82ccca  _wcsspn  size=73 ===== */

/* Library Function - Single Match
    _wcsspn
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _wcsspn(wchar_t *_Str,wchar_t *_Control)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  
  wVar4 = *_Str;
  pwVar3 = _Str;
  if (wVar4 != L'\0') {
    wVar1 = *_Control;
    pwVar2 = _Control;
    do {
      while (wVar1 != wVar4) {
        if (wVar1 == L'\0') goto LAB_0082cd09;
        wVar1 = pwVar2[1];
        pwVar2 = pwVar2 + 1;
      }
      pwVar3 = pwVar3 + 1;
      wVar4 = *pwVar3;
      wVar1 = *_Control;
      pwVar2 = _Control;
    } while (wVar4 != L'\0');
  }
LAB_0082cd09:
  return (int)pwVar3 - (int)_Str >> 1;
}



/* ===== 82cd13  _wcscspn  size=69 ===== */

/* Library Function - Single Match
    _wcscspn
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _wcscspn(wchar_t *_Str,wchar_t *_Control)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  
  pwVar1 = _Str;
  if (*_Str != L'\0') {
    do {
      if (*_Control != L'\0') {
        pwVar3 = _Control;
        wVar2 = *_Control;
        do {
          if (wVar2 == *pwVar1) goto LAB_0082cd4e;
          pwVar3 = pwVar3 + 1;
          wVar2 = *pwVar3;
        } while (wVar2 != L'\0');
      }
      pwVar1 = pwVar1 + 1;
    } while (*pwVar1 != L'\0');
  }
LAB_0082cd4e:
  return (int)pwVar1 - (int)_Str >> 1;
}



/* ===== 82cd58  FUN_0082cd58  size=127 ===== */

undefined4 FUN_0082cd58(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int local_8;
  
  local_8 = -1;
  if (DAT_00348520 == 0) {
    iVar1 = func_0x00d1ecb9(&DAT_003047f8);
    if (iVar1 != 0) {
      uVar2 = func_0x00cfe3ec(iVar1,&DAT_002fd3c4);
      DAT_00348524 = FUN_0082d993(uVar2);
    }
    DAT_00348520 = 1;
  }
  iVar1 = __encoded_null();
  if (DAT_00348524 != iVar1) {
    pcVar3 = (code *)FUN_0082da0e(DAT_00348524,DAT_00348a5c,0,&local_8,4,0);
    iVar1 = (*pcVar3)();
    if ((iVar1 != 0) && (local_8 == 2)) {
      return 1;
    }
  }
  return 0;
}



/* ===== 82cdd7  FUN_0082cdd7  size=303 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_0082cdd7(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  uint uVar6;
  int local_20;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
    return 0;
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  }
  if (0xffffffe0 < param_2) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0xc;
    return 0;
  }
  if (DAT_00352c60 == 3) {
    FUN_0082e9c7(4);
    iVar2 = ___sbh_find_block(param_1);
    if (((iVar2 != 0) && (local_20 = 0, param_2 <= DAT_00352c50)) &&
       (iVar3 = ___sbh_resize_block(iVar2,param_1,param_2), iVar3 != 0)) {
      local_20 = param_1;
    }
    FUN_0082cec6();
    if (iVar2 != 0) {
      return local_20;
    }
    if (param_2 == 0) {
      param_2 = 1;
    }
    local_20 = func_0x00d2a301(DAT_00348a5c,0x10,param_1,param_2 + 0xf & 0xfffffff0);
    param_1 = local_20;
    iVar2 = local_20;
  }
  else {
    if (param_2 == 0) {
      param_2 = 1;
    }
    uVar6 = func_0x00d0bc73(DAT_00348a5c,0,param_1);
    iVar2 = func_0x00cb08d7(DAT_00348a5c,0x10,param_1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    local_20 = 0;
    if ((0x4000 < uVar6) || (uVar6 < param_2)) goto LAB_0082ce9f;
    iVar2 = FUN_0082cd58();
  }
  if (iVar2 != 0) {
    return param_1;
  }
LAB_0082ce9f:
  piVar4 = (int *)FUN_0082bcf7();
  uVar5 = (*DAT_002f9428)();
  iVar2 = __get_errno_from_oserr(uVar5);
  *piVar4 = iVar2;
  return local_20;
}



/* ===== 82cec6  FUN_0082cec6  size=9 ===== */

void FUN_0082cec6(void)

{
  FUN_0082e8ed(4);
  return;
}



/* ===== 82cf17  FUN_0082cf17  size=146 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_0082cf17(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    if (DAT_00352c60 == 3) {
      FUN_0082e9c7(4);
      iVar2 = ___sbh_find_block(param_1);
      if (iVar2 != 0) {
        local_20 = *(int *)(param_1 + -4) + -9;
      }
      FUN_0082cfb1();
      if (iVar2 != 0) {
        return local_20;
      }
    }
    iVar2 = func_0x00cda9f3(DAT_00348a5c,0,param_1);
  }
  return iVar2;
}



/* ===== 82cfb1  FUN_0082cfb1  size=9 ===== */

void FUN_0082cfb1(void)

{
  FUN_0082e8ed(4);
  return;
}



/* ===== 82cfdf  __CxxUnhandledExceptionFilter  size=66 ===== */

/* Library Function - Single Match
    long __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  ULONG_PTR UVar2;
  
  pEVar1 = param_1->ExceptionRecord;
  if (((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
     ((UVar2 = pEVar1->ExceptionInformation[0], UVar2 == 0x19930520 ||
      (((UVar2 == 0x19930521 || (UVar2 == 0x19930522)) || (UVar2 == 0x1994000)))))) {
    terminate();
  }
  return 0;
}



/* ===== 82d02f  FUN_0082d02f  size=427 ===== */

void FUN_0082d02f(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  errno_t eVar4;
  size_t sVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = 0;
  do {
    if (param_1 == (&DAT_00311770)[local_8 * 2]) break;
    local_8 = local_8 + 1;
  } while (local_8 < 0x17);
  uVar2 = local_8;
  if (local_8 < 0x17) {
    iVar3 = __set_error_mode(3);
    if ((iVar3 == 1) || ((iVar3 = __set_error_mode(3), iVar3 == 0 && (DAT_003115a4 == 1)))) {
      iVar3 = func_0x00d15b98(0xfffffff4);
      if ((iVar3 != 0) && (iVar3 != -1)) {
        uVar7 = 0;
        puVar6 = local_c;
        puVar1 = (undefined4 *)(uVar2 * 8 + 0x311774);
        sVar5 = _strlen((char *)*puVar1);
        (*DAT_002f92ec)(iVar3,*puVar1,sVar5,puVar6,uVar7);
      }
    }
    else if (param_1 != 0xfc) {
      eVar4 = _strcpy_s(&DAT_00348528,0x314,&DAT_002fd980);
      if (eVar4 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      DAT_00348645 = 0;
      iVar3 = func_0x00d69513(0,&DAT_00348541,0x104);
      if ((iVar3 == 0) && (eVar4 = _strcpy_s(&DAT_00348541,0x2fb,&DAT_002fd968), eVar4 != 0)) {
        FUN_00827b3a(0,0,0,0,0);
      }
      sVar5 = _strlen(&DAT_00348541);
      if (0x3c < sVar5 + 1) {
        sVar5 = _strlen(&DAT_00348541);
        eVar4 = _strncpy_s((char *)(sVar5 + 0x348506),(int)&DAT_0034883c - (int)(sVar5 + 0x348506),
                           &DAT_002fd964,3);
        if (eVar4 != 0) {
          FUN_00827b3a(0,0,0,0,0);
        }
      }
      eVar4 = _strcat_s(&DAT_00348528,0x314,&DAT_002fd960);
      if (eVar4 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      eVar4 = _strcat_s(&DAT_00348528,0x314,*(char **)(local_8 * 8 + 0x311774));
      if (eVar4 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      FUN_0083978c(&DAT_00348528,&DAT_002fd938,0x12010);
    }
  }
  return;
}



/* ===== 82d1da  __FF_MSGBANNER  size=57 ===== */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2008 Release */

void __cdecl __FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = __set_error_mode(3);
  if (iVar1 != 1) {
    iVar1 = __set_error_mode(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_003115a4 != 1) {
      return;
    }
  }
  FUN_0082d02f(0xfc);
  FUN_0082d02f(0xff);
  return;
}



/* ===== 82d213  __XcptFilter  size=352 ===== */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2008 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  ulong *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong *puVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = FUN_0082dc1e();
  iVar8 = 0;
  if (iVar6 != 0) {
    puVar1 = *(ulong **)(iVar6 + 0x5c);
    puVar7 = puVar1;
    do {
      if (*puVar7 == _ExceptionNum) break;
      puVar7 = puVar7 + 3;
    } while (puVar7 < puVar1 + DAT_00311834 * 3);
    if ((puVar1 + DAT_00311834 * 3 <= puVar7) || (*puVar7 != _ExceptionNum)) {
      puVar7 = (ulong *)0x0;
    }
    if ((puVar7 == (ulong *)0x0) || (pcVar2 = (code *)puVar7[2], pcVar2 == (code *)0x0)) {
      iVar8 = 0;
    }
    else if (pcVar2 == (code *)0x5) {
      puVar7[2] = 0;
      iVar8 = 1;
    }
    else {
      if (pcVar2 != (code *)0x1) {
        uVar3 = *(undefined4 *)(iVar6 + 0x60);
        *(_EXCEPTION_POINTERS **)(iVar6 + 0x60) = _ExceptionPtr;
        if (puVar7[1] == 8) {
          if (DAT_00311828 < DAT_0031182c + DAT_00311828) {
            iVar9 = DAT_00311828 * 0xc;
            iVar8 = DAT_00311828;
            do {
              *(undefined4 *)(iVar9 + 8 + *(int *)(iVar6 + 0x5c)) = 0;
              iVar8 = iVar8 + 1;
              iVar9 = iVar9 + 0xc;
            } while (iVar8 < DAT_0031182c + DAT_00311828);
          }
          uVar4 = *puVar7;
          uVar5 = *(undefined4 *)(iVar6 + 100);
          if (uVar4 == 0xc000008e) {
            *(undefined4 *)(iVar6 + 100) = 0x83;
          }
          else if (uVar4 == 0xc0000090) {
            *(undefined4 *)(iVar6 + 100) = 0x81;
          }
          else if (uVar4 == 0xc0000091) {
            *(undefined4 *)(iVar6 + 100) = 0x84;
          }
          else if (uVar4 == 0xc0000093) {
            *(undefined4 *)(iVar6 + 100) = 0x85;
          }
          else if (uVar4 == 0xc000008d) {
            *(undefined4 *)(iVar6 + 100) = 0x82;
          }
          else if (uVar4 == 0xc000008f) {
            *(undefined4 *)(iVar6 + 100) = 0x86;
          }
          else if (uVar4 == 0xc0000092) {
            *(undefined4 *)(iVar6 + 100) = 0x8a;
          }
          (*pcVar2)(8,*(undefined4 *)(iVar6 + 100));
          *(undefined4 *)(iVar6 + 100) = uVar5;
        }
        else {
          puVar7[2] = 0;
          (*pcVar2)(puVar7[1]);
        }
        *(undefined4 *)(iVar6 + 0x60) = uVar3;
      }
      iVar8 = -1;
    }
  }
  return iVar8;
}



/* ===== 82d497  wparse_cmdline  size=337 ===== */

/* Library Function - Single Match
    _wparse_cmdline
   
   Library: Visual Studio 2008 Release */

void __cdecl wparse_cmdline(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  short *in_EAX;
  short *psVar3;
  short sVar4;
  short *in_ECX;
  uint uVar5;
  int *unaff_EBX;
  
  bVar1 = false;
  *unaff_EBX = 0;
  *param_2 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = in_ECX;
    param_1 = param_1 + 1;
  }
  do {
    if (*in_EAX == 0x22) {
      bVar1 = !bVar1;
      sVar4 = 0x22;
    }
    else {
      *unaff_EBX = *unaff_EBX + 1;
      if (in_ECX != (short *)0x0) {
        *in_ECX = *in_EAX;
        in_ECX = in_ECX + 1;
      }
      sVar4 = *in_EAX;
      if (sVar4 == 0) goto LAB_0082d507;
    }
    in_EAX = in_EAX + 1;
  } while ((bVar1) || ((sVar4 != 0x20 && (sVar4 != 9))));
  if (in_ECX != (short *)0x0) {
    in_ECX[-1] = 0;
  }
LAB_0082d507:
  bVar1 = false;
  while (psVar3 = in_EAX, *in_EAX != 0) {
    for (; (*psVar3 == 0x20 || (*psVar3 == 9)); psVar3 = psVar3 + 1) {
    }
    if (*psVar3 == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = in_ECX;
      param_1 = param_1 + 1;
    }
    *param_2 = *param_2 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      for (; *psVar3 == 0x5c; psVar3 = psVar3 + 1) {
        uVar5 = uVar5 + 1;
      }
      in_EAX = psVar3;
      if (*psVar3 == 0x22) {
        if (((uVar5 & 1) == 0) && ((!bVar1 || (in_EAX = psVar3 + 1, *in_EAX != 0x22)))) {
          bVar2 = false;
          bVar1 = !bVar1;
          in_EAX = psVar3;
        }
        uVar5 = uVar5 >> 1;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (in_ECX != (short *)0x0) {
          *in_ECX = 0x5c;
          in_ECX = in_ECX + 1;
        }
        *unaff_EBX = *unaff_EBX + 1;
      }
      sVar4 = *in_EAX;
      if ((sVar4 == 0) || ((!bVar1 && ((sVar4 == 0x20 || (sVar4 == 9)))))) break;
      if (bVar2) {
        if (in_ECX != (short *)0x0) {
          *in_ECX = sVar4;
          in_ECX = in_ECX + 1;
        }
        *unaff_EBX = *unaff_EBX + 1;
      }
      psVar3 = in_EAX + 1;
    }
    if (in_ECX != (short *)0x0) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
    *unaff_EBX = *unaff_EBX + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_2 = *param_2 + 1;
  return;
}



/* ===== 82d5e8  FUN_0082d5e8  size=174 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0082d5e8(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_8;
  
  _DAT_00348a48 = 0;
  local_8 = param_1;
  func_0x00cfce54(0,&DAT_00348840,0x104);
  _DAT_00348508 = &DAT_00348840;
  wparse_cmdline(0,&local_8);
  if ((((local_8 < 0x3fffffff) && (param_1 < 0x7fffffff)) &&
      (uVar1 = (param_1 + local_8 * 2) * 2, param_1 * 2 <= uVar1)) &&
     (iVar2 = FUN_0082e1a7(uVar1), iVar2 != 0)) {
    wparse_cmdline(iVar2,&local_8);
    _DAT_003484e8 = local_8 - 1;
    uVar3 = 0;
    _DAT_003484f0 = iVar2;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* ===== 82d6e0  FUN_0082d6e0  size=26 ===== */

void FUN_0082d6e0(void)

{
  FUN_0082e350();
  func_0x00d6c83d();
  return;
}



/* ===== 82d993  FUN_0082d993  size=114 ===== */

undefined4 FUN_0082d993(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = DAT_002f914c;
  iVar1 = (*DAT_002f914c)(DAT_0031187c);
  if ((iVar1 != 0) && (DAT_00311878 != -1)) {
    pcVar2 = (code *)(*pcVar2)(DAT_0031187c,DAT_00311878);
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      pcVar2 = *(code **)(iVar1 + 0x1f8);
      goto LAB_0082d9f3;
    }
  }
  iVar1 = func_0x00d3fab0(&DAT_002fda28);
  if ((iVar1 == 0) && (iVar1 = FUN_0082a77d(&DAT_002fda28), iVar1 == 0)) {
    return param_1;
  }
  pcVar2 = (code *)func_0x00d06e26(iVar1,&DAT_002fda18);
LAB_0082d9f3:
  if (pcVar2 != (code *)0x0) {
    param_1 = (*pcVar2)(param_1);
  }
                    /* WARNING: Read-only address (ram,0x002f914c) is written */
  return param_1;
}



/* ===== 82da05  __encoded_null  size=9 ===== */

/* Library Function - Single Match
    __encoded_null
   
   Library: Visual Studio 2008 Release */

void __encoded_null(void)

{
  FUN_0082d993(0);
  return;
}



/* ===== 82da0e  FUN_0082da0e  size=114 ===== */

undefined4 FUN_0082da0e(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = DAT_002f914c;
  iVar1 = (*DAT_002f914c)(DAT_0031187c);
  if ((iVar1 != 0) && (DAT_00311878 != -1)) {
    pcVar2 = (code *)(*pcVar2)(DAT_0031187c,DAT_00311878);
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      pcVar2 = *(code **)(iVar1 + 0x1fc);
      goto LAB_0082da6e;
    }
  }
  iVar1 = func_0x00caf2ac(&DAT_002fda28);
  if ((iVar1 == 0) && (iVar1 = FUN_0082a77d(&DAT_002fda28), iVar1 == 0)) {
    return param_1;
  }
  pcVar2 = (code *)func_0x00cc5893(iVar1,&DAT_002fda44);
LAB_0082da6e:
  if (pcVar2 != (code *)0x0) {
    param_1 = (*pcVar2)(param_1);
  }
                    /* WARNING: Read-only address (ram,0x002f914c) is written */
  return param_1;
}



/* ===== 82da89  FUN_0082da89  size=26 ===== */

void FUN_0082da89(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(*DAT_002f914c)(DAT_0031187c,param_1);
  (*pcVar1)();
  return;
}



/* ===== 82daa3  FUN_0082daa3  size=6 ===== */

undefined4 FUN_0082daa3(void)

{
  return DAT_00311878;
}



/* ===== 82daa9  FUN_0082daa9  size=52 ===== */

int FUN_0082daa9(void)

{
  int iVar1;
  
  iVar1 = (*DAT_002f914c)(DAT_0031187c);
  if (iVar1 == 0) {
    iVar1 = FUN_0082da0e(DAT_00348a50);
    (*DAT_002f9160)(DAT_0031187c,iVar1);
  }
  return iVar1;
}



/* ===== 82dadd  FUN_0082dadd  size=29 ===== */

void FUN_0082dadd(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_0082da0e(DAT_00348a54,param_1,param_2);
  (*pcVar1)();
  return;
}



/* ===== 82db37  FUN_0082db37  size=182 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_0082db37(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x00cc2989(&DAT_002fda28);
  if (iVar1 == 0) {
    iVar1 = FUN_0082a77d(&DAT_002fda28);
  }
  *(undefined **)(param_1 + 0x5c) = &DAT_002fd9a0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(param_1 + 0x70) = 1;
  *(undefined1 *)(param_1 + 200) = 0x43;
  *(undefined1 *)(param_1 + 0x14b) = 0x43;
  *(undefined **)(param_1 + 0x68) = &DAT_003119c0;
  FUN_0082e9c7(0xd);
  func_0x00cdaf18(*(undefined4 *)(param_1 + 0x68));
  FUN_0082dc0c();
  FUN_0082e9c7(0xc);
  *(int *)(param_1 + 0x6c) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x6c) = DAT_00311fc8;
  }
  FUN_0082fedc(*(undefined4 *)(param_1 + 0x6c));
  FUN_0082dc15();
  return;
}



/* ===== 82dc0c  FUN_0082dc0c  size=9 ===== */

void FUN_0082dc0c(void)

{
  FUN_0082e8ed(0xd);
  return;
}



/* ===== 82dc15  FUN_0082dc15  size=9 ===== */

void FUN_0082dc15(void)

{
  FUN_0082e8ed(0xc);
  return;
}



/* ===== 82dc1e  FUN_0082dc1e  size=121 ===== */

undefined4 * FUN_0082dc1e(void)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = (*DAT_002f9428)();
  pcVar2 = (code *)FUN_0082daa9(DAT_00311878);
  puVar3 = (undefined4 *)(*pcVar2)();
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0082e1ec(1,0x214);
    if (puVar3 != (undefined4 *)0x0) {
      pcVar2 = (code *)FUN_0082da0e(DAT_00348a54,DAT_00311878,puVar3);
      iVar4 = (*pcVar2)();
      if (iVar4 == 0) {
        FUN_00827a9d(puVar3);
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_0082db37(puVar3,0);
        uVar5 = func_0x00d130bd();
        puVar3[1] = 0xffffffff;
        *puVar3 = uVar5;
      }
    }
  }
  func_0x00d62dc5(uVar1);
  return puVar3;
}



/* ===== 82dc97  __getptd  size=26 ===== */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 2008 Release */

_ptiddata __cdecl __getptd(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = (_ptiddata)FUN_0082dc1e();
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x10);
  }
  return p_Var1;
}



/* ===== 82dcb1  FUN_0082dcb1  size=279 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_0082dcb1(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_00827a9d(*(int *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_00827a9d(*(int *)(param_1 + 0x2c));
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_00827a9d(*(int *)(param_1 + 0x34));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_00827a9d(*(int *)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_00827a9d(*(int *)(param_1 + 0x40));
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_00827a9d(*(int *)(param_1 + 0x44));
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_00827a9d(*(int *)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x5c) != &DAT_002fd9a0) {
      FUN_00827a9d(*(undefined **)(param_1 + 0x5c));
    }
    FUN_0082e9c7(0xd);
    puVar1 = *(undefined **)(param_1 + 0x68);
    if (puVar1 != (undefined *)0x0) {
      iVar3 = func_0x00cecbcf(puVar1);
      if ((iVar3 == 0) && (puVar1 != &DAT_003119c0)) {
        FUN_00827a9d(puVar1);
      }
    }
    FUN_0082ddcb();
    FUN_0082e9c7(0xc);
    piVar2 = *(int **)(param_1 + 0x6c);
    if (piVar2 != (int *)0x0) {
      FUN_0082ff6b(piVar2);
      if (((piVar2 != DAT_00311fc8) && (piVar2 != (int *)&DAT_00311ef0)) && (*piVar2 == 0)) {
        ___freetlocinfo(piVar2);
      }
    }
    FUN_0082ddd7();
    FUN_00827a9d(param_1);
  }
  return;
}



/* ===== 82ddcb  FUN_0082ddcb  size=9 ===== */

void FUN_0082ddcb(void)

{
  FUN_0082e8ed(0xd);
  return;
}



/* ===== 82ddd7  FUN_0082ddd7  size=9 ===== */

void FUN_0082ddd7(void)

{
  FUN_0082e8ed(0xc);
  return;
}



/* ===== 82dde0  __freeptd  size=110 ===== */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 2008 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = DAT_002f914c;
  if (DAT_00311878 != -1) {
    if ((_Ptd == (_ptiddata)0x0) && (iVar1 = (*DAT_002f914c)(DAT_0031187c), iVar1 != 0)) {
      pcVar2 = (code *)(*pcVar2)(DAT_0031187c,DAT_00311878);
      _Ptd = (_ptiddata)(*pcVar2)();
    }
    pcVar2 = (code *)FUN_0082da0e(DAT_00348a54,DAT_00311878,0);
    (*pcVar2)();
    FUN_0082dcb1(_Ptd);
  }
  if (DAT_0031187c != -1) {
    (*DAT_002f9160)(DAT_0031187c,0);
  }
  return;
}



/* ===== 82dfdb  FUN_0082dfdb  size=48 ===== */

void FUN_0082dfdb(int param_1)

{
  DAT_00348a5c = func_0x00cb3aaf(param_1 == 0,0x1000,0);
  if (DAT_00348a5c == 0) {
    return;
  }
  DAT_00352c60 = 1;
  return;
}



/* ===== 82e00b  FUN_0082e00b  size=150 ===== */

void FUN_0082e00b(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  if ((DAT_003115e0 == 0xbb40e64e) || ((DAT_003115e0 & 0xffff0000) == 0)) {
    func_0x00cf8b3a(&local_c);
    uVar4 = local_8 ^ local_c;
    uVar1 = func_0x00d695af();
    uVar2 = func_0x00cfd6f3();
    uVar3 = func_0x00cd1a2b();
    func_0x00cf3410(&local_14);
    DAT_003115e0 = uVar4 ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_003115e0 == 0xbb40e64e) {
      DAT_003115e0 = 0xbb40e64f;
    }
    else if ((DAT_003115e0 & 0xffff0000) == 0) {
      DAT_003115e0 = DAT_003115e0 | DAT_003115e0 << 0x10;
    }
  }
  DAT_003115e4 = ~DAT_003115e0;
  return;
}



/* ===== 82e0a1  FUN_0082e0a1  size=262 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0082e0a1(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  undefined4 local_32c;
  undefined4 local_328;
  
  _DAT_00348b78 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_00348b7c = &stack0x00000004;
  _DAT_00348ab8 = 0x10001;
  _DAT_00348a60 = 0xc0000409;
  _DAT_00348a64 = 1;
  local_32c = DAT_003115e0;
  local_328 = DAT_003115e4;
  _DAT_00348a6c = unaff_retaddr;
  _DAT_00348b44 = in_GS;
  _DAT_00348b48 = in_FS;
  _DAT_00348b4c = in_ES;
  _DAT_00348b50 = in_DS;
  _DAT_00348b54 = unaff_EDI;
  _DAT_00348b58 = unaff_ESI;
  _DAT_00348b5c = unaff_EBX;
  _DAT_00348b60 = param_2;
  _DAT_00348b64 = param_1;
  _DAT_00348b68 = in_EAX;
  _DAT_00348b6c = unaff_EBP;
  DAT_00348b70 = unaff_retaddr;
  _DAT_00348b74 = in_CS;
  _DAT_00348b80 = in_SS;
  DAT_00348ab0 = func_0x00ce31a8();
  FUN_0082f4be(1);
  func_0x00d376f3(0);
  func_0x00ce58df(&DAT_002fda80);
  if (DAT_00348ab0 == 0) {
    FUN_0082f4be(1);
  }
  uVar1 = func_0x00d232eb(0xc0000409);
  func_0x00d04230(uVar1);
  return;
}



/* ===== 82e1a7  FUN_0082e1a7  size=69 ===== */

void * FUN_0082e1a7(size_t param_1)

{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    pvVar1 = _malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (DAT_00348d84 == 0) break;
    func_0x00d10916(uVar2);
    uVar2 = uVar2 + 1000;
    if (DAT_00348d84 < uVar2) {
      uVar2 = 0xffffffff;
    }
    if (uVar2 == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



/* ===== 82e1ec  FUN_0082e1ec  size=76 ===== */

int FUN_0082e1ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = __calloc_impl(param_1,param_2,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_00348d84 == 0) break;
    func_0x00d279bf(uVar2);
    uVar2 = uVar2 + 1000;
    if (DAT_00348d84 < uVar2) {
      uVar2 = 0xffffffff;
    }
    if (uVar2 == 0xffffffff) {
      return 0;
    }
  }
  return 0;
}



/* ===== 82e238  FUN_0082e238  size=78 ===== */

int FUN_0082e238(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_0082b544(param_1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_00348d84 == 0) {
      return 0;
    }
    func_0x00cc6212(uVar2);
    uVar2 = uVar2 + 1000;
    if (DAT_00348d84 < uVar2) {
      uVar2 = 0xffffffff;
    }
  } while (uVar2 != 0xffffffff);
  return 0;
}



/* ===== 82e286  FUN_0082e286  size=82 ===== */

void * FUN_0082e286(void *param_1,size_t param_2,size_t param_3)

{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    pvVar1 = __recalloc(param_1,param_2,param_3);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (param_3 == 0) {
      return (void *)0x0;
    }
    if (DAT_00348d84 == 0) {
      return (void *)0x0;
    }
    func_0x00d5ebcb(uVar2);
    uVar2 = uVar2 + 1000;
    if (DAT_00348d84 < uVar2) {
      uVar2 = 0xffffffff;
    }
  } while (uVar2 != 0xffffffff);
  return (void *)0x0;
}



/* ===== 82e2e0  __aulldiv  size=104 ===== */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ===== 82e350  FUN_0082e350  size=215 ===== */

void FUN_0082e350(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x0082e560 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_002cb260 + param_3 * 4))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x0082e559 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_002cb164 + ((uint)param_1 & 3) * 4))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x0082e53e */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_002cb210 + uVar1 * -4))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x0082e533 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002cb260 + (param_3 & 3) * 4))();
    return;
  }
  if (((0xff < param_3) && (DAT_00351c20 != 0)) && (((uint)param_1 & 0xf) == ((uint)param_2 & 0xf)))
  {
    __VEC_memcpy();
    return;
  }
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x0082e3d4 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_002cb058 + uVar1 * 4))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
                    /* WARNING: Could not emulate address calculation at 0x0082e3ac */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002cb0c4 + (param_3 & 3) * 4))();
    return;
  }
  if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x0082e3cc */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002cb0d4 + (param_3 - 4) * 4))();
    return;
  }
                    /* WARNING: Could not emulate address calculation at 0x0082e3c5 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_002cafd8 + ((uint)param_1 & 3) * 4))();
  return;
}



/* ===== 82e6b5  _Type_info_dtor  size=103 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    private: static void __cdecl type_info::_Type_info_dtor(class type_info *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl type_info::_Type_info_dtor(type_info *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0082e9c7(0xe);
  piVar1 = DAT_00348d8c;
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)&DAT_00348d88;
    do {
      piVar3 = piVar2;
      if (DAT_00348d8c == (int *)0x0) goto LAB_0082e6f9;
      piVar2 = DAT_00348d8c;
    } while (*DAT_00348d8c != *(int *)(param_1 + 4));
    piVar3[1] = DAT_00348d8c[1];
    FUN_00827a9d(piVar1);
LAB_0082e6f9:
    FUN_00827a9d(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_0082e71c();
  return;
}



/* ===== 82e71c  FUN_0082e71c  size=9 ===== */

void FUN_0082e71c(void)

{
  FUN_0082e8ed(0xe);
  return;
}



/* ===== 82e730  _strcmp  size=135 ===== */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_0082e774;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_0082e740;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_0082e774;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_0082e774;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_0082e740:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_0082e774:
  return (uint)bVar5 * -2 + 1;
}



/* ===== 82e7c0  _strlen  size=139 ===== */

/* Library Function - Single Match
    _strlen
   
   Library: Visual Studio */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_0082e7f0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_0082e823:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_0082e7f0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_0082e823;
}



/* ===== 82e8ed  FUN_0082e8ed  size=23 ===== */

void FUN_0082e8ed(int param_1)

{
  (*DAT_002f93b8)(*(undefined4 *)(&DAT_003118a0 + param_1 * 8));
  return;
}



/* ===== 82e904  __mtinitlocknum  size=186 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __mtinitlocknum
   
   Library: Visual Studio 2008 Release */

int __cdecl __mtinitlocknum(int _LockNum)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_20;
  
  iVar4 = 1;
  local_20 = 1;
  if (DAT_00348a5c == 0) {
    __FF_MSGBANNER();
    FUN_0082d02f(0x1e);
    FUN_0082a801(0xff);
  }
  piVar1 = (int *)(&DAT_003118a0 + _LockNum * 8);
  if (*piVar1 == 0) {
    iVar4 = FUN_0082e1a7(0x18);
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)FUN_0082bcf7();
      *puVar2 = 0xc;
      iVar4 = 0;
    }
    else {
      FUN_0082e9c7(10);
      if (*piVar1 == 0) {
        iVar3 = FUN_008378dc(iVar4,4000);
        if (iVar3 == 0) {
          FUN_00827a9d(iVar4);
          puVar2 = (undefined4 *)FUN_0082bcf7();
          *puVar2 = 0xc;
          local_20 = 0;
        }
        else {
          *piVar1 = iVar4;
        }
      }
      else {
        FUN_00827a9d(iVar4);
      }
      FUN_0082e9be();
      iVar4 = local_20;
    }
  }
  return iVar4;
}



/* ===== 82e9be  FUN_0082e9be  size=9 ===== */

void FUN_0082e9be(void)

{
  FUN_0082e8ed(10);
  return;
}



/* ===== 82e9c7  FUN_0082e9c7  size=51 ===== */

void FUN_0082e9c7(int param_1)

{
  int iVar1;
  
  if (*(int *)(&DAT_003118a0 + param_1 * 8) == 0) {
    iVar1 = __mtinitlocknum(param_1);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  func_0x00cb0747(*(int *)(&DAT_003118a0 + param_1 * 8));
  return;
}



/* ===== 82e9fa  ___sbh_find_block  size=48 ===== */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2008 Release */

uint ___sbh_find_block(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00352c4c;
  while( true ) {
    if (DAT_00352c48 * 0x14 + DAT_00352c4c <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ===== 82ea2a  FUN_0082ea2a  size=585 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0082ea2a(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_8;
  
  uVar6 = param_1[4];
  puVar12 = (uint *)(param_2 + -4);
  uVar14 = param_2 - param_1[3] >> 0xf;
  piVar4 = (int *)(uVar14 * 0x204 + 0x144 + uVar6);
  local_8 = *puVar12 - 1;
  if ((local_8 & 1) == 0) {
    puVar10 = (uint *)(local_8 + (int)puVar12);
    uVar13 = *puVar10;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar13 & 1) == 0) {
      uVar9 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar9) {
        uVar9 = 0x3f;
      }
      if (puVar10[1] == puVar10[2]) {
        if (uVar9 < 0x20) {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar9;
          }
        }
        else {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar9;
          }
        }
      }
      local_8 = local_8 + uVar13;
      *(uint *)(puVar10[2] + 4) = puVar10[1];
      *(uint *)(puVar10[1] + 8) = puVar10[2];
    }
    puVar10 = (uint *)(((int)local_8 >> 4) + -1);
    if ((uint *)0x3f < puVar10) {
      puVar10 = (uint *)0x3f;
    }
    puVar11 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar12 = (uint *)((int)puVar12 - uVar7);
      puVar11 = (uint *)(((int)uVar7 >> 4) + -1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar10 = (uint *)(((int)local_8 >> 4) + -1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      if (puVar11 != puVar10) {
        if (puVar12[1] == puVar12[2]) {
          if (puVar11 < (uint *)0x20) {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar13;
            }
          }
          else {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar13;
            }
          }
        }
        *(uint *)(puVar12[2] + 4) = puVar12[1];
        *(uint *)(puVar12[1] + 8) = puVar12[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar11 != puVar10)) {
      piVar1 = piVar4 + (int)puVar10 * 2;
      uVar13 = piVar1[1];
      puVar12[2] = (uint)piVar1;
      puVar12[1] = uVar13;
      piVar1[1] = (int)puVar12;
      *(uint **)(puVar12[1] + 8) = puVar12;
      if (puVar12[1] == puVar12[2]) {
        cVar5 = *(char *)((int)puVar10 + uVar6 + 4);
        *(char *)((int)puVar10 + uVar6 + 4) = cVar5 + '\x01';
        bVar8 = (byte)puVar10;
        if (puVar10 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
      }
    }
    *puVar12 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar12) = local_8;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      if (DAT_00348ee0 != (uint *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      DAT_00348ee0 = param_1;
      DAT_00352c5c = uVar14;
    }
  }
  return;
}



/* ===== 82ed40  FUN_0082ed40  size=176 ===== */

undefined4 * FUN_0082ed40(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00352c48 == DAT_00352c58) {
    iVar1 = func_0x00ccadbd(DAT_00348a5c,0,DAT_00352c4c,(DAT_00352c58 + 0x10) * 0x14);
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_00352c58 = DAT_00352c58 + 0x10;
    DAT_00352c4c = iVar1;
  }
  puVar2 = (undefined4 *)(DAT_00352c48 * 0x14 + DAT_00352c4c);
  iVar1 = (*DAT_002f91ac)(DAT_00348a5c,8,0x41c4);
  puVar2[4] = iVar1;
  if (iVar1 != 0) {
    iVar1 = func_0x00d2547e(0,0x100000,0x2000,4);
    puVar2[3] = iVar1;
    if (iVar1 != 0) {
      puVar2[2] = 0xffffffff;
      *puVar2 = 0;
      puVar2[1] = 0;
      DAT_00352c48 = DAT_00352c48 + 1;
      *(undefined4 *)puVar2[4] = 0xffffffff;
      return puVar2;
    }
    func_0x00cdfead(DAT_00348a5c,0,puVar2[4]);
  }
                    /* WARNING: Read-only address (ram,0x002f91ac) is written */
                    /* WARNING: Read-only address (ram,0x002f91ac) is written */
  return (undefined4 *)0x0;
}



/* ===== 82edf0  FUN_0082edf0  size=264 ===== */

int FUN_0082edf0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar7 = 0;
  for (iVar3 = *(int *)(param_1 + 8); -1 < iVar3; iVar3 = iVar3 * 2) {
    iVar7 = iVar7 + 1;
  }
  iVar3 = iVar7 * 0x204 + 0x144 + iVar2;
  iVar6 = 0x3f;
  iVar4 = iVar3;
  do {
    *(int *)(iVar4 + 8) = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    iVar4 = iVar4 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar8 = iVar7 * 0x8000 + *(int *)(param_1 + 0xc);
  iVar6 = func_0x00d6c917(uVar8,0x8000,0x1000,4);
  if (iVar6 == 0) {
    iVar7 = -1;
  }
  else {
    if (uVar8 <= uVar8 + 0x7000) {
      piVar5 = (int *)(uVar8 + 0x10);
      iVar6 = ((uVar8 + 0x7000) - uVar8 >> 0xc) + 1;
      do {
        piVar5[-2] = -1;
        piVar5[0x3fb] = -1;
        *piVar5 = (int)(piVar5 + 0x3ff);
        piVar5[-1] = 0xff0;
        piVar5[1] = (int)(piVar5 + -0x401);
        piVar5[0x3fa] = 0xff0;
        piVar5 = piVar5 + 0x400;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(uint *)(iVar3 + 0x1fc) = uVar8 + 0xc;
    *(int *)(uVar8 + 0x14) = iVar3 + 0x1f8;
    *(uint *)(iVar3 + 0x200) = uVar8 + 0x700c;
    *(int *)(uVar8 + 0x7010) = iVar3 + 0x1f8;
    *(undefined4 *)(iVar2 + 0x44 + iVar7 * 4) = 0;
    *(undefined4 *)(iVar2 + 0xc4 + iVar7 * 4) = 1;
    cVar1 = *(char *)(iVar2 + 0x43);
    *(char *)(iVar2 + 0x43) = cVar1 + '\x01';
    if (cVar1 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar7 & 0x1f));
  }
  return iVar7;
}



/* ===== 82eef8  ___sbh_resize_block  size=737 ===== */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 2008 Release */

undefined4 ___sbh_resize_block(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar8 = param_1[4];
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar5 = uVar10 * 0x204 + 0x144 + uVar8;
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  param_3 = *(int *)(param_2 + -4) + -1;
  puVar9 = (uint *)(*(int *)(param_2 + -4) + -5 + param_2);
  uVar13 = *puVar9;
  if (param_3 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + param_3) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (puVar9[1] == puVar9[2]) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar8);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar2 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar8);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(uint *)(puVar9[2] + 4) = puVar9[1];
    *(uint *)(puVar9[1] + 8) = puVar9[2];
    iVar6 = uVar13 + (param_3 - uVar12);
    if (0 < iVar6) {
      uVar13 = (iVar6 >> 4) - 1;
      iVar3 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar5 = iVar5 + uVar13 * 8;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar5 + 4);
      *(int *)(iVar3 + 8) = iVar5;
      *(int *)(iVar5 + 4) = iVar3;
      *(int *)(*(int *)(iVar3 + 4) + 8) = iVar3;
      if (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)) {
        cVar7 = *(char *)(uVar13 + 4 + uVar8);
        *(char *)(uVar13 + 4 + uVar8) = cVar7 + '\x01';
        if (uVar13 < 0x20) {
          if (cVar7 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> ((byte)uVar13 & 0x1f);
          }
          puVar9 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar7 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar13 - 0x20 & 0x1f);
          }
          puVar9 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
          uVar13 = uVar13 - 0x20;
        }
        *puVar9 = *puVar9 | 0x80000000U >> ((byte)uVar13 & 0x1f);
      }
      piVar4 = (int *)(param_2 + -4 + uVar12);
      *piVar4 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar4) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < param_3) {
    param_3 = param_3 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar4 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar4[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (puVar9[1] == puVar9[2]) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar8);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar2 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar8);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(uint *)(puVar9[2] + 4) = puVar9[1];
      *(uint *)(puVar9[1] + 8) = puVar9[2];
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar5 = iVar5 + uVar11 * 8;
    iVar6 = *(int *)(iVar5 + 4);
    piVar4[2] = iVar5;
    piVar4[1] = iVar6;
    *(int **)(iVar5 + 4) = piVar4;
    *(int **)(piVar4[1] + 8) = piVar4;
    if (piVar4[1] == piVar4[2]) {
      cVar7 = *(char *)(uVar11 + 4 + uVar8);
      *(char *)(uVar11 + 4 + uVar8) = cVar7 + '\x01';
      if (uVar11 < 0x20) {
        if (cVar7 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> ((byte)uVar11 & 0x1f);
        }
        puVar9 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar7 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f);
        }
        puVar9 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
        uVar11 = uVar11 - 0x20;
      }
      *puVar9 = *puVar9 | 0x80000000U >> ((byte)uVar11 & 0x1f);
    }
    *piVar4 = param_3;
    *(int *)(param_3 + -4 + (int)piVar4) = param_3;
  }
  return 1;
}



/* ===== 82f1d9  ___sbh_alloc_block  size=741 ===== */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 2008 Release */

int * ___sbh_alloc_block(uint *param_1)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint local_c;
  int local_8;
  
  puVar10 = DAT_00352c4c + DAT_00352c48 * 5;
  uVar8 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar9 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar7 = (byte)iVar9;
  param_1 = DAT_00352c54;
  if (iVar9 < 0x20) {
    uVar16 = 0xffffffff >> (bVar7 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    uVar16 = 0;
    local_c = 0xffffffff >> (bVar7 - 0x20 & 0x1f);
  }
  for (; (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & uVar16) == 0));
      param_1 = param_1 + 5) {
  }
  puVar14 = DAT_00352c4c;
  if (param_1 == puVar10) {
    for (; (puVar14 < DAT_00352c54 && ((puVar14[1] & local_c) == 0 && (*puVar14 & uVar16) == 0));
        puVar14 = puVar14 + 5) {
    }
    param_1 = puVar14;
    if (puVar14 == DAT_00352c54) {
      for (; (puVar14 < puVar10 && (puVar14[2] == 0)); puVar14 = puVar14 + 5) {
      }
      puVar15 = DAT_00352c4c;
      param_1 = puVar14;
      if (puVar14 == puVar10) {
        for (; (puVar15 < DAT_00352c54 && (puVar15[2] == 0)); puVar15 = puVar15 + 5) {
        }
        param_1 = puVar15;
        if ((puVar15 == DAT_00352c54) && (param_1 = (uint *)FUN_0082ed40(), param_1 == (uint *)0x0))
        {
          return (int *)0x0;
        }
      }
      uVar6 = FUN_0082edf0(param_1);
      *(undefined4 *)param_1[4] = uVar6;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar5 = (int *)param_1[4];
  local_8 = *piVar5;
  if ((local_8 == -1) ||
     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & uVar16) == 0)) {
    local_8 = 0;
    puVar10 = (uint *)(piVar5 + 0x11);
    uVar12 = piVar5[0x31];
    while ((uVar12 & local_c) == 0 && (*puVar10 & uVar16) == 0) {
      local_8 = local_8 + 1;
      puVar14 = puVar10 + 0x21;
      puVar10 = puVar10 + 1;
      uVar12 = *puVar14;
    }
  }
  piVar3 = piVar5 + local_8 * 0x81 + 0x51;
  iVar9 = 0;
  uVar16 = piVar5[local_8 + 0x11] & uVar16;
  if (uVar16 == 0) {
    uVar16 = piVar5[local_8 + 0x31] & local_c;
    iVar9 = 0x20;
  }
  for (; -1 < (int)uVar16; uVar16 = uVar16 * 2) {
    iVar9 = iVar9 + 1;
  }
  piVar13 = (int *)piVar3[iVar9 * 2 + 1];
  iVar11 = *piVar13 - uVar8;
  iVar17 = (iVar11 >> 4) + -1;
  if (0x3f < iVar17) {
    iVar17 = 0x3f;
  }
  DAT_00352c54 = param_1;
  if (iVar17 != iVar9) {
    if (piVar13[1] == piVar13[2]) {
      if (iVar9 < 0x20) {
        pcVar2 = (char *)((int)piVar5 + iVar9 + 4);
        uVar16 = ~(0x80000000U >> ((byte)iVar9 & 0x1f));
        piVar5[local_8 + 0x11] = uVar16 & piVar5[local_8 + 0x11];
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          *param_1 = *param_1 & uVar16;
        }
      }
      else {
        pcVar2 = (char *)((int)piVar5 + iVar9 + 4);
        uVar16 = ~(0x80000000U >> ((byte)iVar9 - 0x20 & 0x1f));
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar16;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          param_1[1] = param_1[1] & uVar16;
        }
      }
    }
    *(int *)(piVar13[2] + 4) = piVar13[1];
    *(int *)(piVar13[1] + 8) = piVar13[2];
    if (iVar11 == 0) goto LAB_0082f47b;
    piVar1 = piVar3 + iVar17 * 2;
    iVar9 = piVar1[1];
    piVar13[2] = (int)piVar1;
    piVar13[1] = iVar9;
    piVar1[1] = (int)piVar13;
    *(int **)(piVar13[1] + 8) = piVar13;
    if (piVar13[1] == piVar13[2]) {
      cVar4 = *(char *)(iVar17 + 4 + (int)piVar5);
      *(char *)(iVar17 + 4 + (int)piVar5) = cVar4 + '\x01';
      bVar7 = (byte)iVar17;
      if (iVar17 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar7 & 0x1f);
        }
        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] | 0x80000000U >> (bVar7 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
        }
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar11 != 0) {
    *piVar13 = iVar11;
    *(int *)(iVar11 + -4 + (int)piVar13) = iVar11;
  }
LAB_0082f47b:
  piVar13 = (int *)((int)piVar13 + iVar11);
  *piVar13 = uVar8 + 1;
  *(uint *)((int)piVar13 + (uVar8 - 4)) = uVar8 + 1;
  iVar9 = *piVar3;
  *piVar3 = iVar9 + 1;
  if (((iVar9 == 0) && (param_1 == DAT_00348ee0)) && (local_8 == DAT_00352c5c)) {
    DAT_00348ee0 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar13 + 1;
}



/* ===== 82f4be  FUN_0082f4be  size=8 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0082f4be(void)

{
  _DAT_00352c44 = 0;
  return;
}



/* ===== 82f4c6  FUN_0082f4c6  size=15 ===== */

void FUN_0082f4c6(undefined4 param_1)

{
  DAT_00348ee4 = param_1;
  return;
}



/* ===== 82f4d5  __callnewh  size=40 ===== */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2008 Release */

int __cdecl __callnewh(size_t _Size)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)FUN_0082da0e(DAT_00348ee4);
  if (pcVar1 != (code *)0x0) {
    iVar2 = (*pcVar1)(_Size);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ===== 82f4fd  terminate  size=50 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2008 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_terminate != (code *)0x0) {
    (*p_Var1->_terminate)();
  }
  FUN_0083886c();
  return;
}



/* ===== 82f536  FUN_0082f536  size=19 ===== */

void FUN_0082f536(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_unexpected != (code *)0x0) {
    (*p_Var1->_unexpected)();
  }
  terminate();
  return;
}



/* ===== 82f549  _inconsistency  size=49 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2008 Release */

void __cdecl _inconsistency(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_0082da0e(DAT_00348eec);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 82f592  __calloc_impl  size=272 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __calloc_impl
   
   Library: Visual Studio 2008 Release */

void * __calloc_impl(uint param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  void *_Dst;
  uint _Size;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    param_1 = param_1 * param_2;
    _Size = param_1;
    if (param_1 == 0) {
      _Size = 1;
    }
    do {
      _Dst = (void *)0x0;
      if (_Size < 0xffffffe1) {
        if ((DAT_00352c60 == 3) && (_Size = _Size + 0xf & 0xfffffff0, param_1 <= DAT_00352c50)) {
          FUN_0082e9c7(4);
          _Dst = (void *)___sbh_alloc_block(param_1);
          FUN_0082f68e();
          if (_Dst != (void *)0x0) {
            _memset(_Dst,0,param_1);
            goto LAB_0082f643;
          }
        }
        else {
LAB_0082f643:
          if (_Dst != (void *)0x0) {
            return _Dst;
          }
        }
        _Dst = (void *)(*DAT_002f91ac)(DAT_00348a5c,8,_Size);
      }
      if (_Dst != (void *)0x0) {
        return _Dst;
      }
      if (DAT_00348ee8 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return (void *)0x0;
        }
        *param_3 = 0xc;
        return (void *)0x0;
      }
      iVar2 = __callnewh(_Size);
    } while (iVar2 != 0);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xc;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0xc;
    FUN_00827c62(0,0,0,0,0);
  }
                    /* WARNING: Read-only address (ram,0x002f91ac) is written */
  return (void *)0x0;
}



/* ===== 82f68e  FUN_0082f68e  size=9 ===== */

void FUN_0082f68e(void)

{
  FUN_0082e8ed(4);
  return;
}



/* ===== 82f6b0  FUN_0082f6b0  size=47 ===== */

undefined4 FUN_0082f6b0(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ===== 82f6df  setSBCS  size=100 ===== */

/* Library Function - Single Match
    void __cdecl setSBCS(struct threadmbcinfostruct *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  int in_EAX;
  undefined1 *puVar1;
  int iVar2;
  
  _memset((void *)(in_EAX + 0x1c),0,0x101);
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  puVar1 = (undefined1 *)(in_EAX + 0x1c);
  iVar2 = 0x101;
  do {
    *puVar1 = puVar1[(int)&DAT_003119c0 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(in_EAX + 0x11d);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[(int)&DAT_003119c0 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ===== 82f743  FUN_0082f743  size=403 ===== */

void FUN_0082f743(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  CHAR CVar4;
  char cVar5;
  byte *pbVar6;
  int unaff_ESI;
  undefined1 local_51c [6];
  byte local_516;
  byte local_515 [13];
  WORD local_508 [256];
  CHAR local_308 [256];
  CHAR local_208 [256];
  CHAR local_108 [256];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  iVar2 = func_0x00d4aba4(*(undefined4 *)(unaff_ESI + 4),local_51c);
  if (iVar2 == 0) {
    uVar3 = 0;
    do {
      pcVar1 = (char *)(unaff_ESI + 0x11d + uVar3);
      if (pcVar1 + (-0x61 - (unaff_ESI + 0x11d)) + 0x20 < (char *)0x1a) {
        pbVar6 = (byte *)(unaff_ESI + 0x1d + uVar3);
        *pbVar6 = *pbVar6 | 0x10;
        cVar5 = (char)uVar3 + ' ';
LAB_0082f8bc:
        *pcVar1 = cVar5;
      }
      else {
        if (pcVar1 + (-0x61 - (unaff_ESI + 0x11d)) < (char *)0x1a) {
          pbVar6 = (byte *)(unaff_ESI + 0x1d + uVar3);
          *pbVar6 = *pbVar6 | 0x20;
          cVar5 = (char)uVar3 + -0x20;
          goto LAB_0082f8bc;
        }
        *pcVar1 = '\0';
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      local_108[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_108[0] = ' ';
    if (local_516 != 0) {
      pbVar6 = local_515;
      do {
        uVar3 = (uint)local_516;
        if (uVar3 <= *pbVar6) {
          _memset(local_108 + uVar3,0x20,(*pbVar6 - uVar3) + 1);
        }
        local_516 = pbVar6[1];
        pbVar6 = pbVar6 + 2;
      } while (local_516 != 0);
    }
    ___crtGetStringTypeA
              ((_locale_t)0x0,1,local_108,0x100,local_508,*(int *)(unaff_ESI + 4),
               *(BOOL *)(unaff_ESI + 0xc));
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x100,local_108,0x100,local_208,
                       0x100,*(int *)(unaff_ESI + 4),0);
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x200,local_108,0x100,local_308,
                       0x100,*(int *)(unaff_ESI + 4),0);
    uVar3 = 0;
    do {
      if ((local_508[uVar3] & 1) == 0) {
        if ((local_508[uVar3] & 2) != 0) {
          pbVar6 = (byte *)(unaff_ESI + 0x1d + uVar3);
          *pbVar6 = *pbVar6 | 0x20;
          CVar4 = local_308[uVar3];
          goto LAB_0082f85a;
        }
        *(undefined1 *)(unaff_ESI + 0x11d + uVar3) = 0;
      }
      else {
        pbVar6 = (byte *)(unaff_ESI + 0x1d + uVar3);
        *pbVar6 = *pbVar6 | 0x10;
        CVar4 = local_208[uVar3];
LAB_0082f85a:
        *(CHAR *)(unaff_ESI + 0x11d + uVar3) = CVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  FUN_00827616();
  return;
}



/* ===== 82f8d6  FUN_0082f8d6  size=152 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

pthreadmbcinfo FUN_0082f8d6(void)

{
  _ptiddata p_Var1;
  int iVar2;
  pthreadmbcinfo ptVar3;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_00311ee4) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    FUN_0082e9c7(0xd);
    ptVar3 = p_Var1->ptmbcinfo;
    if (ptVar3 != DAT_00311de8) {
      if (ptVar3 != (pthreadmbcinfo)0x0) {
        iVar2 = func_0x00cb1f8d(ptVar3);
        if ((iVar2 == 0) && (ptVar3 != (pthreadmbcinfo)&DAT_003119c0)) {
          FUN_00827a9d(ptVar3);
        }
      }
      p_Var1->ptmbcinfo = DAT_00311de8;
      ptVar3 = DAT_00311de8;
      func_0x00d5205e(DAT_00311de8);
    }
    FUN_0082f971();
  }
  else {
    ptVar3 = p_Var1->ptmbcinfo;
  }
  if (ptVar3 == (pthreadmbcinfo)0x0) {
    __amsg_exit(0x20);
  }
  return ptVar3;
}



/* ===== 82f971  FUN_0082f971  size=9 ===== */

void FUN_0082f971(void)

{
  FUN_0082e8ed(0xd);
  return;
}



/* ===== 82f97a  FUN_0082f97a  size=124 ===== */

void FUN_0082f97a(void)

{
  int unaff_ESI;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,(localeinfo_struct *)0x0);
  DAT_00348ef0 = 0;
  if (unaff_ESI == -2) {
    DAT_00348ef0 = 1;
    func_0x00d62161();
  }
  else if (unaff_ESI == -3) {
    DAT_00348ef0 = 1;
    func_0x00cbff85();
  }
  else {
    if (unaff_ESI != -4) {
      if (local_8 == '\0') {
        DAT_00348ef0 = 0;
        return;
      }
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      return;
    }
    DAT_00348ef0 = 1;
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



/* ===== 82f9f6  FUN_0082f9f6  size=485 ===== */

void FUN_0082f9f6(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  int extraout_ECX;
  undefined2 *puVar9;
  threadmbcinfostruct *unaff_EDI;
  undefined8 uVar10;
  uint local_24;
  byte *local_20;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  uVar3 = FUN_0082f97a();
  if (uVar3 != 0) {
    local_20 = (byte *)0x0;
    uVar4 = 0;
LAB_0082fa34:
    if (*(uint *)((int)&DAT_00311df0 + uVar4) != uVar3) goto code_r0x0082fa40;
    _memset((void *)(param_2 + 0x1c),0,0x101);
    local_24 = 0;
    pbVar8 = &DAT_00311e00 + (int)local_20 * 0x30;
    local_20 = pbVar8;
    do {
      for (; (*pbVar8 != 0 && (bVar2 = pbVar8[1], bVar2 != 0)); pbVar8 = pbVar8 + 2) {
        for (uVar4 = (uint)*pbVar8; uVar4 <= bVar2; uVar4 = uVar4 + 1) {
          pbVar1 = (byte *)(param_2 + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | *(byte *)(local_24 + 0x311dec);
          bVar2 = pbVar8[1];
        }
      }
      local_24 = local_24 + 1;
      pbVar8 = local_20 + 8;
      local_20 = pbVar8;
    } while (local_24 < 4);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 8) = 1;
    uVar6 = FUN_0082f6b0();
    *(undefined4 *)(param_2 + 0xc) = uVar6;
    puVar7 = (undefined2 *)(param_2 + 0x10);
    puVar9 = (undefined2 *)(&DAT_00311df4 + extraout_ECX);
    iVar5 = 6;
    do {
      *puVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar7 = puVar7 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    goto LAB_0082fb65;
  }
LAB_0082fa21:
  setSBCS(unaff_EDI);
LAB_0082fbcc:
  FUN_00827616();
  return;
code_r0x0082fa40:
  local_20 = (byte *)((int)local_20 + 1);
  uVar4 = uVar4 + 0x30;
  if (0xef < uVar4) goto code_r0x0082fa4d;
  goto LAB_0082fa34;
code_r0x0082fa4d:
  if (((uVar3 == 65000) || (uVar3 == 0xfde9)) ||
     (iVar5 = func_0x00cd7d83(uVar3 & 0xffff), iVar5 == 0)) goto LAB_0082fbcc;
  iVar5 = func_0x00d6792f(uVar3,&local_1c);
  if (iVar5 != 0) {
    _memset((void *)(param_2 + 0x1c),0,0x101);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (local_1c < 2) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      if (local_16[0] != 0) {
        pbVar8 = local_16 + 1;
        do {
          bVar2 = *pbVar8;
          if (bVar2 == 0) break;
          for (uVar3 = (uint)pbVar8[-1]; uVar3 <= bVar2; uVar3 = uVar3 + 1) {
            pbVar1 = (byte *)(param_2 + 0x1d + uVar3);
            *pbVar1 = *pbVar1 | 4;
          }
          pbVar1 = pbVar8 + 1;
          pbVar8 = pbVar8 + 2;
        } while (*pbVar1 != 0);
      }
      pbVar8 = (byte *)(param_2 + 0x1e);
      iVar5 = 0xfe;
      do {
        *pbVar8 = *pbVar8 | 8;
        pbVar8 = pbVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uVar10 = FUN_0082f6b0();
      *(int *)(param_2 + 0xc) = (int)uVar10;
      *(int *)(param_2 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
LAB_0082fb65:
    FUN_0082f743();
    goto LAB_0082fbcc;
  }
  if (DAT_00348ef0 == 0) goto LAB_0082fbcc;
  goto LAB_0082fa21;
}



/* ===== 82fd93  ___freetlocinfo  size=329 ===== */

/* Library Function - Single Match
    ___freetlocinfo
   
   Library: Visual Studio 2008 Release */

void ___freetlocinfo(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1;
  if ((((*(undefined4 **)(param_1 + 0xbc) != (undefined4 *)0x0) &&
       (*(undefined4 **)(param_1 + 0xbc) != &DAT_003125a8)) &&
      (*(int **)(param_1 + 0xb0) != (int *)0x0)) && (**(int **)(param_1 + 0xb0) == 0)) {
    piVar4 = *(int **)(param_1 + 0xb8);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_00827a9d(piVar4);
      ___free_lconv_mon(*(undefined4 *)(param_1 + 0xbc));
    }
    piVar4 = *(int **)(param_1 + 0xb4);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_00827a9d(piVar4);
      ___free_lconv_num(*(undefined4 *)(param_1 + 0xbc));
    }
    FUN_00827a9d(*(undefined4 *)(param_1 + 0xb0));
    FUN_00827a9d(*(undefined4 *)(param_1 + 0xbc));
  }
  if ((*(int **)(param_1 + 0xc0) != (int *)0x0) && (**(int **)(param_1 + 0xc0) == 0)) {
    FUN_00827a9d(*(int *)(param_1 + 0xc4) + -0xfe);
    FUN_00827a9d(*(int *)(param_1 + 0xcc) + -0x80);
    FUN_00827a9d(*(int *)(param_1 + 0xd0) + -0x80);
    FUN_00827a9d(*(undefined4 *)(param_1 + 0xc0));
  }
  puVar1 = *(undefined **)(param_1 + 0xd4);
  if ((puVar1 != &DAT_00312368) && (*(int *)(puVar1 + 0xb4) == 0)) {
    ___free_lc_time(puVar1);
    FUN_00827a9d(*(undefined4 *)(param_1 + 0xd4));
  }
  piVar4 = (int *)(param_1 + 0x50);
  param_1 = 6;
  do {
    if ((((undefined *)piVar4[-2] != &DAT_00311ee8) &&
        (piVar2 = (int *)*piVar4, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      FUN_00827a9d(piVar2);
    }
    if (((piVar4[-1] != 0) && (piVar2 = (int *)piVar4[1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      FUN_00827a9d(piVar2);
    }
    piVar4 = piVar4 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_00827a9d(iVar3);
  return;
}



/* ===== 82fedc  FUN_0082fedc  size=12 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0082fedc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 82ff6b  FUN_0082ff6b  size=29 ===== */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0082ff6b(int param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



